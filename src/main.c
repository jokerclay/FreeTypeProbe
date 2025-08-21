#include <stdio.h>
#include <stdlib.h>

#include "./deps/freetype/include/freetype2/ft2build.h"
#include FT_FREETYPE_H

int main() {

    const char *font_file = "OLORT-1.ttf";

    FT_Library library;
    FT_Face face;


    if (FT_Init_FreeType(&library)) {
        fprintf(stderr, "Failed to init FreeType\n");
        return EXIT_FAILURE;
    }


    if(FT_New_Face(library, font_file, 0, &face))
    {

        fprintf(stderr, "Failed to load font:%s\n",font_file);
        FT_Done_FreeType(library);
        return EXIT_FAILURE;

    }

    // Print font info
    printf("Font: \t%s\n", font_file);
    printf("Family: \t%s\n", face->family_name);
    printf("Style: \t%s\n", face->style_name);
    printf("Num glyphs: \t%ld\n", face->num_glyphs);
    printf("Units per EM: \t%d\n", face->units_per_EM);
    printf("Ascender: \t%d\n", face->ascender);
    printf("Descender: \t%d\n", face->descender);
    printf("Height: \t%d\n", face->height);


    FT_Done_Face(face);
    FT_Done_FreeType(library);

    return EXIT_SUCCESS;
}

