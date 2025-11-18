#include <iostream>
#include <string>
using namespace std;

int main() {
    string word="computer";
    string guess(word.size(), '_');
    char c; int tries=6;

    while (tries>0 && guess!=word) {
        cout<<"Word: "<<guess<<"  Tries: "<<tries<<"\nGuess: ";
        cin>>c;
        bool ok=false;
        for(int i=0;i<word.size();i++) 
            if(word[i]==c){ guess[i]=c; ok=true; }
        if(!ok) tries--;
    }
    if(guess==word) cout<<"You win!\n";
    else cout<<"You lose! Word was "<<word<<"\n";
    return 0;
}
