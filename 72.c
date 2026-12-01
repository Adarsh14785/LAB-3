#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    printf("Enter the elements of string: ");
    scanf("%s",str);

    int count =0,i=0;
    while(str[i]!='\0'){
        count++;
        i++;
    }

    
    printf("The length of '%s' is %d",str,count);

}