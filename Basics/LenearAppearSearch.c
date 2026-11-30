#include<stdio.h>
int main()
{
    int num[5],snum,found=0,appear=0;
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
    appear++;
     }
}
if (found==1){
    printf("Number found!\n");
    printf("%d appears %d times\n",snum,appear);
}
else {
    printf("Number Not found!");
}
return 0;
}