#ifndef Interface_StreamFunc_H
#define Interface_StreamFunc_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#ifndef EOF
#define EOF (-1)
#endif

/**
 * @brief 写数据回调函数指针类型
 * @param self 自定义数据指针
 * @param data 要写入的单个字符
 */
typedef void (*StreamWriteFunc)(void* self, const char data);

/**
 * @brief 读数据回调函数指针类型
 * @param self 自定义数据指针
 * @return 读取到的字符的 ASCII 码。如果到达流末尾或发生错误，应返回 EOF (-1)
 */
typedef int (*StreamReadFunc)(void* self);

/**
 * @brief 流 I/O 接口配置结构体
 *
 * 用于在打开流时向底层注册读/写回调以及用户上下文。
 */
typedef struct {
    StreamWriteFunc writer; /**< 写操作回调函数 */
    StreamReadFunc read;    /**< 读操作回调函数 */
    void* self;             /**< 用户自定义指针，将在回调触发时作为 self 参数传入 */
} StreamFunc;

#ifdef __cplusplus
}
#endif

#endif
