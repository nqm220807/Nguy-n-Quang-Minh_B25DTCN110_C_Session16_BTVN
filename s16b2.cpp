#include <stdio.h>
#include <string.h>

int main(){
	char name[10];
	printf("Nhap vao ten cua ban : ");
	fgets(name,10,stdin); 
	name[strcspn(name,"\n")] = '\0';
	
	int i;
	for(i=0;i<strlen(name);i++){
		printf("%c,",name[i]);
	}
		printf("Ten vua nhap : %s", name);
	
	return 0;
}
