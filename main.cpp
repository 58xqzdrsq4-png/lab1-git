#include <iostream>
using namespace std;

double rhombusAreaDiag(double d1, double d2) {
    return d1 * d2 / 2;
}

double rhombusPerimeter(double a) {
    return 4 * a;
}
void rhombusInfo() {
    cout << "Фигура: РОМБ - проверка второго компьютера\n";
    cout << "Количество сторон: 4\n";
    cout << "Все стороны равны\n";
}
int main() {
    int choice;
    double d1, d2, a;

    do {
        cout << "\n=== Вариант 10: ромб ===\n";
        cout << "1. Площадь\n";
        cout << "2. Периметр\n";
	cout << "3. Информация о ромбе\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";

        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Введите диагонали: ";
                cin >> d1 >> d2;

                if (d1 > 0 && d2 > 0)
                    cout << "Площадь = " << rhombusAreaDiag(d1, d2) << "\n";
                else
                    cout << "Ошибка ввода\n";
                break;

            case 2:
                cout << "Введите сторону ромба: ";
                cin >> a;

                if (a > 0)
                    cout << "Периметр = " << rhombusPerimeter(a) << "\n";
                else
                    cout << "Ошибка ввода\n";
                break;
	    case 3:
		rhombusInfo();
		break;

            case 0:
                cout << "Работа завершена.\n";
                break;

            default:
                cout << "Такого пункта нет.\n";
        }

    } while (choice != 0);

    return 0;
}
