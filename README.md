# CIS204-ai-research
1.	Sort a bunch of numbers in numerical value, then divide them to get the average 

The Program will ask you for 10 numbers or you tell it to stop, then sort all the numbers you gave it, then it’ll ask whether you want to get the average or give you the total of the numbers combined, it’ll give you the average by adding all numbers and dividing them by the amount of numbers there are (example, 1, 2, 3,6 divided by 3)

2.	The user will need to provide the number of numbers they want whether whole or decimal, the program can get decimals.
 
The program will output either the average or total depending on what you choose, then ask you to repeat it with a new set of numbers or not

It’ll have to define the choice whether it’ll be giving you the total or the average, the numbers and whether you want to repeat the process

3.	Int numbers
Int Totalnum
Int Avgnum
Int AverageNumber*
Int Totalnumber*
Number [10]
Choice
repeatChocie
Both Totalnum and Avgnum will change with their pointer counterparts, I’ll write the function choice, it’ll be the one that will track which operation the program should do, repeatChocie will be the one ask you to repeat the operation all over again with different values

4.	#include stdio.h
Void UserChoice (int Totalnumber*, int Pointer Average*)
Int main {
String Name;
Int Numbers [10];
Int Totalnumber;
Int Average;
Struct number = {“user”, 10 };
I feel a linked list won’t be necessary when my code though it has few memory data and inputs, the program being able to differentiate between what you want to output will be enough.

5.	Choice.c: the main code where the program will check what option you choose and show you the desired output
Total.h: It’ll choose the processing of doing the total if the user chooses total
Average.h: It’ll choose the processing to get the average if the user chooses average
Choice.c saves the option the user typed so the program knows which file should use.
When you close the program, a text file called “PreviousData.txt” will save the output you added before

6.	Normal input case: “hi, %name, insert 10 numbers” “you want the total or the average of the numbers?” “The average is: %d” “the total is: %d” “Want to repeat the process? y/n”
This is how the program should work if everything goes correctly

Boundary number case: The number would be allowed for the total, same for the average since it'll always add 0, there's no limit

Invalid input: The program will output an error “wrong syntax, try again” which will make the program to repeat the inputs

List not found: The program will ask you to always give a number so it won’t happen, if the user manages to do it, the program will output an error, “Please Insert a number”

Enough numbers when the requirement if filled case: once you type the 10 numbers, the program will  output the next input, choose between wanting the average or the total, “You want the total or the average of the numbers?”, the user must type average or total

When the user closes the program: before the program finishes, the program will ask you if you want to repeat the program to change numbers or use the other, of you tell it no, it’ll output, “Goodbye!”


7.	The plan for the use of AI in this final project will be simple, the AI will help me with some debugging, syntax corrections and help me learn how my own program works for further support and know why some things fail in my program when I debug it, it’ll also help me with explanations on what each piece of code does and how I can make it work within the code, specifying to be in C programming, so with the code example, I can compare and fix errors.
The prompts I’ll use with the AI to help me will be:
“Can you give me a explanation of what each file and code do?” then hand it the complete files so it can help me learn my code so I know what to exactly do whenever  I face a error
“Can you give me feedback on the code and check for any logic or syntax error, please explain the error and why”, this one will provide me feedback and tell me which parts have some logic or syntax error to correct them, to then ask it to explain me why these are wrong 
“Can you make me a test about my code of x questions, grade it and explain me each answer why is it correct or wrong” the final prompt once I made sure the whole code works properly, a quiz to put my knowledge in something and learn even more during the second part of the final project.

Test results:
case 1: Pass
case 2: Pass
case 3: Pass
case 4: Pass
case 5: Pass
case 6: Pass

technical desicions:
The brackets on the loops are placed differently so they can be better indentified on which loop they belong.

The structs are in the helper files for better readbility

