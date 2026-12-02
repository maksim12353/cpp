#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i = 0; i < n; i++){
        cin >> v[i];
    }

    int k;
    cin >> k;
    k %= n;
    int ind = abs(k);

    if(k > 0){
        ind = n - k;
    }
    
    for(int i = ind; i < n; i++){
        cout << v[i] << " ";
    }
    for(int i = 0; i < ind; i++){
        cout << v[i] << " ";
    }


    return 0;
}
