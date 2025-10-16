#include <stdio.h>
int main(int argc,char* argv){
	unsigned char data=10;
	int count=0;
	while(data!=0){
		if((data & 1)==1){
			count++;
		}
	data=data>>1;
	}
	printf("Total number of 1's are %d\n",count);
	return 0;
}
