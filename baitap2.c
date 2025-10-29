#include <stdio.h>
int main(){
	int N;
	printf("nhap 1 so tu 1 den 10");
	scanf("%d",&N);
	if (N < 1 || N > 10){
		printf( " so khong hop le ");
		}
	int i;
	for	(i =1; i<=10; i++){
		printf("%d x %d= %d\n",N,i ,N*i);
		}
	return 0;
	}	

