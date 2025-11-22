#include <stdio.h>
#include <string.h>

int hamTinhTong(int x, int y){
	int sum = x + y;
	
	return sum;
}


int main(){
	int sum;
	int a = 5;
	int b = 3;
	
	
	printf("sum có giá trị là : %d", sum);
	
	sum = hamTinhTong(a, b); // đối số 

	return 0;
}


