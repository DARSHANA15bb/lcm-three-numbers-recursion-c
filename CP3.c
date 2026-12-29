#include <stdio.h>

// Recursive function to find GCD (Greatest Common Divisor)
int gcd(int a, int b) {
    if (b == 0)
        return a;
    return gcd(b, a % b);
}

// Recursive function to find LCM of two numbers
int lcmTwo(int a, int b) {
    return (a * b) / gcd(a, b);
}

// Recursive function to find LCM of three numbers
int lcmThree(int a, int b, int c) {
    return lcmTwo(lcmTwo(a, b), c);
}

int main() {
    int num1, num2, num3;

    printf("Enter three positive integers: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    printf("The LCM of %d, %d, and %d is: %d\n", num1, num2, num3, lcmThree(num1, num2, num3));

    return 0;
}