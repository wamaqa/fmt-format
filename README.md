# fmt-format
fmt format extend by glm

# using
``` cpp
#include <fmt_glm.h>
#include <glm/glm.hpp>
#include <spdlog/spdlog.h>
int main()
{
    spdlog::info("--------start glm---------");
    spdlog::info("{}", 1236.64545f);
    spdlog::info("glm::vec2 ={:.3}", glm::vec2{ 654321.123456f, 654321.123456f });
    spdlog::info("glm::vec2 ={:.5}", glm::vec2{ 654321.123456f, 654321.123456f });
    spdlog::info("glm::vec3 ={}", glm::vec3{ 654321.123456f, 654321.123456f,654321.123456f });
    spdlog::info("glm::mat4 ={}", glm::mat4(1.123456));
    spdlog::info("glm::mat4 ={:.3}", glm::mat4(1.123456));
    return 0;
}
```

# Most of it was written by AI.

# maybe has bug