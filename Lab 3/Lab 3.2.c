#include<stdio.h>
void main(){
	int n,i,a[100],p=0,ng=0;
	scanf("%d",&n);
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
		if(a[i]>0)
			p=p+a[i];
		else if(a[i]<0)
			ng=ng+a[i];
	}
	printf("%d\n",p);
	printf("%d\n",ng);
}

