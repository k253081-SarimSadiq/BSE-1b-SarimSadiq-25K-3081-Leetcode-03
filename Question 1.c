#include <stdio.h>
#include <ctype.h>

int isVowel(char c) {
    c = tolower(c);
    return (c=='a' || c=='e' || c=='i' || c=='o' || c=='u');
}

void reverseVowels(char* s) {
    int left = 0;
    int right = 0;

    while (s[right] != '\0') right++;
    right--;

    while (left < right) {
        if (!isVowel(s[left])) {
            left++;
            continue;
        }
        if (!isVowel(s[right])) {
            right--;
            continue;
        }

        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        left++;
        right--;
    }
}

int main() {
    char s[] = "IceCreAm";
    reverseVowels(s);
    printf("%s", s);
    
    return 0;
}

