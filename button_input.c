#include <reg52.h>

sbit button = P2^1;
sbit led = P2^0;

void main() {
    while(1) {
        if(button == 0)   // Button pressed
            led = 1;
        else
            led = 0;
    }
}

