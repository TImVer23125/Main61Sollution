#include "logic.h"

int abs_value(int x) {
    return x < 0 ? -x : x;
}

void fill_vector(int* array, int size, int min_value, int max_value) {
    srand(time(NULL));
    for (int i = 0; i < size; i++) {
        array[i] = rand() % (max_value - min_value + 1) + min_value;
    }
}


int find_max_abs_index(int* array, int size) {
    int max_idx = 0;
    int max_abs = abs_value(array[0]);

    for (int i = 1; i < size; i++) {
        int current_abs = abs_value(array[i]);
        if (current_abs >= max_abs) {  
            max_abs = current_abs;
            max_idx = i;
        }
    }
    return max_idx;
}


int find_min_abs_index(int* array, int size) {
    int min_idx = 0;
    int min_abs = abs_value(array[0]);

    for (int i = 1; i < size; i++) {
        int current_abs = abs_value(array[i]);
        if (current_abs < min_abs) {  
            min_abs = current_abs;
            min_idx = i;
        }
    }
    return min_idx;
}

int sum_between_extremes(int* array, int size) {
    int max_idx = find_max_abs_index(array, size);
    int min_idx = find_min_abs_index(array, size);

    int start = max_idx < min_idx ? max_idx : min_idx;
    int end = max_idx > min_idx ? max_idx : min_idx;

    int sum = 0;
    for (int i = start + 1; i < end; i++) {
        sum += array[i];
    }
    return sum;
}

void print_vector(int* array, int size) {
    for (int i = 0; i < size; i++) {
        cout << array[i] << " ";
    }
    cout << endl;
}

string vector_to_string(int* array, int size) {
    string result = "[";
    for (int i = 0; i < size; i++) {
        result += to_string(array[i]);
        if (i < size - 1) {
            result += ", ";
        }
    }
    result += "]";
    return result;
}