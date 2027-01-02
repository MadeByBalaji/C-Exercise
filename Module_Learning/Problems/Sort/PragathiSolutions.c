/*
This was the interview question from Pragathi Solutions Bangalore on 25-Sept-2025.
**/
#include <stdio.h>
#include <string.h>

int main()
{
    char userInput[10] = ""; // User Input string
    char copyString[10];     // Comparing string
    int counter=0;           // Counter to get minimum 2 inputs
    // Infinite Loop
    while(1)
    {
        printf("\nEnter username:");
        scanf("%s",userInput);
        printf("You have entered:%s",userInput);
        
        if( (strcmp(userInput,copyString) == 0) && (counter>0) )
        {
            printf(".This is a duplicate data");
        }
        else
        {
            strcpy(copyString,userInput);
            counter++;
        }
    }
    
    return 0;
}
/*
WAP to accept "username" as input from the console and print the value back in the console. The process should not stop unless the application is closed. If consecutive 2 inputs match, then the console should print "Duplicate data".

Sample Output:

Enter username: Pragathi
You have entered: Pragathi

Enter username: Solutions
You have entered: Solutions

Enter username: Solutions
You have entered: Solutions. This is a duplicate data

*/
