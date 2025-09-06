#include <iostream>
using namespace std;

int main() {
    int a=0,b=0,vote;
    for(int i=0;i<5;i++){
        cout << "Vote (1=Alice,2=Bob): ";
        cin >> vote;
        if(vote==1) a++; else if(vote==2) b++;
    }
    cout << (a>b ? "Alice wins!" : "Bob wins!") << endl;
}
