#include<iostream>
#include "LinkedStack.h"
using namespace std;

int main(){
LinkedStack stack; 
    int choice , element  ;
  
    do 
    {
    cout <<"------- current status ------------" << endl;
    stack.display();
    cout << endl;


    cout << "----------- menu -----------" << endl;
    cout << "1: add element" << endl;
    cout << "2: remove element" << endl;
    cout << "3: get element" << endl;
    cout << "4: clear stack" << endl;
    cout << "0: exit" << endl;
    cout << endl;
    
    cout << endl;
    cout << "---------- user choice ----------" << endl;
    cout << "Enter your choice: ";
    cin >> choice;
    cout << endl;
    

    
    switch (choice)
        {
        case 1: 
            cout <<"Enter element: "; cin >> element;
            stack.push(element);
            cout << endl;
            break;
        case 2: 
            element = stack.pop();
            cout << "Element is: " << element << endl;
            cout << endl;
            break;
        case 3: 
            element = stack.top();
            cout << "Element is " << element << endl;
            cout << endl;
            break;        
        case 7:
          stack.clear();
          cout << "List is cleared" << endl;
          cout << endl;
          break;
        default:
          cout << "Warning: is don't choice" <<endl;
          cout << endl;
        }
    } while(choice != 0);
    return 0;
}