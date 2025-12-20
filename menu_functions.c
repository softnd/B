#include"menu_system.h"
#include<stdio.h>
void showHomePage() {
    printf("【首页】欢迎使用高校社团活动与财务管理系统！\n");
}

void showToolCenter() {
    printf("【功能中心】加载社团活动/财务工具列表...\n");
}

void showUserCenter() {
    printf("【个人中心】加载当前用户的社团信息与操作记录...\n");
}

void showAdminConsole() {
    printf("【管理员控制台】加载社团审批/权限管理页面...\n");
}
