#include <stdio.h>

int main() {
    int n;
    printf("enter number of elements: ");
    scanf("%d", &n);

    int Mass[n]; 
    printf("enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &Mass[i]);
    }

    int i = 0;
    while (i < n - 1) {
        if (Mass[i] > Mass[i + 1]) {
            int temp = Mass[i];
            Mass[i] = Mass[i + 1];
            Mass[i + 1] = temp;
            i = 0;
        }
        else {
            i++;
        }
    }

    printf("sort mass:\n");
    for (int j = 0; j < n; j++) {
        printf("%d ", Mass[j]);
    }
    printf("\n");
    return 0;
}
