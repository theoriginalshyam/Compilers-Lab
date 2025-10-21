void mylog(char* level, ...);

int main() {
    mylog("INFO");                    
    mylog("ERROR", 42);               
    mylog("DEBUG", "msg", 123, 3.14); 
    return 0;
}