#include<stdio.h>
int main(){
	int v;
	printf("enter the value:\n");
	scanf("%d",&v);
	if((v&1)==0)
		printf("even");
	else
		printf("odd");
	return 0;
}
