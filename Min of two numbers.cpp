#include <iostream>
using namespace std;
// min of two numbers
//function defination
int minoftwo (int a, int b) {  //parameters

    if(a<b) {
        return a;
    } else {
        return b;
    }
}
//function call

    int main(){
        
        cout << "min of two num:" << minoftwo(7,5) << endl;  //argument
        return 0; 
    }

 
    
