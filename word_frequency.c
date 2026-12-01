#include <stdio.h>
#include <string.h>

int countWord(char sentence[], char word[]) {
    char temp[50];
    int i = 0, j = 0, count = 0;

    while (1) {
        if (sentence[i] == ' ' || sentence[i] == '\0' || sentence[i] == '\n') {
            temp[j] = '\0';

            if (strcmp(temp, word) == 0) {
                count++;
            }

            j = 0;

            if (sentence[i] == '\0') {
                break;
            }
        } else {
            temp[j] = sentence[i];
            j++;
        }
        i++;
    }

    return count;
}

int main() {
    char sentence[200], word[50];
    int result;

    printf("Enter a sentence: ");
    scanf(" %[^\n]", sentence);

    printf("Enter the word to search: ");
    scanf("%s", word);

    result = countWord(sentence, word);

    printf("Frequency of '%s' = %d\n", word, result);

    return 0;
}
