#include <stdio.h>
#include <string.h>
#include "encode.h"
#include "decode.h"

int main(int argc, char *argv[])
{
    EncodeInfo encInfo;
    DecodeInfo decInfo;

    if (argc < 2)
    {
        printf("Usage:\n");
        printf("Encoding: ./a.out -e beautiful.bmp secret.txt stego.bmp\n");
        printf("Decoding: ./a.out -d stego.bmp output.txt\n");
        
        return 1;
    }

    if (strcmp(argv[1], "-e") == 0)
    {
        printf("Encoding selected\n");

        if (read_and_validate_encode_args(argv, &encInfo) == e_success)
        {
            if (do_encoding(&encInfo) == e_success)
            {
                printf("Encoding successful\n");
            }
            else
            {
                printf("Encoding failed\n");
            }
        }
    }

    else if (strcmp(argv[1], "-d") == 0)
    {
        printf("Decoding selected\n");

        if (read_and_validate_decode_args(argc, argv, &decInfo) == e_success)
        {
            if (do_decoding(&decInfo) == e_success)
            {
                printf("Decoding successful\n");
            }
            else
            {
                printf("Decoding failed\n");
            }
        }
    }

    else
    {
        printf("Unsupported operation\n");
    }

    return 0;
}