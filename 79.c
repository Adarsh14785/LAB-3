#include<stdio.h>
int main(){
    char str[100];
    printf("Enter the string: ");
    fgets(str,sizeof(str),stdin);

    int i=0,vowels=0;
    
    while(str[i]!='\0'){

        if (str[i]>='a'&& str[i]<='z'){
            str[i]=str[i]-32;
        }

        if (str[i]>='A'&& str[i]<='Z'){
            if (str[i]=='A' || str[i]=='E'|| str[i]=='I' || str[i]=='O'||str[i]=='U')
            vowels++;
        }

        i++;
       
    }
    printf("Vowels in string: %d",vowels);
}