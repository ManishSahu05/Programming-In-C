#include<stdio.h>
int main(){
	int n;
	scanf("%d" ,&n);
	if ((n>= 10000 && n<= 99999) || (n>= -99999 && n<= -10000)){
		if(n<0){
		n =-n;
		}
		int sum = 0;
		while(n>0){
			sum += n % 10;
			n /= 10;
		}
		printf("%d\n" ,sum);
	}else{
		printf("Invalid input\n");
	}
	return 0;
}
