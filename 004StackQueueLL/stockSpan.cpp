// // brut force

// #include<bits/stdc++.h>
// using namespace std;

// int main() {
//     int n;
//     cin >> n;

//     vector<int> v(n);

//     for(int i = 0; i < n; i++) {
//         cin >> v[i];
//     }

//     for(int i = 0; i < n; i++) {
//         int cnt = 0;

//         for(int j = i; j >= 0; j--) {
//             if(v[i] >= v[j]) {
//                 cnt++;
//             }
//             else {
//                 break;
//             }
//         }

//         cout << cnt << " ";
//     }

//     return 0;
// }

// using stack

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> prices(n);
    for (int i = 0; i < n; i++)
    {
        cin >> prices[i];
    }

    stack<int> s;

    for (int i = 0; i < n; i++)
    {
        while (!s.empty() && prices[i] >= prices[s.top()])
            s.pop();
        if (s.empty())
            cout << i + 1 << ' ';
        else
            cout << i - s.top() << ' ';

        s.push(i);
    }

    cout << endl;
    return 0;
}