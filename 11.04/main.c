#include <stdio.h>
#include <stdlib.h>

#define MAX_FLIGHTS 100

typedef struct {
    int flight_number;
} Flight;

Flight *flights[MAX_FLIGHTS];
int num_flights = 0;

void input_initial_flights() {
    printf("Enter initial flights (enter -1 to stop):\n");
    int flight_num;
    while (1) {
        printf("Flight number: ");
        scanf("%d", &flight_num);
        if (flight_num == -1)
            break;
        if (num_flights < MAX_FLIGHTS) {
            Flight *new_flight = (Flight *)malloc(sizeof(Flight)); // Заделяне на памет за нов полет
            new_flight->flight_number = flight_num; // Записване на номера на полета
            flights[num_flights++] = new_flight;
        } else {
            printf("Maximum number of flights reached!\n");
            break;
        }
    }
}

void add_flight() {
    if (num_flights < MAX_FLIGHTS) {
        printf("Enter new flight number: ");
        int flight_num;
        scanf("%d", &flight_num);
        Flight *new_flight = (Flight *)malloc(sizeof(Flight));
        new_flight->flight_number = flight_num;
        flights[num_flights++] = new_flight;
    } else {
        printf("Maximum number of flights reached!\n");
    }
}

void delete_departed_flights() {
    printf("Enter flight number that departed: ");
    int departed_flight_num;
    scanf("%d", &departed_flight_num);
    for (int i = 0; i < num_flights; i++) {
        if (flights[i]->flight_number == departed_flight_num) {
            free(flights[i]);
            for (int j = i; j < num_flights - 1; j++) {
                flights[j] = flights[j + 1];
            }
            num_flights--;
            printf("Flight %d departed and removed from the list.\n", departed_flight_num);
            return;
        }
    }
    printf("Flight %d not found.\n", departed_flight_num);
}

void print_active_flights() {
    printf("Active flights:\n");
    for (int i = 0; i < num_flights; i++) {
        printf("Flight number: %d\n", flights[i]->flight_number);
    }
}

int main() {
    int choice;
    do {
        printf("\nMenu:\n");
        printf("1. Input initial flights\n");
        printf("2. Add new flight\n");
        printf("3. Delete departed flights\n");
        printf("4. Print active flights\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                input_initial_flights();
                break;
            case 2:
                add_flight();
                break;
            case 3:
                delete_departed_flights();
                break;
            case 4:
                print_active_flights();
                break;
            case 0:
                printf("Exiting program...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 0);

    for (int i = 0; i < num_flights; i++) {
        free(flights[i]); //Особождаване на памет
    }
}
