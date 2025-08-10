#include<iostream>
using namespace std;

int prime(int num);

int main() {
    int num;
    cout << "enter a num";
    cin >> num;
    cout << prime(num);
}

int prime(int num) {
    if (num <= 1)
        return 0; 
    for (int i = 2; i < num; i++) {
        if (num % i == 0)
            cout << "not prime";
    }
    cout << "prime";
}
