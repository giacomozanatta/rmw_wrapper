#include <iostream>

#include "rmw_wrapper/wrapper.hpp"

extern "C" {
RMW_PUBLIC
rmw_publisher_t* rmw_create_publisher(const rmw_node_t* node, const rosidl_message_type_support_t* type_support,
                                      const char* topic_name, const rmw_qos_profile_t* qos_profile,
                                      const rmw_publisher_options_t* publisher_options) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_create_publisher called" << std::endl;
    return api.__rmw_create_publisher(node, type_support, topic_name, qos_profile, publisher_options);
}
RMW_PUBLIC
rmw_ret_t rmw_destroy_publisher(rmw_node_t* node, rmw_publisher_t* publisher) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_destroy_publisher called" << std::endl;
    return api.__rmw_destroy_publisher(node, publisher);
}
RMW_PUBLIC
rmw_ret_t rmw_init_publisher_allocation(const rosidl_message_type_support_t* type_support,
                                        const rosidl_runtime_c__Sequence__bound* message_bounds,
                                        rmw_publisher_allocation_t* allocation) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_init_publisher_allocation called" << std::endl;
    return api.__rmw_init_publisher_allocation(type_support, message_bounds, allocation);
}
RMW_PUBLIC
rmw_ret_t rmw_fini_publisher_allocation(rmw_publisher_allocation_t* allocation) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_fini_publisher_allocation called" << std::endl;
    return api.__rmw_fini_publisher_allocation(allocation);
}
RMW_PUBLIC
rmw_ret_t rmw_publish(const rmw_publisher_t* publisher, const void* ros_message,
                      rmw_publisher_allocation_t* allocation) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_publish called" << std::endl;
    return api.__rmw_publish(publisher, ros_message, allocation);
}
RMW_PUBLIC
rmw_ret_t rmw_publisher_get_actual_qos(const rmw_publisher_t* publisher, rmw_qos_profile_t* qos) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_publish called" << std::endl;
    return api.__rmw_publisher_get_actual_qos(publisher, qos);
}
RMW_PUBLIC
rmw_ret_t rmw_publisher_count_matched_subscriptions(const rmw_publisher_t* publisher, size_t* subscription_count) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_publisher_count_matched_subscriptions called" << std::endl;
    return api.__rmw_publisher_count_matched_subscriptions(publisher, subscription_count);
}
RMW_PUBLIC
rmw_ret_t rmw_publisher_get_network_flow_endpoints(const rmw_publisher_t* publisher, rcutils_allocator_t* allocator,
                                                   rmw_network_flow_endpoint_array_t* network_flow_endpoint_array) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_publisher_get_network_flow_endpoints called" << std::endl;
    return api.__rmw_publisher_get_network_flow_endpoints(publisher, allocator, network_flow_endpoint_array);
}
RMW_PUBLIC
rmw_ret_t rmw_return_loaned_message_from_publisher(const rmw_publisher_t* publisher, void* loaned_message) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_return_loaned_message_from_publisher called" << std::endl;
    return api.__rmw_return_loaned_message_from_publisher(publisher, loaned_message);
}
RMW_PUBLIC
rmw_ret_t rmw_publish_loaned_message(const rmw_publisher_t* publisher, void* ros_message,
                                     rmw_publisher_allocation_t* allocation) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_publish_loaned_message called" << std::endl;
    return api.__rmw_publish_loaned_message(publisher, ros_message, allocation);
}
RMW_PUBLIC
rmw_ret_t rmw_publisher_event_init(rmw_event_t* rmw_event, const rmw_publisher_t* publisher,
                                   rmw_event_type_t event_type) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_publisher_event_init called" << std::endl;
    return api.__rmw_publisher_event_init(rmw_event, publisher, event_type);
}
RMW_PUBLIC
rmw_ret_t rmw_publish_serialized_message(const rmw_publisher_t* publisher,
                                         const rmw_serialized_message_t* serialized_message,
                                         rmw_publisher_allocation_t* allocation) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_publish_serialized_message called" << std::endl;
    return api.__rmw_publish_serialized_message(publisher, serialized_message, allocation);
}
RMW_PUBLIC
rmw_ret_t rmw_publisher_assert_liveliness(const rmw_publisher_t* publisher) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_publisher_assert_liveliness called" << std::endl;
    return api.__rmw_publisher_assert_liveliness(publisher);
}
RMW_PUBLIC
rmw_ret_t rmw_publisher_wait_for_all_acked(const rmw_publisher_t* publisher, rmw_time_t wait_timeout) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_publisher_wait_for_all_acked called" << std::endl;
    return api.__rmw_publisher_wait_for_all_acked(publisher, wait_timeout);
}
}