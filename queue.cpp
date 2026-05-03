#include <bits/stdc++.h>
using namespace std;

// Queue is a FIFO Data structure
// The addition is done at the rear end and deletion is done at the frontend of the queue
// Queue cannot be iterated hence we cannot print elements directly.

int main()
{
    // creation
    queue<int> q;

    // add element
    q.push(34);
    q.push(45);
    q.push(78);
    q.push(29);

    // Deletion
    q.pop();

    // Access
    cout << q.front() << " ";
    cout << q.back() << endl;
    cout << q.size() << endl;
    cout << q.empty() << endl;
    return 0;
}