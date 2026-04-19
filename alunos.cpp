#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

float calcularMedia(float nota1, float nota2, float nota3) {
    return (nota1 + nota2 + nota3) / 3.0f;
}

int main() {
    const int MAX_ALUNOS = 5;

    string nomes[MAX_ALUNOS];
    float notas[MAX_ALUNOS][3];
    float medias[MAX_ALUNOS];

    int totalAlunos = 0;

    cout << "=== Sistema de Cadastro de Alunos ===" << endl;
    cout << "Quantos alunos deseja cadastrar? (1 a 5): ";
    cin >> totalAlunos;

    if (totalAlunos < 1 || totalAlunos > MAX_ALUNOS) {
        cout << "Numero invalido. Informe entre 1 e 5 alunos." << endl;
        return 1;
    }

    cin.ignore();

    for (int i = 0; i < totalAlunos; i++) {
        cout << "\n--- Aluno " << (i + 1) << " ---" << endl;

        cout << "Nome: ";
        getline(cin, nomes[i]);

        for (int j = 0; j < 3; j++) {
            cout << "Nota " << (j + 1) << ": ";
            cin >> notas[i][j];
        }

        cin.ignore();

        medias[i] = calcularMedia(notas[i][0], notas[i][1], notas[i][2]);
    }

    cout << "\n" << endl;
    cout << "============================================================================================" << endl;
    cout << left
         << setw(20) << "Nome"
         << setw(10) << "Nota 1"
         << setw(10) << "Nota 2"
         << setw(10) << "Nota 3"
         << setw(10) << "Media"
         << setw(12) << "Situacao"
         << endl;
    cout << "============================================================================================" << endl;

    int indiceMaiorMedia = 0;

    for (int i = 0; i < totalAlunos; i++) {
        string situacao;

        if (medias[i] >= 7.0f) {
            situacao = "Aprovado";
        } else {
            situacao = "Reprovado";
        }

        cout << left
             << setw(20) << nomes[i]
             << setw(10) << fixed << setprecision(1) << notas[i][0]
             << setw(10) << notas[i][1]
             << setw(10) << notas[i][2]
             << setw(10) << medias[i]
             << setw(12) << situacao
             << endl;

        if (medias[i] > medias[indiceMaiorMedia]) {
            indiceMaiorMedia = i;
        }
    }

    cout << "============================================================================================" << endl;

    cout << "\nAluno com a maior media da turma: " << nomes[indiceMaiorMedia]
         << " (Media: " << fixed << setprecision(1) << medias[indiceMaiorMedia] << ")" << endl;

    return 0;
}
