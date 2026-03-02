#include <iostream>

using namespace std;

int main(){
// 1
    int n;
    cout << "input whole number n";
    cin >> n;

    if (((n >= 10 && n <= 99) || (n <= -10 && n >= -99)) && (n % 2 == 0)){
        cout << "number " << n << " is paired two-digit" << endl;
    } else { 
        cout << "number " << n << " is not paired two-digit" << endl;
    }



// 2
    int ncount;
    cout << "fibonacci number must be - ";
    cin >> ncount;

    // if fibonacci start with 0 , means first case is 0+1
    int a = 0;
    int b = 1; 
    int counter = 0;

    while (counter < ncount){
        cout << a << " " << b << ", ";
        int fibsum = a + b;
        a = b;
        b = fibsum ;
        counter++; 
    }

    return 0;
}