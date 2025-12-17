#include <stdio.h>
#include <string.h>

/*
int main() {
    char str[256];
    int count = 0;
    int in_word = 0; // флаг за отслежване дали сме в дума

    printf("Въведете низ: ");
    fgets(str, sizeof(str), stdin); // Четене на низ от потребителя

    // Преобразуване на последния символ '\n' от fgets в '\0', ако има такъв
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == '\n') {
            str[i] = '\0';
            break;
        }
    }

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ' || str[i] == '\t' || str[i] == '\n') { // Проверка за разделител
            in_word = 0; // Сега не сме в дума
        } else if (in_word == 0) { // Първият символ на дума
            in_word = 1; // Влизаме в дума
            count++; // Увеличаваме броя на думите
        }
    }

    printf("Броят на думите в низа е: %d\n", count);
}*/

/*
int main() {
    char str[256];
    int letter_count[26] = {0};
    int index;

    printf("Въведете низ: ");
    fgets(str, sizeof(str), stdin);


    for (int i = 0; str[i] != '\0'; i++) {
        if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z')) {

            char ch = (str[i] >= 'A' && str[i] <= 'Z') ? str[i] - 'A' + 'a' : str[i];
            index = ch - 'a';
            letter_count[index]++;
        }
    }


    for (int i = 0; i < 26; i++) {
        if (letter_count[i] > 0) {
            printf("Буквата '%c' се среща %d пъти.\n", 'a' + i, letter_count[i]);
        }
    }

    return 0;
}
*/
/*
// Функция за проверка дали символът е гласна буква
int isVowel(char ch) {
    // Преобразуваме символа в малка буква, ако е главна
    if (ch >= 'A' && ch <= 'Z') {
        ch = ch + 32; // Разликата между главна и малка буква в ASCII таблицата е 32
    }
    // Проверка дали символът е гласна буква
    return ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u';
}

// Функция за броене на гласните букви в низ
int countVowels(char *str) {
    int count = 0;
    while (*str != '\0') { // Итерираме през всички символи в низа, докато не стигнем знака за край на низа ('\0')
        if (isVowel(*str)) { // Проверяваме дали текущия символ е гласна буква, използвайки функцията isVowel
            count++; // Увеличаваме брояча на гласните букви, ако текущия символ е гласна буква
        }
        str++; // Преминаваме към следващия символ в низа
    }
    return count; // Връщаме общия брой на гласните букви в низа
}

int main() {
    char str[100];
    printf("Въведете низ: ");
    fgets(str, sizeof(str), stdin); // Въвеждаме низ от потребителя, включително и интервали и нови редове

    int vowels = countVowels(str); // Извикваме функцията countVowels, за да броим гласните букви във въведения низ
    printf("Брой на гласните букви в низа: %d\n", vowels); // Извеждаме резултата - броя на гласните букви
}
*/

/*
// Структура за точка в пространството
struct Point {
    float x;
    float y;
    float z;
};

// Функция за намиране на квадрата на числото
float square(float num) {
    return num * num;
}

// Функция за намиране на разстоянието между две точки в пространството
float distance(struct Point p1, struct Point p2) {
    return square(p2.x - p1.x) + square(p2.y - p1.y) + square(p2.z - p1.z);
}

// Функция за намиране на корен квадратен от числото с бинарно търсене
float squareRoot(float num) {
    float low = 0.0, high = num, mid, ans;
    while (low <= high) {
        mid = (low + high) / 2;
        if (square(mid) == num) {
            ans = mid;
            break;
        }
        if (square(mid) < num) {
            low = mid + 0.0001; // Точност до 4 знака след десетичната запетая
            ans = mid;
        } else {
            high = mid - 0.0001;
        }
    }
    return ans;
}

int main() {
    // Деклариране на масив от точки и попълване на данни
    struct Point points[3]; // Тук предполагаме, че имаме три точки за триъгълник
    printf("Въведете координатите на точките:\n");
    for (int i = 0; i < 3; i++) {
        printf("Точка %d:\n", i + 1);
        printf("x = ");
        scanf("%f", &points[i].x);
        printf("y = ");
        scanf("%f", &points[i].y);
        printf("z = ");
        scanf("%f", &points[i].z);
    }

    // Намиране на страните на триъгълника
    float side1 = squareRoot(distance(points[0], points[1]));
    float side2 = squareRoot(distance(points[1], points[2]));
    float side3 = squareRoot(distance(points[2], points[0]));

    // Извеждане на дължините на страните на триъгълника
    printf("Дължина на страна 1: %.2f\n", side1);
    printf("Дължина на страна 2: %.2f\n", side2);
    printf("Дължина на страна 3: %.2f\n", side3);
}*/

/*
#define MAX_STUDENTS 30
#define MAX_CLASSES 5


typedef struct {
    char name[50];
    float average_grade;
} Student;


typedef struct {
    Student students[MAX_STUDENTS];
    int num_students;
} Class;


typedef struct {
    Class classes[MAX_CLASSES];
    int num_classes;
} Graduation;


float calculate_class_average(Class *cls) {
    float sum = 0.0;
    for (int i = 0; i < cls->num_students; i++) {
        sum += cls->students[i].average_grade;
    }
    return (cls->num_students > 0) ? sum / cls->num_students : 0.0;
}


float calculate_graduation_average(Graduation *grad) {
    float sum = 0.0;
    int total_students = 0;
    for (int i = 0; i < grad->num_classes; i++) {
        sum += calculate_class_average(&grad->classes[i]) * grad->classes[i].num_students;
        total_students += grad->classes[i].num_students;
    }
    return (total_students > 0) ? sum / total_students : 0.0;
}

int main() {
    Graduation grad = {0};
    grad.num_classes = 3;
    grad.classes[0].num_students = 3;

    strcpy(grad.classes[0].students[0].name, "Иван Иванов");
    grad.classes[0].students[0].average_grade = 5.50;
    strcpy(grad.classes[0].students[1].name, "Петър Петров");
    grad.classes[0].students[1].average_grade = 4.80;
    strcpy(grad.classes[0].students[2].name, "Мария Георгиева");
    grad.classes[0].students[2].average_grade = 6.00;


    float class_average = calculate_class_average(&grad.classes[0]);
    printf("Среден бал на класа: %f\n", class_average);


    float graduation_average = calculate_graduation_average(&grad);
    printf("Среден бал на випуска: %f\n", graduation_average);

    return 0;
}*/