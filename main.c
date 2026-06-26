#include <stdio.h>
#include <stdlib.h>
#define MAX 100
int main() {
    float exp[MAX], val, tot;
    int count = 0, choice, found;

    do {
        printf("choose an option(1-6):\n");
        printf("1.add value\n");
        printf("2.show value\n");
        printf("3.total value\n");
        printf("4.search value\n");
        printf("5.delete value\n");
        printf("6.exit\n");
        printf("choose: ");
        scanf("%d", &choice);

        if (choice == 1 && count < MAX) {
            printf("Enter value: ");
            scanf("%f", &exp[count++]);
            printf("Added successfully!\n");
        }
        else if (choice == 2) {
            if (count == 0)
                printf("Empty.\n");
            else
                for (int i = 0; i < count; i++)
                    printf("[%d]: %.2f\n", i + 1, exp[i]);
        }
        else if (choice == 3) {
            tot = 0;
            for (int i = 0; i < count; i++)
                tot += exp[i];
            printf("Total: %.2f\n", tot);
        }
        else if (choice == 4) {
            printf("Search value: ");
            scanf("%f", &val);
            found = 0;
            for (int i = 0; i < count; i++)
                if (exp[i] == val) {
                    printf("Found at: %d\n", i + 1);
                    found = 1;
                }
            if (!found)
                printf("Not found.\n");
        }
        else if (choice == 5 && count > 0) {
            printf("Enter value to delete: ");
            scanf("%f", &val);
            found = 0;
            for (int i = 0; i < count; i++) {
                if (exp[i] == val) {
                    for (int j = i; j < count - 1; j++)
                        exp[j] = exp[j + 1];
                    count--;
                    found = 1;
                    printf("Deleted %.2f successfully!\n", val);
                    break;
                }
            }
            if (!found)
                printf("Value not found.\n");
        }
        else if (choice == 6) {
            printf("Exiting...\n");
        }
        else {
            printf("Invalid choice!\n");
        }
    } while (choice!= 6);

    return 0;
}
