#include "ModelWindow1.8.h"
#include <iostream>
#include <sstream>

int ModelWindow::Cursor::getX() const { return x; }
int ModelWindow::Cursor::getY() const { return y; }
char ModelWindow::Cursor::getType() const { return type; }
int ModelWindow::Cursor::getSize() const { return size; }
bool ModelWindow::Cursor::isVisible() const { return visible; }

bool ModelWindow::Cursor::setX(int value) {
    if (value >= 0 && value <= 1920) {
        x = value;
        return true;
    }
    x = 0;
    return false;
}

bool ModelWindow::Cursor::setY(int value) {
    if (value >= 0 && value <= 1080) {
        y = value;
        return true;
    }
    y = 0;
    return false;
}

bool ModelWindow::Cursor::setType(char value) {
    if (value == 'h' || value == 'v') {
        type = value;
        return true;
    }
    type = 'h';
    return false;
}

bool ModelWindow::Cursor::setSize(int value) {
    if (value >= 1 && value <= 15) {
        size = value;
        return true;
    }
    size = 1;
    return false;
}

bool ModelWindow::Cursor::Init(int x, int y, char type, int size) {
    bool resX = setX(x);
    bool resY = setY(y);
    bool resT = setType(type);
    bool resS = setSize(size);
    visible = true;
    return resX && resY && resT && resS;
}

void ModelWindow::Cursor::Read() {
    int ix, iy, isize;
    char itype;
    do {
        cout << "Cursor X: "; cin >> ix;
        cout << "Cursor Y: "; cin >> iy;
        cout << "Cursor Type (h/v): "; cin >> itype;
        cout << "Cursor Size (1-15): "; cin >> isize;
    } while (!Init(ix, iy, itype, isize));
}

void ModelWindow::Cursor::Display() {
    cout << toString();
}

string ModelWindow::Cursor::toString() const {
    stringstream sout;
    sout << "Cursor[X=" << x << ", Y=" << y << ", Type=" << type
        << ", Size=" << size << ", Visible=" << (visible ? "true" : "false") << "]\n";
    return sout.str();
}

void ModelWindow::Cursor::changeX(int dx) { setX(x + dx); }
void ModelWindow::Cursor::changeY(int dy) { setY(y + dy); }
void ModelWindow::Cursor::changeType(char newType) { setType(newType); }
void ModelWindow::Cursor::changeSize(int newSize) { setSize(newSize); }
void ModelWindow::Cursor::hide() { visible = false; }
void ModelWindow::Cursor::restore() { visible = true; }

string ModelWindow::getTitle() const { return title; }
int ModelWindow::getX() const { return x; }
int ModelWindow::getY() const { return y; }
int ModelWindow::getWidth() const { return width; }
int ModelWindow::getHeight() const { return height; }
string ModelWindow::getColor() const { return color; }
bool ModelWindow::isVisible() const { return visible; }
bool ModelWindow::getHasFrame() const { return hasFrame; }
ModelWindow::Cursor ModelWindow::GetCursor() const { return cursor; }

bool ModelWindow::setTitle(string value) {
    title = value;
    return true;
}

bool ModelWindow::setX(int value) {
    if (value >= 0 && value + width <= 1920) {
        x = value;
        return true;
    }
    x = 0;
    return false;
}

bool ModelWindow::setY(int value) {
    if (value >= 0 && value + height <= 1080) {
        y = value;
        return true;
    }
    y = 0;
    return false;
}

bool ModelWindow::setWidth(int value) {
    if (value > 0 && x + value <= 1920) {
        width = value;
        return true;
    }
    width = 100;
    return false;
}

bool ModelWindow::setHeight(int value) {
    if (value > 0 && y + value <= 1080) {
        height = value;
        return true;
    }
    height = 100;
    return false;
}

bool ModelWindow::setColor(string value) {
    color = value;
    return true;
}

bool ModelWindow::setVisible(bool value) {
    visible = value;
    return true;
}

bool ModelWindow::setHasFrame(bool value) {
    hasFrame = value;
    return true;
}

bool ModelWindow::setCursor(ModelWindow::Cursor c) {
    cursor = c;
    return true;
}

bool ModelWindow::Init(string title, int x, int y, int width, int height, string color, bool visible, bool hasFrame, ModelWindow::Cursor c) {
    this->title = title;
    this->color = color;
    this->visible = visible;
    this->hasFrame = hasFrame;
    this->cursor = c;
    this->x = 0;
    this->y = 0;
    this->width = 100;
    this->height = 100;
    bool w = setWidth(width);
    bool h = setHeight(height);
    bool rx = setX(x);
    bool ry = setY(y);
    return rx && ry && w && h;
}

void ModelWindow::Read() {
    string ititle, icolor;
    int ix, iy, iwidth, iheight;
    bool ivisible, ihasFrame;
    ModelWindow::Cursor ic;

    do {
        cout << "Window Title: "; cin >> ititle;
        cout << "Window X: "; cin >> ix;
        cout << "Window Y: "; cin >> iy;
        cout << "Window Width: "; cin >> iwidth;
        cout << "Window Height: "; cin >> iheight;
        cout << "Window Color: "; cin >> icolor;
        cout << "Window Visible (1/0): "; cin >> ivisible;
        cout << "Window Has Frame (1/0): "; cin >> ihasFrame;
        cout << "Enter Cursor details:\n";
        ic.Read();
    } while (!Init(ititle, ix, iy, iwidth, iheight, icolor, ivisible, ihasFrame, ic));
}

void ModelWindow::Display() {
    visible = true;
    cout << toString();
}

string ModelWindow::toString() const {
    stringstream sout;
    sout << "ModelWindow[Title=" << title << ", X=" << x << ", Y=" << y
        << ", Width=" << width << ", Height=" << height << ", Color=" << color
        << ", Visible=" << (visible ? "true" : "false")
        << ", HasFrame=" << (hasFrame ? "true" : "false") << "]\n";
    sout << cursor.toString();
    return sout.str();
}

void ModelWindow::moveHorizontal(int dx) { setX(x + dx); }
void ModelWindow::moveVertical(int dy) { setY(y + dy); }
void ModelWindow::resize(int newWidth, int newHeight) { setWidth(newWidth); setHeight(newHeight); }
void ModelWindow::changeColor(string newColor) { setColor(newColor); }
void ModelWindow::setState(bool v, bool f) { setVisible(v); setHasFrame(f); }