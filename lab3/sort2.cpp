#include <stdio.h>

int main() {
    int n;
    printf("enter size of array: ");
    scanf("%d", &n);

    int Mass[n];
    printf("enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &Mass[i]);
    }

    for (int i = 0; i < n - 1; i++) {
        int key = Mass[i + 1];
        int j = i;
        while (j >= 0 && Mass[j] > key) {
            Mass[j + 1] = Mass[j];
            j--;
        }
        Mass[j + 1] = key;
    }

    printf("sort mas:\n");
    for (int k = 0; k < n; k++) {
        printf("%d ", Mass[k]);
    }
    printf("\n");
    return 0;
}
