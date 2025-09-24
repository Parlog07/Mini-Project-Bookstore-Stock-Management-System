#include <stdio.h>
#include <string.h>

int main() {
    char titles[100][50];
    char authors[100][50];
    float prices[100];
    int quantities[100];
    int bookCount = 0;
    int choice;
    char deleting[50];
    char search[50];
    int found;

    do {
        printf("\nChoose your action:\n");
        printf("1. Add a book\n");
        printf("2. Display all books\n");
        printf("3. Search a book by title\n");
        printf("4. Update quantity\n");
        printf("5. Delete a book\n");
        printf("6. Show total number of books\n");
        printf("7. Exit\n");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter the title: ");
                scanf("%s", titles[bookCount]);
                printf("Enter the author: ");
                scanf("%s", authors[bookCount]);
                printf("Enter the price: ");
                scanf("%f", &prices[bookCount]);
                printf("Enter the quantity: ");
                scanf("%d", &quantities[bookCount]);
                bookCount++;
                break;

            case 2:
                for(int i = 0; i < bookCount; i++) {
                    printf(">Title: %s\n>Author: %s\n>Price: %.2f\n>Quantity: %d\n",
                           titles[i], authors[i], prices[i], quantities[i]);
                }
                break;

            case 3:
                printf("What title are you searching for? ");
                scanf("%s", search);
                found = 0;
                for(int i = 0; i < bookCount; i++) {
                    if(strcmp(search, titles[i]) == 0) {
                        printf("Yeah, the book exists!\n");
                        found = 1;
                        break;
                    }
                }
                if(!found) {
                    printf("Book not found.\n");
                }
                break;

            case 4:
                printf("Enter the title of the book to update: ");
                scanf("%s", search);
                found = 0;
                for(int i = 0; i < bookCount; i++) {
                    if(strcmp(search, titles[i]) == 0) {
                        int newQuantity;
                        printf("Enter the new quantity: ");
                        scanf("%d", &newQuantity);
                        quantities[i] = newQuantity;
                        printf("Quantity updated successfully!\n");
                        found = 1;
                        break;
                    }
                }
                if(!found) {
                    printf("Book not found.\n");
                }
                break;

            case 5:
             printf("What book u want to Delete ?: \n");
             scanf("%s", deleting);
             for(int i = 0; i < bookCount; i++){
                 if(strcmp(deleting, titles[i]) == 0){
                     for(int j = i; j < bookCount; j++){
                         strcpy(titles[j], titles[j + 1]);
                         strcpy(authors[j], authors[j + 1]); prices[j] = prices[j + 1]; quantities[j] = quantities[j + 1];
                     }
                    bookCount--;
                    printf("the book have been deleted !\n");
                    break;
                 }
             }
                break;

            case 6:
            int total = 0;
              for(int i = 0; i < bookCount; i++){
                  total = total + quantities[i];
              }
              printf("%d", total);
                break;

            case 7:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 7);

    return 0;
}
