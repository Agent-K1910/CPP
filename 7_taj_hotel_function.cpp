#include <iostream>
using namespace std;

int main()
{
    const int NUM_ITEMS = 9;

    string menu[NUM_ITEMS] = {"Paneer Masala", "Paneer Makhani", "Dal Makhani",
                              "Veg Biryani", "Sp.Taj Biryani", "Butter Naan",
                              "Tandoori Roti", "Gulab Jamun (2 pcs)", "Cold Drink"};

    int price[NUM_ITEMS] = {220, 280, 140, 160, 200, 140, 120, 60, 60};

    int quantity[NUM_ITEMS] = {0};

    int order, total = 0, ordering = 1;

    cout << "\n\n\t--------------------"
            "\n\tWelcome To Taj Hotel"
            "\n\t--------------------";

    while (ordering)
    {
        cout << "\n\n\tWhat Would You Like To Order?"
                "\n\t"
                "\n\t1. Paneer Masala             - 220"
                "\n\t2. Paneer Makhani            - 280"
                "\n\t3. Dal Makhani               - 140"
                "\n\t4. Veg Biryani               - 160"
                "\n\t5. Sp.Taj Biryani            - 200"
                "\n\t6. Butter Naan               - 140"
                "\n\t7. Tandoori Roti             - 120"
                "\n\t8. Gulab Jamun (2 pcs)       - 60"
                "\n\t9. Cold Drink                - 60"
                "\n\t0. Exit"
                "\n\t--------------------";

        cin >> order;

        if (order == 0)
        {
            ordering = 0;
        }
        else if (order >= 1 && order <= NUM_ITEMS)
        {
            int id = order - 1;
            quantity[id]++;
            total += price[id];
            cout << "\tAdded: " << menu[id];
        }
        else
        {
            cout << "\tEnter Valid Menu Item Only.";
        }
    }

    cout << "\n\n\t--------------------------------------------"
            "\n\t\t\tYOUR BILL"
            "\n\t--------------------------------------------"
            "\n\tItem\t\t\tQty\tPrice\tSubtotal";

    for (int i = 0; i < NUM_ITEMS; i++)
    {
        if (quantity[i] > 0)
        {
            cout << "\n\t" << menu[i]
                 << "\t\t" << quantity[i]
                 << "\t" << price[i]
                 << "\t" << (quantity[i] * price[i]);
        }
    }

    cout << "\n\t--------------------------------------------"
            "\n\tYour Total Bill: "
         << total
         << "\n\t--------------------------------------------\n\n";

    return 0;
}

// -----------------------------
// પ્રથમ પ્રયાસ (આદિમાનવ ની રીત)
// -----------------------------

// #include <iostream>
// using namespace std;

// main()
// {

//     int order, total = 0, ordering = 1;

//     cout << "\n\n\t--------------------"
//             "\n\tWelcome To Taj Hotel"
//             "\n\t--------------------";

//     while (ordering)
//     {

//         cout << "\n\n\tWhat Would You Like To Order?"
//                 "\n\t"
//                 "\n\t1. Paneer Masala             - 220"
//                 "\n\t2. Paneer Makhani            - 280"
//                 "\n\t3. Dal Makhani               - 140"
//                 "\n\t4. Veg Biryani               - 160"
//                 "\n\t5. Sp.Taj Biryani            - 200"
//                 "\n\t6. Butter Naan               - 140"
//                 "\n\t7. Tandoori Roti             - 120"
//                 "\n\t8. Gulab Jamun (2 pcs)       - 60"
//                 "\n\t9. Cold Drink                - 60"
//                 "\n\t0. Exit"
//                 "\n\t--------------------";

//         cin >> order;

//         switch (order)
//         {
//         case 1:
//             total += 280;
//             cout << "\tAdded: Paneer Masala";
//             break;

//         case 2:
//             total += 220;
//             cout << "\tAdded: Paneer Makhani";
//             break;

//         case 3:
//             total += 140;
//             cout << "\tAdded: Dal Makhani";
//             break;

//         case 4:
//             total += 160;
//             cout << "\tAdded: Veg Biryani";
//             break;

//         case 5:
//             total += 200;
//             cout << "\tAdded: Sp.Taj Biryani";
//             break;

//         case 6:
//             total += 140;
//             cout << "\tAdded: Butter Naan";
//             break;

//         case 7:
//             total += 120;
//             cout << "\tAdded: Tandoori Roti";
//             break;

//         case 8:
//             total += 60;
//             cout << "\tAdded: Gulab Jamun (2 pcs)";
//             break;

//         case 9:
//             total += 60;
//             cout << "\tAdded: Cold Drink";
//             break;

//         case 0:
//             ordering = 0;
//             break;

//         default:
//             cout << "\tEnter Valid Menu Item Only.";
//             break;
//         }
//     }

//     cout << "\n\n\t--------------------"
//             "\n\tYour Total Bill: "
//          << total << "\n\t--------------------\n\n";

//     return 0;
// }
