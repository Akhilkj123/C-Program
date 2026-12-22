#include<stdio.h>

int main(){
int n,counter=0;

printf("Give the number: ");
scanf("%d",&n);

if(n%3==0){
counter=counter+1;
}
if(n%7==0){
counter=counter+2;
}
if(counter==1){
printf("%d is divisible by 3 only", n);
}
else if(counter==2){
printf("%d is divisible by 7 only",n);
}
else if(counter==3){
printf("%d is divisible by 3 and 7 ",n);
}
else{
printf("%d is divisible by none",n);
}
return 0;
}

