#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
int shared_data=0;
int main(int argc, char** argv){
	pid_t pid=fork();
	//printf("Using fork\n");
	if (pid<0){
		printf("Fork failed\n");
	}else if(pid>0){
		wait(NULL);
		printf("Shared data in Parent :%d\n",shared_data);
	}else{
		shared_data=50;
		printf("Shared data in child=%d\n",shared_data);
	}
	return 0;
}
