#include <stdio.h>

int main() {
    #define PEAK_CODE  1
    #define SHOULDER_CODE  2
    #define OFF_PEAK  3

    const int RATE_PEAK = 900;
    const int RATE_SHOULDER = 650;
    const int RATE_OFFPEAK = 400;

    const int minUnit = 1;
    const int maxUnit = 10000;

    int code, rate, units, totalSum;
    const char *period_name;

    printf("---time-of-Use Electricity Bill---\n");
    printf("--PREMIUM RENTALS--\n");
    printf("--GROUP 21--\n");

    printf("Enter period code (1 = peak, 2 = shoulder, 3 = off-peak): ");
    if (scanf("%d", &code) != 1) {
        printf("Invalid period code, please enter 1, 2 or 3\n");
        return 1;
    }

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

        default:
            printf("Invalid period code: %d. period code must be 1, 2 and 3\n", code);
            return 1;
    }
        
    printf("Enter the units used (KWH, %d to %d): ", minUnit, maxUnit);
    if (scanf("%d", &units) != 1){
        printf("Invalid units: Please enter a whole number.\n");
        return 1;
    }
    if (units < 0 || units > 10000) {
        printf("Invalid units: %d. Units must be between %d and %d\n", units, minUnit, maxUnit);
        return 1;
    }

    totalSum = units * rate;

    printf("\n--------BILLNG SLIP---------\n");
    printf("%-18s %12s\n", "period:", period_name);
    printf("%-18s %12d\n", "Units used (KWH):", units);
    printf("%-18s %12d\n", "Rate per unit:", rate);
    printf("%-18s %12d\n", "Total (UGX):", totalSum);
    


    return 0;
}