#include <iostream>
using namespace std;
int main ()
{
int rollno,PF,ITC,CG,total,average;
cout<<"Enter rollno"<<endl;
cin>>rollno;
cout<<"Enter marks in pf"<<endl;
cin>>PF;
cout<<"Enter marks in ITC"<<endl;
cin>>ITC;
cout<<"Enter marks in CG"<<endl;
cin>>CG;
total=PF+ITC+CG;
average=total/3;
cout<<"Display total and average on screen"<<total<<average<<endl;
return 0;
}