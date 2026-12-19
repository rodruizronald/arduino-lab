const byte W[]={8,9}; const byte C[]={7,10,12}; const int NW=sizeof(W)/sizeof(W[0]); const int NC=sizeof(C)/sizeof(C[0]);
void setup(){for(int i=0;i<5;i++)pinMode(i+7,OUTPUT);} void loop(){blinkAll(W,NW,2);blinkAll(C,NC,2);} void blinkAll(const byte p[],int n,int t){for(int k=0;k<t;k++){for(int i=0;i<n;i++)digitalWrite(p[i],HIGH);delay(200);for(int i=0;i<n;i++)digitalWrite(p[i],LOW);delay(200);}}
