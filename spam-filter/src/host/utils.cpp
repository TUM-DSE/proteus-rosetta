/*===============================================================*/
/*                                                               */
/*                          utils.cpp                            */
/*                                                               */
/*                       Utility functions                       */
/*                                                               */
/*===============================================================*/

#include <string>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <getopt.h>

#include "utils.h"
#include "typedefs.h"

void print_usage(char* filename)
{
    printf("usage: %s <options>\n", filename);
    printf("  -f [kernel file]\n");
    printf("  -p [path to data]\n");
    printf("  -t [fpga (u50/u280)]");
}

void parse_sdaccel_command_line_args(
    int argc,
    char** argv,
    std::string& kernelFile,
    std::string& path_to_data,
    std::string& fpga)
{

  int c = 0;

  while ((c = getopt(argc, argv, "f:p:t:")) != -1) 
  {
    switch (c) 
    {
      case 'f':
        kernelFile = optarg;
        break;
      case 'p':
        path_to_data = optarg;
        break;
      case 't':
        if (std::strcmp(optarg, "u50") == 0) {
          fpga = U50;
        }
        else if (std::strcmp(optarg, "u280") == 0) {
          fpga = U280;
        }
        else {
          fprintf(stderr, "Unsupported FPGA: %s\n", optarg);
          exit(-1);
        }
        break;
      default:
      {
        print_usage(argv[0]);
        exit(-1);
      }
    } // matching on arguments
  } // while args present
}

void parse_sdsoc_command_line_args(
    int argc,
    char** argv,
    std::string& path_to_data) 
{

  int c = 0;

  while ((c = getopt(argc, argv, "f:p:")) != -1) 
  {
    switch (c) 
    {
      case 'p':
        path_to_data = optarg;
        break;
      default:
      {
        print_usage(argv[0]);
        exit(-1);
      }
    } // matching on arguments
  } // while args present
}
