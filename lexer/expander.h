#ifndef EXPANDER_H
# define EXPANDER_H


# include <stdlib.h>
# include "../../libs/libft/libft.h"

char    *expand_dollar(const char *str, int *i, char quote, int last_status);
int     is_valid_var_char(char c);
char    *get_env_value(char *var, char **env);
char    *get_exit_status(int status);

#endif