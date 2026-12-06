#include<stdio.h>
#include<string.h>
int main(){
	char word[30];
	char rev[30];
	printf("Enter a word: ");
	scanf("%29s",word);
	int len =strlen(word);
	int i;
	for(i=0;i<len;i++){
		rev[i]=word[len-1-i];
	}
	rev[len]='\0';
	printf("\nReversed: %s",rev);
	if(strcmp(word,rev)==0){
		printf("\n\"%s\" is a PALINDROME.",word);
	}else{
		printf("\n\"%s\" is NOT a palindrome.",word);
	}
	return 0;
}