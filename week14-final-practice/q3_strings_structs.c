
#include "stdio.h"
#include "string.h"

struct Student {
    char name[30];
    int score;
};

void main() {

    struct Student list[3] = {
        {"Ana Reyes", 88},
        {"Ben Cruz", 92},
        {"Carla Dizon", 79}
    };

    char searchName[30];
    int highest = 0;
    int found = 0;

    // 1. Print student information
    printf("STUDENT RECORDS\n");

    for (int i = 0; i < 3; i++) {
        printf("%d. %s (%d letters) - %d\n",
            i + 1,
            list[i].name,
            (int)strlen(list[i].name),
            list[i].score
        );
    }

    // 2. Find the highest-scoring student
    for (int i = 1; i < 3; i++) {
        if (list[i].score > list[highest].score) {
            highest = i;
        }
    }

    printf("\nTop scorer: %s with %d\n",
        list[highest].name,
        list[highest].score
    );

    // 3. Ask the user for a name
    printf("\nEnter a name to search: ");
    fgets(searchName, sizeof(searchName), stdin);

    // Remove the Enter/newline character
    searchName[strcspn(searchName, "\n")] = '\0';

    // 4. Search for the name using strcmp
    for (int i = 0; i < 3; i++) {
        if (strcmp(searchName, list[i].name) == 0) {
            printf("%s is on the list, score %d\n",
                list[i].name,
                list[i].score
            );

            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("%s not found\n", searchName);
    }

}
