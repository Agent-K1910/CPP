#include <iostream>
#include <string>
#include <limits>

class Login
{
private:
    int PIN = 0;

public:
    void Set_PIN()
    {
        int P;

        std::cout << "\n\tSet Your PIN (4 digits): ";

        while (!(std::cin >> P) || P < 1000 || P > 9999)
        {
            std::cout << "\tInvalid PIN. Enter a 4-digit PIN: ";

            std::cin.clear();

            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
        PIN = P;
    }
    int Check_PIN()
    {

        int a, num = 0;

        while (num < 3)
        {
            std::cout << "\n\tEnter Your PIN: ";

            if (!(std::cin >> a))
            {
                std::cin.clear();

                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

                std::cout << "\tInvalid input.\n";

                continue;
            }

            if (a == PIN)
            {
                return 1;
            }

            num++;
            std::cout << "\tWrong PIN, " << (3 - num) << " Tries Left.\n";
        }

        std::cout << "\n\tYou entered the wrong PIN 3 times. Access denied.\n";

        return 0;
    }
};

class ATM : public Login
{
private:
    int balance = 1000000;

public:
    int BANK(int choice)
    {

        int amount;

        switch (choice)
        {
        case 1:

            std::cout << "\n\tEnter Amount To Deposit: ";

            while (!(std::cin >> amount) || amount <= 0)
            {
                std::cout << "\tInvalid amount. Enter a positive number: ";

                std::cin.clear();

                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            }
            balance += amount;

            std::cout << "\tDeposit successful. New Balance: " << balance << "\n\n";

            break;

        case 2:

            std::cout << "\n\tEnter Amount To Withdraw: ";

            while (!(std::cin >> amount) || amount <= 0)
            {
                std::cout << "\tInvalid amount. Enter a positive number: ";

                std::cin.clear();

                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            }

            if (amount > balance)
            {
                std::cout << "\tInsufficient funds. Current Balance: " << balance << "\n\n";
            }
            else
            {
                balance -= amount;

                std::cout << "\tWithdrawal successful. New Balance: " << balance << "\n\n";
            }

            break;

        case 3:

            std::cout << "\n\tYour Balance Is :" << balance << "\n\n";

            break;

        default:

            std::cout << "\n\tInvalid choice.\n\n";

            break;
        }

        return 0;
    }
};

int main()
{
    long long number;

    std::string name;

    std::cout << "\n\n\tEnter Your Name: ";
    std::getline(std::cin, name);

    while (1)
    {
        std::cout << "\n\tEnter Your Phone Number :";

        if (!(std::cin >> number) || number <= 999999999 || number > 9999999999)

        {

            std::cout << "\n\tPlease Enter A Valid Number.\n";

            std::cin.clear();

            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

            continue;
        }
        break;
    }

    ATM user;

    user.Set_PIN();

    if (!user.Check_PIN())
    {
        return 0;
    }

    std::cout << "\n\n\t--------------\n";
    std::cout << "\tWelcome To ATM, " << name << "\n";
    std::cout << "\t--------------\n";

    int running = 1;

    while (running)
    {
        int choice;

        std::cout << "\n\tWhat Would You Like To Do?\n";
        std::cout << "\n\t1. Deposit\n";
        std::cout << "\t2. Withdraw\n";
        std::cout << "\t3. Check Balance\n";
        std::cout << "\t4. Exit\n";
        std::cout << "---->";

        if (!(std::cin >> choice) || choice < 1 || choice > 4)
        {
            std::cin.clear();

            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

            std::cout << "\tInvalid input.\n";

            continue;
        }

        if (choice == 4)
        {
            std::cout << "\n\tThank you for using the ATM. Goodbye!\n";
            running = 0;
        }
        else if (choice >= 1 && choice <= 3)
        {
            user.BANK(choice);
        }
        else
        {
            std::cout << "\tInvalid choice, please select 1-4.\n";
        }
    }

    return 0;
}