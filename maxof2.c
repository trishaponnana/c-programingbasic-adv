#include<stdio.h>
int main(){
	int u,v;
	printf("enter the value :\n");
	scanf("%d %d",&u,&v);
	int max;
	max=(u>v)?u:v;
	printf("maximum number is :%d\n",max);
	return 0;
}
