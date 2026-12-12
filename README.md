# schedule

这是我的第一个项目。因为大一的我处于期末周，有太多日程记不清楚，就写了一个这样的程序。希望对你有帮助！/This is my first project. Since I'm a freshman and it's finals week, I had too many schedules to remember, so I wrote this program.  Hope this helps you!

## 项目背景



进入大学后课程、作业、考试安排比较分散，为了更清晰地管理自己的时间，

我用VisualStudio C++ 写了一个轻量级的日程管理工具，通过命令行完成增删改查，

数据以文本文件形式保存在本地。


---

## 项目简介

本项目是一个简单的日程管理系统，运行在控制台环境中。

用户可以通过菜单选择不同功能，对日程进行管理。

每条日程包含以下信息：

- 日程名称
- 日期
- 时间
- 备注

项目使用 CMake 来配置和生成构建文件，减少了项目对特定 IDE 的依赖，使项目更容易维护、分享和迁移。

---

## 功能



- 添加日程事项

- 查看全部日程

- 按日期查找日程

- 删除指定日程

- 修改日程内容

- 清空现有日程

## 项目结构



```text
Schedule/
│
├── CMakeLists.txt        # CMake 构建配置文件
├── CMakePresets.json     # CMake 构建预设文件
├── Schedule.cpp          # 主程序源文件
├── Schedule.h            # 头文件
├── schedule.txt          # 日程数据文件
└── README.md             # 项目说明文档
```

## 运行环境



\- 操作系统：Windows

\- 编译器：MSVC（Visual Studio 2022）

\- 语言标准：C++17

\## 编译与运行



### 方式一：Visual Studio（推荐）



1\. 打开 Visual Studio。

2\. 选择「打开文件夹」。

3\. 选择项目所在文件夹。

4\.Visual Studio 会自动识别 CMakeLists.txt。

5\.配置完成后即可编译和运行。



> 需安装「使用 C++ 的桌面开发」工作负载。



### 方式二：命令行编译



如果已安装 MinGW 或配置好 MSVC 环境：



```bash

g++ Schedule.cpp -o Schedule

Schedule.exe

```



###方式三：如果你使用 VS Code



1\.安装 C/C++ 插件。

2\.安装 CMake Tools 插件。

3\.打开项目文件夹。

4\.根据提示选择编译器或 CMake Kit。

5\.使用 CMake Tools 进行配置、构建和运行。



## 使用说明



程序启动后按提示输入对应数字选择功能，例如：



```

1\. 添加日程

2\. 查看日程

3\. 查找日程

4\. 修改日程

5\. 删除日程

6\. 清空日程

0\. 退出

```

##后续计划



1\. 优化选择修改功能

2\.优化输入校验，避免非法输入导致崩溃



