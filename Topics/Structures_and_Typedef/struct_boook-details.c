#include <stdio.h>

struct book
{
    int book_id;
    char book_name[50];
    float price;
};

int main()
{
    struct book b[3];

    for(int i = 0; i < 3; i++)
    {
        printf("\nEnter details of Book %d\n", i + 1);

        printf("Book ID: ");
        scanf("%d", &b[i].book_id);

        printf("Book Name: ");
        scanf("%s", b[i].book_name);

        printf("Price: ");
        scanf("%f", &b[i].price);
    }

    printf("\nBook Information\n");

    for(int i = 0; i < 3; i++)
    {
        printf("\nBook %d\n", i + 1);
        printf("Book ID   : %d\n", b[i].book_id);
        printf("Book Name : %s\n", b[i].book_name);
        printf("Price     : %.2f\n", b[i].price);
    }

    return 0;
}