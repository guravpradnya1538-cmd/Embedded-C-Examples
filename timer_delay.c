#include <reg52.h>

void delay_ms(unsigned int ms) {
    unsigned int i, j;
    for(i = 0; i < ms; i++) {
        for(j = 0; j < 112; j++);
    }
}

void main() {
    while(1) {
        // Your application here
        delay_ms(500);
    }
}
