#include <iostream>
using namespace std;

// Component
class FileSystem
{

public:
    virtual void show() = 0;
    virtual ~FileSystem() {}
};

// Leaf
class File : public FileSystem
{

    string name;

public:
    File(string n)
    {
        name = n;
    }

    void show() override
    {
        cout << "File: " << name << endl;
    }
};

// Composite
class Folder : public FileSystem
{

    string name;

    FileSystem *children[10]; // Array instead of vector
    int count;

public:
    Folder(string n)
    {

        name = n;
        count = 0;
    }

    void add(FileSystem *item)
    {

        if (count < 10)
        {
            children[count++] = item;
        }
    }

    void show() override
    {

        cout << "Folder: " << name << endl;

        for (int i = 0; i < count; i++)
        {

            children[i]->show();
        }
    }
};

int main()
{

    File *file1 = new File("resume.pdf");
    File *file2 = new File("photo.jpg");

    Folder *folder = new Folder("Documents");

    folder->add(file1);
    folder->add(file2);

    folder->show();

    return 0;
}