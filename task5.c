#include <stdio.h>
int isPrime(int n);
int isPerfect(int n);
int reverseNumber(int n);
int isPalindrome(int n);
int digitSum(int n);
void report(int n);
int main() {
    int num;
    printf("Enter a positive number:");scanf("%d",&num);
    report(num);
    return 0;
}

int isPrime(int n) {
    if(n<2) return 0;
      for(int i=2; i<n; i++) {
        if (n%i ==0) {
            return 0;
        }
    }
    return 1;
}

int isPerfect(int n) {
    int sum =0;
    for (int i= 1;i < n;i++) {
        if (n % i== 0) {
            sum =sum+i;
        }
    }
    if (sum ==n){
        return 1;
    }
    return 0;
}

int reverseNumber(int n){
    int rev =0;
    int temp =n;
    while (temp> 0) {
        int rem =temp%10;
        rev = (rev*10)+rem;
        temp =temp/10;
    }
    return rev;
}

int isPalindrome(int n) {
    if (n ==reverseNumber(n)) {
        return 1;
    }
    return 0;
}

int digitSum(int n) {
    int sum =0;
    int temp =n;
    while (temp> 0) {
        sum =sum+(temp%10);
        temp =temp/10;
    }
    return sum;
}

void report(int n) {
    if(isPrime(n)) {
        printf("Prime:Yes\n");
    } else{
        printf("Prime:No\n");
    }
    if(isPerfect(n)) {
        printf("Perfect:Yes\n");
    } else {
        printf("Perfect:No\n");
    }
    printf("Reverse: %d\n",reverseNumber(n));
    if (isPalindrome(n)) {
        printf("Palindrome:Yes\n");
    } else {
        printf("Palindrome:No\n");
    }
    printf("Sum of digits: %d\n",digitSum(n));
    printf("Primes from 1 to %d:",n);
    for (int i =1; i<=n; i++) {
        if(!isPrime(i)) {
            continue;
        }
        printf("%d ",i);
    }
    printf("\n");
}