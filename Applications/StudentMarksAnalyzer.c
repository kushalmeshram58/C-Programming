#include <stdio.h>

int main() {
    float marks[5],avg=0,high,low;
    printf("Enter the 5 numbers\n");
    for (int i = 0;i<5;i++){
        scanf("%f",&marks[i]);
    avg+=marks[i];}
 high = marks[0];
    low = marks[0];
   for (int i = 1;i<5;i++){
      if (marks[i]>high){
        high=marks[i];}
      if (marks[i]<low){
        low=marks[i];}
    }
    avg=avg/5;
   printf("Average marks = %.2f\n",avg);
   printf("Highest marks = %.2f\n",high);
   printf("lowest marks = %.2f\n",low);
    
    return 0;
}