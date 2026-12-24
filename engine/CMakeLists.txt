find_package(SDL3 CONFIG REQUIRED)
find_package(glbinding CONFIG REQUIRED)
find_package(glm CONFIG REQUIRED)
find_package(spdlog CONFIG REQUIRED)

add_library(Lumetra STATIC
        src/core/Application.cpp
        src/platform/SdlContext.cpp
        src/platform/Window.cpp
)

add_library(Lumetra::Engine ALIAS Lumetra)

target_compile_features(Lumetra PUBLIC cxx_std_23)

target_include_directories(Lumetra PUBLIC
        "${CMAKE_CURRENT_SOURCE_DIR}/include"
)

target_link_libraries(Lumetra PRIVATE
        SDL3::SDL3
        glbinding::glbinding
        glm::glm
        spdlog::spdlog
)

if(MSVC)
    target_compile_options(Lumetra PRIVATE
            /W4
            /permissive-
            /Zc:__cplusplus
            /utf-8
    )
endif()