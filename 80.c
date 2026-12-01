//Program to convert a lowercase string into uppercase
#include<stdio.h>
int main(){
    char str[100];
    printf("Enter the string: ");
    fgets(str,sizeof(str),stdin);

    printf("Original String: %s",str);
    int i=0;
    while(str[i]!='\0'){
        if (str[i]>='a'&& str[i]<='z'){
        str[i]=str[i]-32;
        }

        i++;
    }
    
    printf("Modified String: %s",str);

}