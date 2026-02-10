void setup() {
  // DDRB is the Data Direction Register for Port B (Pins 8 to 13)
  // We set Bit 5 (which is Pin 13) to 1 to make it an OUTPUT
  DDRB |= (1 << 5);
  DDRB |= (1 << 4);
  DDRB |= (1 << 3);
  DDRB |= (1 << 2);
}

void loop() {
  // Turn Pin 13 HIGH by setting Bit 5 of the PORTB register
  PORTB |= (1 << 5); 
  delay(500);
  
  PORTB |= (1 << 4); 
  delay(600);
  
  PORTB |= (1 << 3); 
  delay(700);
  
  PORTB |= (1 << 2); 
  delay(800);
  
  
  // Turn Pin 13 LOW by clearing Bit 5 of the PORTB register
  // &= ~ means "Bitwise AND with the inverse" (clears only that bit)
  PORTB &= ~(1 << 5); 
  delay(500);
  
  PORTB &= ~(1 << 4); 
  delay(600);
  
  PORTB &= ~(1 << 3); 
  delay(700);
  
  PORTB &= ~(1 << 2); 
  delay(800);
}