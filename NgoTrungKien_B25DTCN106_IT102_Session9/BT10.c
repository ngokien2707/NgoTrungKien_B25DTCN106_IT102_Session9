#include <stdio.h>

int main() {
    int array[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int size = sizeof(array) / sizeof(array[0]);

    int maxCount = 0;
    int i,j,k;

    for ( i = 0; i < size; i++) {
        int count = 0;
        for (j = 0; j < size; j++) {
            if (array[j] == array[i]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
        }
    }

    printf("Cac phan tu xuat hien nhieu nhat (%d lan): ", maxCount);

    for ( i = 0; i < size; i++) {
        int count = 0;

        for ( j = 0; j < size; j++) {
            if (array[j] == array[i]) {
                count++;
            }
        }

        if (count == maxCount) {
            int alreadyPrinted = 0;
            for ( k = 0; k < i; k++) {
                if (array[k] == array[i]) {
                    alreadyPrinted = 1;
                    break;
                }
            }
            if (!alreadyPrinted) {
                printf("%d ", array[i]);
            }
        }
    }

    printf("\n");
    return 0;
}

