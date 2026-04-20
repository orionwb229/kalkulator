#include <iostream>
using namespace std;

int main() {
    int a,b; string o;
    cout<<"a b operacja (and or xor not): ";
    cin>>a>>b>>o;

    if(o=="and") cout<<(a&b);
    else if(o=="or") cout<<(a|b);
    else if(o=="xor") cout<<(a^b);
    else if(o=="not") cout<<(~a);
    else cout<<"blad";
}
