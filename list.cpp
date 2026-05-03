#include <bits/stdc++.h>
using namespace std;

// Note:
// 1> list is implemented using the doubly linked list
// 2> It is non contiguos container
// 3> It cannot be randomly accessed. ex: li[3]
// 4> '+' operator is not supported by the list iterators hence use next or advance keywords.

int main()
{

    // 1.  Creating a list
    list<int> l1;             // empty list
    list<int> l2(5);          // list of size five all elements will by default 0.
    list<int> l3(3, 87);      // list of size 3 all elements set to 87.
    list<int> l4 = {3, 6, 7}; // intitalized list

    // 2. Insertion and delition operations on list by O(1) time complexity
    l1.push_front(5);
    l1.push_front(45);
    l1.push_front(36);
    l1.push_back(23);
    l1.push_back(79);

    // print list after the insertion
    cout << "After the Insertion: ";
    for (auto i : l1)
    {
        cout << i << " ";
    }

    l1.pop_back();
    l1.pop_front();
    cout << endl;

    // print list after the deletion
    cout << "After the Deletion: ";
    for (auto i : l1)
    {
        cout << i << " ";
    }
    cout << endl;

    // 4. Access the elements O(1);
    cout << l1.front() << " ";
    cout << l1.back() << endl;

    // 5. Some other Operations
    cout << "The Size of list is: " << l1.size() << endl;
    cout << "The list is empty or not " << l1.empty() << endl; // print 1 if the list is empty otherwise 0.
    l1.sort();
    cout << "The sorted list is: ";
    for (auto i : l1)
    {
        cout << i << " ";
    }
    cout << endl;
    l1.reverse();
    cout << "The Reversed list is ";
    for (auto i : l1)
    {
        cout << i << " ";
    }
    cout << endl;
    l1.clear(); // delete all elements
    cout << "The list after the deletion of all elements: ";
    for (auto i : l1)
    {
        cout << i << " ";
    }
    cout << endl;
    cout << "The size of the List After Deletion: " << l1.size() << endl;
    cout << "The Empty boolean after clearing list: " << l1.empty() << endl;

    // 6. Insertion funtions
    cout << "The list before the insertion: ";
    for (auto i : l2)
    {
        cout << i << " ";
    }
    cout << endl;
    cout << "Size before insertion: " << l2.size() << endl;

    l2.insert(l2.begin(), 5); // insert single element
    cout << "The list after the single element insertion: ";
    for (auto i : l2)
    {
        cout << i << " ";
    }
    cout << endl;
    cout << "Size After the single insertion: " << l2.size() << endl;

    l2.insert(l2.begin(), 3, 54); // insert the 3 copies of the 54
    cout << "The list After the multiple copies insertion: ";
    for (auto i : l2)
    {
        cout << i << " ";
    }
    cout << endl;
    cout << "Size After the Copies insertion: " << l2.size() << endl;

    l2.insert(next(l2.begin(), 3), l3.begin(), next(l3.begin(), 2));
    cout << "The list After the range insertion ";
    for (auto i : l2)
    {
        cout << i << " ";
    }
    cout << endl;
    cout << "Size After the Range insertion: " << l2.size() << endl;

    l2.insert(next(l2.begin(), 7), {45, 67, 89, 23});
    cout << "The list After the mutliple different element insertion ";
    for (auto i : l2)
    {
        cout << i << " ";
    }
    cout << endl;
    cout << "Size After the multiple different insertion insertion: " << l2.size() << endl;

    // 7. Erase Funtions Operations.
    l2.erase(l2.begin()); // remove one element
    cout << "The list After the single element removal: ";
    for (auto i : l2)
    {
        cout << i << " ";
    }
    cout << endl;
    cout << "Size After single element removal: " << l2.size() << endl;

    l2.erase(next(l2.begin(), 6), l2.end());
    cout << "The list After the Range element removal: ";
    for (auto i : l2)
    {
        cout << i << " ";
    }
    cout << endl;
    cout << "Size After Range element removal: " << l2.size() << endl;

    // 8. Remove and remove if
    l2.remove(0); // remove all the 0s from list
    cout << "The list After the Removing 0s: ";
    for (auto i : l2)
    {
        cout << i << " ";
    }
    cout << endl;

    return 0;
}