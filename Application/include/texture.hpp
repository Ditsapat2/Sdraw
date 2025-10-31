#pragma once
#include "Core/core_graphic.hpp"

namespace Sdraw {

    inline void active_texture(int slot) {
        glActiveTexture(GL_TEXTURE0+slot);
    }
    class Texture2D {
    public:
        Texture2D()=default;

        Texture2D(void* data) ;
        Texture2D(Texture2D&& other) ;

        ~Texture2D() ;

        void bind() ;
        void unbind() ;

    private:
        GLuint m_texture;
    } ;
}