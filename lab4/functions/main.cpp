#include <iostream>
#include <string.h>

using namespace std;
void calculator(int first , int second , char operator_);
void factorial(int number);
void power(int first , int second);
void getLength(char word[]);
void copyString(char str1[],char str2[]);
void fibinochi(int index);


int main()
{
    int choice;
    do {
        cout << "\n===== FUNCTION MENU =====\n";
        cout << "1. Calculator (+, -, *, /)\n";
        cout << "2. Factorial\n";
        cout << "3. Power\n";
        cout << "4. String Length\n";
        cout << "5. Copy String\n";
        cout << "6. Fibonacci\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1: {
                int a, b;
                char op;
                cout << "Enter first number: ";
                cin >> a;
                cout << "Enter operator (+ - * /): ";
                cin >> op;
                cout << "Enter second number: ";
                cin >> b;
                calculator(a, b, op);
                break;
            }

            case 2: {
                int n;
                cout << "Enter a number: ";
                cin >> n;
                factorial(n);
                break;
            }

            case 3: {
                int base, exp;
                cout << "Enter base: ";
                cin >> base;
                cout << "Enter exponent: ";
                cin >> exp;
                power(base, exp);
                break;
            }

            case 4: {
                char word[100];
                cout << "Enter a word: ";
                cin >> word;
                getLength(word);
                break;
            }

            case 5: {
                char src[100], dest[100];
                cout << "Enter source string: ";
                cin >> src;
                copyString(dest, src);
                break;
            }

            case 6: {
                int n;
                cout << "Enter Fibonacci index: ";
                cin >> n;
                fibinochi(n);
                break;
            }

            case 0:
                cout << "Exiting program..." << endl;
                break;

            default:
                cout << "Invalid choice! Try again.\n";
        }

        cout << endl;
    } while(choice != 0);

    return 0;
}


void calculator(int first , int second , char operator_){
    long result;
    switch(operator_){
        case '+' :
            result=first+second;
            break;
        case '-' :
            result=first-second;
            break;
        case '*' :
            result=first*second;
            break;
        case '/' :
            if(second==0)
                break;
            result=first/second;
            break;
       case '%' :
            if(second==0)
                break;
            result=first%second;
            break;
    }
    cout<<"The result of "<<first<<operator_<<second<<" = "<<result;
}


void factorial(int number){
    long result=1;
    for(int i=number; i>1 ; i--)
        result*=i;
    cout<<"The factorial of "<< number << " is : "<<result;
}

void power(int first , int second){
    long result=1;
    for(int i=0; i<second ; i++)
        result*=first;
    cout<<first<<" Power "<<second<< " is : "<<result;
}

void getLength(char word[]){
    int counter=0,i=0;
    while(word[i]!='\0'){
        counter++;i++;
    }
    cout<<"The length of "<<word << " is : "<<counter;
}

void copyString(char str1[],char str2[]){
    strcpy(str1,str2);
    cout<<"The content of first string is "<<str1;
}


void fibinochi(int index){
    int arr[index];
    arr[0]=0;
    arr[1]=1;
    for(int i=2;i<=index;i++){
        arr[i]=arr[i-1]+arr[i-2];
    }
    cout<<"The fibinochi of index "<<index<<" is : "<<arr[index];
}

