#include <stdio.h>

struct Book {
    char title[100];
    char author[100];
    float price;
};

void readBook(struct Book *ptr) {
    printf("Enter book title: ");
    scanf(" %[^\n]", ptr->title);
    printf("Enter author name: ");
    scanf(" %[^\n]", ptr->author);
    printf("Enter price: ");
    scanf("%f", &ptr->price);
}

void displayBook(const struct Book *ptr) {
    printf("\n--- Book Information (via Pointer) ---\n");
    printf("Title : %s\n", ptr->title);
    printf("Author: %s\n", ptr->author);
    printf("Price : %.2f\n", ptr->price);
}

int main() {
    struct Book b;
    struct Book *ptr = &b;

    readBook(ptr);
    displayBook(ptr);

    return 0;
}