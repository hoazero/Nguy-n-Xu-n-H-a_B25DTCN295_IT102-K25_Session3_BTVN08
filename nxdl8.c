#include <stdio.h>
int main(){
	int number;
	int nghich_dao = 0;
	printf("Nhap so nguyen 4 chu so ");
	scanf("%d",&number);
	while(number != 0){
		int du = number % 10;
		nghich_dao = nghich_dao * 10 + du;
		number = number / 10;
	}
	printf("so nghich dao = %d \n",nghich_dao);
	
	return 0;
}
