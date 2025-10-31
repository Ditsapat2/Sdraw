#pragma once
#include "GLFW/glfw3.h"

namespace GLCPP {
    constexpr GLuint NULL_BUFFER=0;
    using BufferTarget = GLenum;
    constexpr BufferTarget
        ARRAY_BUFFER = GL_ARRAY_BUFFER,
        ELEMENT_ARRAY_BUFFER = GL_ELEMENT_ARRAY_BUFFER
    ;
    using BufferHint = GLenum;
    constexpr BufferHint
        STATIC_DRAW = GL_STATIC_DRAW,
        DYNAMIC_DRAW = GL_DYNAMIC_DRAW
    ;
    class Buffer {
    public:
        Buffer()=default;
        Buffer(BufferTarget target, size_t size, void* data, BufferHint hint=STATIC_DRAW) ;
        void bind() ;
        Buffer& bind_with() { bind(); return *this; }
        void unbind() ;
    private:
        GLuint m_buffer=NULL_BUFFER;
    } ;
}