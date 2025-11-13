#include <stdio.h>

int main() {
    char name[20], reg[20], sec[10];
    int n, ch, above, below;
    float sal[10], tot, avg, high, low, temp;

    printf("Enter student name: ");
    scanf("%s", name);
    printf("Enter student registration number: ");
    scanf("%s", reg);
    printf("Enter student section: ");
    scanf("%s", sec);

    printf("Enter number of employees (max 10): ");
    scanf("%d", &n);

    if (n > 10) {
        printf("---- Maximum is only 10 members ----\n");
        return 0;
    }

    printf("Enter salaries of each employee:\n");
    tot = 0;
    for (int i = 0; i < n; i++) {
        scanf("%f", &sal[i]);
        tot += sal[i];
    }

    avg = tot / n;

    do {
        printf("\n======= MENU =======\n");
        printf("1. Display All Salaries\n");
        printf("2. Display Total and Average Salary\n");
        printf("3. Display Highest and Lowest Salary\n");
        printf("4. Count Above/Below Average\n");
        printf("5. Display Sorted Salaries\n");
        printf("6. Exit\n");
        printf("====================\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                printf("\nAll Salaries:\n");
                for (int j = 0; j < n; j++)
                    printf("%d. Salary: %.2f\n", j + 1, sal[j]);
                break;

            case 2:
                printf("\nTotal Salary: %.2f\n", tot);
                printf("Average Salary: %.2f\n", avg);
                break;

            case 3:
                high = low = sal[0];
                for (int k = 1; k < n; k++) {
                    if (sal[k] > high) high = sal[k];
                    if (sal[k] < low) low = sal[k];
                }
                printf("\nHighest Salary: %.2f\n", high);
                printf("Lowest Salary: %.2f\n", low);
                break;

            case 4:
                above = below = 0;
                for (int l = 0; l < n; l++) {
                    if (sal[l] > avg) above++;
                    else if (sal[l] < avg) below++;
                }
                printf("\nEmployees Above Average: %d\n", above);
                printf("Employees Below Average: %d\n", below);
                break;

            case 5:
                for (int i = 0; i < n - 1; i++) {
                    for (int j = 0; j < n - i - 1; j++) {
                        if (sal[j] > sal[j + 1]) {
                            temp = sal[j];
                            sal[j] = sal[j + 1];
                            sal[j + 1] = temp;
                        }
                    }
                }
                printf("\nSalaries in Ascending Order:\n");
                for (int i = 0; i < n; i++)
                    printf("%.2f ", sal[i]);
                printf("\n");
                break;

            case 6:
                printf("\nExiting...\n");
                break;

            default:
                printf("\nInvalid choice!\n");
                break;
        }

    } while (ch != 6);

    printf("\nSubmitted by: %s | Reg No: %s | Section: %s\n", name, reg, sec);
    printf("Challenge Day 17 – Code2Grow Program\n");

    return 0;
}