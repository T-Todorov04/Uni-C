#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Структура за книга
struct Book {
    int id;
    char title[100];
    char author[100];
    char genre[50];
    int year;
    int isAvailable; // Флаг за наличност (1 за налична, 0 за неналична)
};

// Броене на книгите с определен жанр
int countBooksByGenre(struct Book *books, int n, const char *genre) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (strcmp(books[i].genre, genre) == 0) {
            count++;
        }
    }
    return count;
}

// Записване на информация за наличните книги в текстов файл
int writeAvailableBooksToFile(struct Book *books, int n, int isAvailable) {
    FILE *file = fopen("info.txt", "w");
    if (file == NULL) {
        printf("Грешка при отваряне на файла.\n");
        return 0; // Излизане с грешка
    }

    int count = 0;
    for (int i = 0; i < n; i++) {
        if (books[i].isAvailable == isAvailable) {
            fprintf(file, "%d;%s;%s;%s;%d\n", books[i].id, books[i].title, books[i].author, books[i].genre, books[i].year);
            count++;
        }
    }
    fclose(file);
    return count;
}

// Записване на данни за книгите в бинарен файл
void writeBooksToBinaryFile(struct Book *books, int n) {
    FILE *file = fopen("books.bin", "wb");
    if (file == NULL) {
        printf("Грешка при отваряне на файла.\n");
        return; // Излизане без записване
    }

    fwrite(books, sizeof(struct Book), n, file);
    fclose(file);
}

// Четене на информация за книга от бинарен файл по ID
void readBookById(int id) {
    FILE *file = fopen("books.bin", "rb");
    if (file == NULL) {
        printf("Грешка при отваряне на файла.\n");
        return; // Излизане без четене
    }

    struct Book book;
    int found = 0;
    while (fread(&book, sizeof(struct Book), 1, file) == 1) {
        if (book.id == id) {
            found = 1;
            printf("Информация за книгата с ID %d:\n", id);
            printf("ID: %d\n", book.id);
            printf("Заглавие: %s\n", book.title);
            printf("Автор: %s\n", book.author);
            printf("Жанр: %s\n", book.genre);
            printf("Година на издаване: %d\n", book.year);
            printf("Флаг за наличност: %s\n", (book.isAvailable == 1) ? "налична" : "неналична");
            break;
        }
    }

    if (!found) {
        printf("Книга с ID %d не е намерена.\n", id);
    }

    fclose(file);
}

int main() {
    int n;
    printf("Въведете брой на книгите: ");
    scanf("%d", &n);

    struct Book *books = (struct Book *) malloc(n * sizeof(struct Book));

    // Проверка дали паметта е успешно заделена
    if (books == NULL) {
        printf("Грешка при заделяне на паметта.\n");
        return 1;
    }

    // Попълване на инфо за книги
    for (int i = 0; i < n; i++) {
        printf("Въведете данни за книга %d:\n", i + 1);
        printf("ID: ");
        scanf("%d", &books[i].id);
        printf("Заглавие: ");
        scanf(" %[^\n]s", books[i].title);
        printf("Автор: ");
        scanf(" %[^\n]s", books[i].author);
        printf("Жанр: ");
        scanf(" %[^\n]s", books[i].genre);
        printf("Година на издаване: ");
        scanf("%d", &books[i].year);
        printf("Флаг за наличност (1 за налична, 0 за неналична): ");
        scanf("%d", &books[i].isAvailable);
    }


    // Броя на книгите с определен жанр
    char searchGenre[50];
    printf("\nВъведете жанр, за който искате да проверите броя на книгите: ");
    scanf(" %[^\n]s", searchGenre);
    int genreCount = countBooksByGenre(books, n, searchGenre);
    printf("Брой на книгите с жанр '%s': %d\n", searchGenre, genreCount);



    // Записване на информацията за наличните книги в текстов файл
    int availableCount = writeAvailableBooksToFile(books, n, 1);
    printf("Брой на записаните книги във файл: %d\n", availableCount);



    // Записване на данни за книгите в бинарен файл
    writeBooksToBinaryFile(books, n);
    printf("Данните са успешно записани в бинарен файл.\n");



    int id;
    printf("\n Въведете ID на книгата, която искате да апрочетете");
    scanf("%d", &id);
    readBookById(id);
    free(books);
}