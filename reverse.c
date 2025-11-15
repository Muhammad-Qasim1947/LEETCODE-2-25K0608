// Write a function that reverses a string. The input string is given as an array of characters s.
// You must do this by modifying the input array in-place with O(1) extra memory.

// Example 1:
// Input: s = ["h","e","l","l","o"]
// Output: ["o","l","l","e","h"]

#include <stdio.h>

void reverse(char s[] , int size ){
    for (int i = 0; i < size / 2 ; i++){
        char temp = s[i];
        s[i] = s[size - i - 1];
        s[size - i - 1] = temp ;
    }
    
}
int main(){
    char s[] = {'h','e','l','l','o'};
    int n = sizeof(s) / sizeof(s[0]);

    reverse(s,n);

    for (int i = 0; i < n; i++) {
        printf("%c ", s[i]);
    }

    return 0;
}