#include <stdio.h>;
int main(){
	int n,a,b;
	printf("nhap vao so nguyen duong n:");
	scanf("%d",&n);
	for(a=0;a<=n;a++){
		for(b=0; b<=n; b++){
			if(n == a*a*a + b*b*b){
				printf("(%d,%d)\n",a,b);
			}
	        
		}
	}
	
}
