int main() {    
    int x = 10;
    int result = ([x](int y) -> int { 
        return x + y; 
    })(5);  // Immediately invoked
    
    return 0;
}