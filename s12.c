#include <stdio.h>
#include <string.h>
#include <ctype.h> 

int main() {
    char str[100];
    int vowel[5] = {0}; 
    int i;
    printf("Enter a string:\n");
    gets(str); 

    for (i = 0; str[i] != '\0'; i++) {
        char ch = tolower(str[i]); 
        switch(ch) {
            case 'a': vowel[0]++; break;
            case 'e': vowel[1]++; break;
            case 'i': vowel[2]++; break;
            case 'o': vowel[3]++; break;
            case 'u': vowel[4]++; break;
        }
    }
    printf("Frequency of vowels\n");
    printf("a : %d\n", vowel[0]);
    printf("e : %d\n", vowel[1]);
    printf("i : %d\n", vowel[2]);
    printf("o : %d\n", vowel[3]);
    printf("u : %d\n", vowel[4]);
}