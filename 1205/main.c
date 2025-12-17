#include <stdio.h>
#include <stdlib.h>

struct IceCream{
    char ID[3];
    char name[21];
    int quantity;
    float price;
};

float sumName( struct IceCream *icecream, int n ,  char letter){
    float allPrice = 0;

    for (int i = 0; i < n; ++i) {
        if (icecream[i].name[0] == letter){
            allPrice += icecream[i].price * (float) icecream[i].quantity;
        }
    }
    return allPrice;
}

int write_to_file(struct IceCream *icecreams, int n, float price, int weight){
    FILE *file = fopen("info.txt" , "w");
    int result = 0;

    for (int i = 0; i < n; ++i) {
        if (icecreams[i].price<price && icecreams[i].quantity>weight){
            fprintf(file,"%s;%s;%d;%.2flv \n",icecreams[i].ID,icecreams[i].name,icecreams[i].quantity,icecreams[i].price);
            result = 1;
        }
    }
    fclose(file);
    return result == 0 ? 0 : printf("Everything is writen");
}



int main() {
    int n;
    printf("Enter how many items\n");
    scanf("%d", &n);
    if (n<5 || n>15){
        printf("Error quantity");
        return 1;
    }

    struct IceCream *icecreams = (struct IceCream *) malloc(n*sizeof(struct IceCream));
    if (icecreams == NULL){
        printf("Error memory");
        return 1;
    }

    for (int i = 0; i < n; ++i) {
        printf("Enter ID\n");
        scanf("%s",icecreams[i].ID);

        printf("Enter name\n");
        scanf("%20s",icecreams[i].name);

        printf("Enter quantity\n");
        scanf("%d",&icecreams[i].quantity);

        printf("Enter price\n");
        scanf("%f",&icecreams[i].price);
    }

    char letter;
    printf("Enter letter to search\n");
    scanf(" %c",&letter);

    printf("%.2f",sumName(icecreams, n, letter));


    float askPrice;
    int askQuan;

    printf("\nEnter first askPrice then Ask Quan");
    scanf("%f",&askPrice);
    scanf("%d", &askQuan);
    write_to_file(icecreams,n,askPrice,askQuan);



    free(icecreams);
}