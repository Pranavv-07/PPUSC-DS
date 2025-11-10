// Merge Sort
#include <stdio.h>
void print_array(int A[], int n)
{
	for (int i = 0; i < n; i++)
	{
		printf("%d ", A[i]);
	}
	printf("\n");
}
void merge(int A[], int l, int m, int h)
{
	int res[h - l + 1];
	int i = l, j = m + 1, k = 0;
	while (i <= m && j <= h)
	{
		if (A[i] <= A[j]) res[k++] = A[i++];
		else res[k++] = A[j++];
	}
	// Remaining elements
	while (i <= m) res[k++] = A[i++];
	while (j <= h) res[k++] = A[j++];
	// Placing the elements back in original array (from res array)
	k = 0;
	for (int i = l; i <= h; i++)
	{
		A[i] = res[k];
		k++;	
	}
}	
// Bubble Selection Insertion --> On a large data set these are slow
// Merge Sort -> Comparitively faster for large data sets
void merge_sort(int A[], int l, int h)
{
	if (l < h)
	{
		int m = (l + h) / 2;
		merge_sort(A, l, m); // recursive call to the left part of array (l to m)
		merge_sort(A, m + 1, h); // recursive call to the right part of array (m+1 to h)
		merge(A, l, m, h);	// Merging each sub-part
	}
}
int main()
{
	int n;
	scanf("%d", &n);
	int A[n];
	for (int i = 0; i < n; i++)
	{
		scanf("%d", &A[i]);
	}
	printf("Before sorting: ");
	print_array(A, n);
	// Make the function call to sort function
	merge_sort(A, 0, n - 1);
	printf("After Sorting: ");
	print_array(A, n);
	return 0;
	
	
}