  1 #include<iostream>
  2 using namespace std;
  3 class dist
  4 {
  5    private:
  6       int feet, inches;
  7    public:
  8       void get()
  9       {
 10          cout<<"enter the distance in feet, inches";
 11          cin>>feet>>inches;
 12       }
 13       void display()
 14       {
 15          cout<<feet<<"'"<<inches<<"''"<<endl;
 16       }
 17       friend dist operator +(dist,dist);
 18 };
 19 dist operator +(dist x,dist y)
 20    {
 21       dist r;
 22       r.feet=x.feet+y.feet;
 23       r.inches=x.inches+y.inches;
 24       return r;
 25    }
 26 int main()
 27 {
 28    dist d1,d2,d3;
 29    d1.get();
 30    d2.get();
 31    d3=d1+d2;
 32    d1.display();
 33    d2.display();
 34    d3.display();
 35    return 0;
 36 }