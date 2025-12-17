#include <stdio.h>

/*
int calculateSum(int arr[]) {
    int sum = 0;
    for (int i = 0; i < 7; i++) {
        sum += arr[i];
    }
    return sum;
}


int findMax(int arr[]) {
    int max = arr[0];
    for (int i = 1; i < 7; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}


float calculateAverage(int arr[]) {
    int sum = calculateSum(arr);
    return (float) sum / 7;
}

int findClosestToAverage(int arr[]) {
    float average = calculateAverage(arr);
    int closest = arr[0];
    float minDifference = arr[0] - average;
    if (minDifference < 0){
            minDifference = -minDifference;
    }

    for (int i = 1; i < 7; i++) {
        float difference = arr[i] - average;
        if (difference < 0) {
                difference = -difference;
        }

        if (difference < minDifference) {
            minDifference = difference;
            closest = arr[i];
        }
    }
    return closest;
}

int main() {
    int numbers[7];

    printf("Въведете 7 цели числа от -5000 до 5000:\n");
    for (int i = 0; i < 7; i++) {
        scanf("%d", &numbers[i]);
        if(numbers[i]<-5000 || numbers[i]> 5000 ){
            printf("Error, number too big or small \n");
            numbers[i] = numbers[i-1];
            i--;
        }
    }

    int sum = calculateSum(numbers);
    int max = findMax(numbers);
    float average = calculateAverage(numbers);
    int closestToAverage = findClosestToAverage(numbers);

    printf("\nОбщата сума на въведените числа: %d\n", sum);
    printf("Най-голямото число: %d\n", max);
    printf("Средната стойност на всички числа: %.2f\n", average);
    printf("Числото, което е най-близко до средната стойност: %d\n", closestToAverage);

}*/

/*
int main() {
    int numbers[] = {0,0,0,0,0,0,0,0,0,0};

    printf("Въведете 10 цели числа (за край на въвеждането въведете 9999):\n");

    int input;
    for(int i = 0; i<10;i++) {
        scanf("%d", &input);

        if (input == 9999){
            break;
        }
        //
        //input = 3
        //numbers[input]++ -> [0][0][0][0+1][0][0][0][0][0][0]
        //0  1  2   3   4  5  6  7  8  9
        //
            numbers[input]++;
    }

    printf("Честотата на срещане на всяко число от 0 до 9:\n");
    for (int i = 0; i < 10; i++) {
        printf("%d се среща %d пъти\n", i, numbers[i]);
    }
}
*/

int main() {
    int years;
    double annual_interest_rate, deposit_amount;

    printf("Въведете срок на депозита в години (максимум 10 години): ");
    scanf("%d", &years);

    if (years > 10) {
        printf("Грешка: Срокът на депозита не може да надвишава 10 години.\n");
    }

    printf("Въведете годишен процент на депозита: ");
    scanf("%lf", &annual_interest_rate);

    printf("Въведете депозираната сума: ");
    scanf("%lf", &deposit_amount);

    printf("\n%-10s%-20s%-25s\n", "Период", "Проста лихва", "Капитализиране лихва");

    double principal_simple = deposit_amount;
    double principal_compound = deposit_amount;

    for (int i = 1; i <= years; i++) {
        double simple_interest = principal_simple * (annual_interest_rate / 100);
        double compound_interest = principal_compound * (annual_interest_rate / 100);

        printf("%-10d%-20.2f%-25.2f\n", i, simple_interest, compound_interest);

        principal_compound += compound_interest;
    }

    printf("\nСума на депозита + Проста лихва: %.2f\n", deposit_amount + (deposit_amount * (annual_interest_rate / 100) * years));
    printf("Крайна сума с капитализиране: %.2f\n", principal_compound);
}
