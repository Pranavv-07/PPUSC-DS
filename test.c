    #include <stdio.h>

    int binary_search(int arr[], int size, int key)
    {
        int low=0,high = size - 1;
        while (low <= high) {
            int mid = (low + high) / 2;

            if (arr[mid] == key) {
                printf("%d index element found \n", mid);
                return mid;
            } else if (arr[mid] > key) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        printf("Element not found\n");
        return -1;
    }

    int main()
    {
        int n;
        printf("Enter the size of the array:\n");
        scanf("%d",&n);
    int arr[n];
        printf("Enter %d elements in sorted order:\n", n);
        for (int i=0;i<n;i++) {
            scanf("%d",&arr[i]);
        }
        int key;
        printf("Enter the element to find:\n");
        scanf("%d",&key);

        binary_search(arr,n,key);

        return 0;
    }




