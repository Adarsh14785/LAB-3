#include<stdio.h>
int main(){
    char str[100];
    printf("Enter the string: ");
    scanf("%s",str);
    
    printf("Original String: %s\n",str);

    int n=0,i=0;
    while(str[i]!='\0'){
        n++;
        i++;
    }

    for(int i=0;i<=(n-1)/2;i++){
       char temp=str[i];
       str[i]=str[n-i-1];
       str[n-i-1]=temp;
    }

    printf("Reversed String: %s\n",str);
}