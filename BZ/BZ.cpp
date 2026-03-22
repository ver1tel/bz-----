#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "RU");

    double price, delivery, insurance, packaging;
    double duty_percent, vat_percent, excise;
    double customs_fee, broker_fee, storage, other_costs;
    double markup_percent;

    cout << "=== Калькулятор импорта товара ===\n\n";

    // Базовые
    cout << "Цена товара (опт): ";
    cin >> price;

    cout << "Доставка: ";
    cin >> delivery;

    cout << "Страховка: ";
    cin >> insurance;

    cout << "Упаковка и погрузка: ";
    cin >> packaging;

    // Таможенная стоимость
    double customs_value = price + delivery + insurance + packaging;

    // Пошлина
    cout << "Пошлина (%): ";
    cin >> duty_percent;
    double duty = customs_value * duty_percent / 100.0;

    // Акциз
    cout << "Акциз (если нет — 0): ";
    cin >> excise;

    // НДС
    cout << "НДС (%): ";
    cin >> vat_percent;
    double vat = (customs_value + duty + excise) * vat_percent / 100.0;

    // Доп расходы
    cout << "Таможенный сбор: ";
    cin >> customs_fee;

    cout << "Услуги брокера: ";
    cin >> broker_fee;

    cout << "Хранение: ";
    cin >> storage;

    cout << "Прочие расходы: ";
    cin >> other_costs;

    // Общие доп расходы
    double extra_costs = duty + vat + excise + customs_fee + broker_fee + storage + other_costs;

    // Полная себестоимость
    double total_cost = customs_value + extra_costs;

    // Наценка
    cout << "Наценка (%): ";
    cin >> markup_percent;

    double final_price = total_cost * (1 + markup_percent / 100.0);

    // Вывод
    cout << "\n=== Результаты ===\n";
    cout << "Начальная стоимость: " << customs_value << endl;
    cout << "Дополнительные расходы: " << extra_costs << endl;
    cout << "Полная себестоимость: " << total_cost << endl;
    cout << "Цена с наценкой: " << final_price << endl;

    return 0;
}