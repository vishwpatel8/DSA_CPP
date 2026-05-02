#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> vec;
    vec.push_back(5);     // add an element at the end of the vector.
    vec.emplace_back(89); // same as push but faster.
    cout << vec.size() << endl;
    // cout << vec; This will give an error not return the address of the first element like an array.
    cout << vec[0] << " " << vec[1] << endl;
    vec.pop_back();             // This will not erase the memory just the logical size of the vecor is reduced.
    cout << vec[1] << endl;     // This is still accessible.
    cout << vec.size() << endl; // However the logical size is reduced hence the size of vector is reduced.

    vector<pair<int, int>> v;
    v.push_back({56, 78});  // need to first convert into the pair and then push into the vecotor hence slow.
    v.emplace_back(34, 56); // no need to convert directly pushed hence faster.
    cout << v[0].first << " " << v[1].first << endl;

    // Vecotrs of pair also need the absolute value pointing for the printing they will also give an error if tried to print the pair.

    vector<int> v1(5, 100); // create a vector of size 5 and intitalized with the value 100
    vector<int> v2(5);      // create a vector of size 5 not initialized with any value. // generally take the 0 by default

    // Iterators are the address of the first element of the vector.
    vector<int>::iterator it = v1.begin(); // here v1 is the vector name.
    cout << "The value is :" << *(it) << endl;
    // you cannot print the address of the vector or get it from iterator.
    // v1.end(); // this will points to the one next position to the last element of the vector.
    cout << v1.back() << endl; // print the last element of the vector.

    // for (vector<int>::iterator i = v1.begin(); i != v1.end(); i++)
    // {
    //     cout << *(i) << endl;
    // }

    // the short form for the vector<int>::iterator  is auto  Ex; auto i=v1.begin();

    cout << "======================" << endl;
    v1.push_back(33);
    v1.push_back(45);
    v1.emplace_back(23);
    for (auto it : v1)
    {
        cout << it << endl; // no need of the pointer here as directly element is accessed.
    }
    // Erase Funtion
    // deleting a single element
    // vectore_name.erase(address of an element of the vector)
    // Ex.
    v1.erase(v1.begin() + 5); // delete the 33
    for (auto it : v1)
    {
        cout << it << endl;
    }
    // deleting multiple elements
    // vector_name.erase(address of the start element and address of the end element)  // end is excluded
    v1.erase(v1.begin() + 3, v1.begin() + 6); // delete 4th 100 t0 45 the 23 is excluded
    for (auto it : v1)
    {
        cout << it << endl; // no need of the pointer here as directly element is accessed.
    }
    cout << "====" << v1[5] << endl; // this will still print the 45 as the memory is still allocated. it just removed from logical size of the vector.

    v1.insert(v1.begin() + 5, 15);
    cout << "====" << v1[5];

    return 0;
}