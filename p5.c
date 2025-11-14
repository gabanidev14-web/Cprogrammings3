#include <stdio.h>
#include <string.h>

int main() {
    char name[200], word[50];
    char *token;
    char lastName[50];
    
    printf("Enter full name: ");
    fgets(name, sizeof(name), stdin);

    name[strcspn(name, "\n")] = '\0';

    token = strtok(name, " ");
    
    int count = 0;
    char parts[20][50];

    while (token != NULL) {
        strcpy(parts[count++], token);
        token = strtok(NULL, " ");
    }

    for (int i = 0; i < count - 1; i++) {
        printf("%c. ", parts[i][0]);
    }

    printf("%s\n", parts[count - 1]);

    return 0;
}