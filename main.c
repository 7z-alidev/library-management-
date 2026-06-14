#include <stdio.h>
#include <string.h>

struct Book
{
    int id;
    char name[30];
};

struct Book book[20];
int total = 0;

/* Function Prototypes */
void addBook();
void viewBooks();
void searchBookById();
void searchByName();
void updateBookName();
void deleteBook();
void showTotalBooks();

/* MAIN FUNCTION */
int main()
{
    int choice;

    do
    {
        printf("\n\n===== LIBRARY MANAGEMENT SYSTEM =====");
        printf("\n1. Add Book");
        printf("\n2. View Books");
        printf("\n3. Search Book By ID");
        printf("\n4. Search Book By Name");
        printf("\n5. Update Book");
        printf("\n6. Delete Book");
        printf("\n7. Show Total Books");
        printf("\n8. Exit\n");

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
                searchBookById();
                break;

            case 4:
                searchByName();
                break;

            case 5:
                updateBookName();
                break;

            case 6:
                deleteBook();
                break;

            case 7:
                showTotalBooks();
                break;

            case 8:
                printf("\nProgram Ended.\n");
                break;

            default:
                printf("\nInvalid Choice!\n");
        }

    } while(choice != 8);

    return 0;
}

/* ADD BOOK */
void addBook()
{
    printf("\nEnter Book ID: ");
    scanf("%d", &book[total].id);

    printf("Enter Book Name: ");
    scanf("%s", book[total].name);

    total++;

    printf("\nBook Added Successfully!\n");
}

/* VIEW BOOKS */
void viewBooks()
{
    int i;

    if(total == 0)
    {
        printf("\nNo Books Available!\n");
        return;
    }

    printf("\n===== BOOK RECORDS =====");

    for(i = 0; i < total; i++)
    {
        printf("\nBook ID: %d", book[i].id);
        printf("\nBook Name: %s\n", book[i].name);
    }
}

/* SEARCH BY ID */
void searchBookById()
{
    int id, i;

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

/* SEARCH BY NAME */
void searchByName()
{
    char searchName[30];
    int i;

    printf("\nEnter Book Name: ");
    scanf("%s", searchName);

    for(i = 0; i < total; i++)
    {
        if(strcmp(book[i].name, searchName) == 0)
        {
            printf("\nBook Found!");
            printf("\nBook ID: %d", book[i].id);
            printf("\nBook Name: %s\n", book[i].name);
            return;
        }
    }

    printf("\nBook Not Found!\n");
}

/* UPDATE BOOK */
void updateBookName()
{
    int id, i;

    printf("\nEnter Book ID to Update: ");
    scanf("%d", &id);

    for(i = 0; i < total; i++)
    {
        if(book[i].id == id)
        {
            printf("Enter New Book Name: ");
            scanf("%s", book[i].name);

            printf("\nBook Updated Successfully!\n");
            return;
        }
    }

    printf("\nBook Not Found!\n");
}

/* DELETE BOOK */
void deleteBook()
{
    int id, i, j;

    printf("\nEnter Book ID to Delete: ");
    scanf("%d", &id);

    for(i = 0; i < total; i++)
    {
        if(book[i].id == id)
        {
            for(j = i; j < total - 1; j++)
            {
                book[j] = book[j + 1];
            }

            total--;

            printf("\nBook Deleted Successfully!\n");
            return;
        }
    }

    printf("\nBook Not Found!\n");
}

/* SHOW TOTAL BOOKS */
void showTotalBooks()
{
    printf("\nTotal Books In Library: %d\n", total);
}
