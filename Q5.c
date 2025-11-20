#include <stdio.h>
#include <string.h>

int main() {
    char names[5][20] = {"Alice", "Bob", "Charlie", "Diana", "Eve"};
    int marks[5] = {85, 92, 78, 96, 88};
    int i = 0;

    int highest = marks[0];
    char highestName[20];
    strcpy(highestName, names[0]);

    float sum = 0;

    for (i = 0; i < 5; i++) {
        sum += marks[i];
        if (marks[i] > highest) {
            highest = marks[i];
            strcpy(highestName, names[i]);
        }
    }

    float average = sum / 5;

    printf("Highest Scorer: %s with %d marks\n", highestName, highest);
    printf("Average Marks: %.2f\n", average);

    return 0;
}

