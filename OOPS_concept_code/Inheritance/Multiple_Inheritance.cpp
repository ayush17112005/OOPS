#include <bits/stdc++.h>
using namespace std;

class Engineer
{
protected:
    string specialization;

public:
    Engineer(string spec) : specialization(spec) {}

    void work()
    {
        cout << "Working as an Engineer and have specialization in " << specialization << endl;
    }
};

class ChessPlayer
{
protected:
    int rating;

public:
    ChessPlayer(int rating) : rating(rating) {};

    void playChess()
    {
        cout << "Playing chess as a hobbie with a rating " << rating << endl;
    }
};

// EngineerChessPlayer inherits from both Engineer and ChessPlayer so this is the example of multiple inheritance
// Here just note one thing that the consturctor of the Engineer will be called first and then the constructor of ChessPlayer will be called
// This is because Engineer is inherited first and then ChessPlayer is inherited
// And lastly the constructor of EngineerChessPlayer will be called
class EngineerChessPlayer : public Engineer, public ChessPlayer
{
protected:
    string name;

public:
    EngineerChessPlayer(string name, string spec, int rating) : Engineer(spec), ChessPlayer(rating), name(name) {}

    void introduce()
    {
        cout << "Hi I'm " << name << endl;
        work();
        playChess();
    }
};

int main()
{
    EngineerChessPlayer ecp("Ayushman Saxena", "Metallurgical and Materials Engineering", 1040);
    ecp.introduce();
}