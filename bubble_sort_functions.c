#include <stdio.h>
void print_array(int A[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");
}
void bubble_sort(int A[], int n) {
    for (int i = 0; i < n; i++) {
        int is_swaped = 0;
        for (int j = 0; j < n - 1; j++) {
            if (A[j] > A[j + 1])

            {
                int temp = A[j];
                A[j] = A[j + 1];
                A[j + 1] = temp;
                is_swaped = 1;
            }
        }
        if (is_swaped == 0) {
            break;
        }
        printf("Pass %d: ", i + 1);      // to print each pass.
        print_array(A, n);
    }
}
int main() {
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    printf("before sroting\n");
    print_array(arr, n);
    bubble_sort(arr, n);
    printf("After sorting : \n");
    print_array(arr, n);
}