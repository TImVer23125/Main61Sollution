#include "logic.h"

int main() {
    int* temps = new int[DAYS];

    cout << "Temperatures for 31 days: \n";

    fill_temperatures(temps, DAYS);

    for (int i = 0; i < DAYS; i++) {
        cout << temps[i] << " ";
        if ((i + 1) % 10 == 0) {
            cout << endl;
        }
    }
    cout << endl;

    double avg = calculate_average(temps, DAYS);
    int above_avg = count_above_average(temps, DAYS, avg);
    int hottest_day = find_max_temp_day(temps, DAYS);
    int coldest_day = find_min_temp_day(temps, DAYS);

    cout << "Average temperature: " << avg << ".\n";
    cout << "Days above average: " << above_avg << ".\n";
    cout << "Hottest day: " << hottest_day << ".\n";
    cout << "Coldest day: " << coldest_day << ".\n";

    delete[] temps;
    return 0;
}