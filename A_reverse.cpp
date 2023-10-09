#include<iostream>
using namespace std;
int main(){
int num,digit=0,rev=0,sum=0;
cout<<"Enter The Number : ";
cin>>num;
while(num>0)
{
 digit=num%10;
 num=num/10;
 rev=(rev*10)+digit;
}
cout<<"Reverse of the number = "<<rev<<endl;
return 0;
}

