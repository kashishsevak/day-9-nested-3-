#include<stdio.h>

int main()
{
    int a,b,c,k;

    printf("Enter a: ");
    scanf("%d",&a);
    
    printf("Enter b: ");
    scanf("%d",&b);
    
    printf("Enter c: ");
    scanf("%d",&c);
    
    printf("Enter k: ");
    scanf("%d",&k);

    if(a>=b)
    {
        if(a>=c)
        {
            if(a>=k)
            {
                printf("A is max");
            }
            else
            {
                printf("K is max");
            }
        }
        else
        {
            printf("C is max");
        }
    }
    else if(b>=c)
    {
        if(b>=k)
        {
            printf("B is max");
        }
        else
        {
            printf("K is max");
        }
    }
    else
    {
        if(c>=k)
        {
            printf("C is max");
        }
        else
        {
            printf("K is max");
        }
    }

    return 0;
}