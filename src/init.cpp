#include <iostream>

#include "rmw/rmw.h"
#include "rmw_wrapper/wrapper.hpp"
extern "C" {
RMW_PUBLIC
rmw_ret_t rmw_init(const rmw_init_options_t* options, rmw_context_t* context) {
    RealRmwAPI& api = real_rmw();

    std::cerr << "[rmw_wrapper] rmw_init called" << std::endl;
    return api.__rmw_init(options, context);
}
RMW_PUBLIC
rmw_ret_t rmw_init_options_init(rmw_init_options_t* init_options, rcutils_allocator_t allocator) {
    RealRmwAPI& api = real_rmw();

    std::cout << "[rmw_wrapper] rmw_init_options called" << std::endl;
    return api.__rmw_init_options_init(init_options, allocator);
}
RMW_PUBLIC
rmw_ret_t rmw_init_options_fini(rmw_init_options_t* init_options) {
    RealRmwAPI& api = real_rmw();

    std::cout << "[rmw_wrapper] rmw_init_options called" << std::endl;
    return api.__rmw_init_options_fini(init_options);
}
RMW_PUBLIC
rmw_ret_t rmw_init_options_copy(const rmw_init_options_t* src, rmw_init_options_t* dst) {
    RealRmwAPI& api = real_rmw();

    std::cout << "[rmw_wrapper] rmw_init_options called" << std::endl;
    return api.__rmw_init_options_copy(src, dst);
}
RMW_PUBLIC
rmw_ret_t rmw_shutdown(rmw_context_t* context) {
    RealRmwAPI& api = real_rmw();

    std::cout << "[rmw_wrapper] rmw_shutdown called" << std::endl;

    return api.__rmw_shutdown(context);
}

void foo() { std::cout << "CIAO!" << std::endl; }
RMW_PUBLIC
const char* rmw_get_implementation_identifier() {
    real_rmw();
    // foo();
    std::cout << "[rmw_wrapper] rmw_get_implementation_identifier called!!!" << std::endl;
    return "rmw_wrapper";
}
}