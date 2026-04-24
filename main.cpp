#include <iostream>
#include <string>
using namespace std;

int main() {


cout << "enter your word: "<< endl;
string word =" ";
cin >> word;
cout << "your word is: "<< word<<endl;

for(int i= 0; i < word.length(); i++)
{
    if(word[i] == 's')
    {
        word[i]='$';
    }
}

cout <<"new word: " +word <<endl;
    return 0;
}