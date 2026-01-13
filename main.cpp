
/*******************************************************************************
 * File Name   : main.cpp
 * Project     : Basic Geometry Shapes
 * Description : Entry point of the program.
 *               Coordinates UI display and square generation.
 * Author      : Intan Suraya
 * Date        : 13 January 2026
*******************************************************************************/

#include<iostream>
#include<string>
#include "UI.h"
#include "SQUARE.h"
using namespace std;

// Defining the length of the header
const int header_length = 52;

int main ()
{
    // Display program header
    PrintHeader( header_length );
    PrintDescriptions( header_length );
    
    // Generate square output
    PrintSquare();
    
    // Display footer
    int footer_length = header_length;
    PrintFooter( footer_length );
    
    return 0;
}

/**************************** END OF main.cpp *********************************/
