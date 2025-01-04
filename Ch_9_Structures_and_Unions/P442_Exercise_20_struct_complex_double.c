/*Write a ty p e d e f for a structure that has two members. One member should be a
union of double and complex, and the other member should be a “flag” that tells
which domain is being used. Write functions that can add and multiply over both
domains. Your functions should decide on appropriate conversions when mixing
arguments from both domains.*/
#include <stdio.h>

typedef struct complex{
  double re;
  double im;
} complex;

typedef union un{
  double d;
  complex c;
} un;

typedef enum flag {doub, compl} flag;

typedef struct str{
  un user_union;
  flag f;
} str;

complex mult1(complex  b,  complex  c){// a = a.re + I * a.im, b = b.re + I * b.im, c = c.re + I * c.im,
  complex  a;
  a.re  =  b.re  *  c.re  -  b.im  *  c.im;
  a.im  =  b.im  *  c .re   +  b.re  *  c.im;
  return  a;
}

//This function can be called whenever you switch from complex to double
void reset_complex(str *a) {
    a->user_union.c.re = 0;
    a->user_union.c.im = 0;
}

str init1(double re, double im, flag f) {
    str a;
    a.f = f;
    if (f == doub) {
        reset_complex(&a); // Reset the complex part
        a.user_union.d = re;
    }else if(f == compl) {
        //reset_complex(&a); // Reset the complex part
        a.user_union.d = 0.00; // Reset the double part
        a.user_union.c.re = re;
        a.user_union.c.im = im;
    }
    return a;
}

void print(str x){
    if (x.f == doub) {
        printf("%4.2f", x.user_union.d);
        //printf("\n%4.2f + i * (%4.2f)\n", x.user_union.c.re, x.user_union.c.im);
    }else if(x.f == compl) {
        //printf("\n%4.2f", x.user_union.d);
        printf("%4.2f + i * (%4.2f)", x.user_union.c.re, x.user_union.c.im);
    }
}

str mult11(str b, str c) {
    str a;
    if (b.f == compl && c.f == compl) {
        a.f = compl;
        a.user_union.c = mult1(b.user_union.c, c.user_union.c);
    } else if (b.f == doub && c.f == doub) {
        a.f = doub;
        reset_complex(&a); // Reset the complex part
        a.user_union.d = b.user_union.d * c.user_union.d;
    } else {
        // Handle mixed domain multiplication
        a.f = compl;
        if (b.f == doub) {
            a.user_union.c.re = b.user_union.d * c.user_union.c.re;
            a.user_union.c.im = b.user_union.d * c.user_union.c.im;
        } else {
            a.user_union.c.re = c.user_union.d * b.user_union.c.re;
            a.user_union.c.im = c.user_union.d * b.user_union.c.im;
        }
    }
    return a;
}

/*It may be faster to pass addresses:*/
void mult2(complex *a, const complex *b, const complex *c) {
    a->re = b->re * c->re - b->im * c->im;
    a->im = b->im * c->re + b->re * c->im;
}

void mult22(const str *b, const str *c, str *a) {
    if (b->f == compl && c->f == compl) {
        a->f = compl;
        mult2(&a->user_union.c, &b->user_union.c, &c->user_union.c);
    } else if (b->f == doub && c->f == doub) {
        a->f = doub;
        reset_complex(a); // Reset the complex part
        a->user_union.d = b->user_union.d * c->user_union.d;
    } else {
        // Handle mixed domain multiplication
        a->f = compl;
        if (b->f == doub) {
            a->user_union.c.re = b->user_union.d * c->user_union.c.re;
            a->user_union.c.im = b->user_union.d * c->user_union.c.im;
        } else {
            a->user_union.c.re = c->user_union.d * b->user_union.c.re;
            a->user_union.c.im = c->user_union.d * b->user_union.c.im;
        }
    }
}

int main(void){
  str a, b, c, d;
  b = init1(3.55, -6.12, compl);
  printf("\nb = ");
  print(b);

  c = init1(8.55, 10.47, compl);
  printf("\nc = ");
  print(c);  

  a = mult11(b, c);// pass-by-value
    printf("\nComplex multiplication:\n");
    printf("a = b * c = ");
    print(a);  
    printf("\n");

    //=======================
    b = init1(3.55, -6.12, compl);
    printf("\nb = ");
    print(b);

    c = init1(8.55, 0.0, doub);
    printf("\nc = ");
    print(c);

    a = mult11(b, c); // pass-by-value
    printf("\nComplex multiplication:\n");
    printf("a = b * c = ");
    print(a);
    printf("\n");

    //=======================
    b = init1(3.55, 0.0, doub);
    printf("\nb = ");
    print(b);

    c = init1(8.55, 0.0, doub);
    printf("\nc = ");
    print(c);

    a = mult11(b, c); // pass-by-value
    printf("\nDouble multiplication:\n");
    printf("a = b * c = ");
    print(a);
    printf("\n");
   
   return  0;
}



// b.f = compl;
    // b.user_union.c.re = 3.55;
    // b.user_union.c.im = -6.12;
    // c.f = compl;
    // c.user_union.c.re = 8.55;
    // c.user_union.c.im = 10.47;
    // a = mult11(b, c);// pass-by-value
    // printf("Complex multiplication:\n");
    // printf("a = b * c = %4.2f + i * (%4.2f)\n", a.user_union.c.re, a.user_union.c.im);
    
    // mult22(&b, &c, &d);// pass-by-reference
    // printf("d = b * c = %4.2f + i * (%4.2f)\n", d.user_union.c.re, d.user_union.c.im);

    // // Example with doubles
    // b.f = doub;
    // b.user_union.d = 10.28;
    // c.f = doub;
    // c.user_union.d = 65.51;
    // mult22(&b, &c, &a);
    // printf("\nb = %4.2f, c = %4.2f\n", b.user_union.d, c.user_union.d);
    // printf("b = %4.2f + i * (%4.2f)\n", b.user_union.c.re, b.user_union.c.im);
    // printf("c = %4.2f + i * (%4.2f)\n", c.user_union.c.re, c.user_union.c.im);
    // printf("Double multiplication:\n");
    // printf("a = b * c = %4.2f\n", a.user_union.d);
    // printf("a = b * c = %4.2f + i * (%4.2f)\n", a.user_union.c.re, a.user_union.c.im);
    