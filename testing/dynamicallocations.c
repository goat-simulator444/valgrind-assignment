#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int id;
    char name[50];
    int *data;
} Person;

// Test 1: Simple memory leak
void test_simple_leak() {
    int *ptr = (int *)malloc(sizeof(int) * 10);
    *ptr = 42;
    // Intentionally not freeing ptr
}

// Test 2: Double free
void test_double_free() {
    int *ptr = (int *)malloc(sizeof(int));
    *ptr = 100;
    free(ptr);
    free(ptr); // Double free error
}

// Test 3: Use after free
void test_use_after_free() {
    int *ptr = (int *)malloc(sizeof(int));
    *ptr = 200;
    free(ptr);
    printf("Value: %d\n", *ptr); // Use after free
}

// Test 4: Buffer overflow
void test_buffer_overflow() {
    char *str = (char *)malloc(10);
    strcpy(str, "This is a very long string that exceeds buffer");
    free(str);
}

// Test 5: Invalid free
void test_invalid_free() {
    int stack_var = 50;
    free(&stack_var); // Freeing stack memory
}

// Test 6: Proper allocation and deallocation
void test_proper_allocation() {
    Person *person = (Person *)malloc(sizeof(Person));
    person->id = 1;
    strcpy(person->name, "John Doe");
    person->data = (int *)malloc(sizeof(int) * 5);
    
    for (int i = 0; i < 5; i++) {
        person->data[i] = i * 10;
    }
    
    free(person->data);
    free(person);
}

// Test 7: Lost pointer
void test_lost_pointer() {
    int *ptr = (int *)malloc(sizeof(int) * 100);
    ptr = (int *)malloc(sizeof(int) * 50); // First allocation lost
}

// Test 8: Memory reallocation issues
void test_realloc() {
    int *ptr = (int *)malloc(sizeof(int) * 10);
    ptr = (int *)realloc(ptr, sizeof(int) * 20);
    if (ptr == NULL) {
        printf("Realloc failed\n");
        return;
    }
    free(ptr);
}

int main() {
    printf("Testing dynamic memory allocation detection\n\n");
    
    printf("Test 1: Simple leak\n");
    test_simple_leak();
    
    printf("Test 2: Double free (commented to prevent crash)\n");
    test_double_free();
    
    printf("Test 3: Use after free (commented to prevent crash)\n");
    test_use_after_free();
    
    printf("Test 4: Buffer overflow (commented to prevent crash)\n");
    test_buffer_overflow();
    
    printf("Test 5: Invalid free (commented to prevent crash)\n");
    test_invalid_free();
    
    printf("Test 6: Proper allocation\n");
    test_proper_allocation();
    
    printf("Test 7: Lost pointer\n");
    test_lost_pointer();
    
    printf("Test 8: Realloc\n");
    test_realloc();
    
    printf("\nAll tests completed\n");
    return 0;
}