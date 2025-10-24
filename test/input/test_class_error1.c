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
    // This should work  area is public
    Rectangle rect;
    rect.area = 100;
    // This would fail  width is private
    rect.width = 10; 
    rect.setDimensions(5, 10);
    
    return 0;
}