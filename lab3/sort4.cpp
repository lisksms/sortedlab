#include <stdio.h>

int main() {
    int n;
    printf("enter size of array: ");
    scanf_s("%d", &n);
    int Mass[n];

    printf("enter elements:\n");
    for (int i = 0; i < n; i++) scanf_s("%d", &Mass[i]);

    for (int i = n - 1; i > 0; i--) {
        int max_index = 0; 

        for (int j = 1; j <= i; j++) {
            if (Mass[j] > Mass[max_index]) {
                max_index = j; 
            }
        }

        int temp = Mass[i];
        Mass[i] = Mass[max_index];
        Mass[max_index] = temp;
    }

    printf("sorted array: ");
    for (int i = 0; i < n; i++) printf("%d ", Mass[i]);
    printf("\n");
    return 0;
}
