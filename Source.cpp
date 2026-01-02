#include <iostream>

using namespace std;

const int DAYS_IN_MONTH = 30;

// Function declarations
void inputTemperatures(float daytime[], float nighttime[]);
void calculateDailyFluctuations(float daytime[], float nighttime[], float fluctuations[]);
void calculateAverages(float daytime[], float nighttime[], float fluctuations[], float& avgDay, float& avgNight, float& avgFluctuation);
void findTemperatureExtremes(float daytime[], float nighttime[], float& maxDay, float& minDay, float& maxNight, float& minNight);
void convertCelsiusToFahrenheit();
void analyzeTemperature(float fluctuations[]);
void displayMenu();

int main() {
    float daytime[DAYS_IN_MONTH] = { 0 }, nighttime[DAYS_IN_MONTH] = { 0 }, fluctuations[DAYS_IN_MONTH] = { 0 };
    float avgDay = 0, avgNight = 0, avgFluctuation = 0;
    float maxDay = 0, minDay = 0, maxNight = 0, minNight = 0;
    int choice;

    do {
        displayMenu();
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            inputTemperatures(daytime, nighttime);
            break;
        case 2:
            calculateDailyFluctuations(daytime, nighttime, fluctuations);
            break;
        case 3:
            calculateAverages(daytime, nighttime, fluctuations, avgDay, avgNight, avgFluctuation);
            cout << "Average Daytime Temperature: " << avgDay << " °F\n";
            cout << "Average Nighttime Temperature: " << avgNight << " °F\n";
            cout << "Average Temperature Fluctuation: " << avgFluctuation << " °F\n";
            break;
        case 4:
            findTemperatureExtremes(daytime, nighttime, maxDay, minDay, maxNight, minNight);
            cout << "Max Daytime Temperature: " << maxDay << " °F\n";
            cout << "Min Daytime Temperature: " << minDay << " °F\n";
            cout << "Max Nighttime Temperature: " << maxNight << " °F\n";
            cout << "Min Nighttime Temperature: " << minNight << " °F\n";
            break;
        case 5:
            convertCelsiusToFahrenheit();
            break;
        case 6:
            analyzeTemperature(fluctuations);
            break;
        case 7:
            cout << "Thank you for using the program. Exiting...\n";
            break;
        default:
            cout << "Invalid choice. Please try again.\n";
        }
        cout << endl;
    } while (choice != 7);

    return 0;
}

// Function to display the menu
void displayMenu() {
    cout << "===== Orchid Temperature Analysis =====\n";
    cout << "1. Input daytime and nighttime temperatures\n";
    cout << "2. Calculate daily temperature fluctuations\n";
    cout << "3. Calculate monthly averages\n";
    cout << "4. Find max and min temperatures\n";
    cout << "5. Convert Celsius to Fahrenheit\n";
    cout << "6. Analyze temperature suitability\n";
    cout << "7. Exit\n";
    cout << "=======================================\n";
}

// Function to input temperatures
void inputTemperatures(float daytime[], float nighttime[]) {
    cout << "Enter daytime and nighttime temperatures for each day:\n";
    for (int i = 0; i < DAYS_IN_MONTH; i++) {
        cout << "Day " << (i + 1) << " - Daytime (°F): ";
        cin >> daytime[i];
        cout << "Day " << (i + 1) << " - Nighttime (°F): ";
        cin >> nighttime[i];
    }
}

// Function to calculate daily fluctuations
void calculateDailyFluctuations(float daytime[], float nighttime[], float fluctuations[]) {
    for (int i = 0; i < DAYS_IN_MONTH; i++) {
        fluctuations[i] = daytime[i] - nighttime[i];
    }
    cout << "Daily temperature fluctuations calculated.\n";
}

// Function to calculate averages
void calculateAverages(float daytime[], float nighttime[], float fluctuations[], float& avgDay, float& avgNight, float& avgFluctuation) {
    float totalDay = 0, totalNight = 0, totalFluctuation = 0;
    for (int i = 0; i < DAYS_IN_MONTH; i++) {
        totalDay += daytime[i];
        totalNight += nighttime[i];
        totalFluctuation += fluctuations[i];
    }
    avgDay = totalDay / DAYS_IN_MONTH;
    avgNight = totalNight / DAYS_IN_MONTH;
    avgFluctuation = totalFluctuation / DAYS_IN_MONTH;
}

// Function to find max and min temperatures
void findTemperatureExtremes(float daytime[], float nighttime[], float& maxDay, float& minDay, float& maxNight, float& minNight) {
    maxDay = minDay = daytime[0];
    maxNight = minNight = nighttime[0];
    for (int i = 1; i < DAYS_IN_MONTH; i++) {
        if (daytime[i] > maxDay) maxDay = daytime[i];
        if (daytime[i] < minDay) minDay = daytime[i];
        if (nighttime[i] > maxNight) maxNight = nighttime[i];
        if (nighttime[i] < minNight) minNight = nighttime[i];
    }
}

// Function to convert Celsius to Fahrenheit
void convertCelsiusToFahrenheit() {
    float celsius, fahrenheit;
    cout << "Enter temperature in Celsius: ";
    cin >> celsius;
    fahrenheit = (celsius * 9 / 5) + 32;
    cout << celsius << " °C = " << fahrenheit << " °F\n";
}

// Function to analyze temperature suitability
void analyzeTemperature(float fluctuations[]) {
    int suitableDays = 0;
    for (int i = 0; i < DAYS_IN_MONTH; i++) {
        if (fluctuations[i] >= 10 && fluctuations[i] <= 15) {
            suitableDays++;
        }
    }
    cout << "Number of suitable days for orchids: " << suitableDays << " days.\n";
}