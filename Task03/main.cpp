#include "logic.h"

int main() {
    int size;

    cout << "Enter vector size: ";
    cin >> size;

    int* vector = new int[size];

    int min_value = -50;
    int max_value = 50;

    fill_vector(vector, size, min_value, max_value);

    cout << "Vector: ";
    print_vector(vector, size);
    cout << "Vector as string: " << vector_to_string(vector, size) << endl;

    int max_idx = find_max_abs_index(vector, size);
    int min_idx = find_min_abs_index(vector, size);

    cout << "Max abs index: " << max_idx
        << " (value: " << vector[max_idx]
        << ", |" << vector[max_idx] << "| = " << abs_value(vector[max_idx]) << ")" << endl;

    cout << "Min abs index: " << min_idx
        << " (value: " << vector[min_idx]
        << ", |" << vector[min_idx] << "| = " << abs_value(vector[min_idx]) << ")" << endl;

    int sum = sum_between_extremes(vector, size);
    cout << "Sum between extremes: " << sum << endl;

    delete[] vector;
    return 0;
}