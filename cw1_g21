#include <stdio.h>

int main() {
    // Define constants for the period codes
    // but they should be fixed in order to be used in switch statements
    #define PEAK_CODE  1
    #define SHOULDER_CODE  2
    #define OFF_PEAK  3

    // Define the rates for each period(money in UGX)
    const int RATE_PEAK = 900;
    const int RATE_SHOULDER = 650;
    const int RATE_OFFPEAK = 400;

    // Define the minimum and maximum units allowed
    const int minUnit = 1;
    const int maxUnit = 10000;

    // Declare variables to hold user input and calculations
    int code, rate, units, totalSum;
    // Declare a pointer to hold the period name
    const char *period_name;

    printf("---Time-of-Use Electricity Bill---\n");
    printf("--PREMIUM RENTALS--\n");
    printf("--GROUP 21--\n");

    // ask the user for the period code and validate the input
    printf("Enter period code (1 = peak, 2 = shoulder, 3 = off-peak): ");
    if (scanf("%d", &code) != 1) {
        printf("Invalid period code, please enter 1, 2 or 3\n");
        return 1;
    }

    // Determine the rate and period name based on the entered code
    switch (code) {
        case PEAK_CODE:
            rate = RATE_PEAK;
            period_name = "peak";
            break;

        case SHOULDER_CODE:
            rate = RATE_SHOULDER;
            period_name = "shoulder";
            break;

        case OFF_PEAK:
            rate = RATE_OFFPEAK;
            period_name = "off-peak";
            break;

            // Handle invalid period codes
        default:
            printf("Invalid period code: %d. period code must be 1, 2 and 3\n", code);
            return 1;
    }
    
    // ask the user for the number of units used and validate the input
    printf("Enter the units used (KWH, %d to %d): ", minUnit, maxUnit);
    if (scanf("%d", &units) != 1){
        printf("Invalid units: Please enter a whole number.\n");
        return 1;
    }
    // validate the units to ensure they are within the allowed range
    if (units < minUnit || units > maxUnit) {
        printf("Invalid units: %d. Units must be between %d and %d\n", units, minUnit, maxUnit);
        return 1;
    }

    // calculate the total sum based on the units and rate
    totalSum = units * rate;

    // print the billing slip with the calculated values
    printf("\n--------BILLNG SLIP---------\n");
    printf("%-18s %12s\n", "period:", period_name);
    printf("%-18s %12d\n", "Units used (KWH):", units);
    printf("%-18s %12d\n", "Rate per unit:", rate);
    printf("%-18s %12d\n", "Total (UGX):", totalSum);
    

    return 0;
}
