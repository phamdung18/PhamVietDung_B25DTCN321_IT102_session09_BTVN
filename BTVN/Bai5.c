#include <stdio.h>

int main() {
    int n;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];
    int chan[n], le[n]; 
    int evenNumber = 0, oddNumber = 0;
    int sumOfEvenNumbers = 0, sumOfOddNumbers = 0;

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);

        if (arr[i] % 2 == 0) {
            chan[evenNumber++] = arr[i];
            sumOfEvenNumbers += arr[i];
        } else {
            le[oddNumber++] = arr[i];
            sumOfOddNumbers += arr[i];
        }
    }

    printf("\nCac so chan trong mang la: ", evenNumber);
    for (int i = 0; i < evenNumber; i++) {
        printf("%d ", chan[i]);
    }
   
    printf("\nCac so le trong mang la: ", oddNumber);
    for (int i = 0; i < oddNumber; i++) {
        printf("%d ", le[i]);
    }
    printf("\n");
	
	printf("\nTong so le: %d", sumOfOddNumbers);
	printf("\nTong so chan: %d", sumOfEvenNumbers);
    
	return 0;
}

