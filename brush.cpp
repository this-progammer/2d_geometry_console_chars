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
        if( b->side == 1 ) {
            std::cout << "|";
        }
        if( b->side == 2 ) {
            std::cout << "__";
        }
        if( b->side == 3 ){
            std::cout << "|";
        }
        if( b->side == 4 ) {
            std::cout << "---";
        }
        int bsides = ( b->sides[b->side] * ( b->sides[b->side = 2] + b->sides[b->side = 3] ) ); 
            if( bsides == 0 ){
                std::cout << "Dummy Brush!" << std::endl;
                return;
            }
        int w[3] = { b->side = 1, b->side = 2, b->side = 3 };
        for( int i = 0; i < 3; i++ ) {
            std::cout << w[i] << std::endl;
        }
    }
    Free_Brush( b );
}

typedef struct winding_s {
    const char* edg1 = "|";
    const char* edg2 = "--";
    const char* edg3 = "-|";
}winding_t;

void DrawBrush_Patch( brush_t* b ) {
    int pnts[3] = { 1, 2, 3 }; // 3 points on a brush patch
    winding_t* w = (winding_t*)malloc(sizeof(*w));
    if( w == NULL ){
        std::cout << "Winding Is Null" << std::endl;
        return;
    }
    char edges[3] = { '|', '/', '_' };
    b = Alloc_Brush();
    b->name = "dummy_brush";
    for( int i = 0; i < 3; i++ ) {
        b->sides[0] = pnts[( i - 3 )];
        b->sides[1] = pnts[( i - 2 )];
        b->sides[2] = pnts[( i - 1 )];
        std::cout << "Brush Patch Edge : ( " << pnts[i] << " ) " << "For Brush : ( '" << b->name << "' ) " << std::endl;
    }
    for( int j = 0; j < 3; j++ ){
         for(int e = 0; e <= 2; e++) {
             std::cout << edges[0] << edges[2] << edges[1] << "  ->  " << b->name << std::endl;
        }   
    }
}

int main() {
    brush_t * b;
    DrawBrush_Patch( b );
    return 0;
}
