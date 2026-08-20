#include <stdio.h>

int main(){
	int a, b, c, temp;
	printf("Leia A: \n");
	scanf("%d", &a);
	printf("Leia B: \n");
	scanf("%d", &b);
	printf("Leia C: \n");
	scanf("%d", &c);
	temp = c;
	c = b;
	b = a;
	a = temp;
	printf("-------------------------------------------\n");
	printf("%d\n", a);
	printf("%d\n", b);
	printf("%d\n", c);
	return 0;
}