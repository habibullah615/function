#include<stdio.h>

float toFahrenheit(float c);
float toCelsius(float f);
void printTable(int start, int end, int step);
int main() {
    int start, end, step;
    float f, c;
    printf("Start:");scanf("%d",&start);
    printf("End: ");scanf("%d",&end);
    printf("Step:");scanf("%d",&step);
    printTable(start,end,step);
    printf("Enter a temperature in Fahrenheit:");
    scanf("%f",&f);
    c =toCelsius(f);
    printf("%.1f F= %.2f C\n",f,c);
    return 0;
}
float toFahrenheit(float c){
    float ans = (c*9.0/5.0)+32;
    return ans;
}
float toCelsius(float f){
    float ans= (f-32)*5.0/9.0;
    return ans;
}
void printTable(int start,int end,int step){
    printf("Celsius\tFahrenheit\n");
    for (int i =start; i<=end;i =i+step) {
        printf("%d\t%.1f\n",i,toFahrenheit(i));
    }
}