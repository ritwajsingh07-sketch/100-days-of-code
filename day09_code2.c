#include <stdio.h>
int main()
 { 
int marks;
printf("enter marks: ");
scanf("%d", &marks);

if(marks>=90 && marks<= 100){
    printf("%d: grade A", marks);
}
else if(marks>=80 && marks<=89){
printf("%d: grade B", marks);
}
else if(marks>=70 && marks<= 79){
    printf("%d: grade C", marks);
}
else if(marks>=60 && marks<= 69){
    printf("%d: grade D", marks);
}
else{
printf("%d: grade F", marks);
} return 0;
}
