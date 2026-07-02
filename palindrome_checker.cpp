#include <stdio.h>

int isPalindrome(int *arr, int size) {

    int *left = arr;
    int *right = arr + size - 1;

    for (; left < right; left++, right--) {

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

	 if (num > 99999 || num < -99999) {
        printf("Error: Number cannot be more than 5 digits!\n");
        return 1; 
    }
    
    int arr[5];
    int n = 0;

    for (; num > 0 && n < 5; n++) {
        arr[n] = num % 10; 
        num = num / 10;   
        n++;
    }

    if (isPalindrome(arr, n)) {
        printf("\nPALINDROME");
    } else {
        printf("\nNOT PALINDROME\n");
    }

    return 0;
}
