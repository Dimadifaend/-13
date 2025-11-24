#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[1000];
    printf("Введите строку: ");
    fgets(str, sizeof(str), stdin);

   
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }

    
    char* token = strtok(str, " ");
    if (token == NULL) {
        printf("Строка пуста.\n");
        return 0;
    }

    
    char last_char = tolower(token[strlen(token) - 1]);

    int count = 0;

    
    while ((token = strtok(NULL, " ")) != NULL) {
        if (tolower(token[0]) == last_char) {
            count++;
        }
    }

    printf("Количество слов, начинающихся с последней буквы первого слова: %d\n", count);

    return 0;
}