#include <stdio.h>
#include <string.h>

int isPalindrome(char s[]) {
    int l = 0, r = strlen(s)-1;
    while (l < r) {
        if (s[l] != s[r]) return 0;
        l++; r--;
    }
    return 1;
}

int main() {
    int n, i;
    printf("Enter number of words: ");
    scanf("%d", &n);
    getchar();

    char words[n][100];
    for (i = 0; i < n; i++) {
        fgets(words[i], 100, stdin);
        int len = strlen(words[i]);
        if (words[i][len-1]=='\n') words[i][len-1]='\0';
    }

    for (i = 0; i < n; i++) {
        if (isPalindrome(words[i])) {
            printf("First palindrome: %s\n", words[i]);
            return 0;
        }
    }

    printf("First palindrome: \"\"\n");
    return 0;
}

