#include <iostream>
using namespace std;

void sorting(int a[], int n)
{
    for (int i=0; i<n; i++)
    {
        for (int j=i+1; j<n; j++)
        {
            if (a[i]<a[j])
            {
                int temp =a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }
}

int greedy(int c[], int n, int x)
{
    int count=0;
    for (int i=0; i<n; i++)
    {
        while (x>=c[i])
        {
            x-=c[i];
            count++;
        }
    }
    if (x!=0)
    {
        return -1;
    }
    return count;
}

int main()
{
    int n, x;
    cout <<"Enter coin types: ";
    cin >> n;

    cout <<"Enter amount: ";
    cin >> x;

    int c[100];
    cout <<"Enter coins: ";
    for (int i = 0; i < n; i++)
    {
        cin >> c[i];
    }

    sorting(c, n);

    int greedyCount=greedy(c, n, x);

    int altCount=-1;
    if (x>=c[0])
    {
        int temp=greedy(c, n, x - c[0]);
        if (temp!=-1)
        {
            altCount=temp+1;
        }
    }

    if (greedyCount == -1 && altCount == -1)
        cout << "Both Impossible";
    else if (greedyCount == altCount)
        cout << "Equal";
    else if (altCount == -1 || greedyCount < altCount)
        cout << "Greedy";
    else
        cout << "Alternative";

    return 0;
}
