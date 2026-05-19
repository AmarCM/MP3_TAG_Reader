
#include <stdio.h>
#include "mp3view.h"
#include "mp3edit.h"
#include "types.h"

int main(int argc, char *argv[])
{
    MP3VIEW mp3view = {0};
    MP3EDIT mp3edit = {0};

    OperationType operation = check_Operation_Type(argc, argv);

    if(operation == unsupported)
    {
        printf("ERROR: ./a.out : INVALID ARGUMENTS\n");
        printf("USAGE : \n");
        printf("To view : ./a.out -v mp3filename\n");
        printf("To edit : ./a.out -e -t/-a/-A/-m/-y/-c change_text mp3filename\n");
        printf("Help    : ./a.out --help\n");
    }
    else if(operation == Help_menu)
    {
        Help_Info();
    }
    else if(operation == view_mp3tags)
    {
        if(argc < 3)
        {
            printf("Error: Missing mp3 filename\n");
            return 1;
        }
        if(check_for_extension(argv, &mp3view) == E_SUCCESS)
        {
            Mp3View(&mp3view);
        }
        else
        {
            printf("Error: mp3 file extension should be .mp3\n");
        }
    }
    else if(operation == edit_mp3tags)
    {
	      if(argc < 3)
          {
             printf("Error: missing tag option Use -t, -a, -A, -y, -m, -c\n");
             return 1;

          }
		    
             if(mp3_edit(&mp3edit, argv) != E_SUCCESS)// rename function for clarity
             return 1;
             if(open_files(&mp3edit) != E_SUCCESS)
             return 1;

             edit_tag_data(&mp3edit);
    }
    else
    {
        printf("Invalid operation type\n");
        Help_Info();
    }

    return 0;
}


