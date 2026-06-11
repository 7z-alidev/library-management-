#include <stdio.h>

struct Book
{
    int id;
    char name[30];
};

struct Book book[20];

int total = 0;

void addBook()
{
    printf("\nEnter Book ID: ");
    scanf("%d", &book[total].id);

    printf("Enter Book Name: ");
    scanf("%s", book[total].name);

    total++;

    printf("\nBook Added Successfully!\n");
}

void viewBooks()
{
    int i;

    if(total == 0)
    {
        printf("\nNo Books Available!\n");
        return;
    }

    printf("\nBook Records:\n");

    for(i = 0; i < total; i++)
    {
        printf("\nBook ID: %d", book[i].id);
        printf("\nBook Name: %s\n", book[i].name);
    }
}

void searchBook()
{
    int id;
    int i;

    printf("\nEnter Book ID: ");
    scanf("%d", &id);

    for(i = 0; i < total; i++)
    {
        if(book[i].id == id)
        {
            printf("\nBook Found!");
            printf("\nBook ID: %d", book[i].id);
            printf("\nBook Name: %s\n", book[i].name);
            return;
        }
    }

    printf("\nBook Not Found!\n");
}

int main()
{
    int choice;

    do
    {
        printf("\n\n===== LIBRARY MANAGEMENT SYSTEM =====");
        printf("\n1. Add Book");
        printf("\n2. View Books");
        printf("\n3. Search Book");
        printf("\n4. Exit");

        printf("\nEnter Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addBook();
                break;

            case 2:
                viewBooks();
                break;

            case 3:
                searchBook();
                break;

            case 4:
                printf("\nProgram Ended.\n");
                break;

            default:
                printf("\nInvalid Choice!\n");
        }

    } while(choice != 4);

    return 0;
}
