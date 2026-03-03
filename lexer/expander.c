#include "expander.h"

static char *handle_variable(const char *str, int *i, char **env)
{
    char var[256];
    int v = 0;

    while (is_valid_var_char(str[*i]))
        var[v++] = str[(*i)++];
    var[v] = '\0';
    return (get_env_value(var, env));
}

char *expand_dollar(const char *str, int *i, char quote, int last_status, char **env)
{
    char *value;
    if (quote = '\'')
        return (ft_strdup("$"));
    (*i)++;
    if (str[*i] == '?')
    {
        (*i)++;
        return (get_exit_status(last_status));
    }
    if (!str[*i] || !is_valid_var_char(str[*i]))
        return (ft_strdup("$"));
    value = handle_variable(str, i, env);
    return (value);
}

