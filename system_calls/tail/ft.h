#ifndef FT_H
#define FT_H

#include <unistd.h>
#include <fcntl.h>
#include <errno.h>
#include <libgen.h>
#include <stdlib.h>

int	ft_strlen(char* str);
int	ft_atoi(char* str);
int	ft_validate_args(int argc, char** argv, int *N);
void	ft_print_error(char* prog_name, char* file_name);
void	ft_print_header(char* filename, int argc);
void	ft_print_last_bytes(int fd, int N, char* prog, char* file_name);

#endif