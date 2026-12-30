#include <iostream>
using namespace std;

class Logger
{

private:
    static Logger *instance;

    // Private constructor
    Logger()
    {
        cout << "Logger created" << endl;
    }

public:
    static Logger *getInstance()
    {

        if (instance == nullptr)
        {

            instance = new Logger();
        }

        return instance;
    }

    void log(string message)
    {

        cout << "LOG: " << message << endl;
    }
};

// Initialize static variable
Logger *Logger::instance = nullptr;

int main()
{

    Logger *logger1 = Logger::getInstance();

    Logger *logger2 = Logger::getInstance();

    logger1->log("User logged in");

    cout << (logger1 == logger2);

    return 0;
}