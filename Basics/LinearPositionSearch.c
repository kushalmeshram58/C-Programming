#include<stdio.h>
int main()
{
    int num[5],snum,found=0,pos;
     printf("Enter the value of 5 numbers:");
     for(int i =0;i<5;i++) {
        scanf("%d",&num[i]);
     }
     printf(" Enter the number to be found:");
    scanf("%d",&snum);
     for(int i=0;i<5;i++)
{
    if(snum==num[i]){
    found=1;
    pos=i+1;
     break;}}
if (found==1){
    printf("Number found!\n");
    printf("Position of the number is = %d",pos);
}
else {
    printf("Number Not found!");
}
return 0;
}