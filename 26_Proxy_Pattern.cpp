#include <iostream>
using namespace std;

class Image
{
public:
    virtual void display() = 0;
    virtual ~Image() {}
};

class RealImage : public Image
{

public:
    RealImage()
    {
        cout << "Loading huge image..." << endl;
    }

    void display() override
    {
        cout << "Displaying image" << endl;
    }
};

class ImageProxy : public Image
{

private:
    RealImage *image;

public:
    ImageProxy()
    {
        image = nullptr;
    }

    void display() override
    {

        if (image == nullptr)
        {
            image = new RealImage();
        }

        image->display();
    }
};

int main()
{

    Image *image = new ImageProxy();

    cout << "Image object created" << endl;

    // Real image isn't loaded yet

    image->display();

    delete image;
}