#include <iostream>
using namespace std;

int main ()
{
 int hours,minutes,seconds;
 cout<<"Enter minutes"<<endl;
 cin>>minutes;
 cout<<"Enter hours"<<endl;
 cin>>hours;
 seconds=(hours*3600)+(minutes*60);
 cout<<"Display time in seconds on screen"<<seconds<<endl;
    return 0;
}