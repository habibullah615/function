#include<stdio.h>
#include<math.h>
// header file used:
//<math.h>-> sqrt(),pow(),ceil(),floor()[all return double]
//<stdio.h> -> printf(),scanf(),[both return int]
int main(){
double a,b,area,c,rounded_up,rounded_down;
printf("enter side:");scanf("%lf",&a);printf("\n");
printf("enter side:");scanf("%lf",&b);printf("\n");
c=sqrt(pow(a,2)+pow(b,2));
printf("hypotenuse c=%.2lf\n",c);
rounded_up=ceil(c);
printf("Rounded up:%.0lf\n",rounded_up);
rounded_down=floor(c);
printf("Rounded down:%.0lf\n",rounded_down);
area=(a*b)/2;
printf("area :%.2f\n",area);
return 0;}

