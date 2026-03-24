#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    // Allocate memory
    int *arr = (int *)malloc(10 * sizeof(int));
    
    // Write operations
    for (int i = 0; i < 10; i++) {
        arr[i] = i * 2;  // memory write
    }
    
    // Read operations
    int sum = 0;
    for (int i = 0; i < 10; i++) {
        sum += arr[i];   // memory read
    }
    
    printf("Sum: %d\n", sum);
    
    // Mix of reads and writes
    char *str = (char *)malloc(20);
    strcpy(str, "Hello");  // writes to memory
    printf("String: %s\n", str);  // reads from memory
    
    // Cleanup
    free(arr);
    free(str);
    
    return 0;
}