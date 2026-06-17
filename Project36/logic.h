#include <cstdlib>
#include <ctime>
#include <iostream>

#define DAYS 31

using namespace std;

void fill_temperatures(int* arr, int size);
double calculate_average(int* arr, int size);
int count_above_average(int* arr, int size, double avg);
int find_max_temp_day(int* arr, int size);
int find_min_temp_day(int* arr, int size);