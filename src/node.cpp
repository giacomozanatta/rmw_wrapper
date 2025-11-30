#include <iostream>

#include "rmw_wrapper/wrapper.hpp"
extern "C" {
RMW_PUBLIC
rmw_node_t* rmw_create_node(rmw_context_t* context, const char* name, const char* namespace_) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_create_node called" << std::endl;
    return api.__rmw_create_node(context, name, namespace_);
}
RMW_PUBLIC
rmw_ret_t rmw_destroy_node(rmw_node_t* node) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rww_destroy_node called" << std::endl;
    return api.__rmw_destroy_node(node);
}
RMW_PUBLIC
const rmw_guard_condition_t* rmw_node_get_graph_guard_condition(const rmw_node_t* node) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_node_get_graph_guard_condition called" << std::endl;
    return api.__rmw_node_get_graph_guard_condition(node);
}
}