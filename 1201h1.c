#include <stdio.h>
int main()
{
    int num[5]={10,20,30,40,50};
    printf("%d\n",sizeof(num));
    printf("%d\n",sizeof(num[0]));
    int size;
    size=sizeof(num)/sizeof(num[0]);
    printf("%d\n,size");
    return 0;
}