#define CLASS_SIZE 100

struct complex{
  double re; /* real part */
  double im; /* image part */
};

typedef struct complex complex;

void add(complex *a, complex *b, complex *c);
