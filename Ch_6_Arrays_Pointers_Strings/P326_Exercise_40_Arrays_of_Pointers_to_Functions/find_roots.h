#ifndef FIND_ROOTS_H_INCLUDED
#define FIND_ROOTS_H_INCLUDED

#include <assert.h>
#include <math.h>
#include <stdio.h>
#define N  4  /*  size   of  array  o f  ptrs  to   fcts   */
typedef  double  dbl;
/*
//  Create  the  type  "p tr  to   f c t   taking  a  dbl  and  retu rn ing  a  d b l."
*/
typedef  dbl (*pfdd)(dbl) ;
extern int cnt;
extern const dbl eps;  /*  epsilon, a small quantity  */

//dbl  bisection(pfdd f, dbl a, dbl b);
dbl  bisection(pfdd, dbl, dbl);
dbl  bisection(pfdd f, dbl a, dbl b);
dbl  bisection(dbl (*)(dbl), dbl a, dbl b);
dbl  bisection(dbl (*f)(dbl), dbl a, dbl b);
dbl  bisection(dbl f(dbl), dbl a, dbl b);
dbl  bisection(dbl f(dbl x), dbl a, dbl b);
dbl  f1(dbl x);
dbl  f2(dbl x);
dbl  f3(dbl x);

#endif // FIND_ROOTS_H_INCLUDED
