#include<stdio.h>
void main(){
    int r,c;
    printf("Enter row size");
    scanf("%d",&r);
    printf("Enter coumns size");
    scanf("%d",&c);
    int nums[r][c];
    for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
    scanf("%d",nums[i][j]);
    }
    }
}
    
