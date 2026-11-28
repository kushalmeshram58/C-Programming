#include <stdio.h>

int main() {
int num[5],snum,found=0;
    printf("Enter the value of 5 Numbers:");
    for (int i=0;i<5;i++){
        scanf("%d",&num[i]);
    }
    printf("Enter the number to be found:");
    scanf("%d",&snum);
    for(int i=0;i<5;i++){
        if(snum==num[i]){
            found=1;
        }}
    if(found==1){
        printf("Number found!\n");
    }
    else{
        printf("Number not found!\n");
    }
    return 0;
}