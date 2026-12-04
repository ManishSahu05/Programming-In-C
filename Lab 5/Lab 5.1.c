#include <stdio.h>
#include <math.h>

int is_prime(int n) {
	int i;
	if(n<2)return 0;
	for(i=2;i<=sqrt(n);i++){
	if(n%i==0)return 0;
}
	return 1;
}

int is_armstrong(int n) {
	int temp=n,digits,sum=0,rem;
	if(n<0) return 0;
	digits=(n==0)?1:(int)log10(n)+1;
	while(temp>0){
	rem=temp%10;
	sum+=pow(rem,digits);
	temp/=10;
	}
	return sum==n;
}

int main() {
	int n;
	
	scanf("%d", &n);
	
	if (is_prime(n))
		printf("%d is prime\n", n);
	else
		printf("%d is not prime\n", n);
	

	if (is_armstrong(n))
		printf("%d is Armstrong\n", n);
	else
		printf("%d is not Armstrong\n", n);
	
	return 0;
}
