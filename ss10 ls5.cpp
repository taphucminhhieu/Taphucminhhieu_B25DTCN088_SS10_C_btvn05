#include <stdio.h>
int main () {
	int number[6]={1,2,3,4,2,2};
	int n=6,m=0;
	int search_number=2;
	printf("tim so : ");
	scanf("%d",&search_number);

	int size=sizeof(number)/sizeof(int);
	for (int i=0;i<size;i++){
		if(number[i]==search_number) {
			m++;
		}
	}
	

	printf("tong so lan so bi trung%d",m);
return 0;
}
