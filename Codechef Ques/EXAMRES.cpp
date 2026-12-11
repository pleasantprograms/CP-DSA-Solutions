#include <bits/stdc++.h>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;
    if (a<35 || b<35 || c<35) cout <<"FAIL" << endl;
    else if (a+b+c<120) cout << "FAIL" << endl;
    else cout << "PASS" << endl;
}
