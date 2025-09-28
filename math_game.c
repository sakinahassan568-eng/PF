#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

int generateRandomNumber(int max) {
    return rand() % (max + 1);
}

int generateRandomOperator() {
    return generateRandomNumber(3);  // 0: +, 1: -, 2: *, 3: /
}

int calculateResult(int num1, int num2, int operator) {
    switch (operator) {
    case 0:
        return num1 + num2;
    case 1:
        return num1 - num2;
    case 2:
        return num1 * num2;
    case 3:
        return num1 / num2;
    default:
        return 0;  // Invalid operator
    }
}

int main() {
    srand(time(NULL));  // Seed for random number generation

    printf("Welcome to the Mathematical Problem-Solving Game!\n");
    printf("Type 'exit' to end the game.\n\n");

    int score = 0;
    int correct;
    int userAnswer;
    char input[10];

    while (1) {
        int level = score / 5 + 1;  // Increase level every 5 correct answers
        int num1 = generateRandomNumber(level * 10);
        int num2 = generateRandomNumber(level * 10);
        int operator = generateRandomOperator();

        printf("Level %d - Question: %d ", level, num1);

        switch (operator) {
        case 0:
            printf("+ %d = ", num2);
            correct = num1 + num2;
            break;
        case 1:
            printf("- %d = ", num2);
            correct = num1 - num2;
            break;
        case 2:
            printf("* %d = ", num2);
            correct = num1 * num2;
            break;
        case 3:
            while (num2 == 0) {
                num2 = generateRandomNumber(level * 10);
            }
            printf("/ %d = ", num2);
            correct = num1 / num2;
            break;
        }

        scanf("%s", input);

        if (strcmp(input, "exit") == 0) {
            printf("Exiting the game. Your final score: %d\n", score);
            break;
        }

        userAnswer = atoi(input);

        if (userAnswer == correct) {
            printf("Correct! Your current score: %d\n\n", ++score);
        }
        else {
            printf("Incorrect. The correct answer is %d. Your final score: %d\n", correct, score);
            break;
        }
    }

    return 0;
}