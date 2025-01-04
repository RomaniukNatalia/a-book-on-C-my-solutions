#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[80];
    const char *p1 = "abc", *p2 = "pacific sea ";
    //strcat(str, p1);
    strcpy(str, p1);
    strcat(str, p2);
    printf("%s %s %s\n", p1, p2, str);

  strcpy (str,"these ");
  strcat (str,"strings ");
  strcat (str,"are ");
  strcat (str,"concatenated.");
  puts(p1);
    puts(str);
    printf("\n%s\n", str);
    return 0;
}
