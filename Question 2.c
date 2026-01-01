#include <stdio.h>
#include <string.h>

// Check if a word is palindrome
int isPalindrome(char* s) {
    int left = 0;
    int right = strlen(s) - 1;

    while (left < right) {
        if (s[left] != s[right])
            return 0;
        left++;
        right--;
    }
    return 1;
}

char* firstPalindrome(char words[][101], int wordsSize) {
	int i;
    for (i = 0; i < wordsSize; i++) {
        if (isPalindrome(words[i])) {
            return words[i];  // return first palindromic string
        }
    }
    return ""; // if none found
}

int main() {
    char words[5][101] = {"abc","car","ada","racecar","cool"};
    int size = 5;

    printf("%s", firstPalindrome(words, size));
}

