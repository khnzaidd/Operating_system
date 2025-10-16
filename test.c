#include <stdio.h>
#include "lib.h"
int main(int argc,char** argv){
	int a,b;
	printf("Enter 2 numbers: ");
	scanf("%d\t%d",&a,&b);
	printf("sum=%d\n",sum(a,b));
	printf("Product=%d\n",multiply(a,b));
	return 0;
}
