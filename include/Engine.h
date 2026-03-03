#pragma once // 现代 C++ 推荐的防重复包含写法

#include <string>
#include <iostream>
#include <memory>

namespace CppInfer {

    /**
     * @brief 推理引擎核心类
     * 模拟加载模型和运行推理的过程
     */
    class Engine {
    public:
        // 构造函数
        Engine();

        // 析构函数
        ~Engine();

        /**
         * @brief 初始化引擎
         * @param model_path 模型文件路径
         * @return 成功返回 true，失败返回 false
         */
        bool Initialize(const std::string& model_path);

        /**
         * @brief 执行一次虚拟推理
         * @param input_data 模拟输入数据
         * @return 模拟的输出结果
         */
        float RunInference(float input_data);

        // 获取版本信息
        static std::string GetVersion();

    private:
        bool is_initialized_;
        std::string model_name_;
    };

} // namespace CppInfer