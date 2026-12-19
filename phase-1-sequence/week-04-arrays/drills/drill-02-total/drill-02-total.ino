const unsigned long D[]={300,150,600}; const int N=sizeof(D)/sizeof(D[0]);
unsigned long totalMs(const unsigned long a[],int n){unsigned long t=0;for(int i=0;i<n;i++)t+=a[i];return t;} void setup(){Serial.begin(9600);Serial.println(totalMs(D,N));} void loop(){}
