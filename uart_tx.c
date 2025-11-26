#include <avr/io.h>

void uart_init() {
    UBRR0L = 103;                 // 9600 baud rate
    UCSR0B = (1<<TXEN0);          // Enable TX
    UCSR0C = (1<<UCSZ01) | (1<<UCSZ00);  // 8-bit data
}

void uart_tx(char c) {
    while(!(UCSR0A & (1<<UDRE0))); // Wait for empty buffer
    UDR0 = c;
}

int main() {
    uart_init();

    while(1) {
        uart_tx('A');
    }
}
