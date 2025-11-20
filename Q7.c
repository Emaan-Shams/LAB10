#include <stdio.h>
#include <string.h>

int main() {
    char students[4][20] = {"Alice", "Bob", "Charlie", "Diana"};
    char courses[4][5][20] = {
        {"Math", "Physics", "English"},
        {"Biology", "Chemistry"},
        {"Physics", "Math", "Computer", "Art"},
        {"History", "Geography", "Math", "Physics", "English"}
    };

    int i, j;

    printf("Student Course Registrations:\n");
    for (i = 0; i < 4; i++) {
        printf("%s: ", students[i]);
        for (j = 0; j < 5 && strlen(courses[i][j]) > 0; j++) {
            printf("%s ", courses[i][j]);
        }
        printf("\n");
    }

    char targetCourse[20] = "Physics";
    printf("\nStudents taking %s:\n", targetCourse);
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 5 && strlen(courses[i][j]) > 0; j++) {
            if (strcmp(courses[i][j], targetCourse) == 0) {
                printf("%s\n", students[i]);
                break;
            }
        }
    }

    printf("\nOverloaded Students (more than 3 courses):\n");
    for (i = 0; i < 4; i++) {
        int count = 0;
        for (j = 0; j < 5 && strlen(courses[i][j]) > 0; j++) {
            count++;
        }
        if (count > 3) {
            printf("%s (%d courses)\n", students[i], count);
        }
    }

    return 0;
}

