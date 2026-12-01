#include <stdio.h>
void change(int num[],int i , int v)
{
    num[i]=v;
}
int main()
{
    int num[5]={50,60,70,80,90};
    int i ;
    printf("修改前");
    for(i=0;i<5;i++)
    {
        printf("%d",num[i]);
    }
    change(num,2,75);
    printf("\n修改後");
    for(i=0;i<5;i++)
    {
        printf("%d",num[i]);
    }
    return 0;
}