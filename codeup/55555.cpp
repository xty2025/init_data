
#include <easyx.h>
#include <stdio.h>
#include <cmath>
int chessmap[20][20] = { 0 }; // �������飬0��ʾ�գ�1��ʾ���壬2��ʾ����
int MapX = 0, MapY = 0; // ��ǰ���ӵ�����
int flag = 0; // �����жϵ�ǰ�ֵ�˭���壬0��ʾ���壬1��ʾ����
// �ж��Ƿ���һ����ʤ
bool isfinish(int MapX, int MapY) {
    int temp = 2 - flag % 2; // ��ǰ�жϵ��������ͣ�1��2��
    // �����ж�
    for (int i = MapX - 4; i <= MapX; i++) {
        if (i >= 0 && i + 4 < 20 && chessmap[i][MapY] == temp &&
            chessmap[i + 1][MapY] == temp && chessmap[i + 2][MapY] == temp &&
            chessmap[i + 3][MapY] == temp && chessmap[i + 4][MapY] == temp) {
            return true;
        }
    }
    // �����ж�
    for (int j = MapY - 4; j <= MapY; j++) {
        if (j >= 0 && j + 4 < 20 && chessmap[MapX][j] == temp &&
            chessmap[MapX][j + 1] == temp && chessmap[MapX][j + 2] == temp &&
            chessmap[MapX][j + 3] == temp && chessmap[MapX][j + 4] == temp) {
            return true;
        }
    }
    // ���ϵ����¶Խ����ж�
    for (int i = MapX - 4, j = MapY - 4; i <= MapX && j <= MapY; i++, j++) {
        if (i >= 0 && i + 4 < 20 && j >= 0 && j + 4 < 20 &&
            chessmap[i][j] == temp && chessmap[i + 1][j + 1] == temp &&
            chessmap[i + 2][j + 2] == temp && chessmap[i + 3][j + 3] == temp &&
            chessmap[i + 4][j + 4] == temp) {
            return true;
        }
    }
    // ���ϵ����¶Խ����ж�
    for (int i = MapX - 4, j = MapY + 4; i <= MapX && j >= MapY; i++, j--) {
        if (i >= 0 && i + 4 < 20 && j >= 0 && j - 4 < 20 &&
            chessmap[i][j] == temp && chessmap[i + 1][j - 1] == temp &&
            chessmap[i + 2][j - 2] == temp && chessmap[i + 3][j - 3] == temp &&
            chessmap[i + 4][j - 4] == temp) {
            return true;
        }
    }
    return false;
}
int main() {
    initgraph(600, 500, SHOWCONSOLE); // ��ʼ��ͼ�δ��ڲ���ʾ����̨
    IMAGE img;
    loadimage(&img, "zkx.jpg"); // ���ر���ͼƬ
    putimage(0, 0, &img);
    setlinecolor(BLACK);
    // ��������
    for (int i = 0; i < 20; i++) {
        line(25, i * 25 + 25, 475, i * 25 + 25); // ����
        line(i * 25 + 25, 25, i * 25 + 25, 475); // ����
    }
    setlinestyle(PS_SOLID, 2);
    line(500, 0, 500, 500); // �����Ҳ�߿�
    setbkmode(0);
    settextcolor(GREEN);
    outtextxy(520, 0, "1������");
    outtextxy(520, 40, "2������");
    MOUSEMSG Msg;
    int x = 0, y = 0;
    while (1) {
        Msg = GetMouseMsg();
        if (Msg.uMsg == WM_LBUTTONDOWN) { // ������������
            x = Msg.x;
            y = Msg.y;
            // �������λ��ӳ�䵽��������
            MapX = (x + 12) / 25 - 1;
            MapY = (y + 12) / 25 - 1;
            // ����Ƿ������̷�Χ��
            if (MapX < 0 || MapX >= 20 || MapY < 0 || MapY >= 20) {
                MessageBox(NULL, "error", "Out of bounds", MB_OK);
                continue;
            }
            // ����Ƿ��Ѿ�������
            if (chessmap[MapX][MapY] != 0) {
                MessageBox(NULL, "error", "Position occupied", MB_OK);
                continue;
            }
            // ��������
            x = MapX * 25 + 25;
            y = MapY * 25 + 25;
            if (flag % 2 == 0) { // ����
                setfillcolor(BLACK);
                solidcircle(x, y, 10);
                chessmap[MapX][MapY] = 1;
            }
            else { // ����
                setfillcolor(WHITE);
                solidcircle(x, y, 10);
                chessmap[MapX][MapY] = 2;
            }
            flag++;
            // ����Ƿ��ʤ
            if (isfinish(MapX, MapY)) {
                if (flag % 2 == 1) {
                    MessageBox(NULL, "Black wins!", "Game Over", MB_OK);
                }
                else {
                    MessageBox(NULL, "White wins!", "Game Over", MB_OK);
                }
                break; // ������Ϸ
            }
        }
    }
    getchar(); // �ȴ��û����룬��ֹ���ڹر�
    return 0;
}