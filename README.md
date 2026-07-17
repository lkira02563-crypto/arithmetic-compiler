# Arithmetic Compiler

A small toy compiler written in C that performs lexical analysis, parsing, expression evaluation, and simple pseudo-assembly generation for arithmetic expressions.

## Features

* Tokenizes arithmetic expressions into a stream of tokens.
* Supports the following operators:

  * Addition (`+`)
  * Subtraction (`-`)
  * Multiplication (`*`)
  * Division (`/`)
* Evaluates expressions from left to right.
* Generates simple pseudo-assembly instructions.

## Supported Expressions

Examples:

```text
10 + 5
8 * 4 - 3
100 / 5 + 7
```

Example input:

```text
2 + 3 * 4
```

Current evaluation is performed strictly from left to right:

```text
(2 + 3) * 4 = 20
```

Operator precedence and parentheses are not yet implemented.

## Project Structure

```text
.
├── main.c
├── Makefile
└── README.md
```

## Building

Compile the project using:

```bash
make
```

Or manually:

```bash
gcc -Wall -Wextra -std=c11 main.c -o compiler
```

## Running

```bash
./compiler
```

or

```bash
make run
```

Example:

```text
Enter an arithmetic expression : 10 + 20 * 3
parsed result : 90
LOAD 10
ADD 20
MULT 3
```

## Example Generated Assembly

Input:

```text
5 + 7 - 2
```

Generated pseudo assembly:

```text
LOAD 5
ADD 7
SUB 2
```

## Compiler Pipeline

The project currently follows the following stages:

```text
Source Code
     ↓
Lexer / Tokenizer
     ↓
Parser
     ↓
Expression Evaluation
     ↓
Pseudo Assembly Generation
```

## Current Limitations

* No operator precedence.
* No support for parentheses.
* No unary operators (for example `-5`).
* No variables or assignments.
* Fixed-size token buffer.
* No real machine code generation.

## Future Goals

* Implement operator precedence.
* Add support for parentheses.
* Build an Abstract Syntax Tree (AST).
* Add variables and assignments.

Example:

```text
x = 5 + 2
y = x * 3
```

* Generate real x86-64 assembly.
* Extend the language into a small interpreted or compiled programming language.

## Motivation

This project was created as a first step toward understanding how compilers work internally by implementing the fundamental stages manually in C:

* Lexical Analysis
* Parsing
* Intermediate Representation
* Code Generation

The goal is educational rather than performance-oriented.

