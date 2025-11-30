#include <stdio.h>
#include <string.h>
#include "lib.h"

int main() {
    char buffer[1000];

    printf("Введіть текст:\n");
    fgets(buffer, sizeof(buffer), stdin);

    int vowels = 0, consonants = 0;
    count_vowels_consonants(buffer, &vowels, &consonants);

    printf("Кількість голосних: %d\n", vowels);
    printf("Кількість приголосних: %d\n", consonants);

    return 0;
}
