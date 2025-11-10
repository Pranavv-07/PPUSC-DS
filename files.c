#include<stdio.h>
int main() {
    int A[5] = {10, 20, 30, 40, 50};
    int n = 5;
    int max = A[0];
    int min = A[0];
    int sum = 0;
 for (int i = 0; i < n; i++) {
        if (A[i] > max) {
            max = A[i];
        }
        if (A[i] < min) {
            min = A[i];
        }
        sum += A[i];
    }
 FILE *f1 = fopen("max.txt", "w+");
 FILE *f2 = fopen("min.txt", "w+");
 FILE *f3 = fopen("sum.txt", "w+");
    fprintf(f1, "Max of array: %d\n", max);
    fprintf(f2, "Min of array: %d\n", min);
    fprintf(f3, "Sum of array elements: %d\n", sum);
    
    fclose(f1);
    fclose(f2);
    fclose(f3);
    printf("task completed !! ");

    return 0;
}
