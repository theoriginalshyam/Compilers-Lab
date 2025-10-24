class Rectangle {
private:
    int width;
    int height;

public:
    int area;
    
    int calculateArea() {
        area = width * height;
        return area;
    }
    
    void setDimensions(int w, int h) {
        width = w;
        height = h;
    }
};

int main() {
    Rectangle rect;
    rect.area = 100;
    return 0;
}