#ifndef EDITOR_H
#define EDITOR_H

/*all keys, straight from chatgpt <3 im not looking for allat*/
/* Control keys */
#define CTRL_A 0x01
#define CTRL_B 0x02
#define CTRL_C 0x03
#define CTRL_D 0x04
#define CTRL_E 0x05
#define CTRL_F 0x06
#define CTRL_G 0x07
#define CTRL_H 0x08
#define CTRL_I 0x09
#define CTRL_J 0x0A
#define CTRL_K 0x0B
#define CTRL_L 0x0C
#define CTRL_M 0x0D
#define CTRL_N 0x0E
#define CTRL_O 0x0F
#define CTRL_P 0x10
#define CTRL_Q 0x11
#define CTRL_R 0x12
#define CTRL_S 0x13
#define CTRL_T 0x14
#define CTRL_U 0x15
#define CTRL_V 0x16
#define CTRL_W 0x17
#define CTRL_X 0x18
#define CTRL_Y 0x19
#define CTRL_Z 0x1A

/* Meta / Alt keys */
#define META_A "\x1B" "a"
#define META_B "\x1B" "b"
#define META_C "\x1B" "c"
#define META_D "\x1B" "d"
#define META_E "\x1B" "e"
#define META_F "\x1B" "f"
#define META_G "\x1B" "g"
#define META_H "\x1B" "h"
#define META_I "\x1B" "i"
#define META_J "\x1B" "j"
#define META_K "\x1B" "k"
#define META_L "\x1B" "l"
#define META_M "\x1B" "m"
#define META_N "\x1B" "n"
#define META_O "\x1B" "o"
#define META_P "\x1B" "p"
#define META_Q "\x1B" "q"
#define META_R "\x1B" "r"
#define META_S "\x1B" "s"
#define META_T "\x1B" "t"
#define META_U "\x1B" "u"
#define META_V "\x1B" "v"
#define META_W "\x1B" "w"
#define META_X "\x1B" "x"
#define META_Y "\x1B" "y"
#define META_Z "\x1B" "z"

/* Meta / Alt special keys */
#define META_BACKSPACE "\x1B" "\x7F"
#define META_LESS      "\x1B" "<"
#define META_GREATER   "\x1B" ">"

#define CTRL 0x00
#define META "\x1B"

/* Special keys */
#define ESC       0x1B
#define BACKSPACE 0x7F
#define ENTER     '\r'
#define TAB       '\t'
#define SPACE     ' '

/* ASCII boundaries */
#define ASCII_PRINTABLE_MIN 0x20
#define ASCII_PRINTABLE_MAX 0x7E
#define ASCII_DEL           0x7F

struct editor_row {
    char *chars;
    size_t size;
    size_t capacity;
};

void editor_init(void);
void editor_run(void);

void editor_disable_raw_mode(void);

void editor_insert_row(int at);
void editor_row_insert_char(struct editor_row *row, int at, char c);

void editor_row_init(struct editor_row *row);
void editor_delete_row(int at);

void editor_update_saved_state(void);

int editor_is_modified(void);

extern struct editor_row *rows;
extern size_t num_rows;

extern int cursor_row;
extern int cursor_col;

#endif
