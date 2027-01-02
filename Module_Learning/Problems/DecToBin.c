/**
 * Convert Dec to Binary
 */

#include <stdio.h>
#include <stdint.h>
int main(void)
{
    int userInput;
    int arr[10];
    int j=0;
    scanf("%d",&userInput);
    for(int i=userInput;i>=1;)
    {
        arr[j++]=i%2;
        i=i/2;        
    }
    /* Printing the Binary */
    for (int i = j-1; i >=0; i--)
    {
        /* code */
        printf("%d",arr[i]);
    }
    
    return 0;
}