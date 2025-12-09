#include <stdio.h>

// Standard recursive Fibonacci
long long fib_recursive(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    return fib_recursive(n - 1) + fib_recursive(n - 2);
}

int main() {
    int i;

    printf("Standard Recursive Fibonacci (n = 4 to 30):\n\n");

    for (i = 4; i <= 30; i++) {
        printf("F(%d) = %lld\n", i, fib_recursive(i));
    }

    return 0;
}