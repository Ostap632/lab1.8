#pragma once
#include <string>

using namespace std;

class ModelWindow {
public:
    class Cursor {
    private:
        int x;
        int y;
        char type;
        int size;
        bool visible;
    public:
        int getX() const;
        int getY() const;
        char getType() const;
        int getSize() const;
        bool isVisible() const;

        bool setX(int value);
        bool setY(int value);
        bool setType(char value);
        bool setSize(int value);

        bool Init(int x, int y, char type, int size);
        void Read();
        void Display();
        string toString() const;

        void changeX(int dx);
        void changeY(int dy);
        void changeType(char newType);
        void changeSize(int newSize);
        void hide();
        void restore();
    };

private:
    string title;
    int x;
    int y;
    int width;
    int height;
    string color;
    bool visible;
    bool hasFrame;
    Cursor cursor;

public:
    string getTitle() const;
    int getX() const;
    int getY() const;
    int getWidth() const;
    int getHeight() const;
    string getColor() const;
    bool isVisible() const;
    bool getHasFrame() const;
    ModelWindow::Cursor GetCursor() const;

    bool setTitle(string value);
    bool setX(int value);
    bool setY(int value);
    bool setWidth(int value);
    bool setHeight(int value);
    bool setColor(string value);
    bool setVisible(bool value);
    bool setHasFrame(bool value);
    bool setCursor(ModelWindow::Cursor c);

    bool Init(string title, int x, int y, int width, int height, string color, bool visible, bool hasFrame, ModelWindow::Cursor c);
    void Read();
    void Display();
    string toString() const;

    void moveHorizontal(int dx);
    void moveVertical(int dy);
    void resize(int newWidth, int newHeight);
    void changeColor(string newColor);
    void setState(bool v, bool f);
};