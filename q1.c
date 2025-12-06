#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isVowel(char c) {
    c = tolower(c);
    return c=='a'||c=='e'||c=='i'||c=='o'||c=='u';
}

int main() {
    char s[100];
    int i, j;
    printf("Enter string: ");
    fgets(s, 100, stdin);
    int len = strlen(s);
    if (s[len-1]=='\n') { s[len-1]='\0'; len--; }

    i = 0; j = len-1;
    while (i<j) {
        while (i<j && !isVowel(s[i])) i++;
        while (i<j && !isVowel(s[j])) j--;
        if (i<j) {
            char temp = s[i];
            s[i] = s[j];
            s[j] = temp;
            i++; j--;
        }
    }

    printf("Result: %s\n", s);
    return 0;
}

