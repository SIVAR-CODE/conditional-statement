#include<stdio.h>
int main(){
    int n;
	printf("enter a number:");
	scanf("%d", &n);
	(n % 10) % 2 == 0 ? printf("last digit is even\n")
	                  : printf("last digit is odd\n");
	return 0;
}