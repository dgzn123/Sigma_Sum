#include <stdio.h>
void sum ( int begin, int end )
{
    int i;
    int sum = 0;
    for ( i = begin; i <= end; i++ )
    {
        sum += i;
    }
    printf("The sum of %d to %d is: %d\n", begin, end, sum);
}
int main(void)
{
    int b, e;
    printf("Enter two numbers: ");
    scanf("%d %d", &b, &e);
    sum( b, e );
    return 0;
}
