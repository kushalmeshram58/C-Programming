#include<stdio.h>
int main()
 {
    int num[5],largest=0,slargest=0;
    printf("Enter the 5 numbers:");
    for(int i=0;i<5;i++){
    scanf("%d",&num[i]);
}
for(int i = 0; i<5; i++){
    if(i>num[i]){ 
        largest=num[i];
    }
   printf("Second Largest number: %d\n ",slargest);
return 0;
}