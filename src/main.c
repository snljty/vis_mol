#include "const.h"
#include "math_utils.h"
#include "geometry.h"
#include "shader.h"
#include "window.h"
#include "molecule.h"

#include <glad/glad.h>
// #include <GL/freeglut.h>

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv) {
    // 必须先调用这个函数，而且其内部调用的函数顺序也有关系，见window.c
    if (init_window(argc, argv) != 0) {
        fprintf(stderr, "%s\n", "Failed to initialize OpenGL functions.");
        exit(EXIT_FAILURE);
    }

    // 创建几何体、着色器
    init_scene();

    // 注册回调函数
    register_callbacks();

    // GLFW 没有 glutMainLoop：自己写事件循环。
    // display() 末尾已经 glfwSwapBuffers(window) 并受 glfwSwapInterval(1) 的 VSync 限制，
    // 这里只需要每帧 display + poll 处理输入事件（触发 key/mouse/scroll 回调）。
    while (!glfwWindowShouldClose(window)) {
        display();
        glfwPollEvents();
    }

    // 循环退出后才执行得到
    destroy_molecule(mol);
    mol = NULL;
    glfwDestroyWindow(window);
    window = NULL;
    glfwTerminate();

    return 0;
}
