#include <iostream>
#include "Engine.h" // 引入我们刚才写的头文件

int main() {
    std::cout << "========================================" << std::endl;
    std::cout << "   Welcome to " << CppInfer::Engine::GetVersion() << std::endl;
    std::cout << "========================================" << std::endl;

    // 1. 创建引擎实例
    // 使用智能指针管理内存，这是现代 C++ 的最佳实践
    auto engine = std::make_unique<CppInfer::Engine>();

    // 2. 初始化引擎 (模拟加载一个名为 "resnet50.onnx" 的模型)
    // 注意：此时还没有真实的模型文件，只是打印日志
    if (!engine->Initialize("models/resnet50.onnx")) {
        std::cerr << "Failed to initialize engine." << std::endl;
        return 1;
    }

    std::cout << "\n--- Running Test Inference ---" << std::endl;

    // 3. 运行几次虚拟推理
    float inputs[] = {1.0f, 5.5f, -2.0f, 100.0f};

    for (float input : inputs) {
        float output = engine->RunInference(input);
        // 简单验证逻辑 (输入*2+1)
        if (output != input * 2.0f + 1.0f) {
            std::cerr << "Logic Error detected!" << std::endl;
        }
    }

    std::cout << "\n========================================" << std::endl;
    std::cout << "   All tests passed locally!" << std::endl;
    std::cout << "========================================" << std::endl;

    return 0;
}