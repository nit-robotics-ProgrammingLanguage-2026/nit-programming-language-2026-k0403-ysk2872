#include <stdio.h>

int main(void) {
    /* 課題0403: 入力されたintのデータを1.08倍した結果を整数(int)として表示するプログラムを書け．intへの変換には「キャスト演算(前回スライドを参照のこと)」を使用せよ */
    int i;
    double temp;
    int result;

    scanf("%d", &i);
    temp = i * 1.08;          // int -> double へ暗黙変換して計算
    result = (int)temp;       // 明示的なキャスト演算で int へ変換（小数点以下切り捨て）
    printf("%d", result);
    
    return 0;
}
