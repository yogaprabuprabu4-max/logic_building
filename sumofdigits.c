#include <stdio.h>
#include <stdlib.h>

int main() {
    int number, remainder, sum = 0;
    printf("Enter an integer: ");
    scanf("%d", &number);

    number = abs(number);

   
    while (number > 0) {
        remainder = number % 10;  
        sum = sum + remainder;     /
        number = number / 10;     // 3. Remove the last digit from the number
    }
 
    printf("Sum of the digits = %d\n", sum);

    return 0;
}
