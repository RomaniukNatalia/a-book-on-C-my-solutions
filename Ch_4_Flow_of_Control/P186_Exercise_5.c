#include <stdio.h>
#include <stdlib.h>

int main(void){
  double salary, federal_withholding_tax, state_withholding_tax;
  double sum_sal = 0.0, sum_fed = 0.0, sum_st = 0.0;
  //printf("%10s\t%22s\t%22s\n\n","salary", "federal withholding tax", "state withholding tax");
  printf("\nPlease, input salary: salary = ");
  while(scanf("%lf", &salary) == 1 && salary > 0.0){
    federal_withholding_tax = salary * 0.17;
    state_withholding_tax = salary * 0.03;
    printf("\nsalary = %8.2f,\n\tfederal_withholding_tax = %8.2f,\n\tstate_withholding_tax = %8.2f\n",
            salary, federal_withholding_tax, state_withholding_tax);
    printf("\nsalary = ");
    sum_sal += salary;
    sum_fed += federal_withholding_tax;
    sum_st += state_withholding_tax;
  };
  printf("\n\n\n\n==========SUMMARY/TOTAL==========");
  printf("\n\n\nsalary = %8.2f, \n\tfederal_withholding_tax = %8.2f, \n\tstate_withholding_tax = %8.2f\n",
            sum_sal, sum_fed, sum_st);
  /*printf("%10d%10d%10d%10d%10d%10d\n\n",
         blank_cnt,  digit_cnt,  letter_cnt,  nl_cnt,  other_cnt,
         blank_cnt + digit_cnt + letter_cnt + nl_cnt + other_cnt);*/
  return 0;
}
