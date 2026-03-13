  1 #include<iostream>
  2 using namespace std;
  3 int v=100;
  4 void current(int a)
  5 {
  6    float i=(v/a);
  7    cout<<"current through resistor R"<<" "<<i<<endl;
  8 }
  9 void current(int a, int b)
 10 {
 11    float r=((a*b)/(a+b));
 12    float i=(v/r);
 13    float i1=((i*b)/(a+b));
 14    float i2=((i*a)/(a+b));
 15    cout<<"current through R1 and R2"<<" "<<i1<<" "<<i2<<endl;
 16 }
 17 int main()
 18 {
 19    cout<<"****current flowing through the resister*****"<<endl;
 20    cout<<"functionoverloading with 1 argument"<<endl;
 21    current(7);
 22    cout<<"functionoverloading with 2 argument"<<endl;
 23    current(8,9);
 24    return 0;
 25 }