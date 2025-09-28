
#include <stdio.h>
#include <limits.h>

long long factorial(int n) {
    long long res = 1;
    for (int i = 2; i <= n; ++i) {
        if (res > LLONG_MAX / i) {
            return -1;
        }
        res *= i;
    }
    return res;
}

int main(void) {
    int n;
    printf("Enter n: ");
    if (scanf("%d", &n) != 1) {
        fprintf(stderr, "Input error.\n");
        return 1;
    }
    if (n < 0) {
        printf("Error: n must be >= 0.\n");
        return 0;
    }
    long long f = factorial(n);
    if (f < 0) {
        printf("Error: overflow computing %d! for type long long.\n", n);
        return 0;
    }
    printf("%d! = %lld\n", n, f);
    return 0;
}
