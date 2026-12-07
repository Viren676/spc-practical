#include <stdio.h>

// Global variable definition (static lifetime, external linkage)
int shared_count = 100;

void demonstrateStaticAndAuto() {
    auto int local_auto = 5;     // 'auto' is optional/default for local variables
    static int call_counter = 0; // Initialized once; retains value across calls

    call_counter++;
    local_auto += call_counter;

    printf("Inside function -> call_counter (static): %d, local_auto (auto): %d\n",
           call_counter, local_auto);
}

int main() {
    // Declare reference to external variable defined above
    extern int shared_count;

    // Suggest register storage for fast loop indexing
    register int i;
    int sum = 0;

    printf("=== 1. auto and static Variables ===\n");
    demonstrateStaticAndAuto();
    demonstrateStaticAndAuto();
    demonstrateStaticAndAuto();

    printf("\n=== 2. register Variable ===\n");
    for (i = 1; i <= 5; i++) {
        sum += i;
    }
    printf("Sum of 1 to 5 using register loop counter: %d\n", sum);

    printf("\n=== 3. extern Variable ===\n");
    printf("Initial extern shared_count : %d\n", shared_count);
    shared_count += 25;
    printf("Updated extern shared_count : %d\n", shared_count);

    return 0;
}
