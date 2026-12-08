#include <stdio.h>

int main() {
    int marks[5] = {85, 90, 78, 92, 88};

    // Accessing individual elements
    printf("First mark: %d\n", marks[0]); // Outputs 85
    printf("Third mark: %d\n", marks[2]); // Outputs 78

    // Modifying an element
    marks[1] = 95; // Changes the second element from 90 to 95
    
    return 0;
}