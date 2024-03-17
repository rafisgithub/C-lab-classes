#include<stdio.h>

int n1 = 0;
int n2 = 1;
int nextNum = 0;

void fib(int n) {
    if( n < 3 ) {
        return;
    }
    nextNum = n1 + n2;
    n1 = n2;
    n2 = nextNum;
    printf("%d", nextNum);
    return fib(n - 1);
}

int printFib(int n) {
    if(n < 1) {
        printf("Invalid");
    } else if( n == 1 ) {
        printf("%d", 0);
    } else if ( n == 2) {
        printf("%d %d", 0, 1);
    } else {
        printf("%d %d", 0, 1);
        fib(n);
    }
}

int main(){

   int num = 5;


}
