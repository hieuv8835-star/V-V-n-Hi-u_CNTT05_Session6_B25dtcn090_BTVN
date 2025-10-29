#include <stdio.h>
int main() {
	int N;
	int Tong;
	printf("nhap vao mot so N:");
	scanf("%d", &N);
	if(N <= 0){
		printf("Nhap so nguyen duong lon hon 0.\n");
		return 0;
		}
	int i;
	for(i = 1 ; i <= N ; i++){
		Tong +=i;
	}
	printf("tong cac so tu 1 den N là :%d", Tong);
	return 0;
	}
	
	

