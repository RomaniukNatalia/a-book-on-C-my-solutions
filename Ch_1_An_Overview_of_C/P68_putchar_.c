#include  <stdio.h>
#include  <string.h>
#define  MAXSTRING  100

void  prn_string(char *);

int  main(void){
  char  s1[MAXSTRING],  s2[MAXSTRING];
  strcpy(s1, "Mary,  Mary,  quite  c o n t r a r y, ");
  strcpy(s2, "how  does  your  garden  grow?\n");
  prn_string(s1);
  printf("\n\n");
  prn_string(s2);
  //printf("%s", strcat(s1, s2));
  strcat(s1, s2);  /*   concatenate  the  strings  */
  prn_string(s1);
  long i = 12345678900;
  printf("\n%ld\n", i);
  return 0;
}

void  prn_string(char *s){
  char *p;
  p = s;
  for(; *p != '\0'; ++p){
    putchar(*p);
  }
}
