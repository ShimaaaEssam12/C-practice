// Calculator Using Function Pointers (C++)
#include <iostream>
using namespace std;
int add (int a, int b)
{
   return a+b;
}
int sub (int a, int b)
{
   return a-b;
}
int mul (int a, int b)
{
   return a*b;
}
int dev (int a, int b)
{
   return a/b;
}
int main() {
   int n1,n2,choose;
   cout<<"welcome to shimaa calculator \n";
   cout<<"enter two numbers: ";
   cin>>n1>>n2;
   cout<<"choose operation:\n 1.add \n 2.subtract \n 3.multiply \n 4.division \n";
   cin>>choose;
   int (*p)(int,int)= nullptr;
   if(choose==1){
      p=add;
      cout<<"the result is: "<<p(n1, n2);  
   }
   else if(choose==2){
      p=sub;
      cout<<"the result is: "<<p(n1, n2);  
   }
     else if(choose==3){
        p=mul;
      cout<<"the result is: "<<p(n1, n2);  
   }
     else if(choose==4){
        if (n2 == 0) {
        cout << "Error:cannot division by zero\n";
        return 1;
    }
      p=dev;
      cout<<"the result is: "<<p(n1, n2);  
   }
     else {
     cout << "Invalid choice\n";
     }
    return 0;
}
