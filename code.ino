// 2-Button Control Code for Solenoid Lock

int lockPin = 9; // Relay Pin 9 par hai
char command;

void setup() {
  pinMode(lockPin, OUTPUT);
  Serial1.begin(9600);    
  
  // Shuru mein Lock BAND rakho
  // (Relay HIGH par band rehta hai)
  digitalWrite(lockPin, HIGH); 
}

void loop() {
  if (Serial1.available() > 0) {
    command = Serial1.read();

    // --- AGAR OPEN BUTTON DABAYA ---
    if (command == '1') {      
      digitalWrite(lockPin, LOW);  // Relay ON -> Lock KHUL GAYA
    }
    
    // --- AGAR CLOSE BUTTON DABAYA ---
    else if (command == '0') { 
      digitalWrite(lockPin, HIGH); // Relay OFF -> Lock BAND HO GAYA
    }
  }
}
