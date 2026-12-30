#include<stdio.h>
void main(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    int reverse=0; 
    while (n!=0) {
        int ld= n%10;
        reverse = reverse * 10 + ld;
       n=n/10;
    }
    printf("Reversed number = %d\n", reverse);
}

