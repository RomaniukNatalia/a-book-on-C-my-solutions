/*
//SUN MICROSYSTEMS RPC code.
//compile with cc pgc.c -lrpcsvc
*/
#include <stdio.h>
#include <rpc/rpc.h>
#include <rpcsvc/rstat.h>

/* Function prototype for xdr_statstime */
extern bool_t xdr_statstime(XDR *, statstime *);

/* Poll the host */
void do_poll(char *host) {
    int stat;
    struct statstime result_stats;

    stat = callrpc(host, RSTATPROG, RSTATVERS_TIME,
                   RSTATPROC_STATS,
                   (xdrproc_t) xdr_void, NULL,
                   (xdrproc_t) xdr_statstime, (char *)&result_stats);

    if (stat == RPC_SUCCESS) {
        fprintf(stdout, "DATA %s %d %d\n", host,
                result_stats.boottime.tv_sec,
                result_stats.curtime.tv_sec);
    } else {
        fprintf(stderr, "callrpc failed with error: %d\n", stat);
    }
}

int main(void) {
    do_poll("machine.school.edu"); /* polled machine */
    return 0;
}




//gcc P590_Exercise16_client_server.c
//gcc P590_Exercise16_client_server.c -lrpcsvc -o ./a.out
//./a.out
//callrpc failed with error: 13
/*
Error 13 typically indicates a permissions issue. It seems like the callrpc function is unable to access the necessary resources.
Key Changes:
1)Added Function Prototype: Ensure xdr_statstime is defined with the correct signature.
2)Corrected Argument Types: Cast the arguments for callrpc to the correct types using (xdrproc_t).
*/