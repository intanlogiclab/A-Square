
/*******************************************************************************
 * File Name   : UI.cpp
 * Description : Implementation of console UI helper functions.
 *               Handles headers, footers, titles, and formatted text output.
 * Author      : Intan Suraya
 * Date        : 13 January 2026
 ******************************************************************************/

#include<iostream>
#include<string>
#include "UI.h"
using namespace std; // For now, guna je ni dulu

void PrintDoubleLines( int length )
{
    cout<<string( length, '=' );
}


void PrintTitle( string title, int length )
{
    // Find the length of the title
    int len = title.length();
    
    // Print the title ( left-aligned )
    cout<<title;
    cout<<string( length - len, ' ');
}


void PrintSingleLine( int length )
{
    cout<<string( length, '-' );
}


void PrintHeader( int length )
{
    cout<<endl;
    PrintDoubleLines( length ); cout<<endl;
    
    string title = " A 10 X 10 HOLLOW SQUARE ";
    PrintTitle( title, length ); cout<<endl;
    PrintDoubleLines( length ); cout<<endl;
}


void PrintDescriptions( int length )
{
    // Declaring the variables
    int total_lines = 3;
    string contents[ total_lines ] =
    {
        " Description : ",
        " 1. Fixed-size 10 x 10 hollow square ",
        " 2. Generated using functions and nested for-loops "
    };
    
    // Print the descriptions on the screen
    for( int i=0; i<total_lines; i++ )
    {
        cout<<contents[i]<<endl;
    }
    
    // Print a single line with length of "length"
    PrintSingleLine( length ); cout<<endl;
}


void PrintFooter( int length )
{
    PrintSingleLine( length ); cout<<endl;
    
    cout<<" End of output "<<endl;
    
    PrintDoubleLines( length ); cout<<endl;
}

/***************************** END OF UI.cpp **********************************/
