#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <ctype.h> 
int main(){
	char str[100];
	
	printf("Nhap vao chuoi bat ky: ");
	fgets(str,100,stdin);
	str[strcspn(str,"\n")] = '\0';
	
	printf("\nChuoi ban dau: %s",str);
	
	for(int i=0;i<strlen(str);i++){
		str[i] = toupper(str[i]);
	}
	printf("\nChuoi viet hao: %s", str);
	
}

