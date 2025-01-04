/*Choose a character and use a two-dimensional array to graph on the screen the functions sin() and cos() from 0 to 2Pi.
Exercise 32 p.322 from "A Book on C: Programming in C" Al Kelley, Ira Pohl (4th Edition)
Solved by Nataliia Romaniuk
*/

#include <stdio.h>
#include <math.h>

#define PI 3.14159265
#define M 24
#define N 31

int main(void){
  char sing[M][N], cosg[M][N];
  for(int i = 0; i < M; i++)
    for(int j = 0; j < N; j++){
        sing[i][j] = ' ';
        cosg[i][j] = ' ';
    }
  for(int i = 0; i < M; i++){
    for(int j = 0; j < N; j++){
        if(ceil(-(1.0*i-11.0)/M/30 - sin(j*PI*12/180)/N/2)  == 0){
            sing[i][j] = 's';
        }
        if(ceil(-(1.0*i-11.0)/M/30 - cos(j*PI*12/180)/N/2) == 0){
            cosg[i][j] = 'c';
        }
        if(((1.0*i-11.0)/M/30) == 0){
            sing[i][j] = 'x';
            cosg[i][j] = 'x';
        }
        if(ceil((j*PI*12/180)/N/2) == 0){
            sing[i][j] = 'y';
            cosg[i][j] = 'y';
        }
        if(((1.0*i-11.0)/M/30) == 0 && ceil((j*PI*12/180)/N/2) == 0){
            sing[i][j] = '0';
            cosg[i][j] = '0';
        }
    }
  }
  printf("\n                    y = sin(x)\n");
  for(int i = 0; i < M; i++){
    for(int j = 0; j < N; j++){
            printf("%c", sing[i][j]);
        }
     printf("\n");
  }
  printf("\n\n");
  printf("\n                    y = cos(x)\n");
  for(int i = 0; i < M; i++){
    for(int j = 0; j < N; j++){
            printf("%c", cosg[i][j]);
        }
     printf("\n");
  }
  printf("\n\n");
  return  0;
}

