#include<stdio.h>
int main(){
	int a,b;
	printf("enter two numbers:");
	scanf("%d %d", &a, &b);
	((a-b)% 2== 0)? printf("Diffrerence is even\n"):
		printf("Difference is odd\n");
	return 0;
}