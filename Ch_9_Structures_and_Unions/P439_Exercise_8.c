#include <stdio.h>

#define MD1 3

typedef struct{
  double re;
  double im;
} complex;

typedef complex vector[MD1];
typedef complex matrix[MD1][MD1];

void print_complex(complex *a){
    if(a->im >= 0)
      printf("%4.2f + i * %4.2f", a->re, a->im);
    else
      printf("%4.2f - i * %4.2f", a->re, -a->im);
}

void print_vector(vector va){
    for(int i = 0; i < MD1; ++i){
        print_complex(&va[i]);
        printf(",\t");
    }
    putchar('\n');
}

void print_matrix(matrix ma){
  for(int i = 0; i < MD1; ++i){
    for(int j = 0; j < MD1; ++j){
       print_complex(&ma[i][j]);
       printf(",\t");
    }
    putchar('\n');
  }
}
//=========================================
complex add1(complex  b,  complex  c){
  complex  a;
  a.re  =  b.re + c.re;
  a.im  =  b.im + c.im;
  return  a;
}

void add2(complex *a, complex *b, complex *c){
  a->re  =  b->re + c->re;
  a->im  =  b->im + c->im;
}

void add_vector(vector va, vector vb, vector vc){
    for(int i = 0; i < MD1; ++i){
        add2(&va[i], &vb[i], &vc[i]);
    }
}

void add_matrix(matrix a, matrix b, matrix c){// a = b + c
  for(int i = 0; i < MD1; ++i){
    for(int j = 0; j < MD1; ++j){
       add2(&a[i][j], &b[i][j], &c[i][j]);
    }
  }
}
//===============================

complex subtr1(complex  b,  complex  c){
  complex  a;
  a.re  =  b.re - c.re;
  a.im  =  b.im - c.im;
  return  a;
}

/*It may be faster to pass addresses:*/
void subtr2(complex *a, complex *b, complex *c){
  a->re  =  b->re - c->re;
  a->im  =  b->im - c->im;
}

void subtr_vector(vector va, vector vb, vector vc){
    for(int i = 0; i < MD1; ++i){
        subtr2(&va[i], &vb[i], &vc[i]);
    }
}

void subtr_matrix(matrix a, matrix b, matrix c){// a = b + c
  for(int i = 0; i < MD1; ++i){
    for(int j = 0; j < MD1; ++j){
       subtr2(&a[i][j], &b[i][j], &c[i][j]);
    }
  }
}

//===================================

complex mult1(complex  b,  complex  c){
  complex  a;
  a.re  =  b.re  *  c.re  -  b.im  *  c.im;
  a.im  =  b.im  *  c .re   +  b.re  *  c.im;
  return  a;
}

/*It may be faster to pass addresses:*/
void mult2(complex *a, complex *b, complex *c){
  a->re  =  b->re  *  c->re  -  b->im  *  c->im;
  a->im  =  b->im  *  c->re   +  b->re  *  c->im;
}

void mult_2_vectors(complex *m_vbvc, vector vb, vector vc){
    vector va;
    m_vbvc->re = 0.0;
    m_vbvc->im = 0.0;
    for(int i = 0; i < MD1; ++i){
        va[i] = mult1(vb[i], vc[i]);
        *m_vbvc = add1(*m_vbvc, va[i]);
    }
}

void mult_2_matrix(matrix a, matrix b, matrix c){// a = b * c
  for(int i = 0; i < MD1; ++i){
    for(int j = 0; j < MD1; ++j){
       mult_2_vectors(&a[i][j], b[i], c[j]);
    }
  }
}

void mult_matrix_vector(vector va, matrix mb, vector vc){// a = b * c
  for(int i = 0; i < MD1; ++i){
       mult_2_vectors(&va[i], mb[i], vc);
  }
}
//=========================================



int main(void){
  complex a, b, c, d;
  b.re = 1.00;
  b.im = 1.00;
  c.re = 2.00;
  c.im = 2.00;
  d.re = 3.00;
  d.im = -3.00;
  vector vb, va = {b, c, d};
  matrix mb, ma = {{b, c, d}, {d, c, b}, {c, b, d}};
  putchar('\n');
  print_complex(&b);
  putchar('\n');
  print_vector(va);
  putchar('\n');
  print_matrix(ma);
  putchar('\n');

  add_vector(vb, va, va);
  print_vector(vb);
  putchar('\n');

  add_matrix(mb, ma, ma);
  print_matrix(mb);
  putchar('\n');

  subtr_vector(vb, vb, va);
  print_vector(vb);
  putchar('\n');

  subtr_matrix(mb, mb, ma);
  print_matrix(mb);
  putchar('\n');

  complex m;
  mult_2_vectors(&m, vb, va);
  print_vector(vb);
  print_vector(va);
  print_complex(&m);
  putchar('\n');
  putchar('\n');

  mult_2_matrix(mb, mb, ma);
  print_matrix(mb);
  putchar('\n');

  mult_matrix_vector(vb, mb, va);
  print_vector(va);
  putchar('\n');
  print_vector(vb);
  putchar('\n');
  putchar('\n');

   return  0 ;
}


