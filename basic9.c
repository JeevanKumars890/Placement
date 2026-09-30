//Read an integer. Print how many digits it has and the sum of those digits. Handle the input 0
//correctly, and handle a negative input by working on its absolute value.
//Input: 0
//Output: Digit count = 1
//Digit sum = 0
#include <stdio.h>
int main() {
    int num, count = 0, sum = 0;
    printf("Enter an integer: ");
    scanf("%d", &num);
    if (num == 0) {
        count = 1;
        sum = 0;    
    } else {
        if (num < 0) {
            num = -num;
        }
        while (num > 0) {
            count++;
            sum += num % 10;
            num /= 10;
        }
    }
    printf("Digit count = %d\n", count);
    printf("Digit sum = %d\n", sum);
    return 0;
}   