#include <reg52.h>

sbit led = P2^0;

void delay() {
    int i, j;
    for(i = 0; i < 1000; i++)
        for(j = 0; j < 100; j++);
}

void main() {
    while(1) {
        led = 1;
        delay();
        led = 0;
        delay();
    }
}
