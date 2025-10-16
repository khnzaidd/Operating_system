#include <stdio.h>
int main(int argc,char** argv){
	unsigned char data=10;
	int count=0;
	while(data!=0){
		count++;
		data=data&(data-1);
	}
	printf("Number of 1 is %d\n",count);
	return 0;
}
