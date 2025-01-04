/* The dining philosopher program. */
#include <stdio.h>
#include <stdlib.h> /* for calloc() and exit() */ 
#include <signal.h>
#include <unistd.h> /* for fork(), sleep() */
#include <sys/mman.h>

#define N                5 /*number of plihosophers*/
#define Busy_Eating      1
#define Busy_Thinking    1
#define Left(p)          (p) /*chopstick macros*/
#define Right(p)          (((p) + 1) % N)

typedef int * semaphore;
semaphore   chopstick[N];
int times_eaten[N] = {0};

// int         fork(void);
// int         pipe(int pd[2]);
// int         read(int fd, void *buf, unsigned len);
// void        sleep(unsigned seconds);
// int         write(int fd, void *buf, unsigned len);

semaphore   make_semaphore(void);
void        philosopher(int me);    
void        pick_up(int me);
void        put_down(int me);
void        signals(semaphore s);
void        wait(semaphore s);
void        handle_interrupt(int sig); 
void        print_times_eaten(void);

int main(void){
    signal(SIGINT, handle_interrupt);

    int i;
    for(i = 0; i < N; ++i){     /*put chopsticks on the table*/
        chopstick[i] = make_semaphore();
        signals(chopstick[i]);
        times_eaten[i] = 0;
    }
    for(i = 0; i < N - 1; ++i){     /*create philosophers*/
        if(fork() == 0)
            break;
    }
    philosopher(i);     /*all executing concurrently*/
    return 0;
}

void pick_up(int me){
    if(me == 3){/* Philosopher 3 picks up right chopstick first */
        wait(chopstick[Right(me)]);
        printf("Philosopher %d picks up right chopstick \n ", me);
        sleep(1); /* sim ulate slow p icking encourage deadlock */
        wait(chopstick[Left(me)]);
        printf("Philosopher %d picks up left chopstick \n", me);
    }else{
        wait(chopstick[Left(me)]);
        printf("Philosopher %d picks up left chopstick \n ", me);
        sleep(1); /* simulate slow pick up encourage deadlock */
        wait(chopstick[Right(me)]);
        printf("Philosopher %d picks up right chopstick \n", me);
    }
}

/*Relinquish chopsticks, input is the philosopher number.*/
void put_down(int me){
    signals(chopstick[Left(me)]);
    signals(chopstick[Right(me)]);
}

/*Philosopher process, input is the philosopher number*/
void philosopher(int me){
    char *s;
    int i = 1;
    for (;; ++i){ /* forever */
        pick_up(me);
        s = i == 1 ? "st" : i == 2 ? "nd"
                        : i == 3   ? "rd"
                                   : "th";
        printf("Philosopher %d eating for the %d%s time \n", me, i, s);
        times_eaten[me]++;
        sleep(Busy_Eating);
        put_down(me);
        printf("Phi1osopher %d thinking\n", me); 
        sleep(Busy_Thinking);
    }
}

semaphore make_semaphore(void){
    int *sema;
    sema = calloc(2, sizeof(int));  /*permanent storage*/
    pipe(sema);
    return sema;
}

void wait(semaphore s){
    int junk;
    if(read(s[0], &junk, 1) <= 0){
        printf("ERROR: wait() failed, check semaphore creation\n"); 
        exit(1);
    }
}

void signals(semaphore s){
    if(write(s[1], "x", 1) <= 0){
        printf("ERROR: write() failed, check semaphore creation\n"); 
        exit(1);
    }
}

void handle_interrupt(int sig){
    print_times_eaten();
    exit(0);
}

void print_times_eaten(void)
{
    int i;
    printf("\n--- Philosopher Eating Count ---\n");
    for (i = 0; i < N; ++i){   
        if(times_eaten[i] != 0)
        printf("Philosopher %d has eaten %d times\n", i, times_eaten[i]);
    }
    printf("--------------------------------\n");
}

//gcc dining.c