#include<stdio.h>
int main(){
	int u,v;
	printf("enter the u and v:\n");
	scanf("%d %d",&u ,&v);
	u=u+v;
	v=u-v;
	u=u-v;
	printf("after the swaping:%d\n %d\n",u,v);
	return 0;
}

