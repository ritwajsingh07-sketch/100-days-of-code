#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

void display(struct Student s) {
    printf("Name: %s | Roll: %d | Marks: %d",
           s.name, s.roll_no, s.marks);
}

int main() {
    struct Student s;

    printf("Enter Name: ");
    scanf("%49s", s.name);

    printf("Enter Roll Number: ");
    scanf("%d", &s.roll_no);

    printf("Enter Marks: ");
    scanf("%d", &s.marks);

    display(s);

    return 0;
}