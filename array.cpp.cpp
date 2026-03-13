  1 #include<iostream>
  2 using namespace std;
  3 class student
  4 {
  5    private:
  6       int rollno, noofarr;
  7       float gpa;
  8       string name;
  9    public:
 10       void get()
 11          {
 12             cout<<" enter the name ";
 13             cin>>name;
 14             cout<<"enter the rollnumber";
 15             cin>>rollno;
 16             cout<<"enter your gpa";
 17             cin>>gpa;
 18             cout<<"enter thenumber of arrearyouhave";
 19             cin>>noofarr;
 20          }
 21       void display()
 22       {
 23       cout<<"name"<<name<<" "<<"rollnumber"<<" "<<rollno<<" "<<"GPA"<<gpa<<" "<<"number of arrear"<<noofarr<<endl;
 24       }
 25
 26 };
 27 int main()
 28 {
 29    student s[4];
 30    for(int i=0;i<4;i++)
 31    {
 32       s[i].get();
 33    }
 34    for(int i=0;i<4;i++)
 35    {
 36       s[i].display();
 37    }
 38    return 0;
 39 }