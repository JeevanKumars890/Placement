#include <stdio.h>
#include <stdlib.h>
int sequentialSearch(int *arr, int n, int target) {
for (int i = 0; i < n; i++) {
if (arr[i] == target)
return i;
}
return -1;
}
int main() {
int n, target, i;
printf("Enter size n: ");
scanf("%d", &n);
int *arr = malloc(n * sizeof(int));
printf("Enter %d elements:\n", n);
for (i = 0; i < n; i++) {
scanf("%d", &arr[i]);
}
printf("Enter target to search: ");
scanf("%d", &target);
int idx = sequentialSearch(arr, n, target);
if (idx != -1) printf("Target found at index %d\n", idx);           
else printf("Target not found (-1)\n");
free(arr);
return 0;
}