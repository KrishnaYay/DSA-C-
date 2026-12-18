// Write a C program that takes a positive integer N and performs the following operations:
// 1. Reverse the digits of N.
// 2. Check whether N is a palindrome.
// 3. Find the difference between the original number and its reverse.
// 4. Find the number of digits in N.
// A number is a palindrome if it remains the same when its digits are reversed.
// Example 1:
// Input:
// 1221
// Output:
// Reverse = 1221
// Palindrome = 1
// Difference = 0
// Number of digits = 4
// int countdigits(int a){
//     int count=0;
//     while(a!=0){
//       a=a/10;
//       count ++;
//     }
//     return count ;
// }
// #include <stdio.h>
// int main(){
//     unsigned int N;
//     int difference;
//     int temp;
//     printf("Enter the number N:\n");
//     scanf("%u",&N);
//     temp=N;
//     int b=countdigits(N);
//     int a[b];
//     int c[b];
//    printf("Number of digits in N is:%d\n",b) ;
//    for(int i=0;i<b;i++){
//     a[i] = N%10;
//     N=N/10;
//    }
//    printf("Reversed number is:\n");
//    for(int j=0;j<b;j++){
//     printf("%d",a[j]);
//    }
//    for(int i=0;i<b;i++){
//     c[b-i-1] = temp%10;
//     temp=temp/10;
//    }
//    printf("\nNormal number is:\n");
//   for(int j=0;j<b;j++){
//     printf("%d",c[j]);
//   }
//   for(int i=0;i<b;i++){
//     for(int j=0;j<b;j++){
//     if(a[i]==c[j]){
//         printf("Number is palindrome\n");
//     }
//     else("Number is not palindrome\n");
//   }}
//    printf("Difference between 2 numbers is:%d")
//     }


#include<stdio.h>
int countdigits(int a){
     int count=0;
    while(a!=0){
       a=a/10;
       count ++;
     }
   return count ;
}
int main(){
int N;

int rev=0;
int difference;
printf("Enter the number:\n");
scanf("%d",&N);
int temp=N;
int b=countdigits(N);
printf("Number of digits in N is:%d\n",b);

for (int i=0;i<b;i++){
    rev=rev*10 + (temp%10);
    temp=temp/10;
}
printf("Reversed number is:%d\n",rev);
if(N==rev){
    printf("Is palindrome\n");
}
else printf("Not Palindrome\n");
difference = N-rev;
if((N-rev)<0) difference = rev-N;
printf("Difference of both is %d",difference);

}