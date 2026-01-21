#include <iostream>
using namespace std;

void spiralma(int matrix[][4], int n, int m)
{
    int srow = 0;
    int erow = n - 1;
    int scol = 0;
    int ecol = m - 1;

    while (srow <= erow && scol <= ecol)
    {
        // this function for top level
        for (int i = scol; i < ecol; i++)
        {
            cout << " Top " << matrix[srow][i] << endl;
        }

        // this function for right side
        for (int j = srow; j < erow; j++)
        {
            cout << " column " << " Right " << matrix[j][ecol] << endl;
        }
        // this function for buttom
        for (int i = ecol; i > scol; i--)
        {
            cout << " buttom " << matrix[erow][i] << endl;
        }
        // this functon for left side
        for (int j = erow; j > srow; j--)
        {
            cout << " Left side " << matrix[j][scol] << endl;
        }
        // this function for laft top
        srow++;
        scol++;
        erow--;
        ecol--;

        /*this is basic understanding at the time of cout function 0,0   0,1    0,2   0,3
                                                                   1,0   1,1   1,2  1,3
                                                                   2,0   2,1   2,2   2,3
                                                                   3,0   3,1   3,2   3,3
        0,0 is Srow ,S column;
        0,3 is E column ;
        3,3 is
         जो सब वैल्यू  अक सामन है उसको उसको वी ही आउटपुट फंक्शन के समाये वैसे ही करना है जो दिफ्फ्रेंस है उसको लूप में पूत करना है और देखना है की कैसे वोर्किंग करता है



        */
    }
}

int main()
{
    int arr[4][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {13, 14, 15, 16}};
    spiralma(arr, 4, 4);
}