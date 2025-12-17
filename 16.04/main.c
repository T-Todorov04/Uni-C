#include <stdio.h>
/*
   //Първа задача
int matrix[3][3];
int i, j;

void checkRows(){
    int yes = 0;
    if(matrix[0][0] < matrix[0][1] && matrix[0][1] < matrix[0][2]){
        printf("Първи ред е нарастващ\n");
    } else{ yes = 1;}
    if(matrix[1][0] < matrix[1][1] && matrix[1][1] < matrix[1][2]){
        printf("Втори ред е нарастващ\n");
    }else{ yes = 1;}
    if(matrix[2][0] < matrix[2][1] && matrix[2][1] < matrix[2][2]){
        printf("Трети ред е нарастващ\n");
    }else{ yes = 1;}

    if(yes == 0){
        printf("Матрицата е подреден по редове\n");
    }
}

 void checkColls(){
    int yes = 0;
    if(matrix[0][0] < matrix[1][0] && matrix[1][0] < matrix[2][0]){
        printf("Първа колона е нарастваща\n");
    } else{ yes = 1;}
    if(matrix[0][1] < matrix[1][1] && matrix[1][1] < matrix[2][1]){
        printf("Втора колона е нарастваща\n");
    }else{ yes = 1;}
    if(matrix[0][2] < matrix[1][2] && matrix[1][2] < matrix[2][2]){
        printf("Трета колона е нарастваща\n");
    }else{ yes = 1;}

    if(yes == 0){
        printf("Матрицата е подреден по колони\n");
    }
}

int main() {
    printf("Въведете елементите на матрицата (%d x %d):\n", 3, 3);

    // Въвеждане на елементите на матрицата
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("Елемент [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
    checkRows();
    checkColls();
}
*/

/*
//Втора задача
int maxSumElement(int matrix[3][3], int rows, int cols) {
    int maxSum = 0;
    int maxSumElement = matrix[0][0];

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            int currentSum = 0;
            for (int k = i - 1; k <= i + 1; k++) {
                for (int l = j - 1; l <= j + 1; l++) {
                    if (k >= 0 && k < rows && l >= 0 && l < cols) {
                        currentSum += matrix[k][l];
                    }
                }
            }

            if (currentSum > maxSum) {
                maxSum = currentSum;
                maxSumElement = matrix[i][j];
            }
        }
    }

    return maxSumElement;
}

int main() {
    int matrix[3][3];
    int rows, cols;

    printf("Въведете колоните и редовете на матрицата: ");
    scanf("%d %d", &rows, &cols);

    // Въвеждане на елементите на матрицата
    printf("Въведете елементите на матрицата:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }


    int result = maxSumElement(matrix, rows, cols);
    printf("Елемента с най - голям сбор около него е: %d\n", result);

    return 0;
}
*/

/*
 * //Задача 3
int main(int n, int m, int matrix[n][m]) {
    int minStoinost = 0;
    int maxStoinost = 0;
    int minRed = 0;
    int maxRed = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (matrix[i][j] < minStoinost) {
                minStoinost = matrix[i][j];
                minRed = i;
            }
            if (matrix[i][j] > maxStoinost) {
                maxStoinost = matrix[i][j];
                maxRed = i;
            }
        }
    }

    for (int j = 0; j < m; j++) {
        int temp = matrix[minRed][j];
        matrix[minRed][j] = matrix[maxRed][j];
        matrix[maxRed][j] = temp;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}
*/



//4тa
#include <stdbool.h>
int nums[100] = {};
void addNum(int num) {
    nums[(sizeof(nums)/sizeof(nums[0]))+1] = num;
}

void delNum(int num) {
    int i, found = 0;
    for (i = 0; i < sizeof(nums)/sizeof(nums[0]); i++) {
        if (nums[i] == num) {
            found = 1;
            break;
        }
    }
    if (found) {
        for (int j = i; j < sizeof(nums)/sizeof(nums[0]) - 1; j++) {
            nums[j] = nums[j + 1];
        }
    } else {
        printf("Number ne e found-nato!\n");
    }
}

int smallestNum(int num) {
    int min = nums[0];
    for (int i = 1; i < num; i++) {
        if (nums[i] < min) {
            min = nums[i];
        }
    }
    return min;
}

int main() {

    int commands, input, num;
    printf("Колко команди ще въвеждаш");
    scanf("%d",&commands);

    printf("1 - добавяне число \n 2 - махане число \n 3 - принтира Х най-малко");
    for (int i = 0; i < commands; ++i) {
        scanf("%d", &input);

        printf("Въведете число");
        scanf("%d", &num);
        if(input == 1){
            addNum(num);
        }
        if(input == 2){
            delNum(num);
        }
        if (input == 3){
            smallestNum(num);
        }
    }
}
