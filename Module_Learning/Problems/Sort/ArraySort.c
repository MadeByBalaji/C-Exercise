#include <stdio.h>
int main(void)
{
    /* Get the Size of Array */
    int arraySize;
    int temp;
    scanf("%d",&arraySize);
    /* Get the Array */
    int usrArray[arraySize];
    for (int i = 0; i < arraySize; i++)
    {
        /* code */
        scanf("%d",&usrArray[i]);
    }
    /* Ascending order sort */
    for(int i=0;i<arraySize;i++)
    {
        for (int j = i;j<arraySize;j++)
        {
            // if(usrArray[i]<usrArray[j]) //Descending order
            if(usrArray[i]>usrArray[j]) //Ascending order
            {
                temp = usrArray[i];
                usrArray[i] = usrArray[j];
                usrArray[j] = temp;
            }
        }
    }

    /* Print Sorted Array */
    printf("Sorted Array output:");
    for (int i = 0; i < arraySize; i++)
    {
        /* code */
        printf("%d",usrArray[i]);
    }
    

    return 0;
}