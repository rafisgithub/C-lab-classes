#include<stdio.h>
int countDivisor(int n);
int isPrime(int n);
int main(){
    printf("Enter a number : ");
    int n;
    scanf("%d",&n);

  int TotalCont = countDivisor(n);

  printf("%d has %d factor",n,TotalCont);


    return 0;
}
int isPrime(int n){
    int i;
    int flag = 0;
    for(int i = 2; i<n/2;i++){
        if(n%i==0){
            return 0;
        }
    }
    return 1;
}
int countDivisor(int n){
   int counter = 0;
    for(int i=1;i<=n;i++){
        if(isPrime(n)){
            counter = 2;
            
            return counter;

           
        }
        if(n%i==0){
            counter++;
        }
    }

    return counter;
}