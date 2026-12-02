#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i = 0;i < n;i++){
        cin >> v[i];
    }

    int m;
    cin >> m;
    for(int i = 0;i < m;i++){
        int a, b;
        cin >> a >> b;
        a--;b--;
        for(;a <= b;a++){
            cout << v[a] << " ";
        }
        cout << endl;
    }


    return 0;
}
