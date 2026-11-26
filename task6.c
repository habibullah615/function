/*
  Function Taxonomy & Categories:
  1. void showMenu(void)             -> Category 1: No input arguments, No return value
  2. int readNonNegative(void)       -> Category 2: No input arguments, Returns an integer
  3. void printLine(int length)      -> Category 3: Accepts integer argument, Returns nothing
  4. long power(int base, int exp)   -> Category 4: Accepts input parameters, Returns computed result
  5. long factorial(int n)           -> Category 4: Accepts input parameters, Returns computed result
  6. int gcd(int a, int b)           -> Category 4: Accepts input parameters, Returns computed result
  7. int lcm(int a, int b)           -> Category 4: Accepts input parameters, Returns computed result

  Why power() returns a value instead of printing directly:
  Returning a value promotes functional modularity and code reusability. 
  It allows the calculated power output to be used inside subsequent expressions 
  or subroutines, whereas direct printing confines the value strictly to console output.
*/
#include<stdio.h>
void showMenu(void);
int readNonNegative(void);
void printLine(int length);
long power(int base,int exp);
long factorial(int n);
int gcd(int a,int b);
int lcm(int a,int b);

int main(){
    int userChoice;
    int num1,num2;
    do {
        showMenu();
        printf("Choice:");
        scanf("%d",&userChoice);
        if(userChoice ==1) {
            num1 =readNonNegative();
            num2 =readNonNegative();
            printLine(20);
            printf("%d ^ %d =%ld\n",num1,num2,power(num1,num2));
            printLine(20);
        } else if (userChoice ==2) {
            num1 = readNonNegative();
            printLine(20);
            printf("%d!= %ld\n",num1,factorial(num1));
            printLine(20);
        } else if (userChoice ==3){
            num1 =readNonNegative();
            num2 =readNonNegative();
            printLine(20);
            printf("GCD =%d\n",gcd(num1,num2));
            printf("LCM =%d\n",lcm(num1,num2));
            printLine(20);
        } else if (userChoice ==4){
            printf("Goodbye!\n");
        } else {
            printf("Invalid choice.\n");
        }
    } while (userChoice!=4);
    return 0;
}

void showMenu(void) {
    printf("----- MINI MATH TOOLKIT -----\n");
    printf("1. Power\n");
    printf("2. Factorial\n");
    printf("3. GCD and LCM\n");
    printf("4. Exit\n");
}
int readNonNegative(void) {
    int inputVal =-1;
    while (inputVal<0) {
        printf("Enter a non-negative number:");scanf("%d",&inputVal);
    }
    return inputVal;
}

void printLine(int length) {
    int count =0;
    while (count<length) {
        printf("-");
        count++;
    }
    printf("\n");
}

long power(int base, int exp) {
    long total =1;
    for (int p =1; p<=exp;p++) {
        total *= base;
    }
    return total;
}
long factorial(int n) {
    long fact =1;
    for (int k =n;k> 1; k--) {
        fact *=k;
    }
    return fact;
}

int gcd(int a,int b) {
    int temp;
    while (b>0) {
        temp =a%b;
        a =b;
        b =temp;
    }
    return a;
}

int lcm(int a,int b) {
    if (a ==0 || b== 0) return 0;
    return (a*b)/gcd(a,b);
}