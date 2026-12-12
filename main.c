#include "helpers.h"
#include <stdio.h>
#include <string.h>

char *readLine(char *buffer, size_t size)
if (buffer == NULL) && (size == 0) {
    return NULL;
}
{
    if (fgets(buffer, (int)size, stdin) != NULL) {
        size_t length = strlen(buffer);
        if (length > 0 && buffer[length - 1] == '\n') {
            buffer[length - 1] = '\0';
        }
    }
    return buffer;
}

int main(void)
{
    /////////////////////WITHOUT AI 
    int UserChoice;
    float Totalnum;
    float Avgnum;
    char name[50];
    char repeat[10];

    printf("please insert your name: ");
    scanf("%49s", name);

    printf("hi, %s, please insert 10 numbers: \n", name);

    for (int i = 1; i <= 10; i++) {
     printf("Number %d: ", i);
     scanf("%f", &num);
     totalNum = totalNum + num;
    }

    printf("type 1 to get the total, 2 to get the average");
      scanf("%d", &userChoice);
      if (Userchoice ==1) {
        printf("The total is: %.2f\n", Totalnum);
        }
     else if (Userchoice == 2) {
        Avgnum = Totalnum/10;
        printf("The average is: %.2f\n", Avgnum);
     }
     else {
        printf("Error, invalid input, type 1 or 2\n");
     }

     printf("Do you want to repeat the process? yes/no: ");
     scanf("%9s", repeat);

     } while (strcmp(repeat, "yes") == 0 || strcmp(repeat, "Yes") == 0);

    printf("Goodbye, %s!\n", name);
      
    // The program will ask the inputs of the user, 10 numbers
    // after the 10 numbers, the program will ask you if you want the total or the average
    // the wants either the average or total
    // the program will then process the total or average depending on what the user choosed
    // after the process is done, the program will print the result and then ask if you want to do it again
    // say yes will ask you new numbers
    // saying no closes the program
    return 0;
}
