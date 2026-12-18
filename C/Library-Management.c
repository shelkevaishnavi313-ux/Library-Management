#include <stdio.h>
#include <string.h>

struct Book {
    int id;
    char title[50];
    char author[50];
    int available;
};

int main() {
    struct Book books[100];
    int count = 0;
    int choice, id, i, found;

    while (1) {
        printf("\n===== LIBRARY MANAGEMENT =====\n");
        printf("1. Add Book\n");
        printf("2. Display Books\n");
        printf("3. Search Book\n");
        printf("4. Issue Book\n");
        printf("5. Return Book\n");
        printf("6. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                if (count >= 100) {
                    printf("Library is full!\n");
                    break;
                }

                printf("Enter Book ID: ");
                scanf("%d", &books[count].id);

                printf("Enter Book Title: ");
                scanf(" %49[^\n]", books[count].title);

                printf("Enter Author Name: ");
                scanf(" %49[^\n]", books[count].author);

                books[count].available = 1;
                count++;

                printf("Book Added Successfully!\n");
                break;

            case 2:
                if (count == 0) {
                    printf("No books available!\n");
                    break;
                }

                for (i = 0; i < count; i++) {
                    printf("\nID: %d\n", books[i].id);
                    printf("Title: %s\n", books[i].title);
                    printf("Author: %s\n", books[i].author);
                    printf("Status: %s\n",
                        books[i].available ? "Available" : "Issued");
                }
                break;

            case 3:
                printf("Enter Book ID: ");
                scanf("%d", &id);

                found = 0;

                for (i = 0; i < count; i++) {
                    if (books[i].id == id) {
                        printf("Book Found: %s\n", books[i].title);
                        found = 1;
                        break;
                    }
                }

                if (!found)
                    printf("Book Not Found!\n");
                break;

            case 4:
                printf("Enter Book ID to Issue: ");
                scanf("%d", &id);

                found = 0;

                for (i = 0; i < count; i++) {
                    if (books[i].id == id) {
                        found = 1;

                        if (books[i].available) {
                            books[i].available = 0;
                            printf("Book Issued Successfully!\n");
                        } else {
                            printf("Book Already Issued!\n");
                        }
                        break;
                    }
                }

                if (!found)
                    printf("Book Not Found!\n");
                break;

            case 5:
                printf("Enter Book ID to Return: ");
                scanf("%d", &id);

                found = 0;

                for (i = 0; i < count; i++) {
                    if (books[i].id == id) {
                        found = 1;

                        if (!books[i].available) {
                            books[i].available = 1;
                            printf("Book Returned Successfully!\n");
                        } else {
                            printf("Book Is Already Available!\n");
                        }
                        break;
                    }
                }

                if (!found)
                    printf("Book Not Found!\n");
                break;

            case 6:
                printf("Thank You!\n");
                return 0;

            default:
                printf("Invalid Choice!\n");
        }
    }

    return 0;
}