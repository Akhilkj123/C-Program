#include<stdio.h>

int main(){
int a,b;
char op;
printf("Enter the value of a and b: ");
scanf("%d%d", &a,&b);
printf("Enter the operator you want: ");
scanf(" %c", &op);
switch(op) {
        case '+':
                printf("Value is %d" ,a+b);
                break;
        case '-':
                printf("Value is %d" ,a-b);
                break;
        case '*':
                printf("Value is %d" ,a*b);
                break;
        case '/':
                printf("Value is %d" ,a/b);
                break;
  	case '%':
                printf("Value is %d" ,a%b);
                break;

        default:
                printf("This is not a proper value");
                break;

}
}
