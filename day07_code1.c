#include <stdio.h>
int main()
 { 
int year;
printf("enter year");
scanf("%d", &year);
if((year % 400 == 0) || (year % 4 == 0 && year % 100 !=0))
{
    printf("it's a leap year", year);
}
else{
    printf("not a leap year");
}
return 0;
}