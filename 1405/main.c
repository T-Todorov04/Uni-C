#include <stdio.h>
#include <stdlib.h>

typedef struct Course{
    char name[51];
    char date[11];
    int lec;
    float price;
} Course;

//2 zad

void index_promo(Course *courses, int n, int index){
    if (index < 0 || index > n){
        printf("Not mach criteria");
        return;
    }

    courses[index].price *= 0.90;
    printf("%f lv - %s - %s",courses[index].price,courses[index].name, courses[index].date);
}
// /2zad

// 3 zad

int write_text_file(Course *courses, int n, float min_price, float max_price){
    FILE *file = fopen("offer.txt","w");
    if(file == NULL){
        printf("Error opening file");
        exit(1);
    }
    int count = 0;
    for (int i = 0; i < n; ++i) {
        if (courses[i].price>min_price && courses[i].price < max_price){
            fprintf("file","%s\n %s\n %d\n %flv\n",courses[i].name,courses[i].date,courses[i].lec,courses[i].price);
            count++;
        }
    }
    return count;
}
// /3zad

void removeIndex(Course *courses, int n, int index){
    courses[index] = courses[index-1];
}

int main(){
    FILE *File = fopen("cources.bin","rb");
    if (File == NULL){
        printf("Error file opening");
        exit(1);
    }

    int n;
    if (fread(&n,sizeof(int),1,File)!=1){ //ТУКА ЗАПИСВАПЪРВАТА ЦИФРА В ПАМЕТТА КЪДЕТО Е n
        printf("Error writing");
        exit(1);
    }
    Course *courses = (Course *) malloc(n*sizeof(Course));
    if(courses == NULL){
        printf("Error dynamic array");
        exit(1);
    }
    if (fread(courses, sizeof(Course), n, File)!=n){
        printf("Error filling array");
        exit(1);
    }
    fclose(File);
    free(courses);
}