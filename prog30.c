#include <stdio.h>
int main() {
    int roll;
    char grade;
    printf("Enter your roll number: ");
    scanf("%d", &roll);
    printf("Enter your grade : ");
    scanf(" %c", &grade); 
    printf("Roll Number: %d\n", roll);
    printf("Grade: %c\n", grade);
    return 0;   
    }