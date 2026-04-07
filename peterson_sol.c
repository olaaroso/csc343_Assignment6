#include <stdatomic.h>
#include <stdbool.h>

atomic_bool flag[2] = {false, false};
atomic_int turn = 0;

void peterson_solution(int i) {
    int j = 1 - i; 
    
    while (true) {
        atomic_store(&flag[i], true);      
        atomic_store(&turn, j);             
        
        while (atomic_load(&flag[j]) && atomic_load(&turn) == j);

        atomic_store(&flag[i], false);     

    }
}
