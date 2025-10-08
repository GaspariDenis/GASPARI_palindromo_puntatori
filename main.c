#include <stdio.h>

// NO bool No string.h

int isPalindromo(char str[]);
int length(char* str);

int main(void) {
    char frase[] = "I topi non avevano nipoti";
    printf("%s", (isPalindromo(frase))? "Palindromo": "Non Palindromo");
    return 0;
}

int isPalindromo(char str[]) {
    //Stringa lower case
    for (int i = 0; i < length(str); i++) {
        if (str[i] > 'A' - 1 && str[i] < 'Z' + 1)
            str[i] +=  32;
    }
    char *p1 = (char*)&str[0];
    char *p2 = (char*)&str[length(str)];
    //Confronto all'inizio e alla fine ignorando spazi
    for (int i = 0; i < length(str); i++) {
        while (*p1 == ' ' || *p1 == '\0' && p1 != p2)
            p1++;
        while (*p2 == ' ' || *p2 == '\0' && p1 != p2)
            p2--;
        if (*p1 != *p2)
            return 0;
        if (p1 == p2)
            return 1;
        p1++;
        p2--;
    }
    return 1;
}

int length(char* str) {
    int i = 0;
    for (; str[i] != '\0'; i++) {}
    return i;
}