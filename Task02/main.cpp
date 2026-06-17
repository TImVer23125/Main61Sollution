#include "logic.h"

int main() {
    int size;

    cout << "Enter vector size: ";
    cin >> size;

    int* vector = new int[size];

    int min_value = 1;
    int max_value = 100;

    fill_unique_vector(vector, size, min_value, max_value);

    cout << "Original vector: ";
    print_vector(vector, size);

    cout << "Max index: " << find_max_index(vector, size)
        << " (value: " << vector[find_max_index(vector, size)] << ")" << endl;
    cout << "Min index: " << find_min_index(vector, size)
        << " (value: " << vector[find_min_index(vector, size)] << ")" << endl;

    swap_extremes(vector, size);

    cout << "After swapping extremes: ";
    print_vector(vector, size);

    delete[] vector;
    return 0;
}