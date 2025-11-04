#include <stdio.h>

int main() {
    int array[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int size = sizeof(array) / sizeof(array[0]);

    int maxCount = 0;   
    int mostValue = 0;  
    int i,j;

    for ( i = 0; i < size; i++) {
        int count = 0;

        
        for (j = 0; j < size; j++) {
            if (array[j] == array[i]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            mostValue = array[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat la: %d\n", mostValue);
    printf("So lan xuat hien: %d\n", maxCount);

    return 0;
}

