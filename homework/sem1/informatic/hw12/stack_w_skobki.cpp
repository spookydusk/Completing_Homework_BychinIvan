#include <iostream>
#include <string>
#include <clocale>
using namespace std;

struct Node
{
    char data;
    Node* next;
};

struct Stack
{
    Node* top = nullptr;

    bool isEmpty()
    {
        return top == nullptr;
    }

    // Добавление элемента на вершину (push)
    void push(char val)
    {
        Node* newNode = new Node;
        newNode->data = val;
        newNode->next = top;
        top = newNode;
    }

    // Удаление элемента с вершины (pop)
    void pop()
    {
        if (isEmpty())
        {
            return;
        }
        Node* temp = top;    // Запоминаем текущую вершину
        top = top->next;     // Сдвигаем вершину на следующий элемент
        delete temp;         // Освобождаем память удаленного узла
    }

    // Получение значения с вершины без удаления
    char peek()
    {
        if (!isEmpty())
        {
            return top->data;
        }
        return '\0';
    }

    // Очистка всей памяти
    void clear()
    {
        while (!isEmpty())
        {
            pop();
        }
    }
};

bool isValidBrackets(const string& s)
{
    Stack st; // Создаем пустой стек

    // Просмотр всех элементов
    for (int i = 0; i < s.length(); i++)
    {
        char c = s[i]; // Берем текущий символ строки

        // Если встречаем открывающуюся скобку, то заносим в стек
        if (c == '(' || c == '{' || c == '[')
        {
            st.push(c);
        }
        // 4. Если встречаем закрывающую скобку
        else if (c == ')' || c == '}' || c == ']')
        {
            if (st.isEmpty())
            {
                return false;
            }

            char topChar = st.peek();
            // Проверяем соответствие вершины стека
            if ((c == ')' && topChar == '(') || (c == '}' && topChar == '{') || (c == ']' && topChar == '['))
            {
                st.pop();
            }
            else
            {
                st.clear();
                return false;
            }
        }
    }

    // После прохода если стек не пуст, то выражение неправильное
    bool result = st.isEmpty();
    st.clear();
    return result;
}

int main()
{
    setlocale(LC_ALL, "Russian");

    string str;
    cout << "Введите строку со скобками: ";
    getline(cin, str);

    if (isValidBrackets(str))
    {
        cout << "Скобки расположены верно" << endl;
    }
    else
    {
        cout << "Выражение неправильное" << endl;
    }

    return 0;
}