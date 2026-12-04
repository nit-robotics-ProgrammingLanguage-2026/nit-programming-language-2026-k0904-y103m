#include <stdio.h>
 
#define BUFFER_SIZE 100
/* ASCIIコードにおいて英小文字('a'〜'z')と英大文字('A'〜'Z')の差は32(0x20)である。
* 小文字の文字コードから32を引くと対応する大文字になり、
* 大文字の文字コードに32を足すと対応する小文字になる。 */
#define CASE_OFFSET 32
 
int main(void) {
    char input_text[BUFFER_SIZE];
 
    /* 空白区切りで文字列を読み込む */
    if (scanf("%99s", input_text) != 1) {
        return 0;
    }
 
    /* 文字列の終端文字('\0')まで1文字ずつ走査し、英字の大文字・小文字を反転する。
     * ASCIIコード表で 'A' は65、'a' は97であり、同じアルファベット同士の差は常に32である。
     * 数字や記号などの英字以外の文字はそのまま維持する。 */
    for (int index = 0; input_text[index] != '\0'; index++) {
        char current_char = input_text[index];
 
        if (current_char >= 'a' && current_char <= 'z') {
            input_text[index] = (char)(current_char - CASE_OFFSET);
        } else if (current_char >= 'A' && current_char <= 'Z') {
            input_text[index] = (char)(current_char + CASE_OFFSET);
        }
    }
 
    printf("%s", input_text);
    return 0;
}
