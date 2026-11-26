#include<stdio.h>
void welcome(void);
void printsquare(int,char);


int main(){
int side;
char c;
welcome();
printf( "Enter side:\n");scanf("%d",&side);
printf("Enter character:\n");scanf(" %c",&c);
printsquare(side,c);
welcome();


return 0;}
void welcome(void){
printf("============================\n");
printf("Pattern  Printer v1.c \n");
printf("====================================\n"); 
}
void printsquare(int side,char ch){
for(int i=1; i<=side; i++){
for(int j=1; j<=side; j++){
printf("%c",ch);}
printf("\n");
}
}