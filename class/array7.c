#include <stdio.h>

int main() {
    int myarray[100], n, i, sum = 0, max = 0, newElement, position, j;
    
    // Read the initial number of elements
    scanf("%d", &n);
    printf("\n==============\n");
    
    // Read array elements (starting from index 0)
    for(i = 0; i < n; i++) {
        scanf("%d", &myarray[i]);
    }
    
    printf("\n==============\n");
    
    // Read the new element and the position where it should be inserted
    scanf("%d %d", &newElement, &position);
    printf("\n==============\n");
    
    // Shift elements to the right to create space at the given position
    for(j = n; j >= position; j--) {
        myarray[j] = myarray[j-1];
    }
    
    // Insert the new element at the specified position
    myarray[position] = newElement;
    
    printf("\n==============\n");
    
    // Print the updated array (total elements is now n + 1)
    for(i = 0; i <= n; i++) {
        printf("%d ", myarray[i]);
    }
    
    return 0;
}