#include "logic.h"

void fill_temperatures(int* array, int size) {
    srand(time(NULL));
    for (int i = 0; i < size; i++) {
        array[i] = rand() % (30 + 30 + 1) - 30;
    }
}

double calculate_average(int* array, int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += array[i];
    }
    return (double)sum / size;
}

int count_above_average(int* array, int size, double avg) {
    int count = 0;

    for (int i = 0; i < size; i++) {
        if (array[i] > avg) {
            count++;
        }
    }
    return count;
}

int find_max_temp_day(int* array, int size) {
    int max = array[0];
    int day = 0;
    for (int i = 1; i < size; i++) {
        if (array[i] > max) {
            max = array[i];
            day = i;
        }
    }
    return day + 1;
}

int find_min_temp_day(int* array, int size) {
    int min = array[0];
    int day = 0;
    for (int i = 1; i < size; i++) {
        if (array[i] < min) {
            min = array[i];
            day = i;
        }
    }
    return day + 1;
}