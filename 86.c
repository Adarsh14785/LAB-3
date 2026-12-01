#include<stdio.h>
int main(){
    char str[100];
    printf("Enter your name: ");
    fgets(str,sizeof(str),stdin);

    printf("The ASCII valus of your name is: ");
    int i=0;
    while(str[i]!='\n'){
        printf("%d ",str[i]);
        i++;
    }
    
}