#include<iostream>
#include<queue>
#include<string>
using namespace std;
int main() {
    string input;
    cout<<"Enter a string: ";
    getline(cin, input);
    queue<char> q;
    int qNo = 1;
    for(int i=0; i<=input.length(); i++) {
        if(i == input.length() || input[i] == ' '){
            if(!q.empty()){
                cout<<"Q"<<qNo<<" = ";
                while(!q.empty()){
                    cout<<q.front();
                    q.pop();
                    if(!q.empty()) 
						cout<<" -> ";
                }
                cout<<endl;
                qNo++;
            }
        } 
        else{
            q.push(input[i]);
        }
    }
    return 0;
}

