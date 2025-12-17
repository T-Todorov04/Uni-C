#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Структура за съхранение на информацията за лечение
struct Treatment {
    int epicrisis_id;
    char date[11];
    char patient_name[31];
    char diagnosis[31];
};

// Функция за броене на пъти пациента е постъпвал в болницата с дадена диагноза
int count_treatment(struct Treatment *history, int num_records, char *name, char *diagnosis) {
    int count = 0;

    // Обхождане на масива от истории за лечение
    for (int i = 0; i < num_records; i++) {
        // Проверка дали името и диагнозата съвпадат с тези на текущия запис
        if (strcmp(history[i].patient_name, name) == 0 && strcmp(history[i].diagnosis, diagnosis) == 0) {
            count++; // Увеличаване на брояча
        }
    }

    return count;
}

int main() {
    FILE *fp = fopen("history.bin", "rb");
    int num_records;

    // Отваряне на бинарния файл за четене
    if (fp  == NULL) {
        printf("Грешка при отваряне на файла history.bin за четене.\n");
        exit(1);
    }

    // Четене на броя на епикризите
    fread(&num_records, sizeof(int), 1, fp);

    // Заделяне на динамична памет за масив от структури Treatment
    struct Treatment *history = malloc(num_records * sizeof(struct Treatment));
    if (history == NULL) {
        printf("Грешка при заделяне на памет за масива.\n");
        exit(1);
    }

    // Четене на данните от файла и зареждане в масива
    fread(history, sizeof(struct Treatment), num_records, fp);

    // Затваряне на файла
    fclose(fp);

    // Пример за използване на функцията count_treatment
    char name[31] = "Иван Иванов"; // Примерно име
    char diagnosis[31] = "Простуда"; // Примерна диагноза
    int count = count_treatment(history, num_records, name, diagnosis);
    printf("Брой на пъти, които пациентът %s е постъпвал в болницата с диагноза %s: %d\n", name, diagnosis, count);

    // Освобождаване на заделената памет за масива
    free(history);


    char askName[31];
    char askDiagnoses[31];
    count_treatment(history, num_records, askName, askDiagnoses);
}
