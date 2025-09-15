/**
 * Get two numbers separated by space from the user and print the prime numbers between them
 */
#include <stdio.h>
int main(void)
{
    int startRange,stopRange,totalprimeNumber=0;
    printf("Enter start and stop range:\n");
    scanf("%d %d",&startRange,&stopRange);
    for (int i=startRange; i<=stopRange; i++)
    {
        for (int divisor=2;divisor<i;divisor++)
        {
            if ( (i == 2) || (i == 3) || (i%2 != 0) && (i%3 != 0) && ((i % divisor)!= 0)  )
            {
                /* code */
                printf("%d is a Prime Number\n",i);
                // printf("%d-divisor\n",divisor);
                totalprimeNumber++;
                break;
            }          
        }
    }
    printf("Total number of Prime Numbers: %d ",totalprimeNumber);
    return 0;
}