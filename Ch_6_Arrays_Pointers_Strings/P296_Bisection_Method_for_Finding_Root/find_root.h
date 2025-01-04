#ifndef FIND_ROOT_H_INCLUDED
#define FIND_ROOT_H_INCLUDED

#include <assert.h>
#include <stdio.h>

typedef double dbl;

extern  int cnt;
extern  const  dbl eps; /*  epsilon,  a  small  quantity  */

dbl bisection(dbl f(dbl x), dbl a, dbl b);
dbl f(dbl x);

#endif // FIND_ROOT_H_INCLUDED
