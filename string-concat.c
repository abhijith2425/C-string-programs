#include <stdio.h>

void concat(char str1[], char str2[]) {
    int i = 0, j = 0;

    while (str1[i] != '\0') {
        i++;
    }

    while (str2[j] != '\0') {
        str1[i] = str2[j];
        i++;
        j++;
    }

    str1[i] = '\0';
}

void display(char str[]) {
    printf("Combined string: %s\n", str);
}

int main() {
    char str1[100], str2[50];

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    concat(str1, str2);
    display(str1);

    return 0;
}
