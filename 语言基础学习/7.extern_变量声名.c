#include<stdio.h>

// ==================== extern 笔记 ====================
// extern 是"声明"，不是"定义"
//   定义 int x;        -> 真正分配内存，只能定义一次
//   声明 extern int x; -> 只告诉编译器"x 在别处定义了"，不分配内存，可声明多次
//
// 在这段代码里，第 2 行的 int x,y; 已经是文件作用域的"定义"，
// 所以函数里的 extern int x; extern int y; 其实是多余的，
// 删掉照样能运行。它只是明确表示：这里用的是全局的 x 和 y。
//
// 注意：函数里如果已经有局部变量 x，再写 extern int x; 会冲突（同一作用域重复声明）
//
// 真正需要 extern 的场景是"跨文件"：
//   a.c: int x = 10, y = 20;   // 定义
//   b.c: extern int x, y;      // 声明，告诉编译器 x、y 在别的文件里定义了
//   编译时 b.c 单独编译，链接时链接器再把它们和 a.c 里的定义连起来
//   头文件(.h)里一般写 extern int x;，变量的定义放在某一个 .c 文件里
// =======================================================

int x,y;   // 定义：分配内存（整个程序只有这一处定义，7.1 文件用 extern 引用它）

int add_two_num()
{
extern int x; //这里只声名x，不分配内存
extern int y; //声明：使用全局变量 y
return x+y;
}

// 跨文件演示：函数在 7.1extern测试文件.c 里定义，这里先声明再调用
// 编译时要把两个文件一起编译：gcc "7.extern_变量声名.c" "7.1extern测试文件.c" -o extern_demo
extern int add_from_71();
extern void change_x_from_71(int value);


int main (){

x=1;
y=x;
printf("7文件  main: x=%d, y=%d\n", x, y);
printf("7文件  add_two_num(): %d\n", add_two_num());

// 调用 7.1 文件里的函数，它用 extern 引用了本文件的 x、y
printf("7.1文件 add_from_71(): %d\n", add_from_71());

// 7.1 文件修改 x，本文件立刻能看到变化（两个文件共用同一份内存）
change_x_from_71(100);
printf("7.1 把 x 改成 100 后，7文件 main 里 x=%d, y=%d\n", x, y);
printf("7文件  add_two_num(): %d\n", add_two_num());


    return 0;
}