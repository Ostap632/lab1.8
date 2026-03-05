#include "ModelWindow1.8.h"
#include <iostream>

int main() {
    ModelWindow mw;
    ModelWindow::Cursor c;

    if (c.Init(100, 100, 'h', 5)) {
        mw.Init("TestWindow", 50, 50, 800, 600, "Blue", false, true, c);
    }

    cout << "Initial state:\n";
    mw.Display();

    cout << "\nMoving window...\n";
    mw.moveHorizontal(20);
    mw.moveVertical(30);
    mw.Display();

    cout << "\nResizing window...\n";
    mw.resize(1024, 768);
    mw.Display();

    cout << "\nChanging state and color...\n";
    mw.setState(false, false);
    mw.changeColor("Red");
    mw.Display();

    cout << "\nNow enter details manually:\n";
    ModelWindow mw2;
    mw2.Read();
    cout << "\nYou entered:\n";
    mw2.Display();

    return 0;
}