#include<stdio.h>
int findFibo(int n,int t1,int t2,int next);
int main(){
    int n;
    int t1 = 0;
    int t2 = 1;
    int next=0;

    scanf("%d",&n);

    findFibo(n,t1,t2,next);
}
int findFibo(int n,int t1,int t2,int next){
    int i;
    printf("%d %d",t1,t2);
    for(i=0;i<n;i++){
        next = t1+t2;
        t1 = t2;
        t2 = next;

        printf(" %d ",next);
    }
}