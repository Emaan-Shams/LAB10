#include <stdio.h>
#include <string.h>

int main() {
    char names[5][20] = {"Alice", "Bob", "Charlie", "David", "Eve"};
    int marks[5] = {85, 92, 78, 88, 90};
    int i, topIndex = 0, total = 0;
    float average;

    printf("Student Marks Table:\n");
    printf("----------------------------\n");
    printf("Name\t\tMarks\n");
    printf("----------------------------\n");

    for (i = 0; i < 5; i++) {
        printf("%-10s\t%d\n", names[i], marks[i]);
        total += marks[i];
        if (marks[i] > marks[topIndex])
            topIndex = i;
    }

    average = total / 5.0;

    printf("\nTop Student: %s with %d marks\n", names[topIndex], marks[topIndex]);
    printf("Class Average: %.2f\n", average);

    return 0;
}

