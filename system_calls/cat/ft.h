#ifndef FT_H
#define FT_H

#include <unistd.h>
#include <errno.h>
#include <fcntl.h>
#include <libgen.h>

#define BUFFER_SIZE 29998

int	ft_strlen(char* str);
void	ft_print_error(char* prog, char* file_name);
void	ft_read_files(int argc, char** argv, char* prog);
void	ft_read_stdin(char* prog);

#endif