#include <iostream>
using namespace std;
int main(){
 int u,d=0,t=0,h=0,m=0;
 cout<<"Units (-1 stop): "; cin>>u;
 while(u!=-1){ if(u<0){cin>>u; continue;}
  d++; t+=u; if(u>h)h=u; if(u>10)m++;
  cout<<"Units: "; cin>>u; }
 cout<<"Days "<<d<<" Total "<<t<<" Avg "<<t/d<<" High "<<h<<" Above "<<m;
}
