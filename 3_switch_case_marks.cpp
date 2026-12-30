#include <iostream>
using namespace std;

main()
{

    int eng, hin, math, sci, comp, mara, grade;
    float avg;

    cout << "\n---------------------------\n\n";

    cout << "Marks Percentage Calculator\n";

    cout << "\n---------------------------\n\n";

    cout << "Enter Marks In English :";
    cin >> eng;

    cout << "\nEnter Marks In Hindi :";
    cin >> hin;

    cout << "\nEnter Marks In Maths :";
    cin >> math;

    cout << "\nEnter Marks In Science :";
    cin >> sci;

    cout << "\nEnter Marks In Computer :";
    cin >> comp;

    cout << "\nEnter Marks In Marathi :";
    cin >> mara;

    if (eng < 0 || hin < 0 || math < 0 || sci < 0 || comp < 0 || mara < 0 || eng > 100 || hin > 100 || math > 100 || sci > 100 || comp > 100 || mara > 100)
    {
        cout << "\n\tEnter Valid Marks\n";

        return 1;
    }

    if (eng < 35 || hin < 35 || math < 35 || sci < 35 || comp < 35 || mara < 35)
    {
        cout << "\n\n\tYou Failed Your Grade\n";
    }
    else
    {

        cout << "\n\n\tYou Passed Your Grade\n";

        avg = (float)(eng + hin + math + sci + comp + mara) / 6;

        cout << "\n\tYour Percentage Is :  " << avg << " %\n";
    }

    switch (grade = avg / 10)
    {
    case 1:
        cout << "\n\tYou Have F grade.\n";

        break;

    case 2:
        cout << "\n\tYou Have E grade.\n";

        break;

    case 3:
        cout << "\n\tYou Have D + grade.\n";

        break;

    case 4:
        cout << "\n\tYou Have C + grade.\n";

        break;

    case 5:

        cout << "\n\tYou Have C + grade.\n";

        break;

    case 6:
        cout << "\n\tYou Have B + grade.\n";

        break;

    case 7:
        cout << "\n\tYou Have B + grade.\n";

        break;

    case 8:
        cout << "\n\tYou Have A grade.\n";

        break;

    case 9:
    case 10:

        cout << "\n\tYou Have A + grade.\n";

        break;
    }
    return 0;
}