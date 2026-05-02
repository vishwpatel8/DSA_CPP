#include <bits/stdc++.h>
using namespace std;

int main()
{
    pair<int, int> p = {4, 5};
    cout << p.first << " " << p.second << endl;

    pair<int, pair<float, int>> p2 = {7, {3.2, 4.6}};
    cout << p2.second.first << endl;

    pair<int, int> arr[] = {{1, 2}, {4, 5}, {8, 9}};
    cout << arr[1].second;
    return 0;

    // note: printing p or the non direct element like the p2.second will  give an error at run time.
    // arr printing will always retrun the address of the first element in the memory.
    // arr[1] for the pair will return the error.
}