#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

// this can be scalbale for other opeartors.
// for now its simple module implemntation to understand compilers .
typedef enum {
  TOKEN_NUMBER, TOKEN_PLUS,TOKEN_MULTP,TOKEN_DIVS, TOKEN_MINUS, TOKEN_END 

}tokenType;

typedef struct{
tokenType type;
  int value;


}Token;

Token *tokenize(const char * input)
{
Token * tokens=  malloc(256 * sizeof(Token));
  int pos = 0;

  while (*input){
    if (isdigit((*input ))){
      tokens[pos].type = TOKEN_NUMBER;
      tokens[pos].value =strtol(input, (char**)&input ,10);
      pos++;
     } else if(*input == '+'){
       tokens[pos].type = TOKEN_PLUS;
input++;
      pos++;
    }else if (*input == '-'){
     tokens[pos].type = TOKEN_MINUS;
      input++;
      pos++;
    }else if(* input == '*')
    {
      tokens[pos].type =TOKEN_MULTP;
      input ++;
      pos++;
    }else if( *input == '/'){
      tokens[pos].type = TOKEN_DIVS;
      input ++;
      pos++;
    }
    else{
      input++;
    }
  }
tokens[pos].type  = TOKEN_END;
  return tokens;
}

int parse(Token * tokens, int * result){
  int pos = 0;
  if (tokens[pos].type != TOKEN_NUMBER){
    return 0;
  }
*result = tokens[pos].value;
  pos++;
while(tokens[pos].type != TOKEN_END)
  {
    if(tokens[pos].type == TOKEN_PLUS){
      pos++;
      if(tokens[pos].type != TOKEN_NUMBER){
        return 0;
      }
    * result += tokens[pos].value;
    } else if(tokens[pos].type == TOKEN_MINUS){
        pos++;
      if (tokens[pos].type != TOKEN_NUMBER){
        return 0;
      }
      * result -= tokens[pos].value;
         }else if(tokens[pos].type == TOKEN_MULTP){
      pos++;
      if(tokens[pos].type != TOKEN_NUMBER){
        return 0;
      }
      *result *= tokens[pos].value;
    }else if(tokens[pos].type == TOKEN_DIVS){
      pos++;
      if(tokens[pos].type != TOKEN_NUMBER){
        return 0;
      }
      * result /= tokens[pos].value;
    }


    else{
      return  0;
    }
pos++;
    }
  return 1;
}
  void generate_assembly(Token * tokens){
int pos = 0;
      printf("LOAD %d\n", tokens[pos].value);
      pos++;
      while(tokens[pos].type != TOKEN_END){
        if (tokens[pos].type == TOKEN_PLUS){
        pos++;
printf("ADD %d\n",tokens[pos].value );


        }else if(tokens[pos].type == TOKEN_MINUS){
          pos++;
    printf("SUB %d\n",tokens[pos].value );
      
        }else if(tokens[pos].type == TOKEN_MULTP){
      pos++;
            printf("MULT %d\n", tokens[pos].value);
    }else if(tokens[pos].type == TOKEN_DIVS){
      pos++;
      printf("DIVS %d\n", tokens[pos].value);
    }
        pos++;
      }
    }






int main(void){

char input [256];
  printf("Enter an arithmetic expression : ");
  fgets(input, sizeof input, stdin);
  Token * tokens = tokenize(input);
  int result;
  if(parse(tokens, &result)){
    printf("parsed result : %d\n", result);
    generate_assembly(tokens);
  }else{
    printf("Invalid expression\n");
  }

  return 0;
}

