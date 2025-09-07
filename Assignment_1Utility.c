#include<stdio.h>
#include<math.h>

int isPrime(int n) {
    if (n <= 1) return 0;
    for(int i = 2; i <= sqrt(n); i++) {
        if(n % i == 0) return 0;
    }
    return 1;
}

int isPalindrome(int n) {
    int rev = 0, temp = n;
    while(temp != 0) {
        rev = rev*10 + temp%10;
        temp /= 10;
    }
    return (rev == n);
}

int isArmstrong(int n) {
    int sum = 0, temp = n, digits = countDigits(n);
    while(temp != 0) {
        sum += pow(temp%10, digits);
        temp /= 10;
    }
    return (sum == n);
}

int reverseNumber(int n) {
    int rev = 0;
    while(n != 0) {
        rev = rev*10 + n%10;
        n /= 10;
    }
    return rev;
}

int countDigits(int n) {
    int count = 0;
    if(n == 0) return 1;
    while(n != 0) {
        count++;
        n /= 10;
    }
    return count;
}
