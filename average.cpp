  1 #include<iostream>
  2 using namespace std;
  3 class A
  4 {
  5    private:
  6       int a;
  7    public:
  8         void get()
  9          {
 10             cout<<" enter the value for a";
 11             cin>>a;
 12          }
 13          void display()
 14          {
 15             cout<<" the value of class Ais"<<a<<endl;
 16          }
 17          friend class B;
 18 };
 19 class B
 20 {
 21    private:
 22       int b;
 23    public:
 24       void get()
 25       {
 26          cout<<"enter the value for b";
 27          cin>>b;
 28       }
 29       void display(A AA)
 30       {
 31          AA.display();
 32          cout<<"the value of class b is"<<b<<endl;
 33       }
 34       void avg( A AA)
 35       {
 36          float xx= ((AA.a + b)/2.0);
 37          cout<<"average"<<" "<<xx<<endl;
 38          }
 39       void max( A AA)
 40       {
 41         if(AA.a >b)
 42         {
 43            cout<<" the value of a is greater than b"<<endl;
 44         }
 45         else
 46         {
 47            cout<<"the value of b is greater than a"<<endl;
 48         }
 49       }
 50 };
 51 main()
 52 {
 53    A obj;
 54    B obj1;
 55    obj.get();
 56    obj1.get();
 57    obj1.display(obj);
 58    obj1.avg(obj);
 59    obj1.max(obj);
 60 }