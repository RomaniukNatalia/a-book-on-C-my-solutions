#include <stdio.h>
#include <math.h>

#define PI 3.14159265

int main(void){
  char sing[38][68], cosg[38][68];
  for(int i = 0; i < 38; i++)
    for(int j = 0; j < 68; j++){
        sing[i][j] = ' ';
        cosg[i][j] = ' ';
    }
  for(int i = 0; i < 38; i++){
    for(int j = 0; j < 68; j++){
        //if((1.0*j)/13 - sin(i*PI/180) <= 0.0){//char sing[76][13];
        //if(ceil((1.0*i)/76.8/2 - sin(j*PI*4/180)/13.66) == 0){
        //if(ceil((1.0*i)/76.8/2 - sin(j*PI*2/180)/13.66) == 0){
        //if(ceil((1.0*i)/38/50 - sin(j*PI*8/180)/68) == 0){
        if(ceil(-(1.0*i-20.0)/38/30 - sin(j*PI*17/180)/68)  == 0 /*|| ceil((1.0*i)/38/30 + sin(j*PI*10/180)/68)  == 0*/){
            sing[i][j] = '.';
        }
        if(ceil(-(1.0*i-20.0)/38/30 - cos(j*PI*17/180)/68) == 0 /*|| ceil((1.0*i)/38/30 + cos(j*PI*10/180)/68) == 0*/){
            cosg[i][j] = '.';
        }
        if(((1.0*i-20.0)/38/30) == 0 || ceil((j*PI*10/180)/68) == 0){
            sing[i][j] = '*';
            cosg[i][j] = '*';
        }
    }
  }
  for(int i = 0; i < 38; i++){
    for(int j = 0; j < 68; j++){
            printf("%c", sing[i][j]);
        }
     printf("\n");
  }
  printf("\n\n");
  for(int i = 0; i < 38; i++){
    for(int j = 0; j < 68; j++){
            printf("%c", cosg[i][j]);
        }
     printf("\n");
  }
  printf("\n\n");
  return  0;
}

