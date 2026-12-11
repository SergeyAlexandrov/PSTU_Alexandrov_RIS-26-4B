#include <iostream>
#include <clocale>
#include <cstdio>
#include <cstring>
#include <cstdlib>
#include <iomanip>
using namespace std;

struct Abiturient
{
    char fam[40];
    char imya[40];
    char otch[40];
    int god;
    int oc[3];
    double ball;
};

void proverka(bool ok)
{
    if (!ok)
    {
        cout << "Ошибка ввода или работы с файлом.\n";
        exit(1);
    }
    return;
}

void vvod(Abiturient& a)
{
    cout << "Фамилия имя отчество (через пробел или с новых строк):\n";
    cin >> setw(40) >> a.fam >> setw(40) >> a.imya >> setw(40) >> a.otch;
    proverka(bool(cin));
    cout << "Год, три оценки и средний балл:\n";
    cin >> a.god >> a.oc[0] >> a.oc[1] >> a.oc[2] >> a.ball;
    proverka(bool(cin));
    return;
}

void sozdat()
{
    Abiturient a[5] = {};
    FILE* f;
    int i;

    for (i = 0; i < 5; i++)
    {
        cout << "Абитуриент " << i + 1 << '\n';
        vvod(a[i]);
    }
    f = fopen("abit.dat", "wb");
    proverka(f != NULL);
    proverka(fwrite(a, sizeof(a[0]), 5, f) == 5);
    proverka(fclose(f) == 0);
    return;
}

void pechat()
{
    Abiturient a;
    FILE* f;
    int i = 0;

    f = fopen("abit.dat", "rb");
    proverka(f != NULL);
    while (fread(&a, sizeof(a), 1, f) == 1)
    {
        i++;
        cout << i << ". " << a.fam << ' ';
        cout << a.imya << ' ' << a.otch << " | ";
        cout << a.god << " | ";
        cout << a.oc[0] << ' ' << a.oc[1] << ' ' << a.oc[2];
        cout << " | " << a.ball << '\n';
    }
    proverka(!ferror(f));
    proverka(fclose(f) == 0);
    return;
}

// nomer > 0: ищем по номеру; nomer == 0: ищем по фамилии.
int poisk(int nomer, const char fam[])
{
    Abiturient a;
    FILE* f;
    int i = 0;
    int mesto = 0;
    bool est;

    f = fopen("abit.dat", "rb");
    proverka(f != NULL);
    while (fread(&a, sizeof(a), 1, f) == 1)
    {
        i++;
        est = (i == nomer);
        if (nomer == 0)
            est = (strcmp(a.fam, fam) == 0);
        if (est && mesto == 0)
            mesto = i;
    }
    proverka(!ferror(f));
    proverka(fclose(f) == 0);
    return mesto;
}

void udalit(int nomer)
{
    Abiturient a;
    FILE* f;
    FILE* t;
    int i = 0;

    f = fopen("abit.dat", "rb");
    proverka(f != NULL);
    t = fopen("temp.dat", "wb");
    proverka(t != NULL);
    while (fread(&a, sizeof(a), 1, f) == 1)
    {
        i++;
        // Пропускаем удаляемую запись.
        if (i != nomer)
            proverka(fwrite(&a, sizeof(a), 1, t) == 1);
    }
    proverka(!ferror(f));
    proverka(fclose(f) == 0);
    proverka(fclose(t) == 0);
    proverka(remove("abit.dat") == 0);
    proverka(rename("temp.dat", "abit.dat") == 0);
    return;
}

void dobavit(int nomer, const Abiturient& b)
{
    Abiturient a;
    FILE* f;
    FILE* t;
    int i = 0;

    f = fopen("abit.dat", "rb");
    proverka(f != NULL);
    t = fopen("temp.dat", "wb");
    proverka(t != NULL);
    while (fread(&a, sizeof(a), 1, f) == 1)
    {
        i++;
        proverka(fwrite(&a, sizeof(a), 1, t) == 1);
        // Сразу после нужной записи записываем нового человека.
        if (i == nomer)
            proverka(fwrite(&b, sizeof(b), 1, t) == 1);
    }
    proverka(!ferror(f));
    proverka(fclose(f) == 0);
    proverka(fclose(t) == 0);
    proverka(remove("abit.dat") == 0);
    proverka(rename("temp.dat", "abit.dat") == 0);
    return;
}

int main()
{
    setlocale(LC_ALL, ".65001");
    Abiturient b = {};
    char fam[40];
    int nomer;
    int mesto;

    sozdat();
    cout << "\nИсходный файл\n";
    pechat();

    cout << "\nНомер записи для удаления: ";
    cin >> nomer;
    proverka(bool(cin));
    mesto = 0;
    if (nomer > 0)
        mesto = poisk(nomer, "");
    if (mesto == 0)
        cout << "Такого номера нет.\n";
    if (mesto > 0)
        udalit(mesto);

    cout << "\nПосле удаления\n";
    pechat();
    cout << "\nПосле какой фамилии добавить запись?\n";
    cin >> setw(40) >> fam;
    proverka(bool(cin));
    mesto = poisk(0, fam);
    if (mesto == 0)
    {
        cout << "Фамилия не найдена.\n";
        return 0;
    }

    vvod(b);
    dobavit(mesto, b);
    cout << "\nПосле добавления\n";
    pechat();
    return 0;
}
