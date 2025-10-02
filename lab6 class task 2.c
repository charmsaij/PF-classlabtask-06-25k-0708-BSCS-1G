#include<stdio.h>
int main()
{

    
    int x,y, i, final = 0, dividend;
    int quotient = 0;

    printf("Enter two positive integers: ");
    scanf("%d" ,&x);
    scanf("%d",&y);
    
    for(i = 0; i < y; i++) {
        final+=x;
    }
    printf("Multiplication of %d and %d = %d\n", x, y, final);

    dividend = x;
    quotient = 0;
    while(dividend >= y) {
        dividend -= y;
        quotient++;
    }
    printf("Division of %d by %d = %d\n", x, y, quotient);

    return 0;
}
