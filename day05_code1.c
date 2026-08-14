#include <stdio.h>
#include <math.h>
int main()
 { 
float p, r, t;
printf("enter value of p");
scanf("%f", &p);
printf("enter value of r");
scanf("%f", &r);
printf("enter value of t");
scanf("%f\n", &t);
float si=(p*r*t)/100;
printf("simple intrest=%.2f\n", si);

float ci= p*(pow(1+r/100, t)-1);
printf("compound interest= %.2f", ci);
return 0;
}