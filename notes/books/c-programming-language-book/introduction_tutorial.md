# Introductory tutorial

## Symbolic constants
* A #define line defines a *symbolic name or symbolic constant* to be a particular string of characters:

#define name replacement list

* #define is used to define macros that will get generated when the pre-processor runs. That's to say, the pre-processor will replace all of the places where the variable, function or value at pre-processor time.

## Character input and output
* Text input or output, regardless of where it originates or where it goes, is dealt with as *streams* of characters.
* A *text streams* is a sequence of characters devided into lines; each line consists of zero or more characters followed by a newline character.
* The standard library provides several functions for reading or writing one character at a time, of which *getchar* reads the next input character from a text stream and returns that as its value.

```c
c = getchar()
```
* The varible c contains the next character of input. The character normally come from the keyboard.

```c
putchar()
```
* The function *putchar()* prints a character each time it is called. prints the contents of the integer variable c as a character, usually on the screen. Calls to putchar and printf
may be interleaved; the output will appear in the order in which the calls are made.
