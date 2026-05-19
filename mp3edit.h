

#ifndef mp3edit_h
#define mp3edit_h
#include "types.h"
#include "mp3view.h"

typedef struct mp3edit
{
    unsigned int size; // integer variable to store the new size of the content;
    char tag[5];  // an array of character to store tag;

    FILE *fptr_output_file;
     /*This is a file pointer to open file and perform file operations */

    char *input_file;
    FILE *fptr_input_file;

    char data[50]; // to store the new content;


}MP3EDIT;

//Function to edit content;
status mp3_edit(MP3EDIT *mp3edit, char *argv[]);

//Function to check the new file extension;
status check_for_newfileextension(MP3EDIT *mp3edit, char *argv[]);

//Function open the files to edit the data;
status open_files(MP3EDIT *mp3edit);

/* Function to edit tag data */
status edit_tag_data(MP3EDIT *mp3edit);

//Function to convert big endian to little endian;
int convert_to_littleEndian(const char *buffer);
#endif

