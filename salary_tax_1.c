#include<stdio.h>
int main()
{
int sal; 
double tax=0.0;
scanf("%d",&sal);
if(sal>2000000)
{
	tax=tax+(0.3*(sal-2000000));
	sal=2000000;
}
if (sal>1500000)
{
	tax=tax+(0.2*(sal-1500000));
        sal=1500000;
}
if (sal>1000000)
{ 
        tax=tax+(0.1*(sal-1000000));
        sal=1000000;
}
if (sal<=1000000)
{ 
        tax=tax+(0.0*sal);
        sal=0;
}
printf("%f",tax);
}

