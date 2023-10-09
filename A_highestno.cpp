#include<iostream>
using namespace std;
int main(){
int n,i;
float num[n],l;
cout<<"How many numbers needed : ";
cin>>n;
cout<<"Enter "<<n<<" Numbers ";
for(i=0;i<n;i++)
{
cin>> num[i];
}
l=num[0];
for(i=0;i<n;i++){
if(l<= num[i])
{
l=num[i];
i++;
}
}
cout<<"Largest No Is "<<l<<endl;
return 0;
}
