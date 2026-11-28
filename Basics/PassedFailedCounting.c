#include <stdio.h>

int main() {
int marks[5],passed=0,failed=0;
    printf("Enter the marks of 5 students\n");
    for (int i=0;i<5;i++) {
            scanf("%d",&marks[i]);
        if (marks[i]>=35){
        passed++;
    } 
    if (marks[i]<35){
        failed++;
    }}
     printf("Total students passed  = %d\n",passed);
     printf("Total students failed  = %d\n",failed);
    return 0;
}