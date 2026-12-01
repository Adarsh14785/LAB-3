#include<stdio.h>
int main() {
    char arr[100],brr[100];
    printf("Enter the string: ");
    scanf("%s",arr);

    printf("Original String : %s\n",arr);

    int n=0,i=0;
    while(arr[i]!='\0'){
        n++;
        i++;
    }
    brr{n}='\0';
    for (int j=0;j<n;j++){
        brr[j]=arr[j];
    }
    printf("Copied String: %s",brr);
}