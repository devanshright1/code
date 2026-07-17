#include <iostream>
#include <string>
using namespace std;

class Robot {
protected:
    string name;
    int health;

public:
    Robot(string name, int health) {
        this->name = name;
        this->health = health;
    }

    virtual void performAction() {}

    virtual void displayStatus() {
        cout << "Name: " << name << " | Health: " << health << endl;
    }

    virtual ~Robot() {
        cout << name << " has been destroyed." << endl;
    }
};

class AttackBot : public Robot {
public:
    AttackBot(string name, int health) : Robot(name, health) {}

    void performAction() override {
        cout << "Alpha attacks the enemy!" << endl;
    }
};

class DefenseBot : public Robot {
public:
    DefenseBot(string name, int health) : Robot(name, health) {}

    void performAction() override {
        cout << "Bravo raises its shield!" << endl;
    }
};

class RepairBot : public Robot {
public:
    RepairBot(string name, int health) : Robot(name, health) {}

    void performAction() override {
        health += 20;
        cout << "Charlie repairs itself." << endl;
    }
};

int main() {
    Robot* robots[3];
    robots[0] = new AttackBot("Alpha", 100);
    robots[1] = new DefenseBot("Bravo", 100);
    robots[2] = new RepairBot("Charlie", 100);

    for (int i = 0; i < 3; i++) {
        robots[i]->performAction();
    }

    for (int i = 0; i < 3; i++) {
        robots[i]->displayStatus();
    }

    for (int i = 0; i < 3; i++) {
        delete robots[i];
    }

    return 0;
}