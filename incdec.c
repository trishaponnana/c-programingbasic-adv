#include<stdio.h>
int main()
{
        int u,v;
        printf("enter the value:");
        scanf("%d %d",&u,&v);

	printf(u++ + ++v );
        printf(++u + v-- );
	printf(u-- - ++v );
	return 0;
}
