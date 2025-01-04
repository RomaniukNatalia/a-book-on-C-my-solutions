#ifndef HANOI_H_INCLUDED
#define HANOI_H_INCLUDED

#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
extern int cnt; /*  count of the  number of moves  */
int  get_n_from_user(void);
void  move(int n,  char a,  char  b,  char c ) ;

#endif // HANOI_H_INCLUDED
