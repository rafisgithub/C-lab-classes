#include<stdio.h>

int getRange(int n1, int n2);
int isPrime(int n);

int main() {
    printf("Enter the range\n");
    int n1, n2;
    scanf("%d%d", &n1, &n2);

    int totalPrimNum = getRange(n1, n2);
    printf("%d total prime number\n", totalPrimNum);
    return 0;
}

int getRange(int n1, int n2) {
    int i, counter = 0; 
    for (i = n1; i <= n2; i++) {
        if (isPrime(i)) {
            printf("%d is a prime number\n", i);
            counter++;
        }
    }
    return counter;
}

int isPrime(int n) {
    int i;
    if (n == 1 || n == 0) { 
        return 0;
    }
    for (i = 2; i <= n / 2; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}
