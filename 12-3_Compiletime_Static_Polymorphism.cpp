#include <iostream>

class Guitar
{
public:
    void playSound() const
    {
        std::cout << "Strum\n";
    }
};

class Piano
{
public:
    void playSound() const
    {
        std::cout << "Plink\n";
    }
};

class Drum
{
public:
    void playSound() const
    {
        std::cout << "Booom\n";
    }
};

template <typename InstrumentType>

void play(const InstrumentType &instrument)
{
    instrument.playSound();
}

int main()
{

    Guitar guitar;
    Piano piano;
    Drum drum;

    play(guitar);
    play(piano);
    play(drum);

    return 0;
}
