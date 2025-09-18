#include<stdio.h>
int main(){
    double n;
	printf("enter something:");
	if (scanf("%If", &n)== 1)
	    print("it is a number\n");
    else
	    printf("not a number\n");
	return 0;
}