#include <iostream>
#include <cmath>

using namespace std;
class Solution
{
public:
    void Display(int Matrix[][3], int n, int m)
    {
        int srow = 0;
        int erow = n - 1;
        int scol = 0;
        int ecol = m - 1;
        while (srow <= erow && scol <= ecol)
        {
            for (int i = scol; i <= ecol; i++)
            {
                cout << " Top Data " << Matrix[srow][i] << endl;
            }
            for (int i = srow + 1; i <= erow; i++)
            {
                cout << " Right Data " << Matrix[i][ecol] << endl;
            }
            if(srow != erow)
            {
                for (int i = ecol - 1; i >= scol; i--)
                {
                    cout << " Bottom Data " << Matrix[erow][i] << endl;
                }
            }
            if(scol != ecol)
            {
                for (int i = erow - 1; i > srow; i--)
                {
                    cout << " Left Data " << Matrix[i][scol] << endl;
                }
            }
            srow++;
            scol++;
            erow--;
            ecol--;
        }
    }
};
int main()
{
    int arr[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    Solution obj;
    obj.Display(arr, 3, 3);
}