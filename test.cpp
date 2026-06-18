#include<bits/stdc++.h> 
using namespace std;
#define ll long long

int main()
{
    // your code goes here
    int n;
    cin >> n;
    int max_length= 0;
	int length = 0;
    for (int i = 0; i < n;i++){
        int c;
        cin >> c;
        if(c==0){
            length = 0;
            continue;
        }
        length += 1;
        if(length>max_length){
            max_length = length;
        }
    }
    cout << max_length;
}