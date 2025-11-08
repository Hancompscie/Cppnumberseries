#include <iostream>
using namespace std;

bool prime(int n){
if(n<2)return false;
for(int i=2;i*i<=n;i++){if(n%i==0)return false;}
return true;
}

void fibo(int n){
int a=0,b=1,c;
cout<<"Fibonacci Series: ";
for(int i=0;i<n;i++){
cout<<a<<" ";
c=a+b;
a=b;
b=c;
}
cout<<endl;
}

void primes(int n){
cout<<"Prime Numbers: ";
for(int i=2;i<=n;i++){
if(prime(i))cout<<i<<" ";
}
cout<<endl;
}

void evenodd(int n){
cout<<"Even numbers: ";
for(int i=2;i<=n;i+=2)cout<<i<<" ";
cout<<"\nOdd numbers: ";
for(int i=1;i<=n;i+=2)cout<<i<<" ";
cout<<endl;
}

void arith(int a,int d,int n){
cout<<"Arithmetic sequence: ";
for(int i=0;i<n;i++){
cout<<a<<" ";
a+=d;
}
cout<<endl;
}

void fact(int n){
long long f=1;
for(int i=1;i<=n;i++)f*=i;
cout<<"Factorial = "<<f<<endl;
}

void sumN(int n){
int s=0;
for(int i=1;i<=n;i++)s+=i;
cout<<"Sum of numbers = "<<s<<endl;
}

int main(){
int x,n,a,d,t;
while(true){
cout<<"\n==============================\n";
cout<<"NUMBER SERIES PROJECT (C++)\n";
cout<<"==============================\n";
cout<<"1. Fibonacci\n2. Prime numbers\n3. Even & Odd\n4. Arithmetic sequence\n5. Factorial\n6. Sum of natural numbers\n7. Exit\n";
cout<<"Choose (1-7): ";
cin>>x;
if(x==1){cout<<"How many terms? ";cin>>n;fibo(n);}
else if(x==2){cout<<"Up to: ";cin>>n;primes(n);}
else if(x==3){cout<<"Up to: ";cin>>n;evenodd(n);}
else if(x==4){cout<<"Start: ";cin>>a;cout<<"Diff: ";cin>>d;cout<<"Terms: ";cin>>t;arith(a,d,t);}
else if(x==5){cout<<"Enter n: ";cin>>n;fact(n);}
else if(x==6){cout<<"Enter n: ";cin>>n;sumN(n);}
else if(x==7){cout<<"Bye!\n";break;}
else cout<<"Invalid!\n";
}
return 0;
}
