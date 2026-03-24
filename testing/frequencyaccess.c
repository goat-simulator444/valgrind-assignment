#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    // Allocate different memory regions
    // int *arr = malloc((int*) 10 * (int) sizeof(int));
    int *arr = (int *)malloc(10 * sizeof(int));
    // char *str = malloc(50);
    char *str = (char *)malloc(50);
    int stack_var = 42;
    
    // Test various memory access patterns
    for (int i = 0; i < 10; i++) {
        arr[i] = i * 2;  // Heap write access
    }
    
    strcpy(str, "Testing memory access");  // Heap write
    printf("%s\n", str);  // Heap read
    
    // Stack access
    printf("Stack var: %d\n", stack_var);
    stack_var = 100;
    
    // Global variable access (if needed)
    int *ptr = arr;
    printf("First element: %d\n", *ptr);  // Dereference
    printf("Second element: %d\n", *(ptr + 1));
    
    // Test different addresses
    for (int i = 0; i < 5; i++) {
        printf("addr[%d] = %d\n", i, arr[i]);
    }
    
    // Cleanup
    free(arr);
    free(str);
    
    return 0;
}