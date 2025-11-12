#include<stdio.h>
#include<string.h>

int main(){
	
	char s[] = "xin chao";
	int len = strlen(s);
	
	printf("chuoi dao nguoc la: ");
	for(int i = len - 1; i >= 0; i--){
		printf("%c",s[i]);
	}
	
	return 0;
}
