#include <stdio.h>
#include <limits.h>

int reverse(int x){
    int rev = 0;
    while (x != 0) {
        int pop = x % 10;
        
        if (rev > INT_MAX / 10 || rev < INT_MIN / 10) return 0;

        rev = rev * 10 + pop;
        x /= 10;
    }
    return rev;
}

int main() {
    int x = 321;
    printf ("Reversed Number = %d", reverse(x));
}