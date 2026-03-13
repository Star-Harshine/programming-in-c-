  1 #include<iostream>
  2 using namespace std;
  3 class generator
  4 {
  5    protected:
  6       int v,ra,il;
  7       float eg;
  8    public:
  9       void get()
 10       {
 11         cout<<"enter the value for v,ra,il";
 12         cin>>v>>ra>>il;
 13 }};
 14 class series:generator
 15  {
 16 private:
 17  int ia,rse;
 18 public:
 19  void get1()
 20  {
 21     get();
 22  }
 23  void emf()
 24  {
 25   cout<<"enter series resistance:";
 26   cin>>rse;
 27   ia=il;
 28   eg=v+ia*(ra+rse);
 29 }
 30 void display1()
 31 {
 32
 33    cout<<"eg for series"<<eg<<endl;
 34  }};
 35 class shunt:generator
 36  {
 37    private:
 38       int rsh,ia,ish;
 39     public:
 40       void get2()
 41      {
 42         get();
 43  }
 44       void emfshunt()
 45      {
 46         cout<<"enter the shunt resistance:";
 47         cin>>rsh;
 48         ish=v/rsh;
 49         ia=il+ish;
 50         eg=v+(ia*ra);
 51      }
 52    void display()
 53   {
 54     cout<<"eg for shunt"<<eg<<endl;
 55   }};
 56 class compound:generator
 57 {
 58 private:
 59    int ia, rse,rsh,eg,ish,ise;
 60 public:
 61    void get3()
 62    {
 63     get();
 64 }
 65 void emflong()
 66 {
 67 cout<<"enter the series resistance and shunt resistance:";
 68 cin>>rse>>rsh;
 69 ish=v/rsh;
 70 ia=ish+il;
 71 eg=v+ia*(ra+rsh);
 72 cout<<"the long shunt"<<eg<<endl;
 73 }
 74 void emfshort()
 75 {
 76    cout<<"enter the series resistance";
 77    cin>>rse;
 78    ise=il;
 79    ish=(v+(ise*rse))/ra;
 80    ia=il+ish;
 81    eg=v+(ia*ra)+(ise*rse);
 82    cout<<"the short shunt"<<eg<<endl;
 83  }};
 84 main()
 85 {
 86    series s1;
 87    s1.get1();
 88    s1.emf();
 89    s1.display1();
 90    shunt s2;
 91    s2.get2();
 92    s2.emfshunt();
 93    s2.display();
 94    compound c1;
 95    c1.get3();
 96    c1.emfshort();
 97    c1.emflong();
 98 }
 99

