#ifndef FT_H
#define FT_H

#include <unistd.h>
#include <fcntl.h>
#include <errno.h>
#include <libgen.h>

void	ft_print_byte_hex(unsigned char byte);
void	ft_print_offset(unsigned int offset);
void	ft_print_line(unsigned char *buffer, int bytes_read, unsigned int offset);
void	ft_print_error(char *prog, char *file_name);
void	ft_process_file(char *prog, char *file, unsigned int *offset);
int	ft_strlen(char* str);

#endif