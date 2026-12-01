#include<stdio.h>
#include<string.h>
int main() {
    char str[100];
    printf("Enter the String: ");
    fgets(str,sizeof(str),stdin);

    char ch;
    printf("Enter the character to be found: ");
    scanf("%c",&ch);

    int i=0,count=0;
    while(str[i]!='\0'){
        if (str[i]==ch){
            count++;
            break;
            
        }
        i++;
    }

    if(count==1)
    printf("%c is present in %s",ch,str);

    else
    printf("%c is not present in %s",ch,str);
}