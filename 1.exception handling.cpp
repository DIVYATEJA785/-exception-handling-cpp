#include<bits/stdc++.h>
using namespace std;
int main(){
	int num,den;
	cout<<"Enter numerator:";
	cin>>num;
	cout<<"Enter denominator:";
	cin>>den;
	try{
		if(den==0){
			throw "Division by zero is not allowed!";
		}
		double result=(double)num/den;
			cout<<"Result="<<result<<endl;
		}
	catch(const char* e){
		cout<<"Exception caught:"<<e<<endl;
	}
	}
