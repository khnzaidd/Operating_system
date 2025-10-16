#include <stdio.h>
#include <stdlib.h>
#include "lstack.h"
int main(){
        int a,b;
	printf("Enter element to be pushed\n");
	scanf("%d",&a);
	printf("Enter next element to push\n");
	scanf("%d",&b);
	push(a);
	printf("Pushed=%d\n",a);
	push(b);
	printf("Pushed=%d\n",b);
	printf("popped=%d\n",pop());
	printf("popped=%d\n",pop());
	return 0;
}
