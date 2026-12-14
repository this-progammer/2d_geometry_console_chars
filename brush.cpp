#include <iostream>

//
// 2d brush in terminal using characters

typedef struct brush_s {
    const char* name;
    int sides[4];
    int side;
}brush_t;

brush_t* Alloc_Brush() {
    brush_t* b = (brush_t*)malloc(sizeof(*b));
    return b;
}

void Free_Brush(brush_t* b){
    free( b );
}

void Draw_Brush(int sides){
    brush_t* b = Alloc_Brush();
    const char* sd = "|   |";
    if( sides < 3 || sides > 4 ){
        std::cout << "Invalid brush sides count\n";
        return;
    }
    if( b == NULL ) {
        return;
    }
    if( sides == 3 ) {
        for( int i = 0; i < 4; i++ ) {
            for( ;; b->sides[i] ) {
                std::cout << sd << std::endl;
            }
        }
    }
    Free_Brush( b );
}

int main() {
    Draw_Brush( 3 );
    return 0;
}
