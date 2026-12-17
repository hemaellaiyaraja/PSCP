#include <stdio.h>
int main()
{
 int id, choice;
 char name[50];
 printf("Library Management System\n");
 printf("Enter Book ID: ");
 scanf("%d", &id);
 printf("Enter Book Name: ");
 scanf("%49s", name);
 printf("\n1. Book Available\n");
 printf("2. Book Not Available\n");
 printf("Enter your choice: ");
 scanf("%d", &choice);
 printf("\n--- BOOK DETAILS ---\n");
 printf("Book ID: %d\n", id);
 printf("Book Name: %s\n", name);
 if (choice == 1)
 {
 printf("Status: Book Available\n");
 }
 else if (choice == 2)
 {
 printf("Status: Book Not Available\n");
 }
 else
 {
 printf("Invalid choice\n");
 }
 return 0;
}
