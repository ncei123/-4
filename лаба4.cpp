#include <iostream>
#include <cstring>

using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    const int MAX = 100;
    char b[MAX];
    int k;

    cout << "введите максимальное кол-во символов: ";
    cin >> k;

    cout << "введите " << k << " символов: ";
    for (int i = 0; i < k; i++)
    {
        cin >> b[i];
    }
    bool a = true;
    for (int i = 0; i < k / 2; i++)
    {
        if (b[i] != b[k - 1 - i])
        {
            a = false;
            break;
        }
    }
    if (a)
    {
        cout << "симметрично" << endl;
    }
    else
    {
        cout << "не симметрично" << endl;
    }
    return 0;
}

