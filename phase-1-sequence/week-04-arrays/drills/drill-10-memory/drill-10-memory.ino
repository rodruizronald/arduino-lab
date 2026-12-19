unsigned long VALUES[100]; void setup(){Serial.begin(9600);unsigned long total=0;for(int i=0;i<100;i++){VALUES[i]=i+1;total+=VALUES[i];}Serial.println(total);} void loop(){}
