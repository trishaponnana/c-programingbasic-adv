#include<stdio.h>
int main(){
	int u,v,w;
	printf("enter the values :\n");
	scanf("%d %d %d",&u,&v,&w);
	if(u>=v && u>=w)
		printf("the largest number is:%d\n",u);
	else if(v>=u && v>=w) 
		printf("the largest number is:%d\n",v); 
	else
		printf("the largest number is:%d\n",w);
	return 0;
} 
