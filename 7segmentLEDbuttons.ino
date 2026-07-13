const int top = 4;
const int topl = 3;
const int topr = 5;
const int mid = 2;
const int botl = A5;
const int botr = A3;
const int bot = A4;
const int dp = A2;
const int tbt = 7;
const int tlbt = A0;
const int trbt = 8;
const int mbt = 9;
const int blbt = 10;
const int brbt = 11;
const int bbt = 12;
const int dpbt = 6;
const int offbt = A1;
void setup() {
pinMode(top, OUTPUT);
pinMode(topl, OUTPUT);
pinMode(topr, OUTPUT);
pinMode(mid, OUTPUT);
pinMode(botl, OUTPUT);
pinMode(botr, OUTPUT);
pinMode(bot, OUTPUT);
pinMode(dp, OUTPUT);
pinMode(tbt, INPUT_PULLUP);
pinMode(tlbt, INPUT_PULLUP);
pinMode(trbt, INPUT_PULLUP);
pinMode(mbt, INPUT_PULLUP);
pinMode(blbt, INPUT_PULLUP);
pinMode(brbt, INPUT_PULLUP);
pinMode(bbt, INPUT_PULLUP);
pinMode(offbt, INPUT_PULLUP);
pinMode(dpbt, INPUT_PULLUP);
}
void loop()  {
  if (digitalRead(tbt) == LOW){
    digitalWrite(top, HIGH);
  }
  if (digitalRead(tlbt) == LOW){
    digitalWrite(topl, HIGH);
  }
  if (digitalRead(trbt) == LOW){
    digitalWrite(topr, HIGH);
  }
  if (digitalRead(mbt) == LOW){
    digitalWrite(mid, HIGH);
  }
  if (digitalRead(blbt) == LOW){
    digitalWrite(botl, HIGH);
  }
  if (digitalRead(brbt) == LOW){
    digitalWrite(botr, HIGH);
  }
  if (digitalRead(bbt) == LOW){
    digitalWrite(bot, HIGH);
  }
  if (digitalRead(offbt) == LOW){
    digitalWrite(top, LOW);
    digitalWrite(topl, LOW);
    digitalWrite(topr, LOW);
    digitalWrite(mid, LOW);
    digitalWrite(botl, LOW);
    digitalWrite(botr, LOW);
    digitalWrite(bot, LOW);
  }
  if (digitalRead(dpbt) == LOW){
    digitalWrite(dp, HIGH);
  }
  if (digitalRead(dpbt) == HIGH){
    digitalWrite(dp, LOW);
  }
}
