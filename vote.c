#include <stdio.h>
#include <string.h>

int main() {
    int age;
    char nationality[20];

    printf("Enter nationality: ");
    scanf("%s", &nationality);

    printf("Enter age: ");
    scanf("%d", &age);

    if (stricmp(nationality, "Indian") == 0 && age >= 18) {
        printf("Eligible to vote\n");
    } else {
        printf("Not eligible to vote\n");
    }

    getchar();
    getchar();

    return 0;
}
