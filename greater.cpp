#include<iostream> 
#include<conio.h> 
using namespace std;
int main() 
{  
 int a,b,c; 
 cout<<"Enter the value: "; 
 cin>>a; 
 cout<<"Enter the value: "; 
 cin>>b; 
 cout<<"Enter the value: "; 
 cin>>c; 
 if(a>b) {
        if(a>c)
            cout<<a<<" is greater."<<endl;
        else 
           cout<<c<<" is greater"<<endl;
}
 else {
     if(b>c)
          cout<<b<<" is greater"<<endl;
      else
       cout<<c<<" is greater."<<endl;       
}
 
 getch(); 
 return 0;
}