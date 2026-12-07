#include<iostream>
#include<cmath>
using namespace std;
int main ()
{
    float r,R,V,g,SFC,C,Wi,Wf ;
    g=9.81;
    cin>>V>>SFC>>C>>Wi>>Wf;
  
    if(SFC<=0 || C<=0 || V<=0 || Wi<=0 || Wf<=0)
    {cout<<"Invalid input!"<<endl;}
    else if (Wf>=Wi)
    {cout<<"Final weight must be less than initial weight!"<<endl;}
    else 
    {  
    r=V/(g*SFC)*C*log(Wi/Wf);
    R=r/1000;
    cout<<"Maximum Range: "<<R<<" km"<<endl;
    }
    return 0;
}