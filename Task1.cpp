#include <iostream>
#include <windows.h>
using namespace std;

struct complex_number {
    int real_part;
    int imaginary_part;
};

void OperationsWithComplexNumbers(complex_number num1, complex_number num2)
{
    complex_number addition{
        num1.real_part + num2.real_part,
        num1.imaginary_part + num2.imaginary_part
    };
    cout << "Sum of complex numbers = " << addition.real_part << " + " << addition.imaginary_part << "i\n";
    complex_number subtraction{
        num1.real_part - num2.real_part,
        num1.imaginary_part - num2.imaginary_part
    };
    cout << "Difference of complex numbers = " << subtraction.real_part << " + " << subtraction.imaginary_part << "i\n";
    complex_number multiplication{
        num1.real_part * num2.real_part - num1.imaginary_part * num2.imaginary_part,
        num1.real_part * num2.imaginary_part + num1.imaginary_part * num2.real_part
    };
    cout << "Product of complex numbers = " << multiplication.real_part << " + " << multiplication.imaginary_part << "i\n";
    int denominator = num2.real_part * num2.real_part + num2.imaginary_part * num2.imaginary_part;
    complex_number division{
        (num1.real_part * num2.real_part + num1.imaginary_part * num2.imaginary_part) / denominator,
        (num1.imaginary_part * num2.real_part - num1.real_part * num2.imaginary_part) / denominator
    };
    cout << "Quotient of complex numbers = " << division.real_part << " + " << division.imaginary_part << "i\n";
}

struct car {
    int length;
    int landing_height;
    int engine_volume;
    int engine_power;
    int wheel_diameter;
    char color[10];
    char type_of_gearbox[10];

};

void initCar(car& c)
{
    cout << "Введіть довжину машини : ";
    cin >> c.length;
    cout << "Введіть висоту посадки : ";
    cin >> c.landing_height;
    cout << "Введіть об'єм двигуна : ";
    cin >> c.engine_volume;
    cout << "Введіть потужність двигуна : ";
    cin >> c.engine_power;
    cout << "Введіть діаметр коліс : ";
    cin >> c.wheel_diameter;
    cout << "Введіть колір : ";
    cin >> c.color;
    cout << "Введіть тип коробки передач : ";
    cin >> c.type_of_gearbox;
}

void ShowInfoAboutCar(car& c)
{
    cout << "-------------------------\n";
    cout << "Інформація про автомобіль\n";
    cout << "Довжина  - " << c.length << "м" << endl;
    cout << "Висота посадки - " << c.landing_height << "м" << endl;
    cout << "Об'єм двигуна - " << c.engine_volume << "л" << endl;
    cout << "Потужність двигуна - " << c.engine_power << "кВт" << endl;
    cout << "Діаметр коліс - " << c.wheel_diameter << "''" << endl;
    cout << "Колір - " << c.color << endl;
    cout << "Тип коробки передач - " << c.type_of_gearbox << endl;
}

void SearchValue(car &c)
{
    int choice;
    cout << "--------------------------------------------\n";
    cout << "Виберіть, що хочете дізнатись про автомобіль\n";
    cout << "1 - довжина\n";
    cout << "2 - висота посадки\n";
    cout << "3 - об'єм двигуна\n";
    cout << "4 - потужність двигуна\n";
    cout << "5 - діаметр коліс\n";
    cout << "6 - колір\n";
    cout << "7 - тип коробки передач\n";
    cout << "Ваш вибір : ";
    cin >> choice;
    switch (choice)
    {
    case 1:
        cout << "Довжина  - " << c.length << endl;
        break;
    case 2:
        cout << "Висота посадки - " << c.landing_height << endl;
        break;
    case 3:
        cout << "Об'єм двигуна - " << c.engine_volume << endl;
        break;
    case 4:
        cout << "Потужність двигуна - " << c.engine_power << endl;
        break;
    case 5:
        cout << "Діаметр коліс - " << c.wheel_diameter << endl;
        break;
    case 6:
        cout << "Колір - " << c.color << endl;
        break;
    case 7:
        cout << "Тип коробки передач - " << c.type_of_gearbox << endl;
        break;
    }
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, ".UTF-8");
    complex_number num1{ 5, 2 };
    complex_number num2{ 7, 3 };
    OperationsWithComplexNumbers(num1, num2);
    cout << "------------------------------------\n";
    car c;
    initCar(c);
    ShowInfoAboutCar(c);
    SearchValue(c);
    cout << "-----------------------\n";
}