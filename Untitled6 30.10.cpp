#include <stdio.h> 

int main() { 
    int n, so dao = 0, du; 
	printf("nhap so nguyen n: "); 
	scanf ("%d", &n); 
	
	while (n != 0) { 
	     du = n % 10; 
		 so dao = so dao * 10 + du; 
		 n = n / 10;  
	}
	
	printf("so dao nguoc la: %d\n", so dao ); 
	return o; 
}
