#include<stdio.h>
int main(){
    char str[100];
    printf("Enter the character: ");
    fgets(str,sizeof(str),stdin);

    int i=0,vowel=0,consonant=0,other=0;
    while(str[i]!='\0'){
        if (str[i]>='A' && str[i]<='Z')
        str[i]=str[i]+32;

        if(str[i]>='a' && str[i]<='z'){
            if(str[i]=='a'|| str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u')
            vowel++;

            else
            consonant++;
        }

        else
        other++;

        i++;
    }

    printf("Vowels: %d, Consonants: %d, Special Characters: %d",vowel,consonant,(other-1));
}