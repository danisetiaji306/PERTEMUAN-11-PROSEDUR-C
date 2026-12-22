
#include <iostream>
using namespace std;

void HitungLuasSegitiga(float a, float t, float *L)
{
    *L = (a * t) / 2.0;
}

int main()
{
    int i, N;
    float a, t, L;

    cout << "Banyaknya segitiga? ";
    cin >> N;

    for (i = 1; i <= N; i++)
    {
        cout << "\nPanjang alas segitiga? ";
        cin >> a;

        cout << "Tinggi segitiga? ";
        cin >> t;

        HitungLuasSegitiga(a, t, &L);

        cout << "Luas segitiga = " << L << endl;
    }

    return 0;
}
