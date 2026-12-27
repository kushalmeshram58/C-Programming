#include<stdio.h>
#include<math.h>
int main()
{

    int a,b,c,d;
    printf("ENTER a,b,c,d");
    scanf("%d %d %d %d",&a,&b,&c,&d);
    if (a>b && a>c && a>d)
     printf("largest number =%d",a);
    if (d>b && d>c && d>a)
     printf("largest number =");
    if (c>b && c>a && a>d)
     printf("largest number =");
    if (b>a && b>c && b>d)
    printf("largest number =");
    return 0;   
}