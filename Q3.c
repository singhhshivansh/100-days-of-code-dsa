#include <stdio.h>

int main() {
    int a[100], n, i, k;
    int comparisons = 0;
    int found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter key to search: ");
    scanf("%d", &k);

    for(i = 0; i < n; i++) {
        comparisons++;
        if(a[i] == k) {
            found = 1;
            break;
        }
    }

    if(found)
        printf("Key found at position %d\n", i + 1);
    else
        printf("Key not found\n");

    printf("Number of comparisons: %d\n", comparisons);

    return 0;
}
