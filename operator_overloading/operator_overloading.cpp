#include <iostream>
#include <Windows.h>

using namespace std;

//   1

class Overcoat {
private:
    string type;
    double price;
public:
    Overcoat(string t = " ", double p = 0.0) : type(t), price(p) {}

    void print() const {
        cout << "Тип: " << type << "\n" << "Цена: " << price << endl;
    }

    bool operator==(const Overcoat& other) {
        return this->type == other.type;
    }

    Overcoat& operator=(const Overcoat& other) {
        this->type = other.type;
        this->price = other.price;
        return *this;
    }

    bool operator>(const Overcoat& other) {
        if (this->type == other.type) {
            return this->price > other.price;
        }
        else {
            cout << "Разные типы одежды, сравнить цены невозможно" << endl;
            return false;
        }
    }
};


//    2


class Flat {
private:
    double area;
    double price;
public:
    Flat(double a = 0.0, double P = 0.0) : area(a), price(P) {}

    void print() const {
        cout << "Площадь: " << area << "\n" << "Цена: " << price << endl;
    }

    bool operator==(const Flat& other) {
        return this->area == other.area;
    }

    Flat& operator=(const Flat& other) {
        this->area = other.area;
        this->price = other.price;
        return *this;
    }

    bool operator>(const Flat& other) {
        return this->price > other.price;
    }
};


int main()
{
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);


    //    2

    Overcoat overcoat_1("Плащ", 4500);
    Overcoat overcoat_2("Плащ", 6350);
    Overcoat overcoat_3("Куртка", 5000);


    overcoat_1.print();
    overcoat_2.print();
    overcoat_3.print();

    cout << "Тип одежды 1 и 2 одинаковые ?" << (overcoat_1 == overcoat_2 ? " Да " : " Нет ") << endl;
    cout << "Тип одежды 1 дороже типа 2 ?" << (overcoat_1 > overcoat_2 ? " Да " : " Нет ") << endl;
    cout << "Тип одежды 1 дороже типа 3 ?" << (overcoat_1 > overcoat_3 ? " Да " : " Нет ") << endl;
    cout << endl;


    //   2

    Flat flat_1(40, 75000);
    Flat flat_2(40, 65000);
    Flat flat_3(60, 90000);

    flat_1.print();
    flat_2.print();
    flat_3.print();


    cout << "Площади квартиры 1 и квартиры 2 одинаковые ?" << (flat_1 == flat_2 ? " Да " : " Нет ") << endl;
    cout << "Квартира 1 дороже квартиры 2 ?" << (flat_1 > flat_2 ? " Да " : " Нет ") << endl;
    cout << "Квартира 3 дороже квартиры 2 ?" << (flat_3 >  flat_2 ? " Да " : " Нет ") << endl;

}

