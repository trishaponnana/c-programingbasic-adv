#include<stdio.h>
int main (){
	int u,v,temp;
	printf("Enter the u and v:");
	scanf("%d %d",&u,&v);

	printf(" value of u and v before:%d\n %d\n ",u , v);
	temp=u;
	u=v;
	v=temp;
	printf(" value of u and v after swaping: %d\n %d\n",u ,v);
	return 0;
}
