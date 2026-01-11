#define solPin A1 
#define RED 4  
#define GRN 10 
#define BLU 9
int sol = 0;
float oneProcent = 335/100;
void setup(){
   Serial.begin(9600);

   pinMode(solPin, INPUT);
   pinMode(RED, OUTPUT);
   pinMode(GRN, OUTPUT);
   pinMode(BLU, OUTPUT); 
}

void loop(){
   sol = analogRead(solPin);
   //Serial.print("sol = ");
   Serial.println(sol);
   Serial.println( , '%');

   if (64 < sol && sol < 150) { digitalWrite(BLU, HIGH);digitalWrite(GRN, LOW);digitalWrite(RED, LOW);  }
   else if (151 < sol && sol < 250) { digitalWrite(BLU, LOW);digitalWrite(GRN, HIGH);digitalWrite(RED, LOW);}
   else{ digitalWrite(BLU, LOW);digitalWrite(GRN, LOW);digitalWrite(RED, HIGH); }

   delay(1000);
}