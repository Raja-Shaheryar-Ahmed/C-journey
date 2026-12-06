#include<stdio.h>
int main(){
	char s[100];
	int vowels=0;
	int consonants=0;
	int spaces=0;
	int digits=0;
	printf("Enter a sentence: ");
	gets(s);
	int i;
	for(i=0;s[i]!='\0';i++){
		char c=s[i];
		if(c>='A'&&c<='Z'){
			c+=32;
		}
		if(c=='a'|| c=='e'||c=='i'||c=='o'||c=='u'){
			vowels++;
		}else if(c>='a'&&c<='z'){
			consonants++;
		}else if(c==' '){
			spaces++;
		}else if(c>='0'&&c<='9'){
			digits++;
		}
	}
	int words=(s[0]=='\0')?0:spaces+1;
	printf("\nVowels: %d",vowels);
    printf("\nConsonants: %d",consonants);
    printf("\nSpaces: %d",spaces);
    printf("\nDigits: %d",digits);
    printf("\nWords: %d",words);
    return 0;
}