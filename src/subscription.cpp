#include <iostream>

#include "rmw/rmw.h"
#include "rmw_wrapper/wrapper.hpp"

extern "C" {
RMW_PUBLIC
rmw_subscription_t* rmw_create_subscription(const rmw_node_t* node, const rosidl_message_type_support_t* type_support,
                                            const char* topic_name, const rmw_qos_profile_t* qos_policies,
                                            const rmw_subscription_options_t* subscription_options) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_create_subscription called" << std::endl;
    return api.__rmw_create_subscription(node, type_support, topic_name, qos_policies, subscription_options);
}
RMW_PUBLIC
rmw_ret_t rmw_destroy_subscription(rmw_node_t* node, rmw_subscription_t* subscription) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_destroy_subscription called" << std::endl;
    return api.__rmw_destroy_subscription(node, subscription);
}
RMW_PUBLIC
rmw_ret_t rmw_init_subscription_allocation(const rosidl_message_type_support_t* type_support,
                                           const rosidl_runtime_c__Sequence__bound* message_bounds,
                                           rmw_subscription_allocation_t* allocation) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_init_subscription_allocation called" << std::endl;
    return api.__rmw_init_subscription_allocation(type_support, message_bounds, allocation);
}
RMW_PUBLIC
rmw_ret_t rmw_fini_subscription_allocation(rmw_subscription_allocation_t* allocation) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_fini_subscription_allocation called" << std::endl;
    return api.__rmw_fini_subscription_allocation(allocation);
}
RMW_PUBLIC
rmw_ret_t rmw_subscription_get_network_flow_endpoints(const rmw_subscription_t* subscription,
                                                      rcutils_allocator_t* allocator,
                                                      rmw_network_flow_endpoint_array_t* network_flow_endpoint_array) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_subscription_get_network_flow_endpoints called" << std::endl;
    return api.__rmw_subscription_get_network_flow_endpoints(subscription, allocator, network_flow_endpoint_array);
}

RMW_PUBLIC
rmw_ret_t rmw_subscription_count_matched_publishers(const rmw_subscription_t* subscription, size_t* publisher_count) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_subscription_count_matched_publishers called" << std::endl;
    return api.__rmw_subscription_count_matched_publishers(subscription, publisher_count);
}
RMW_PUBLIC
rmw_ret_t rmw_subscription_get_actual_qos(const rmw_subscription_t* subscription, rmw_qos_profile_t* qos) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_subscription_get_actual_qos called" << std::endl;
    return api.__rmw_subscription_get_actual_qos(subscription, qos);
}
RMW_PUBLIC
rmw_ret_t rmw_subscription_event_init(rmw_event_t* rmw_event, const rmw_subscription_t* subscription,
                                      rmw_event_type_t event_type) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_subscription_event_init called" << std::endl;
    return api.__rmw_subscription_event_init(rmw_event, subscription, event_type);
}
RMW_PUBLIC
rmw_ret_t rmw_subscription_set_content_filter(rmw_subscription_t* subscription,
                                              const rmw_subscription_content_filter_options_t* options) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_subscription_set_content_filter called" << std::endl;
    return api.__rmw_subscription_set_content_filter(subscription, options);
}
RMW_PUBLIC
rmw_ret_t rmw_subscription_get_content_filter(const rmw_subscription_t* subscription, rcutils_allocator_t* allocator,
                                              rmw_subscription_content_filter_options_t* options) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_subscription_get_content_filter called" << std::endl;
    return api.__rmw_subscription_get_content_filter(subscription, allocator, options);
}
RMW_PUBLIC
rmw_ret_t rmw_return_loaned_message_from_subscription(const rmw_subscription_t* subscription, void* loaned_message) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_return_loaned_message_from_subscription called" << std::endl;
    return api.__rmw_return_loaned_message_from_subscription(subscription, loaned_message);
}
}