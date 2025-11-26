#include <avr/io.h>

void adc_init() {
    ADMUX = (1<<REFS0);           // AVCC reference
    ADCSRA = (1<<ADEN) | 7;       // Enable ADC + prescaler 128
}

uint16_t read_adc() {
    ADCSRA |= (1<<ADSC);          // Start conversion
    while(ADCSRA & (1<<ADSC));    // Wait
    return ADC;
}

int main() {
    adc_init();
    uint16_t value;

    while(1) {
        value = read_adc();
        // use value here
    }
}
