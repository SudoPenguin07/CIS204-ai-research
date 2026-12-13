#include "helpers.h"
#include <stdio.h>
#include <string.h>

char *readLine(char *buffer, size_t size) {
if (buffer == NULL || size == 0) {
    return NULL;
}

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
    float num;
    float Totalnum;   // both num, totalnum and avgnum use float so theyre compatible with decimals
    float Avgnum;     
    char name[50];  //made a string so the puser can insert their name
    char repeat[10]; //this one so the user can type yes or not whenever they want to repear or end the program

    printf("please insert your name: ");
    scanf("%49s", name);   //here you insert you name

    do {
    Totalnum = 0; //it makes sure the value resets back to 0 when you repeat the process
    printf("hi, %s, please insert 10 numbers: \n", name);

    for (int i = 1; i <= 10; i++) {
     printf("Number %d: ", i);
     while (scanf("%f", &num) != 1) {
        printf("invalid input, please insert a number: ");
        while (getchar() != '\n'); // a failsafe if the user puts anything that isn't a number
    }
     Totalnum = Totalnum + num;
}//the loop here gives you the total
        

    printf("type 1 to get the total, 2 to get the average: ");
    do {
      if (scanf("%d", &UserChoice) != 1) {
        UserChoice = 0;
      while (getchar() != '\n');
    } //once again, another failsafe, this time if its a letter so it doesn't loop infinitely 
      
    if (UserChoice == 1) {
        
        printf("The total is: %.2f\n", Totalnum);
        }

     else if (UserChoice == 2) {
        Avgnum = Totalnum/10;  //this part makes sure you get the average if you choosed 2
        printf("The average is: %.2f\n", Avgnum);
        
    }
    else {
        printf("Error, invalid input, type 1 or 2\n");
    }
}
while (UserChoice != 1 && UserChoice != 2); 
printf("Do you want to repeat the process? yes/no: ");
scanf("%9s", repeat);

     } while (strcmp(repeat, "yes") == 0 || strcmp(repeat, "Yes") == 0);

    printf("Goodbye, %s!\n", name);
   
    return 0; 
}
