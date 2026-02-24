#include<iostream>
using namespace std;
int main(){
	double num1, num2, result;
	char operation;
	char choice;
	while(true){
		// take num1 value from user
		cout<<"Enter the 1st number:"<<endl;
		cin>>num1;
		
		// take an operation from the user
		cout<<"Enter any operation you want to add (+,-,*,/,%):"<<endl;
		cin>>operation;
		
		cout<<"Enter the 2nd value:"<<endl;
		cin>>num2;
		
		if(operation == '+'){
			result = num1+num2;
			cout<<"The result is:"<<result<<endl;
		}
		else if (operation == '-'){
			result = num1 - num2;
			cout<<"The result of - is :"<<result<<endl;
		}
		else if (operation == '*'){
			result = num1 * num2;
			cout<<"The result of - is :"<<result<<endl;
		}
		else if (operation == '/'){
			if(num2 !=0){
				result = num1 / num2;
				cout<<"The result of the / is:"<<result<<endl;
			}
			else{
				cout<<"You can not enter the 0"<<endl;
			}
		}
		else{
			cout<<"\n Error: Invalid operation!\n";
		}
		
		cout<<"Do you want to continue? (y/n):";
		cin>>choice;
		
		if (choice== 'n' || choice=='N'){
			cout<<"Thank You very much:"<<endl;
			break;
		}
		
		
	}
	return 0;
}

// num1 & num2 are going to take the values from user 
// result = num1 operation num2
// operation = +, -, /, *, %
// choice = y | n,


//Tool selection :
// loop while for do while,
// agar user na + enter then result variable output will be on the base operator 
//if-else 
// do you want to continue y,n
