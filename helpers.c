#include "helpers.h"
#include <stdio.h>

void UserChoice(int *Totalnumber, int *PointerAverage){
static int  count = 0;
int input = 0;

if (scanf("%d", &input)== 1) {
*Totalnumber += input;
count++;
*PointerAverage = *Totalnumber / count;
 }
}


int main(void)
{
    int Totalnumber = 0;
    int PointerAverage = 0;

    printf("hi, please enter 10 numbers.\n");
    for (int i = 0; i < 10; i++) {
        UserChoice(&Totalnumber, &PointerAverage);
    }

    printf("Total: %d\n", Totalnumber);
    printf("Average: %d\n", PointerAverage);
    return 0;
}
