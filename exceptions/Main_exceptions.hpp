#ifndef LOOKATOPENCV_MAIN_EXCEPTIONS_HPP
#define LOOKATOPENCV_MAIN_EXCEPTIONS_HPP

#include "base_exception.hpp"

namespace Exceptions {
    class Main_exceptions : public Base_exception {
    public:
        explicit Main_exceptions(int, const char *, const char *);
    };

    inline Main_exceptions::Main_exceptions(const int line, const char *msg,
                                            const char *filename) {
        std::cout << "Error: " << msg << " at line " << line << " at file " << filename << std::endl;
    }
}

#endif
