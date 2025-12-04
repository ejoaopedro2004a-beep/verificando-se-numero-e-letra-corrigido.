#include <iostream>
using namespace std;
int main(){
    char c;
    char u;
    cout<< " digite um numero:"<< endl;
    cin >>u;
    if ( u>= 'a'&& u<='z'|| c>= 'A' && c <='Z')
    cout<< "nao eh numero"<<endl;
    cout<< "eh nuemro"<<endl;
    cout<< "digite uma letra:" << endl;
    cin >>c;
    if ( c>= 'a'&& c<='z'|| c>= 'A' && c <='Z')
    cout<< "Eh letra!"<<endl;
    
    else
    cout<< "Nao eh letra"<<endl;
    
    return 0;
}