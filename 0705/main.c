#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Products{
    char name[21];
    int ID;
    char exp_date[9];
    float price;
};

void avrg_by_price(struct Products *products, int n, float price){
    float addUp = 0;
    float avr = 0;
    int count = 0;
    for (int i = 0; i < n; ++i) {
        if (products[i].price < price){
            count++;
            addUp += products[i].price;
        }
    }
    if(count != 0){
        avr = addUp/count;
    }
    printf("The average price of all products that cost less than %.2f is %.2f\n", price, avr);
}

void write_text_file(struct Products *products , int n, char *date, float price){
    FILE *file = fopen("products.txt", "w");

    if (file == NULL) {
        printf("Грешка при отваряне на файл!\n");
        return;
    }

    for (int i = 0; i < n; i++) {
        if (strcmp(products[i].exp_date, date) < 0 && products[i].price > price) {
            printf("Work\n");
            fprintf(file, "%s-%d-%s-%.2f\n", products[i].name, products[i].ID, products[i].exp_date, products[i].price);
        }
    }

    fclose(file);
}

int main() {
    int n;
    printf("Enter number of items\n");
    scanf("%d",&n);

    if(n<2 || n>30){
        printf("Error, number dont meet criteria\n");
        return 1;
    }

    struct Products *products = malloc(n*sizeof(struct Products));
    if(products == NULL){
        printf("Error memory\n");
        return 1;
    }

    for (int i = 0; i < n; ++i) {
        printf("Enter name for product %d\n",i+1);
        scanf("%20s", products[i].name);

        printf("Enter ID for product %d\n", i+1);
        scanf("%d", &products[i].ID);

        printf("Enter experation date for product %d\n",i+1);
        scanf("%9s", products[i].exp_date);

        printf("Enter price for product %d\n",i+1);
        scanf("%f", &products[i].price);
    }

    float askPrice;
    printf("Which price would you want to see the avr: ");
    scanf("%f",&askPrice);
    avrg_by_price(products, n, askPrice);

    char dateBefore[9]; // масив с фиксирана дължина за съхранение на датата
    float comparePrice;
    printf("\nEnter date and price to look up\n");
    scanf("%s", dateBefore);
    scanf("%f", &comparePrice);
    write_text_file(products, n, dateBefore, comparePrice); // char *date, float price

    free(products);
}