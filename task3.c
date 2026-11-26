#include<stdio.h>
int readUnits(void);
float calculateBill(int);
int main(){
	int u;
	u=readUnits();
	
	float bill= calculateBill(u);
	printf("bill=%.2f",bill);
	return 0;
	
}
int readUnits(){
	int n;
	printf("Enter unit consumed:");scanf("%d",&n);
	while(1) {
	if(n<0)
	printf("Unit cannot be negative");
	else
	break;}
	return(n);
}
float calculateBill(int x){
	
	float bill=0;
	for(int i=1; i<=x; i++){
	if(i>=100)
	bill=bill+10;
	if(i>=100 && i<=300)
	bill=bill+15;
	else if(i>=300)
	bill=bill+20;}
	
	if(bill>3000)
	bill=bill*0.05+bill;
	return(bill);
	
	
	
	
	
}
	
	
	
	
	

