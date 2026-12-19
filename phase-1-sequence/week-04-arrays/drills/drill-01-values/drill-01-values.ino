const byte VALUES[]={7,8,9,10,12}; const int N=sizeof(VALUES)/sizeof(VALUES[0]);
void setup(){Serial.begin(9600);for(int i=0;i<N;i++){Serial.print(VALUES[i]);Serial.print(" ");}Serial.println();for(int i=N-1;i>=0;i--){Serial.print(VALUES[i]);Serial.print(" ");}} void loop(){}
