#include<stdio.h>

// ==================== 7.1 跨文件 extern 演示 ====================
// 本文件没有 main，不能单独运行，必须和 7.extern_变量声名.c 一起编译：
//   gcc "7.extern_变量声名.c" "7.1extern测试文件.c" -o extern_demo
//
// x、y 的"定义"（int x,y;）在 7.extern_变量声名.c 里，
// 本文件看不到它们，所以只能用 extern 来"声明"：告诉编译器 x、y 在别的文件里存在
// extern 声明不分配内存，链接时链接器会把它连到 7 文件里那份真正的 x、y 上
// ================================================================

extern int x;   // 声明：x 在别的文件里定义（不分配内存）
extern int y;   // 声明：y 在别的文件里定义

// 函数默认就是 extern 的，写不写 extern 都行；这里写出来是为了和变量对比
extern int add_two_num();   // add_two_num 在 7.extern_变量声名.c 里定义

// 用本文件 extern 声明的 x、y 做加法
int add_from_71()
{
    return x + y;
}

// 直接修改 7 文件里的全局变量 x，演示两个文件共用同一份内存
void change_x_from_71(int value)
{
    x = value;
}
