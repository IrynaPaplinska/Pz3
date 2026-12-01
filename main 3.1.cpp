#include <iostream>
#include <list>
#include <iterator> // для std::next, std::prev

using namespace std;

// Допоміжна функція для виведення списку через ітератори
void printList(const list<double>& lst) {
    for (auto it = lst.begin(); it != lst.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;
}

int main() {
    // Початковий список (Варіант 11)
    list<double> lst = {10.5, 18.2, 7.5, 24.3, 31.7};

    // 1. Переберіть список та виведіть усі його елементи
    cout << "1. Початковий список: ";
    printList(lst);

    // 2. Додайте 5.5 на початок і 35.5 у кінець. Видаліть перший елемент
    lst.push_front(5.5);
    lst.push_back(35.5);
    if (!lst.empty()) {
        lst.erase(lst.begin()); // видаляємо перший елемент за ітератором
    }
    cout << "2. Після додавання 5.5/35.5 та видалення першого: ";
    printList(lst);

    // 3. Виведіть список у зворотному порядку
    cout << "3. Список у зворотному порядку: ";
    for (auto rit = lst.rbegin(); rit != lst.rend(); ++rit) {
        cout << *rit << " ";
    }
    cout << endl;

    // 4. Помножте кожен елемент на 2
    for (auto it = lst.begin(); it != lst.end(); ++it) {
        *it *= 2.0;
    }
    cout << "4. Після множення кожного елемента на 2: ";
    printList(lst);

    // 5. Видаліть усі елементи, більші за 25.
    //    Перед кожним елементом, меншим за 15, вставте 0.0.
    auto it = lst.begin();
    while (it != lst.end()) {
        if (*it > 25.0) {
            // erase() повертає ітератор на наступний елемент
            it = lst.erase(it);
        } else if (*it < 15.0) {
            // insert() вставляє перед поточною позицією 'it',
            // сам ітератор 'it' залишається вказівником на поточний елемент
            lst.insert(it, 0.0);
            ++it; // переходимо далі, щоб не зациклитися на поточному елементі
        } else {
            ++it;
        }
    }
    cout << "5. Після видалення (>25) та вставки 0.0 перед (<15): ";
    printList(lst);

    // 6. Обчисліть середнє арифметичне елементів, не більших за 20,
    //    та виведіть список у зворотному порядку
    double sum = 0.0;
    int count = 0;
    for (auto it = lst.begin(); it != lst.end(); ++it) {
        if (*it <= 20.0) {
            sum += *it;
            ++count;
        }
    }

    if (count > 0) {
        cout << "6. Середнє арифметичне елементів (<= 20): " << (sum / count) << endl;
    } else {
        cout << "6. Елементів <= 20 немає, середнє обчислити неможливо." << endl;
    }

    cout << "   Список у зворотному порядку: ";
    for (auto rit = lst.rbegin(); rit != lst.rend(); ++rit) {
        cout << *rit << " ";
    }
    cout << endl;

    return 0;
}