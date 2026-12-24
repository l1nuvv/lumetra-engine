add_executable(Sandbox main.cpp)

target_link_libraries(Sandbox PRIVATE Lumetra::Engine)

if(MSVC)
    target_compile_options(Sandbox PRIVATE
            /W4
            /permissive-
            /Zc:__cplusplus
            /utf-8
    )
endif()