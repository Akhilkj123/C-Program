#include<stdio.h>

int main(){

int y,i;

printf("The year is: ");
scanf("%d",&y); 

if(y%400==0){
printf("The year %d is a leap year", y);
}
else if(y%100==0) {
printf("The year %d is not a leap year", y);
}
else if(y%4==0) {
printf("The year %d is a leap year", y);
}
else {
printf("The year %d is not a leap year", y);
}
return 0;
}
