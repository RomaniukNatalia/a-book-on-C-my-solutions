#include <stdio.h>
#include <stdlib.h>
#include "class_info.h"


int main()
{
    struct  student tmp,  class[CLASS_SIZE];

    tmp.grade = 'F';
    tmp.last_name  =  "Casanova";
    tmp.student_id =  910017;
    class[0] = tmp;
    class[1] = tmp;


    printf("\n%d\n", fail(class));
    return 0;
}
