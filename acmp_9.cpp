#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> v(n);
    int mn = 1000, mx = -1000;
    int pos_mn = 0,pos_mx = 0;
    int sm = 0;

    for(int i = 0;i < n;i++)
    {
        cin >> v[i];
        if(v[i] < mn){
            mn = v[i];
            pos_mn = i;
        }
        if(v[i] > mx){
            mx = v[i];
            pos_mx = i;
        }

        if(v[i] > 0){
            sm += v[i];
        }
    }

    int p = 1;
    if(pos_mn > pos_mx){
        swap(pos_mn,pos_mx);
    }

    pos_mn++;
    pos_mx--;

    for(;pos_mn <= pos_mx; pos_mn++){
        p *= v[pos_mn];
    }

    cout << sm << " " << p << endl;


    return 0;
}
