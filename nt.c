#include <iostream>
using namespace std;
union score_u{  
bool   b_pass;
   short  f_100;
   int   n_5level;
}  u_uar;

struct score_s{  
bool   b_pass;
   short  f_100;
   int   n_5level;
}  s_uar;


int main(){
  cout<<"sizeofbool: "<< sizeof(bool)<<endl;
cout<<"sizeofshort: "<< sizeof(short)<<endl;
cout<<"sizeofint: "<< sizeof(int)<<endl;

cout<<"sizeofunion:\n";
   cout<<sizeof(score_u)<<endl;
cout<<sizeof(u_uar)<<endl;
cout<<"sizeofstruct:\n";
cout<<sizeof(score_s)<<endl;
cout<<sizeof(s_uar)<<endl;
system (“pause”);	
return 0;
}

