
/*******************************************************************************

* File        : UI.h
* Description : Function declarations for console UI components
*               such as headers, footers, and formatted text output.
* Author      : Intan Suraya
* Created     : 13 January 2026

*******************************************************************************/


#ifndef UI_H
#define UI_H
#include<string>

// Function prototypes
void PrintDoubleLines( int length );
void PrintTitle( std::string title, int length );
void PrintDescriptions( int length );
void PrintSingleLine( int length );
void PrintHeader( int length );
void PrintFooter( int length );

#endif

/****************************** END OF UI.h ***********************************/