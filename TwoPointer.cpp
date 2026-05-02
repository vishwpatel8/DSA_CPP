#include <iostream>
using namespace std;

int main()
{
    int n = 9;
    int k = 5;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i + j < n)
            {
                i < j ? cout << k - i << " " : cout << k - j << " ";
            }
            else
            {
                if (i >= j)
                {
                    cout << i - k + 2 << " ";
                }
                else
                {
                    cout << j - k + 2 << " ";
                }
            }
        }
        cout << endl;
    }
    return 0;
}