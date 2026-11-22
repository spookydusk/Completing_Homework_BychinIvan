#include <iostream>
#include <string>
using namespace std;

struct Worker
{
    string fio;
    int days;
    double oplata;
    double premia;
};

void printWorker(Worker worker)
{
    cout << "Fio: " << worker.fio << endl;
    cout << "Otrabotannye dni: " << worker.days << endl;
    cout << "Oplata truda: " << worker.oplata << endl;
    cout << "Premiya: " << worker.premia << endl;
    cout << "Salary: " <<
        (worker.days * worker.oplata + worker.premia) << endl;
}

int main()
{
    Worker worker;
    cout << "Enter FIO: ";
    getline(cin, worker.fio);
    cout << "Enter otrabotannye dni: ";
    cin >> worker.days;
    cout << "Enter oplata: ";
    cin >> worker.oplata;
    cout << "Enter premia: ";
    cin >> worker.premia;
    cout << endl;
    printWorker(worker);
    return 0;
}