#include <stdio.h>
#include <stdlib.h>

struct Products{
    char name[21];
    int ID;
    char exp_date[9];
    float price;
};

float avrg_by_price(struct Products *products , int n , float price){
    float avrg_price;
    float countUp = 0;
    float addAll;
    for (int i = 0; i < n; ++i) {
        if (products[i].price < price){
            countUp++;
            addAll += products[i].price;
        }
    }
    if (countUp != 0){
        avrg_price = addAll / countUp;
    }else{
        avrg_price = 0;
    }

    return avrg_price;
}

void write_text_file(struct Products *products , int n, char date[9] , float price){
    FILE *file = fopen("products.txt" , "w");

    for (int i = 0; i < n; ++i) {
        if (atoi(products[i].exp_date) < atoi(date) && products[i].price > price){
            fprintf("%s - %d - %s - &.2flv", products[i].name, products[i].ID , products[i].exp_date , products[i].price);
        }
    }
    printf("Done, everything is written down in products.txt");
    fclose(file);
}

int main() {
    int n;
    printf("How many products ");
    scanf("%d", &n);

    if (n<3 || n> 30){
        printf("Num not allowed");
        return 1;
    }

    struct Products *products = malloc(n*sizeof(struct Products));
    if (products == NULL){
        printf("Memory error");
        return 1;

    }

    for (int i = 0; i < n; ++i) {
        printf("Enter product name\n");
        scanf("%s" , &products[i].name);

        printf("Enter product ID\n");
        scanf("%d" , &products[i].ID);

        printf("Enter product exp date\n");
        scanf("%s" , &products[i].exp_date);

        printf("Enter product price\n");
        scanf("%f" , &products[i].price);
    }


    float askPrice;
    printf("Enter price for avrg");
    scanf("%f" , &askPrice);
    printf("%.2f",avrg_by_price(products , n , askPrice));


    printf("Enter price to write to file");
    scanf("%f" , &askPrice);

    char askDate[9];
    printf("Enter date to write to file");
    scanf("%s" , &askDate);
    write_text_file(products , n , askDate , askPrice);

    free(products);
}