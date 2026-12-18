//Let's write something
// Fibonacci Sequence using recursion and iterative loop
int fib(int n){
    if(n==0 || n==1) return n;
    else{
    return fib(n-1) + fib(n-2);
    }
}
#include<stdio.h>
int main(){
    int n;
    printf("Enter your number:\n");
    scanf("%d",&n);
    printf("The fibonacci number for n equals %d is %d \n",n,fib(n));
    printf("Fibonnaci series uptill this term is:"); 
    for(int i=0;i<n;i++){
    printf("%d ",fib(i));
    }



    int t1=0;
    int t2=1;
    int next_term=t1+t2;
    printf("Fibonacci sequence till n equals %d using iterative loop is:",n);
    printf("%d %d",t1 , t2);
    for(int j=3;j<=n;j++){
t1=t2;
t2=next_term;
next_term=t1+t2;
printf(" %d",next_term);
    }
// printf("\nThe fibonacci number for n equals %d using iterative loop is %d",n,sum);
return 0;
}