#include <iostream>

#include "rmw_wrapper/wrapper.hpp"
extern "C" {

RMW_PUBLIC
rmw_ret_t rmw_get_topic_names_and_types(const rmw_node_t* node, rcutils_allocator_t* allocator, bool no_demangle,
                                        rmw_names_and_types_t* topic_names_and_types) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_topic_names_and_types called" << std::endl;
    return api.__rmw_get_topic_names_and_types(node, allocator, no_demangle, topic_names_and_types);
}
RMW_PUBLIC
rmw_ret_t rmw_context_fini(rmw_context_t* context) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_context_fini called" << std::endl;
    return api.__rmw_context_fini(context);
}
RMW_PUBLIC
rmw_ret_t rmw_borrow_loaned_message(const rmw_publisher_t* publisher, const rosidl_message_type_support_t* type_support,
                                    void** ros_message) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_borrow_loaned_message called" << std::endl;
    return api.__rmw_borrow_loaned_message(publisher, type_support, ros_message);
}
RMW_PUBLIC
rmw_ret_t rmw_compare_gids_equal(const rmw_gid_t* gid1, const rmw_gid_t* gid2, bool* result) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_compare_gids_equal called" << std::endl;
    return api.__rmw_compare_gids_equal(gid1, gid2, result);
}
RMW_PUBLIC
const char* rmw_get_serialization_format(void) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_serialization_format called" << std::endl;
    return api.__rmw_get_serialization_format();
}
RMW_PUBLIC
rmw_ret_t rmw_get_serialized_message_size(const rosidl_message_type_support_t* type_support,
                                          const rosidl_runtime_c__Sequence__bound* message_bounds, size_t* size) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_serialized_message_size called" << std::endl;
    return api.__rmw_get_serialized_message_size(type_support, message_bounds, size);
}
RMW_PUBLIC
rmw_wait_set_t* rmw_create_wait_set(rmw_context_t* context, size_t max_conditions) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_create_wait_set called" << std::endl;
    return api.__rmw_create_wait_set(context, max_conditions);
}
RMW_PUBLIC
rmw_ret_t rmw_serialize(const void* ros_message, const rosidl_message_type_support_t* type_support,
                        rmw_serialized_message_t* serialized_message) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_serialize called" << std::endl;
    return api.__rmw_serialize(ros_message, type_support, serialized_message);
}
RMW_PUBLIC
rmw_ret_t rmw_deserialize(const rmw_serialized_message_t* serialized_message,
                          const rosidl_message_type_support_t* type_support, void* ros_message) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_deserialize called" << std::endl;
    return api.__rmw_deserialize(serialized_message, type_support, ros_message);
}
RMW_PUBLIC
rmw_guard_condition_t* rmw_create_guard_condition(rmw_context_t* context) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_create_guard_condition called" << std::endl;
    return api.__rmw_create_guard_condition(context);
}
RMW_PUBLIC
rmw_ret_t rmw_destroy_guard_condition(rmw_guard_condition_t* guard_condition) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_destroy_guard_condition called" << std::endl;
    return api.__rmw_destroy_guard_condition(guard_condition);
}
RMW_PUBLIC
rmw_ret_t rmw_trigger_guard_condition(const rmw_guard_condition_t* guard_condition) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_trigger_guard_condition called" << std::endl;
    return api.__rmw_trigger_guard_condition(guard_condition);
}
RMW_PUBLIC
rmw_ret_t rmw_destroy_wait_set(rmw_wait_set_t* wait_set) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_destroy_wait_set called" << std::endl;
    return api.__rmw_destroy_wait_set(wait_set);
}
RMW_PUBLIC
rmw_ret_t rmw_wait(rmw_subscriptions_t* subscriptions, rmw_guard_conditions_t* guard_conditions,
                   rmw_services_t* services, rmw_clients_t* clients, rmw_events_t* events, rmw_wait_set_t* wait_set,
                   const rmw_time_t* wait_timeout) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_wait called" << std::endl;
    return api.__rmw_wait(subscriptions, guard_conditions, services, clients, events, wait_set, wait_timeout);
}
RMW_PUBLIC
rmw_ret_t rmw_get_publisher_names_and_types_by_node(const rmw_node_t* node, rcutils_allocator_t* allocator,
                                                    const char* node_name, const char* node_namespace, bool no_demangle,
                                                    rmw_names_and_types_t* topic_names_and_types) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_publisher_names_and_types_by_node called" << std::endl;
    return api.__rmw_get_publisher_names_and_types_by_node(node, allocator, node_name, node_namespace, no_demangle,
                                                           topic_names_and_types);
}
RMW_PUBLIC
rmw_ret_t rmw_get_subscriber_names_and_types_by_node(const rmw_node_t* node, rcutils_allocator_t* allocator,
                                                     const char* node_name, const char* node_namespace,
                                                     bool no_demangle, rmw_names_and_types_t* topic_names_and_types) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_subscriber_names_and_types_by_node called" << std::endl;
    return api.__rmw_get_subscriber_names_and_types_by_node(node, allocator, node_name, node_namespace, no_demangle,
                                                            topic_names_and_types);
}
RMW_PUBLIC
rmw_ret_t rmw_get_service_names_and_types_by_node(const rmw_node_t* node, rcutils_allocator_t* allocator,
                                                  const char* node_name, const char* node_namespace,
                                                  rmw_names_and_types_t* service_names_and_types) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_service_names_and_types_by_node called" << std::endl;
    return api.__rmw_get_service_names_and_types_by_node(node, allocator, node_name, node_namespace,
                                                         service_names_and_types);
}
RMW_PUBLIC
rmw_ret_t rmw_get_client_names_and_types_by_node(const rmw_node_t* node, rcutils_allocator_t* allocator,
                                                 const char* node_name, const char* node_namespace,
                                                 rmw_names_and_types_t* service_names_and_types) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_service_names_and_types_by_node called" << std::endl;
    return api.__rmw_get_client_names_and_types_by_node(node, allocator, node_name, node_namespace,
                                                        service_names_and_types);
}
RMW_PUBLIC
rmw_ret_t rmw_get_service_names_and_types(const rmw_node_t* node, rcutils_allocator_t* allocator,
                                          rmw_names_and_types_t* service_names_and_types) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_service_names_and_types called" << std::endl;
    return api.__rmw_get_service_names_and_types(node, allocator, service_names_and_types);
}
RMW_PUBLIC
rmw_ret_t rmw_get_node_names(const rmw_node_t* node, rcutils_string_array_t* node_names,
                             rcutils_string_array_t* node_namespaces) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_node_names called" << std::endl;
    return api.__rmw_get_node_names(node, node_names, node_namespaces);
}
RMW_PUBLIC
rmw_ret_t rmw_get_node_names_with_enclaves(const rmw_node_t* node, rcutils_string_array_t* node_names,
                                           rcutils_string_array_t* node_namespaces, rcutils_string_array_t* enclaves) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_node_names_with_enclaves called" << std::endl;
    return api.__rmw_get_node_names_with_enclaves(node, node_names, node_namespaces, enclaves);
}
RMW_PUBLIC
rmw_ret_t rmw_count_publishers(const rmw_node_t* node, const char* topic_name, size_t* count) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_count_publishers called" << std::endl;
    return api.__rmw_count_publishers(node, topic_name, count);
}

RMW_PUBLIC
rmw_ret_t rmw_count_subscribers(const rmw_node_t* node, const char* topic_name, size_t* count) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_count_subscribers called" << std::endl;
    return api.__rmw_count_subscribers(node, topic_name, count);
}

rmw_ret_t rmw_get_gid_for_publisher(const rmw_publisher_t* publisher, rmw_gid_t* gid) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_gid_for_publisher called" << std::endl;
    return api.__rmw_get_gid_for_publisher(publisher, gid);
}

rmw_ret_t rmw_service_response_publisher_get_actual_qos(const rmw_service_t* service, rmw_qos_profile_t* qos) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_service_response_publisher_get_actual_qos called" << std::endl;
    return api.__rmw_service_response_publisher_get_actual_qos(service, qos);
}

rmw_ret_t rmw_service_request_subscription_get_actual_qos(const rmw_service_t* service, rmw_qos_profile_t* qos) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_service_request_subscription_get_actual_qos called" << std::endl;
    return api.__rmw_service_request_subscription_get_actual_qos(service, qos);
}
rmw_ret_t rmw_service_server_is_available(const rmw_node_t* node, const rmw_client_t* client, bool* is_available) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_service_server_is_available called" << std::endl;
    return api.__rmw_service_server_is_available(node, client, is_available);
}

rmw_ret_t rmw_set_log_severity(rmw_log_severity_t severity) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_set_log_severity called" << std::endl;
    return api.__rmw_set_log_severity(severity);
}

rmw_ret_t rmw_get_publishers_info_by_topic(const rmw_node_t* node, rcutils_allocator_t* allocator,
                                           const char* topic_name, bool no_mangle,
                                           rmw_topic_endpoint_info_array_t* publishers_info) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_set_log_severity called" << std::endl;
    return api.__rmw_get_publishers_info_by_topic(node, allocator, topic_name, no_mangle, publishers_info);
}

rmw_ret_t rmw_get_subscriptions_info_by_topic(const rmw_node_t* node, rcutils_allocator_t* allocator,
                                              const char* topic_name, bool no_mangle,
                                              rmw_topic_endpoint_info_array_t* subscriptions_info) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_subscriptions_info_by_topic called" << std::endl;
    return api.__rmw_get_subscriptions_info_by_topic(node, allocator, topic_name, no_mangle, subscriptions_info);
}
rmw_ret_t rmw_qos_profile_check_compatible(const rmw_qos_profile_t publisher_profile,
                                           const rmw_qos_profile_t subscription_profile,
                                           rmw_qos_compatibility_type_t* compatibility, char* reason,
                                           size_t reason_size) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_qos_profile_check_compatible called" << std::endl;
    return api.__rmw_qos_profile_check_compatible(publisher_profile, subscription_profile, compatibility, reason,
                                                  reason_size);
}

rmw_ret_t rmw_client_request_publisher_get_actual_qos(const rmw_client_t* client, rmw_qos_profile_t* qos) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_client_request_publisher_get_actual_qos called" << std::endl;
    return api.__rmw_client_request_publisher_get_actual_qos(client, qos);
}

rmw_ret_t rmw_client_response_subscription_get_actual_qos(const rmw_client_t* client, rmw_qos_profile_t* qos) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_client_response_subscription_get_actual_qos called" << std::endl;
    return api.__rmw_client_response_subscription_get_actual_qos(client, qos);
}

rmw_ret_t rmw_subscription_set_on_new_message_callback(rmw_subscription_t* subscription, rmw_event_callback_t callback,
                                                       const void* user_data) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_subscription_set_on_new_message_callback called" << std::endl;
    return api.__rmw_subscription_set_on_new_message_callback(subscription, callback, user_data);
}

rmw_ret_t rmw_service_set_on_new_request_callback(rmw_service_t* service, rmw_event_callback_t callback,
                                                  const void* user_data) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_service_set_on_new_request_callback called" << std::endl;
    return api.__rmw_service_set_on_new_request_callback(service, callback, user_data);
}

rmw_ret_t rmw_client_set_on_new_response_callback(rmw_client_t* client, rmw_event_callback_t callback,
                                                  const void* user_data) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_client_set_on_new_response_callback called" << std::endl;
    return api.__rmw_client_set_on_new_response_callback(client, callback, user_data);
}

rmw_ret_t rmw_event_set_callback(rmw_event_t* event, rmw_event_callback_t callback, const void* user_data) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_event_set_callback called" << std::endl;
    return api.__rmw_event_set_callback(event, callback, user_data);
}

bool rmw_feature_supported(rmw_feature_t feature) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_event_set_callback called" << std::endl;
    return api.__rmw_feature_supported(feature);
}

rmw_ret_t rmw_names_and_types_check_zero(rmw_names_and_types_t* names_and_types) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_names_and_types_check_zero called" << std::endl;
    return api.__rmw_names_and_types_check_zero(names_and_types);
}

rmw_ret_t rmw_names_and_types_fini(rmw_names_and_types_t* names_and_types) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_names_and_types_fini called" << std::endl;
    return api.__rmw_names_and_types_fini(names_and_types);
}

rmw_ret_t rmw_names_and_types_init(rmw_names_and_types_t* names_and_types, size_t size,
                                   rcutils_allocator_t* allocator) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_names_and_types_init called" << std::endl;
    return api.__rmw_names_and_types_init(names_and_types, size, allocator);
}
void* rmw_allocate(size_t size) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_allocate called" << std::endl;
    return api.__rmw_allocate(size);
}

rmw_ret_t rmw_check_zero_rmw_string_array(rcutils_string_array_t* array) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_check_zero_rmw_string_array called" << std::endl;
    return api.__rmw_check_zero_rmw_string_array(array);
}

rmw_client_t* rmw_client_allocate(void) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_client_allocate called" << std::endl;
    return api.__rmw_client_allocate();
}

void rmw_client_free(rmw_client_t* client) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_client_free called" << std::endl;
    return api.__rmw_client_free(client);
}

rmw_ret_t rmw_convert_rcutils_ret_to_rmw_ret(rcutils_ret_t rcutils_ret) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_convert_rcutils_ret_to_rmw_ret called" << std::endl;
    return api.__rmw_convert_rcutils_ret_to_rmw_ret(rcutils_ret);
}

rmw_ret_t rmw_event_fini(rmw_event_t* event) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_event_fini called" << std::endl;
    return api.__rmw_event_fini(event);
}

void rmw_free(void* pointer) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_free called" << std::endl;
    return api.__rmw_free(pointer);
}

const char* rmw_full_topic_name_validation_result_string(int validation_result) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_full_topic_name_validation_result_string called" << std::endl;
    return api.__rmw_full_topic_name_validation_result_string(validation_result);
}

rmw_publisher_options_t rmw_get_default_publisher_options(void) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_default_publisher_options called" << std::endl;
    return api.__rmw_get_default_publisher_options();
}

rmw_security_options_t rmw_get_default_security_options() {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_default_security_options called" << std::endl;
    return api.__rmw_get_default_security_options();
}

rmw_subscription_options_t rmw_get_default_subscription_options(void) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_default_subscription_options called" << std::endl;
    return api.__rmw_get_default_subscription_options();
}

rmw_subscription_content_filter_options_t rmw_get_zero_initialized_content_filter_options() {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_zero_initialized_content_filter_options called" << std::endl;
    return api.__rmw_get_zero_initialized_content_filter_options();
}

rmw_context_t rmw_get_zero_initialized_context(void) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_zero_initialized_context called" << std::endl;
    return api.__rmw_get_zero_initialized_context();
}

rmw_event_t rmw_get_zero_initialized_event(void) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_zero_initialized_event called" << std::endl;
    return api.__rmw_get_zero_initialized_event();
}

rmw_init_options_t rmw_get_zero_initialized_init_options(void) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_zero_initialized_init_options called" << std::endl;
    return api.__rmw_get_zero_initialized_init_options();
}

rmw_message_info_t rmw_get_zero_initialized_message_info(void) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_zero_initialized_message_info called" << std::endl;
    return api.__rmw_get_zero_initialized_message_info();
}

rmw_message_info_sequence_t rmw_get_zero_initialized_message_info_sequence(void) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_zero_initialized_message_info_sequence called" << std::endl;
    return api.__rmw_get_zero_initialized_message_info_sequence();
}

rmw_message_sequence_t rmw_get_zero_initialized_message_sequence(void) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_zero_initialized_message_sequence called" << std::endl;
    return api.__rmw_get_zero_initialized_message_sequence();
}

rmw_names_and_types_t rmw_get_zero_initialized_names_and_types(void) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_zero_initialized_names_and_types called" << std::endl;
    return api.__rmw_get_zero_initialized_names_and_types();
}

rmw_network_flow_endpoint_t rmw_get_zero_initialized_network_flow_endpoint(void) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_zero_initialized_network_flow_endpoint called" << std::endl;
    return api.__rmw_get_zero_initialized_network_flow_endpoint();
}

rmw_network_flow_endpoint_array_t rmw_get_zero_initialized_network_flow_endpoint_array(void) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_zero_initialized_network_flow_endpoint_array called" << std::endl;
    return api.__rmw_get_zero_initialized_network_flow_endpoint_array();
}

rmw_security_options_t rmw_get_zero_initialized_security_options() {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_zero_initialized_security_options called" << std::endl;
    return api.__rmw_get_zero_initialized_security_options();
}

rmw_topic_endpoint_info_t rmw_get_zero_initialized_topic_endpoint_info(void) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_zero_initialized_topic_endpoint_info called" << std::endl;
    return api.__rmw_get_zero_initialized_topic_endpoint_info();
}

rmw_topic_endpoint_info_array_t rmw_get_zero_initialized_topic_endpoint_info_array(void) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_get_zero_initialized_topic_endpoint_info_array called" << std::endl;
    return api.__rmw_get_zero_initialized_topic_endpoint_info_array();
}

rmw_guard_condition_t* rmw_guard_condition_allocate(void) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_guard_condition_allocate called" << std::endl;
    return api.__rmw_guard_condition_allocate();
}

void rmw_guard_condition_free(rmw_guard_condition_t* guard_condition) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_guard_condition_free called" << std::endl;
    return api.__rmw_guard_condition_free(guard_condition);
}

rmw_ret_t rmw_message_info_sequence_fini(rmw_message_info_sequence_t* sequence) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_message_info_sequence_fini called" << std::endl;
    return api.__rmw_message_info_sequence_fini(sequence);
}

rmw_ret_t rmw_message_info_sequence_init(rmw_message_info_sequence_t* sequence, size_t size,
                                         rcutils_allocator_t* allocator) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_message_info_sequence_init called" << std::endl;
    return api.__rmw_message_info_sequence_init(sequence, size, allocator);
}

rmw_ret_t rmw_message_sequence_fini(rmw_message_sequence_t* sequence) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_message_sequence_fini called" << std::endl;
    return api.__rmw_message_sequence_fini(sequence);
}

rmw_ret_t rmw_message_sequence_init(rmw_message_sequence_t* sequence, size_t size, rcutils_allocator_t* allocator) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_message_sequence_init called" << std::endl;
    return api.__rmw_message_sequence_init(sequence, size, allocator);
}

const char* rmw_namespace_validation_result_string(int validation_result) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_namespace_validation_result_string called" << std::endl;
    return api.__rmw_namespace_validation_result_string(validation_result);
}

rmw_ret_t rmw_network_flow_endpoint_array_check_zero(
    const rmw_network_flow_endpoint_array_t* network_flow_endpoint_array) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_network_flow_endpoint_array_check_zero called" << std::endl;
    return api.__rmw_network_flow_endpoint_array_check_zero(network_flow_endpoint_array);
}

rmw_ret_t rmw_network_flow_endpoint_array_fini(rmw_network_flow_endpoint_array_t* network_flow_endpoint_array) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_network_flow_endpoint_array_fini called" << std::endl;
    return api.__rmw_network_flow_endpoint_array_fini(network_flow_endpoint_array);
}

rmw_ret_t rmw_network_flow_endpoint_array_init(rmw_network_flow_endpoint_array_t* network_flow_endpoint_array,
                                               size_t size, rcutils_allocator_t* allocator) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_network_flow_endpoint_array_init called" << std::endl;
    return api.__rmw_network_flow_endpoint_array_init(network_flow_endpoint_array, size, allocator);
}

const char* rmw_network_flow_endpoint_get_internet_protocol_string(const rmw_internet_protocol_t internet_protocol) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_network_flow_endpoint_get_internet_protocol_string called" << std::endl;
    return api.__rmw_network_flow_endpoint_get_internet_protocol_string(internet_protocol);
}

const char* rmw_network_flow_endpoint_get_transport_protocol_string(const rmw_transport_protocol_t transport_protocol) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_network_flow_endpoint_get_transport_protocol_string called" << std::endl;
    return api.__rmw_network_flow_endpoint_get_transport_protocol_string(transport_protocol);
}

rmw_ret_t rmw_network_flow_endpoint_set_internet_address(rmw_network_flow_endpoint_t* network_flow_endpoint,
                                                         const char* internet_address, size_t size) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_network_flow_endpoint_set_internet_address called" << std::endl;
    return api.__rmw_network_flow_endpoint_set_internet_address(network_flow_endpoint, internet_address, size);
}

rmw_node_t* rmw_node_allocate(void) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_node_allocate called" << std::endl;
    return api.__rmw_node_allocate();
}
rmw_ret_t rmw_node_assert_liveliness(const rmw_node_t* node) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_node_assert_liveliness called" << std::endl;
    return api.__rmw_node_assert_liveliness(node);
}

void rmw_node_free(rmw_node_t* node) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_node_free called" << std::endl;
    return api.__rmw_node_free(node);
}

const char* rmw_node_name_validation_result_string(int validation_result) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_node_name_validation_result_string called" << std::endl;
    return api.__rmw_node_name_validation_result_string(validation_result);
}

rmw_publisher_t* rmw_publisher_allocate(void) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_publisher_allocate called" << std::endl;
    return api.__rmw_publisher_allocate();
}

void rmw_publisher_free(rmw_publisher_t* publisher) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_publisher_free called" << std::endl;
    return api.__rmw_publisher_free(publisher);
}

rmw_qos_durability_policy_t rmw_qos_durability_policy_from_str(const char* str) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_qos_durability_policy_from_str called" << std::endl;
    return api.__rmw_qos_durability_policy_from_str(str);
}

const char* rmw_qos_durability_policy_to_str(rmw_qos_durability_policy_t value) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_qos_durability_policy_to_str called" << std::endl;
    return api.__rmw_qos_durability_policy_to_str(value);
}

rmw_qos_history_policy_t rmw_qos_history_policy_from_str(const char* str) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_qos_history_policy_from_str called" << std::endl;
    return api.__rmw_qos_history_policy_from_str(str);
}

const char* rmw_qos_history_policy_to_str(rmw_qos_history_policy_t value) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_qos_history_policy_to_str called" << std::endl;
    return api.__rmw_qos_history_policy_to_str(value);
}

rmw_qos_liveliness_policy_t rmw_qos_liveliness_policy_from_str(const char* str) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_qos_liveliness_policy_from_str called" << std::endl;
    return api.__rmw_qos_liveliness_policy_from_str(str);
}

const char* rmw_qos_liveliness_policy_to_str(rmw_qos_liveliness_policy_t value) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_qos_liveliness_policy_to_str called" << std::endl;
    return api.__rmw_qos_liveliness_policy_to_str(value);
}

rmw_qos_policy_kind_t rmw_qos_policy_kind_from_str(const char* str) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_qos_policy_kind_from_str called" << std::endl;
    return api.__rmw_qos_policy_kind_from_str(str);
}

const char* rmw_qos_policy_kind_to_str(rmw_qos_policy_kind_t kind) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_qos_policy_kind_to_str called" << std::endl;
    return api.__rmw_qos_policy_kind_to_str(kind);
}

rmw_qos_reliability_policy_t rmw_qos_reliability_policy_from_str(const char* str) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_qos_reliability_policy_from_str called" << std::endl;
    return api.__rmw_qos_reliability_policy_from_str(str);
}

const char* rmw_qos_reliability_policy_to_str(rmw_qos_reliability_policy_t value) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_qos_reliability_policy_to_str called" << std::endl;
    return api.__rmw_qos_reliability_policy_to_str(value);
}

rmw_ret_t rmw_security_options_copy(const rmw_security_options_t* src, const rcutils_allocator_t* allocator,
                                    rmw_security_options_t* dst) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_security_options_copy called" << std::endl;
    return api.__rmw_security_options_copy(src, allocator, dst);
}

rmw_ret_t rmw_security_options_fini(rmw_security_options_t* security_options, const rcutils_allocator_t* allocator) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_security_options_fini called" << std::endl;
    return api.__rmw_security_options_fini(security_options, allocator);
}

rmw_ret_t rmw_security_options_set_root_path(const char* security_root_path, const rcutils_allocator_t* allocator,
                                             rmw_security_options_t* security_options) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_security_options_set_root_path called" << std::endl;
    return api.__rmw_security_options_set_root_path(security_root_path, allocator, security_options);
}

rmw_service_t* rmw_service_allocate(void) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_service_allocate called" << std::endl;
    return api.__rmw_service_allocate();
}

void rmw_service_free(rmw_service_t* service) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_service_free called" << std::endl;
    return api.__rmw_service_free(service);
}

rmw_ret_t rmw_subscription_content_filter_options_copy(const rmw_subscription_content_filter_options_t* src,
                                                       const rcutils_allocator_t* allocator,
                                                       rmw_subscription_content_filter_options_t* dst) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_subscription_content_filter_options_copy called" << std::endl;
    return api.__rmw_subscription_content_filter_options_copy(src, allocator, dst);
}

rmw_ret_t rmw_subscription_content_filter_options_fini(rmw_subscription_content_filter_options_t* options,
                                                       const rcutils_allocator_t* allocator) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_subscription_content_filter_options_fini called" << std::endl;
    return api.__rmw_subscription_content_filter_options_fini(options, allocator);
}

rmw_ret_t rmw_subscription_content_filter_options_init(const char* filter_expression, size_t expression_parameters_argc,
                                                       const char* expression_parameter_argv[],
                                                       const rcutils_allocator_t* allocator,
                                                       rmw_subscription_content_filter_options_t* options) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_subscription_content_filter_options_fini called" << std::endl;
    return api.__rmw_subscription_content_filter_options_fini(options, allocator);
}
rmw_ret_t rmw_subscription_content_filter_options_set(const char* filter_expression, size_t expression_parameters_argc,
                                                      const char* expression_parameter_argv[],
                                                      const rcutils_allocator_t* allocator,
                                                      rmw_subscription_content_filter_options_t* options) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_subscription_content_filter_options_set called" << std::endl;
    return api.__rmw_subscription_content_filter_options_set(filter_expression, expression_parameters_argc,
                                                             expression_parameter_argv, allocator, options);
}

void rmw_subscription_free(rmw_subscription_t* subscription) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_subscription_free called" << std::endl;
    return api.__rmw_subscription_free(subscription);
}

rmw_ret_t rmw_take_sequence(const rmw_subscription_t* subscription, size_t count,
                            rmw_message_sequence_t* message_sequence,
                            rmw_message_info_sequence_t* message_info_sequence, size_t* taken,
                            rmw_subscription_allocation_t* allocation) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_subscription_free called" << std::endl;
    return api.__rmw_take_sequence(subscription, count, message_sequence, message_info_sequence, taken, allocation);
}

bool rmw_time_equal(const rmw_time_t left, const rmw_time_t right) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_time_equal called" << std::endl;
    return api.__rmw_time_equal(left, right);
}

rmw_time_t rmw_time_from_nsec(const rmw_duration_t nanoseconds) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_time_from_nsec called" << std::endl;
    return api.__rmw_time_from_nsec(nanoseconds);
}

rmw_time_t rmw_time_normalize(const rmw_time_t time) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_time_normalize called" << std::endl;
    return api.__rmw_time_normalize(time);
}

rmw_duration_t rmw_time_total_nsec(const rmw_time_t time) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_time_total_nsec called" << std::endl;
    return api.__rmw_time_total_nsec(time);
}

rmw_ret_t rmw_topic_endpoint_info_array_check_zero(rmw_topic_endpoint_info_array_t* topic_endpoint_info_array) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_topic_endpoint_info_array_check_zero called" << std::endl;
    return api.__rmw_topic_endpoint_info_array_check_zero(topic_endpoint_info_array);
}

rmw_ret_t rmw_topic_endpoint_info_array_fini(rmw_topic_endpoint_info_array_t* topic_endpoint_info_array,
                                             rcutils_allocator_t* allocator) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_topic_endpoint_info_array_fini called" << std::endl;
    return api.__rmw_topic_endpoint_info_array_fini(topic_endpoint_info_array, allocator);
}

rmw_ret_t rmw_topic_endpoint_info_array_init_with_size(rmw_topic_endpoint_info_array_t* topic_endpoint_info_array,
                                                       size_t size, rcutils_allocator_t* allocator) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_topic_endpoint_info_array_init_with_size called" << std::endl;
    return api.__rmw_topic_endpoint_info_array_init_with_size(topic_endpoint_info_array, size, allocator);
}

rmw_ret_t rmw_topic_endpoint_info_fini(rmw_topic_endpoint_info_t* topic_endpoint_info, rcutils_allocator_t* allocator) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_topic_endpoint_info_fini called" << std::endl;
    return api.__rmw_topic_endpoint_info_fini(topic_endpoint_info, allocator);
}

rmw_ret_t rmw_topic_endpoint_info_set_endpoint_type(rmw_topic_endpoint_info_t* topic_endpoint_info,
                                                    rmw_endpoint_type_t type) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_topic_endpoint_info_set_endpoint_type called" << std::endl;
    return api.__rmw_topic_endpoint_info_set_endpoint_type(topic_endpoint_info, type);
}

rmw_ret_t rmw_topic_endpoint_info_set_gid(rmw_topic_endpoint_info_t* topic_endpoint_info, const uint8_t* gid,
                                          size_t size) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_topic_endpoint_info_set_gid called" << std::endl;
    return api.__rmw_topic_endpoint_info_set_gid(topic_endpoint_info, gid, size);
}

rmw_ret_t rmw_topic_endpoint_info_set_node_name(rmw_topic_endpoint_info_t* topic_endpoint_info, const char* node_name,
                                                rcutils_allocator_t* allocator) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_topic_endpoint_info_set_node_name called" << std::endl;
    return api.__rmw_topic_endpoint_info_set_node_name(topic_endpoint_info, node_name, allocator);
}

rmw_ret_t rmw_topic_endpoint_info_set_node_namespace(rmw_topic_endpoint_info_t* topic_endpoint_info,
                                                     const char* node_namespace, rcutils_allocator_t* allocator) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_topic_endpoint_info_set_node_namespace called" << std::endl;
    return api.__rmw_topic_endpoint_info_set_node_namespace(topic_endpoint_info, node_namespace, allocator);
}

rmw_ret_t rmw_topic_endpoint_info_set_qos_profile(rmw_topic_endpoint_info_t* topic_endpoint_info,
                                                  const rmw_qos_profile_t* qos_profile) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_topic_endpoint_info_set_qos_profile called" << std::endl;
    return api.__rmw_topic_endpoint_info_set_qos_profile(topic_endpoint_info, qos_profile);
}

rmw_ret_t rmw_topic_endpoint_info_set_topic_type(rmw_topic_endpoint_info_t* topic_endpoint_info, const char* topic_type,
                                                 rcutils_allocator_t* allocator) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_topic_endpoint_info_set_topic_type called" << std::endl;
    return api.__rmw_topic_endpoint_info_set_topic_type(topic_endpoint_info, topic_type, allocator);
}

rmw_ret_t rmw_validate_full_topic_name(const char* topic_name, int* validation_result, size_t* invalid_index) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_topic_endpoint_info_set_topic_type called" << std::endl;
    return api.__rmw_validate_full_topic_name(topic_name, validation_result, invalid_index);
}

rmw_ret_t rmw_validate_full_topic_name_with_size(const char* topic_name, size_t topic_name_length,
                                                 int* validation_result, size_t* invalid_index) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_validate_full_topic_name_with_size called" << std::endl;
    return api.__rmw_validate_full_topic_name_with_size(topic_name, topic_name_length, validation_result,
                                                        invalid_index);
}

rmw_ret_t rmw_validate_namespace(const char* namespace_, int* validation_result, size_t* invalid_index) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_validate_namespace called" << std::endl;
    return api.__rmw_validate_namespace(namespace_, validation_result, invalid_index);
}

rmw_ret_t rmw_validate_namespace_with_size(const char* namespace_, size_t namespace_length, int* validation_result,
                                           size_t* invalid_index) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_validate_namespace_with_size called" << std::endl;
    return api.__rmw_validate_namespace_with_size(namespace_, namespace_length, validation_result, invalid_index);
}

rmw_ret_t rmw_validate_node_name(const char* node_name, int* validation_result, size_t* invalid_index) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_validate_node_name called" << std::endl;
    return api.__rmw_validate_node_name(node_name, validation_result, invalid_index);
}

rmw_ret_t rmw_validate_node_name_with_size(const char* node_name, size_t node_name_length, int* validation_result,
                                           size_t* invalid_index) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_validate_node_name_with_size called" << std::endl;
    return api.__rmw_validate_node_name_with_size(node_name, node_name_length, validation_result, invalid_index);
}

rmw_wait_set_t* rmw_wait_set_allocate(void) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_wait_set_allocate called" << std::endl;
    return api.__rmw_wait_set_allocate();
}

void rmw_wait_set_free(rmw_wait_set_t* wait_set) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_wait_set_free called" << std::endl;
    return api.__rmw_wait_set_free(wait_set);
}
}