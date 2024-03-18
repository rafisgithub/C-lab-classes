#include<stdio.h>
int countDivisor(int n);
int main(){
    printf("Enter a number : ");
    int n;
    scanf("%d",&n);

  int TotalCont = countDivisor(n);

  printf("%d has %d factor",n,TotalCont);


    return 0;
}

int countDivisor(int n){
   int counter = 0;
    for(int i=1;i<=n;i++){
        if(n%i==0){
            counter++;
        }
    }

    return counter;
}