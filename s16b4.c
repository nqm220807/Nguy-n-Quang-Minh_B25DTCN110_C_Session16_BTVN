#include<stdio.h>
#include<string.h>
int main(){
	
	char s[] = "chao ban";
	char ch;
	int count = 0;
	
	printf("nhap ky tu bat ky: ");
	scanf("%c",&ch);
	
	for(int i = 0; s[i] != '\0'; i++){
		if(s[i] == ch){
			count++;
		}
	}
	printf("ky tu '%c' xuat hien %d lan trong chuoi.",ch,count);
	return 0;
}
