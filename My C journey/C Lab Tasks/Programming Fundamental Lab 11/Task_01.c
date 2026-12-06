#include<stdio.h>
int main(){
	char name[50];
	char upper[50];
	int i=0;
	printf("Enter you full name: ");
	gets(name);
	while(name[i]!='\0'){
		if(name[i] >= 'a' && name[i] <= 'z'){
			upper[i]=name[i]-32;
		}else{
			upper[i]=name[i];
		}
		i++;
	}
	upper[i]='\0';
	printf("\nLength: %d characters",i);
	printf("\nName card: ");
	puts(upper);
	printf("Initials: ");
	int j;
	for(j=0;j<i;j++){
		if(j==0 || name[j-1]==' '){
			if(upper[j]!=' '){
				printf("%c.",upper[j]);
			}
		}
	}
	return 0;
}