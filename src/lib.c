#include "lib.h"
#include <ctype.h>

void count_vowels_consonants(const char *text, int *vowels, int *consonants) {
    const char vowels_list[] = "aeiouAEIOU";

    *vowels = 0;
    *consonants = 0;

    for (size_t i = 0; text[i] != '\0'; i++) {
        if (isalpha(text[i])) {
            int is_vowel = 0;
            for (int j = 0; vowels_list[j] != '\0'; j++) {
                if (text[i] == vowels_list[j]) {
                    is_vowel = 1;
                    break;
                }
            }
            if (is_vowel)
                (*vowels)++;
            else
                (*consonants)++;
        }
    }
}
