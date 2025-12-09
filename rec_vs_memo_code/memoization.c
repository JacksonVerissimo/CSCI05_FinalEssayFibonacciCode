#include <stdio.h>

#define MAX 31   // We only need up to 30

long long memo[MAX];

// Fibonacci with memoization
long long fib_memo(int n) {
    if (memo[n] != -1) {
        return memo[n];
    }

    if (n == 0 || n == 1) {
        memo[n] = 1;
        return 1;
    }

    memo[n] = fib_memo(n - 1) + fib_memo(n - 2);
    return memo[n];
}

int main() {
    int i;

    for (i = 0; i < MAX; i++) {
        memo[i] = -1;
    }

    printf("Memoized Fibonacci (n = 4 to 30):\n\n");

    for (i = 4; i <= 30; i++) {
        printf("F(%d) = %lld\n", i, fib_memo(i));
    }

    return 0;
}