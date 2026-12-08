#include <stdio.h>

const char* get_cxc_grade(double percentage) {
    if (percentage >= 80.0) {
        return "I";
    } else if (percentage >= 70.0) {
        return "II";
    } else if (percentage >= 60.0) {
        return "III";
    } else if (percentage >= 50.0) {
        return "IV";
    } else if (percentage >= 40.0) {
        return "V";
    } else if (percentage >= 30.0) {
        return "VI";
    } else {
        return "U";
    }
}

int main(void) {
    double earned, total;
    char choice = 'y';

    printf("=== CXC Grade Calculator ===\n");
    while (choice == 'y' || choice == 'Y') {
        printf("\nEnter score as earned/total (e.g., 8/15 or 81/100): ");
        if (scanf("%lf/%lf", &earned, &total) != 2) {
            printf("Invalid format. Please use earned/total (like 8/15).\n");
            while (getchar() != '\n'); /* Clear invalid input */
            continue;
        }

        if (total <= 0.0 || earned < 0.0 || earned > total) {
            printf("Invalid score. Make sure total > 0 and 0 <= earned <= total.\n");
            continue;
        }

        double percentage = (earned / total) * 100.0;
        const char* grade = get_cxc_grade(percentage);

        printf("Percentage: %.2f%%\n", percentage);
        printf("CXC Grade:  %s\n", grade);
        printf("\nCalculate another score? (y/n): ");
        scanf(" %c", &choice);
    }

    printf("Goodbye!\n");
    return 0;
}
