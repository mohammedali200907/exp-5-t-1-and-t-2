#include <stdio.h>

// Recursive function to find factorial
long long factorialRecursive(int n) {
    if (n == 0 || n == 1)
        return 1;
    else
        return n * factorialRecursive(n - 1);
}

// Iterative function to find factorial
long long factorialIterative(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact = fact * i;
    }
    return fact;
}

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Factorial of %d using iterative method: %lld\n", num, factorialIterative(num));
    printf("Factorial of %d using recursive method: %lld\n", num, factorialRecursive(num));

    return 0;
}