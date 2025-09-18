#include<stdio.h>
int main(){
    int a,b;
	printf("enter two numbers:");
	scanf("%d %d, &a, &b");
	(a>b)? printf("%d is greatest\n",a):
		printf("%d is greatest\n",b);
	return 0;
}