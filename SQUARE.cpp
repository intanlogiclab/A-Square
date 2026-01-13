
/*******************************************************************************
 
 * File Name   : SQUARE.cpp
 * Description : Implementation of functions in SQUARE.h to generate a hollow
 *               square pattern using nested loops and conditional logic.
 * Author      : Intan Suraya
 * Date        : 13 January 2026
 
 ******************************************************************************/


#include<iostream>
#include "SQUARE.h"
using namespace std;

void PrintStars( int row_number, int total_rows, int square_width )
{
    cout<<' ';
	
	if( row_number==1 || row_number==total_rows )
	{
		for( int j=1; j<=square_width; j++ )
		{
			// Subcase 1 : Print a '*' on the odd rows
			if( j%2 != 0 )
			{
				cout<<'*';
			}
			
			// Subcase 2 : Otherwise, print a ' ' on the
			// even rows
			else
			{
				cout<<' ';
			}
		}
	}
	
	else
	{
		for( int j=1; j<=square_width; j++ )
		{
			if( j==1 || j==square_width )
			{
				cout<<'*';
			}
			
			else
			{
				cout<<' ';
			}
		}
	}
}


void PrintSquare()
{
    // Variable declarations
	int square_height = 10;
	int square_width = square_height;
	int new_width = 2*square_height - 1;
	
	// Printing the square
	for( int i=1; i<=square_height; i++ )
	{
		PrintStars( i, square_height, new_width );
		cout<<endl;
	}	
}

/*************************** END OF SQUARE.cpp ********************************/