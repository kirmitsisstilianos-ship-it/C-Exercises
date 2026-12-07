#include <stdio.h>
#include <string.h>

void scramble(char *str) {
    if (str == NULL) {
        return;
    }

    int left = 0;
    int right = strlen(str) - 1;

    while (left <= right) {
        putchar(str[right]);
        if (left != right) {
            putchar(str[left]);
        }
        left++;
        right--;
    }
    putchar('\n');
}
int main(void) {
    char word1[] = "ABCDEF"; // Άρτιο μήκος (6)
    char word2[] = "12345";  // Περιττό μήκος (5)

    scramble(word1); // Έξοδος: FAEBDC
    scramble(word2); // Έξοδος: 51423

    return 0;
}