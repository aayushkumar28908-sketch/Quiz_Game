#include <stdio.h>

int main()
{
    char name[50];
    int score = 0, answer;

    printf("=====================================\n");
    printf("       QUIZ GAME USING C LANGUAGE    \n");
    printf("=====================================\n");

    printf("\nEnter your name: ");
    scanf("%s", name);

    printf("\nWelcome %s! Let's start the quiz.\n", name);
    printf("-------------------------------------\n");

    // Question 1
    printf("\nQ1. What is the capital of India?\n");
    printf("1. Mumbai\n2. Delhi\n3. Kolkata\n4. Chennai\n");
    printf("Enter your choice: ");
    scanf("%d", &answer);
    if(answer == 2)
        score++;

    // Question 2
    printf("\nQ2. Which language is used to create this game?\n");
    printf("1. Python\n2. Java\n3. C\n4. C++\n");
    printf("Enter your choice: ");
    scanf("%d", &answer);
    if(answer == 3)
        score++;

    // Question 3
    printf("\nQ3. Who is known as the father of computers?\n");
    printf("1. Charles Babbage\n2. Alan Turing\n3. Bill Gates\n4. Dennis Ritchie\n");
    printf("Enter your choice: ");
    scanf("%d", &answer);
    if(answer == 1)
        score++;

    // Question 4
    printf("\nQ4. Which keyword is used to declare a variable in C?\n");
    printf("1. var\n2. let\n3. int\n4. define\n");
    printf("Enter your choice: ");
    scanf("%d", &answer);
    if(answer == 3)
        score++;

    // Question 5
    printf("\nQ5. C programs are compiled using?\n");
    printf("1. Compiler\n2. Interpreter\n3. Assembler\n4. Loader\n");
    printf("Enter your choice: ");
    scanf("%d", &answer);
    if(answer == 1)
        score++;

    printf("\n-------------------------------------\n");
    printf("Quiz Completed!\n");
    printf("Your total score is: %d out of 5\n", score);

    if(score == 5)
        printf("Excellent! Perfect Score!\n");
    else if(score >= 3)
        printf("Good Job, %s! Keep it up.\n", name);
    else
        printf("Better luck next time, %s!\n", name);

    printf("-------------------------------------\n");
    return 0;
}
