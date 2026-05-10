#include <iostream>
#include "AVL.h"

using namespace std;

int main() {
    AVLTree ranking;
    int op;
    do {
        cout << "\n   Estudiante: Elder Geovani Samayoa Esquivel   \n";
        cout << "   RANKING ACADEMICO   \n";
        cout << "1. Insertar estudiante\n2. Mostrar ranking\n3. Buscar por score\n4. Estadisticas AVL\n5. Salir\nOpcion: ";
        cin >> op;

        if (op == 1) {
            Student s;

            cout << "\nID: ";
            cin >> s.student_id;


            cin.ignore();

            cout << "Nombre: ";
            getline(cin, s.full_name);

            cout << "Carrera: ";
            getline(cin, s.career);

            cout << "Semestre: ";
            cin >> s.semester;

            cout << "Promedio (GPA): ";
            cin >> s.gpa;

            cout << "Skill Score: ";
            cin >> s.skill_score;

            ranking.insert(s);

        } else if (op == 2) {
            ranking.showRanking();
        } else if (op == 3) {
            int sc;
            cout << "Score a buscar: ";
            cin >> sc;
            ranking.searchByScore(ranking.getRoot(), sc);
        } else if (op == 4) {
            cout << "\nAltura: " << ranking.getTreeHeight() << endl;
            cout << "Balance raiz: " << ranking.getRootBalance() << endl;
            cout << "Total nodos: " << ranking.getCount() << endl;
        }
    } while (op != 5);
    return 0;
}