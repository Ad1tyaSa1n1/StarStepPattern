#include <iostream>
using namespace std;
void StarPrinter(int user_input)
{
    for(int i=0;i<user_input;i++){
        for(int j=0;j<=i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}
int main(){
    int user_input;
    cout<<"Star Pattern Printing(Step Form)"<<endl;
    cout<<"------------------------------------------------"<<endl;
    cout<<"Enter the number of rows you want it to print: "<<endl;
    cin>>user_input;
    cout<<"------------------------------------------------"<<endl;
    StarPrinter(user_input);
}