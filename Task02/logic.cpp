#include "logic.h"

bool is_unique(int* array, int size, int value) {

    for (int i = 0; i < size; i++) {
        if (array[i] == value) {
            return false;
        }
    }
    return true;
}

void fill_unique_vector(int* array, int size, int min_value, int max_value) {
    srand(time(NULL));
    int range = max_value - min_value + 1;

    if (range < size) {
        cout << "Error.Range too small for unique values!" << endl;
        return;
    }

    for (int i = 0; i < size; i++) {
        int value;
        do {
            value = min_value + rand() % range;
        } while (!is_unique(array, i, value));
        array[i] = value;
    }
}

int find_max_index(int* array, int size) {
    int max_idx = 0;
    for (int i = 1; i < size; i++) {
        if (array[i] > array[max_idx]) {
            max_idx = i;
        }
    }
    return max_idx;
}

int find_min_index(int* array, int size) {
    int min_idx = 0;
    for (int i = 1; i < size; i++) {
        if (array[i] < array[min_idx]) {
            min_idx = i;
        }
    }
    return min_idx;
}

void swap_extremes(int* array, int size) {
    int max_idx = find_max_index(array, size);
    int min_idx = find_min_index(array, size);

    int temp = array[max_idx];
    array[max_idx] = array[min_idx];
    array[min_idx] = temp;
}

void print_vector(int* array, int size) {
    for (int i = 0; i < size; i++) {
        cout << array[i] << " ";
    }
    cout << endl;
}