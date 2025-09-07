#include"Assignment_1Utility.h"
#include <stdio.h>
#include <math.h>
#include<string.h>


void main() {
    int choice, num;

    do {
        
        printf("\n====     MENU    ====\n");
        printf("1. Check Prime Number\n");
        printf("2. Check Palindrome Number\n");
        printf("3. Check Armstrong Number\n");
        printf("4. Find Reverse of a Number\n");
        printf("5. Count Digits in a Number\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");

        
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 5) {
            printf("Enter a number: ");
            scanf("%d", &num);
        }

        switch(choice) {
            case 1:
                if (isPrime(num))
                    printf("%d is a prime number.\n", num);
                else
                    printf("%d is not a prime number.\n", num);
                break;

            case 2:
                if (isPalindrome(num))
                    printf("%d is a palindrome number.\n", num);
                else
                    printf("%d is not a palindrome number.\n", num);
                break;

            case 3:
                if (isArmstrong(num))
                    printf("%d is an Armstrong number.\n", num);
                else
                    printf("%d is not an Armstrong number.\n", num);
                break;

            case 4:
                printf("Reverse of %d is %d\n", num, reverseNumber(num));
                break;

            case 5:
                printf("Number of digits in %d is %d\n", num, countDigits(num));
                break;

            case 6:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }

    } while(choice != 6);


}


