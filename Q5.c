#include <stdio.h>

int main() {
    int n, m;

    printf("Enter size of log A: ");
    scanf("%d", &n);
    int A[n];

    printf("Enter elements of log A (sorted):\n");
    for(int i = 0; i < n; i++)
        scanf("%d", &A[i]);

    printf("Enter size of log B: ");
    scanf("%d", &m);
    int B[m];

    printf("Enter elements of log B (sorted):\n");
    for(int i = 0; i < m; i++)
        scanf("%d", &B[i]);

    int C[n + m]; // merged log
    int i = 0, j = 0, k = 0;

    // Merge process
    while(i < n && j < m) {
        if(A[i] <= B[j])
            C[k++] = A[i++];
        else
            C[k++] = B[j++];
    }

    // Copy leftovers
    while(i < n)
        C[k++] = A[i++];

    while(j < m)
        C[k++] = B[j++];

    // Print result
    printf("Merged chronological log:\n");
    for(int x = 0; x < n + m; x++)
        printf("%d ", C[x]);

    return 0;
}
