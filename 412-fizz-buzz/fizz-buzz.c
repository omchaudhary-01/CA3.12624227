#include <stdlib.h>
#include <stdio.h>
#include <string.h>

char** fizzBuzz(int n, int* returnSize) {
    char** answer = malloc(n * sizeof(char*));
    *returnSize = n;

    for (int i = 1; i <= n; i++) {
        const char* value;

        if (i % 15 == 0) value = "FizzBuzz";
        else if (i % 3 == 0) value = "Fizz";
        else if (i % 5 == 0) value = "Buzz";
        else value = NULL;

        answer[i - 1] = malloc(12);  
        if (value != NULL) {
            strcpy(answer[i - 1], value);
        } else {
            sprintf(answer[i - 1], "%d", i);
        }
    }

    return answer;
}