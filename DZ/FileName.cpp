#include <iostream>
using namespace std;

class Fraction
{
    int numer;
    int denom;
public:

    Fraction()
    {
        cout << "Конструктор по умолчанию: ";
        numer = 1;
        denom = 2;
    }

    Fraction(int n, int d)
    {
        numer = n;
        denom = d;
        cout << "Конструктор по 2 пунктам: ";
    }

    void Init()
    {
        cout << "Введите числитель: ";
        cin >> numer;
        cout << "Введите знаменатель: ";
        cin >> denom;
        if (denom <= 0)
        {
            cout << "Определитель не может быть равен 0. Знаменатель автоматически равен 1";
            denom = 1;
        }
    }
    void Print()
    {
        cout << numer << "/" << denom << endl;
    }

    void SetNum(int Num)
    {
        numer = Num;
    }
    int GetNum()
    {
        return numer;
    }

    void SetDen(int Den)
    {
        if (Den <= 0)
        {
            cout << "Знаменатель не может быть равен 0. Знаменатель автоматически равен 1.";
            Den = 1;
        }
        denom = Den;
    }
    int GetDen()
    {
        return numer;
    }


};

int main()
{
    Fraction frac;
    frac.Print();
    int Num;
    int Den;

    frac.Init();
    cout << "Ваша дробь = ";
    frac.Print();


    cout << "Введите новый числитель : ";
    cin >> Num;
    frac.SetNum(Num);
    cout << "Введите новый знаменатель : ";
    cin >> Den;
    frac.SetDen(Den);
    cout << "Ваша новая дробь = ";
    frac.Print();

    Fraction newFrac(15, 20);
    newFrac.Print();

    cout << "\n";

    int n = frac.GetNum();
    cout << n << endl;

    int d = frac.GetNum();
    cout << d << endl;

}