#include <stdio.h>

int isPalindrome(int *arr, int size) {

    int *left = arr;
    int *right = arr + size - 1;

    while (left < right) {

        if (*left != *right) {
            return 0; 
        }

        left++;
        right--;
    }

    return 1; 
}

int main() {
    int num;
    printf("Palindrome or Not Checker!! \n ");
    printf("Enter a number (max 5 digits): ");
    scanf("%d", &num);

    int arr[5];
    int n = 0;

    while (num > 0 && n < 5) {
        arr[n] = num % 10; 
        num = num / 10;   
        n++;
    }

    if (isPalindrome(arr, n)) {
        printf("    PALINDROME\n");
    } else {
        printf("    NOT PALINROME\n");
    }

    return 0;
}
