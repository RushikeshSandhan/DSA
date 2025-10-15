#include<stdio.h>

void fibo(int first, int second, int n) {
    if (n == 0) {
        return;
    }
    int third = first + second;
    printf(" %d", third);
    fibo(second, third, n - 1);
}

int main() {
    int n;
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    if (n < 2) {
        printf("Please enter n >= 2\n");
        return 1;
    }
    int first = 0, second = 1;
    printf("%d %d", first, second);
    fibo(first, second, n - 2);
    return 0;
}