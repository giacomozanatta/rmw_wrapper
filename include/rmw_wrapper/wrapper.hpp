#pragma once

#include "rmw/allocators.h"
#include "rmw/convert_rcutils_ret_to_rmw_ret.h"
#include "rmw/features.h"
#include "rmw/get_network_flow_endpoints.h"
#include "rmw/get_node_info_and_types.h"
#include "rmw/get_service_names_and_types.h"
#include "rmw/get_topic_endpoint_info.h"
#include "rmw/get_topic_names_and_types.h"
#include "rmw/qos_string_conversions.h"
#include "rmw/rmw.h"
#include "rmw/sanity_checks.h"
#include "rmw/validate_namespace.h"
#include "rmw/validate_node_name.h"
#include "rmw/visibility_control.h"

// The struct containing pointers to the real rmw functions
struct RealRmwAPI {
    /* INIT */
    decltype(&rmw_init) __rmw_init;
    decltype(&rmw_shutdown) __rmw_shutdown;
    decltype(&rmw_init_options_init) __rmw_init_options_init;
    decltype(&rmw_init_options_fini) __rmw_init_options_fini;
    decltype(&rmw_init_options_copy) __rmw_init_options_copy;

    /* NODE */
    decltype(&rmw_create_node) __rmw_create_node;
    decltype(&rmw_destroy_node) __rmw_destroy_node;
    decltype(&rmw_node_get_graph_guard_condition) __rmw_node_get_graph_guard_condition;

    /* PUBLISHER */
    decltype(&rmw_create_publisher) __rmw_create_publisher;
    decltype(&rmw_destroy_publisher) __rmw_destroy_publisher;
    decltype(&rmw_init_publisher_allocation) __rmw_init_publisher_allocation;
    decltype(&rmw_fini_publisher_allocation) __rmw_fini_publisher_allocation;
    decltype(&rmw_publisher_count_matched_subscriptions) __rmw_publisher_count_matched_subscriptions;
    decltype(&rmw_publisher_get_actual_qos) __rmw_publisher_get_actual_qos;
    decltype(&rmw_publisher_event_init) __rmw_publisher_event_init;
    decltype(&rmw_publish) __rmw_publish;
    decltype(&rmw_publisher_get_network_flow_endpoints) __rmw_publisher_get_network_flow_endpoints;
    decltype(&rmw_return_loaned_message_from_publisher) __rmw_return_loaned_message_from_publisher;
    decltype(&rmw_publish_loaned_message) __rmw_publish_loaned_message;
    decltype(&rmw_publish_serialized_message) __rmw_publish_serialized_message;
    decltype(&rmw_publisher_assert_liveliness) __rmw_publisher_assert_liveliness;
    decltype(&rmw_publisher_wait_for_all_acked) __rmw_publisher_wait_for_all_acked;

    /* SUBSCRIPTION */
    decltype(&rmw_create_subscription) __rmw_create_subscription;
    decltype(&rmw_destroy_subscription) __rmw_destroy_subscription;
    decltype(&rmw_init_subscription_allocation) __rmw_init_subscription_allocation;
    decltype(&rmw_fini_subscription_allocation) __rmw_fini_subscription_allocation;
    decltype(&rmw_subscription_event_init) __rmw_subscription_event_init;
    decltype(&rmw_subscription_count_matched_publishers) __rmw_subscription_count_matched_publishers;
    decltype(&rmw_subscription_get_actual_qos) __rmw_subscription_get_actual_qos;
    decltype(&rmw_subscription_get_network_flow_endpoints) __rmw_subscription_get_network_flow_endpoints;
    decltype(&rmw_subscription_get_content_filter) __rmw_subscription_get_content_filter;
    decltype(&rmw_subscription_set_content_filter) __rmw_subscription_set_content_filter;
    decltype(&rmw_return_loaned_message_from_subscription) __rmw_return_loaned_message_from_subscription;
    /* SERVICE */
    decltype(&rmw_create_service) __rmw_create_service;
    decltype(&rmw_destroy_service) __rmw_destroy_service;
    decltype(&rmw_send_response) __rmw_send_response;

    /* CLIENT */
    decltype(&rmw_create_client) __rmw_create_client;
    decltype(&rmw_destroy_client) __rmw_destroy_client;
    decltype(&rmw_send_request) __rmw_send_request;

    /* RMW */
    decltype(&rmw_context_fini) __rmw_context_fini;
    decltype(&rmw_borrow_loaned_message) __rmw_borrow_loaned_message;
    decltype(&rmw_compare_gids_equal) __rmw_compare_gids_equal;
    decltype(&rmw_get_serialization_format) __rmw_get_serialization_format;
    decltype(&rmw_get_serialized_message_size) __rmw_get_serialized_message_size;
    decltype(&rmw_create_wait_set) __rmw_create_wait_set;
    decltype(&rmw_serialize) __rmw_serialize;
    decltype(&rmw_deserialize) __rmw_deserialize;
    decltype(&rmw_create_guard_condition) __rmw_create_guard_condition;
    decltype(&rmw_destroy_guard_condition) __rmw_destroy_guard_condition;
    decltype(&rmw_trigger_guard_condition) __rmw_trigger_guard_condition;
    decltype(&rmw_destroy_wait_set) __rmw_destroy_wait_set;
    decltype(&rmw_wait) __rmw_wait;
    decltype(&rmw_get_publisher_names_and_types_by_node) __rmw_get_publisher_names_and_types_by_node;
    decltype(&rmw_get_subscriber_names_and_types_by_node) __rmw_get_subscriber_names_and_types_by_node;
    decltype(&rmw_get_service_names_and_types_by_node) __rmw_get_service_names_and_types_by_node;
    decltype(&rmw_get_client_names_and_types_by_node) __rmw_get_client_names_and_types_by_node;
    decltype(&rmw_get_topic_names_and_types) __rmw_get_topic_names_and_types;
    decltype(&rmw_get_service_names_and_types) __rmw_get_service_names_and_types;
    decltype(&rmw_get_node_names) __rmw_get_node_names;
    decltype(&rmw_get_node_names_with_enclaves) __rmw_get_node_names_with_enclaves;
    decltype(&rmw_count_publishers) __rmw_count_publishers;
    decltype(&rmw_count_subscribers) __rmw_count_subscribers;

    decltype(&rmw_get_gid_for_publisher) __rmw_get_gid_for_publisher;
    decltype(&rmw_service_response_publisher_get_actual_qos) __rmw_service_response_publisher_get_actual_qos;
    decltype(&rmw_service_request_subscription_get_actual_qos) __rmw_service_request_subscription_get_actual_qos;
    decltype(&rmw_service_server_is_available) __rmw_service_server_is_available;
    decltype(&rmw_set_log_severity) __rmw_set_log_severity;
    decltype(&rmw_get_publishers_info_by_topic) __rmw_get_publishers_info_by_topic;
    decltype(&rmw_get_subscriptions_info_by_topic) __rmw_get_subscriptions_info_by_topic;
    decltype(&rmw_qos_profile_check_compatible) __rmw_qos_profile_check_compatible;
    decltype(&rmw_client_request_publisher_get_actual_qos) __rmw_client_request_publisher_get_actual_qos;
    decltype(&rmw_client_response_subscription_get_actual_qos) __rmw_client_response_subscription_get_actual_qos;
    decltype(&rmw_subscription_set_on_new_message_callback) __rmw_subscription_set_on_new_message_callback;
    decltype(&rmw_service_set_on_new_request_callback) __rmw_service_set_on_new_request_callback;
    decltype(&rmw_client_set_on_new_response_callback) __rmw_client_set_on_new_response_callback;
    decltype(&rmw_event_set_callback) __rmw_event_set_callback;
    decltype(&rmw_feature_supported) __rmw_feature_supported;
    /* TAKE */
    decltype(&rmw_take) __rmw_take;
    decltype(&rmw_take_with_info) __rmw_take_with_info;
    decltype(&rmw_take_serialized_message) __rmw_take_serialized_message;
    decltype(&rmw_take_serialized_message_with_info) __rmw_take_serialized_message_with_info;
    decltype(&rmw_take_loaned_message) __rmw_take_loaned_message;
    decltype(&rmw_take_loaned_message_with_info) __rmw_take_loaned_message_with_info;
    decltype(&rmw_take_response) __rmw_take_response;
    decltype(&rmw_take_request) __rmw_take_request;
    decltype(&rmw_take_event) __rmw_take_event;

    /* NEW ADDED */

    decltype(&rmw_allocate) __rmw_allocate;
    decltype(&rmw_check_zero_rmw_string_array) __rmw_check_zero_rmw_string_array;
    decltype(&rmw_client_allocate) __rmw_client_allocate;
    decltype(&rmw_client_free) __rmw_client_free;
    decltype(&rmw_convert_rcutils_ret_to_rmw_ret) __rmw_convert_rcutils_ret_to_rmw_ret;
    decltype(&rmw_event_fini) __rmw_event_fini;
    decltype(&rmw_free) __rmw_free;
    decltype(&rmw_full_topic_name_validation_result_string) __rmw_full_topic_name_validation_result_string;
    decltype(&rmw_get_default_publisher_options) __rmw_get_default_publisher_options;
    decltype(&rmw_get_default_security_options) __rmw_get_default_security_options;

    decltype(&rmw_get_default_subscription_options) __rmw_get_default_subscription_options;
    decltype(&rmw_get_implementation_identifier) __rmw_get_implementation_identifier;
    decltype(&rmw_get_zero_initialized_content_filter_options) __rmw_get_zero_initialized_content_filter_options;
    decltype(&rmw_get_zero_initialized_context) __rmw_get_zero_initialized_context;
    decltype(&rmw_get_zero_initialized_event) __rmw_get_zero_initialized_event;
    decltype(&rmw_get_zero_initialized_init_options) __rmw_get_zero_initialized_init_options;
    decltype(&rmw_get_zero_initialized_message_info) __rmw_get_zero_initialized_message_info;
    decltype(&rmw_get_zero_initialized_message_info_sequence) __rmw_get_zero_initialized_message_info_sequence;
    decltype(&rmw_get_zero_initialized_message_sequence) __rmw_get_zero_initialized_message_sequence;
    decltype(&rmw_get_zero_initialized_names_and_types) __rmw_get_zero_initialized_names_and_types;
    decltype(&rmw_get_zero_initialized_network_flow_endpoint) __rmw_get_zero_initialized_network_flow_endpoint;
    decltype(&rmw_get_zero_initialized_network_flow_endpoint_array)
        __rmw_get_zero_initialized_network_flow_endpoint_array;
    decltype(&rmw_get_zero_initialized_security_options) __rmw_get_zero_initialized_security_options;
    decltype(&rmw_get_zero_initialized_topic_endpoint_info) __rmw_get_zero_initialized_topic_endpoint_info;
    decltype(&rmw_get_zero_initialized_topic_endpoint_info_array) __rmw_get_zero_initialized_topic_endpoint_info_array;
    decltype(&rmw_guard_condition_allocate) __rmw_guard_condition_allocate;
    decltype(&rmw_guard_condition_free) __rmw_guard_condition_free;
    decltype(&rmw_message_info_sequence_fini) __rmw_message_info_sequence_fini;
    decltype(&rmw_message_info_sequence_init) __rmw_message_info_sequence_init;
    decltype(&rmw_message_sequence_fini) __rmw_message_sequence_fini;
    decltype(&rmw_message_sequence_init) __rmw_message_sequence_init;

    decltype(&rmw_names_and_types_check_zero) __rmw_names_and_types_check_zero;
    decltype(&rmw_names_and_types_fini) __rmw_names_and_types_fini;
    decltype(&rmw_names_and_types_init) __rmw_names_and_types_init;
    decltype(&rmw_namespace_validation_result_string) __rmw_namespace_validation_result_string;
    decltype(&rmw_network_flow_endpoint_array_check_zero) __rmw_network_flow_endpoint_array_check_zero;
    decltype(&rmw_network_flow_endpoint_array_fini) __rmw_network_flow_endpoint_array_fini;
    decltype(&rmw_network_flow_endpoint_array_init) __rmw_network_flow_endpoint_array_init;
    decltype(&rmw_network_flow_endpoint_get_internet_protocol_string)
        __rmw_network_flow_endpoint_get_internet_protocol_string;
    decltype(&rmw_network_flow_endpoint_get_transport_protocol_string)
        __rmw_network_flow_endpoint_get_transport_protocol_string;
    decltype(&rmw_network_flow_endpoint_set_internet_address) __rmw_network_flow_endpoint_set_internet_address;
    decltype(&rmw_node_allocate) __rmw_node_allocate;
    decltype(&rmw_node_assert_liveliness) __rmw_node_assert_liveliness;
    decltype(&rmw_node_free) __rmw_node_free;
    decltype(&rmw_node_name_validation_result_string) __rmw_node_name_validation_result_string;

    decltype(&rmw_publisher_allocate) __rmw_publisher_allocate;
    decltype(&rmw_publisher_free) __rmw_publisher_free;
    decltype(&rmw_qos_durability_policy_from_str) __rmw_qos_durability_policy_from_str;
    decltype(&rmw_qos_durability_policy_to_str) __rmw_qos_durability_policy_to_str;
    decltype(&rmw_qos_history_policy_from_str) __rmw_qos_history_policy_from_str;
    decltype(&rmw_qos_history_policy_to_str) __rmw_qos_history_policy_to_str;
    decltype(&rmw_qos_liveliness_policy_from_str) __rmw_qos_liveliness_policy_from_str;
    decltype(&rmw_qos_liveliness_policy_to_str) __rmw_qos_liveliness_policy_to_str;
    decltype(&rmw_qos_policy_kind_from_str) __rmw_qos_policy_kind_from_str;
    decltype(&rmw_qos_policy_kind_to_str) __rmw_qos_policy_kind_to_str;
    decltype(&rmw_qos_reliability_policy_from_str) __rmw_qos_reliability_policy_from_str;
    decltype(&rmw_qos_reliability_policy_to_str) __rmw_qos_reliability_policy_to_str;
    decltype(&rmw_security_options_copy) __rmw_security_options_copy;
    decltype(&rmw_security_options_fini) __rmw_security_options_fini;
    decltype(&rmw_security_options_set_root_path) __rmw_security_options_set_root_path;
    decltype(&rmw_service_allocate) __rmw_service_allocate;
    decltype(&rmw_service_free) __rmw_service_free;
    decltype(&rmw_subscription_allocate) __rmw_subscription_allocate;
    decltype(&rmw_subscription_content_filter_options_copy) __rmw_subscription_content_filter_options_copy;
    decltype(&rmw_subscription_content_filter_options_fini) __rmw_subscription_content_filter_options_fini;
    decltype(&rmw_subscription_content_filter_options_init) __rmw_subscription_content_filter_options_init;
    decltype(&rmw_subscription_content_filter_options_set) __rmw_subscription_content_filter_options_set;
    decltype(&rmw_subscription_free) __rmw_subscription_free;
    decltype(&rmw_take_sequence) __rmw_take_sequence;
    decltype(&rmw_time_equal) __rmw_time_equal;
    decltype(&rmw_time_from_nsec) __rmw_time_from_nsec;
    decltype(&rmw_time_normalize) __rmw_time_normalize;
    decltype(&rmw_time_total_nsec) __rmw_time_total_nsec;
    decltype(&rmw_topic_endpoint_info_array_check_zero) __rmw_topic_endpoint_info_array_check_zero;
    decltype(&rmw_topic_endpoint_info_array_fini) __rmw_topic_endpoint_info_array_fini;
    decltype(&rmw_topic_endpoint_info_array_init_with_size) __rmw_topic_endpoint_info_array_init_with_size;
    decltype(&rmw_topic_endpoint_info_fini) __rmw_topic_endpoint_info_fini;
    decltype(&rmw_topic_endpoint_info_set_endpoint_type) __rmw_topic_endpoint_info_set_endpoint_type;
    decltype(&rmw_topic_endpoint_info_set_gid) __rmw_topic_endpoint_info_set_gid;
    decltype(&rmw_topic_endpoint_info_set_node_name) __rmw_topic_endpoint_info_set_node_name;
    decltype(&rmw_topic_endpoint_info_set_node_namespace) __rmw_topic_endpoint_info_set_node_namespace;
    decltype(&rmw_topic_endpoint_info_set_qos_profile) __rmw_topic_endpoint_info_set_qos_profile;
    decltype(&rmw_topic_endpoint_info_set_topic_type) __rmw_topic_endpoint_info_set_topic_type;
    decltype(&rmw_validate_full_topic_name) __rmw_validate_full_topic_name;
    decltype(&rmw_validate_full_topic_name_with_size) __rmw_validate_full_topic_name_with_size;
    decltype(&rmw_validate_namespace) __rmw_validate_namespace;
    decltype(&rmw_validate_namespace_with_size) __rmw_validate_namespace_with_size;
    decltype(&rmw_validate_node_name) __rmw_validate_node_name;
    decltype(&rmw_validate_node_name_with_size) __rmw_validate_node_name_with_size;
    decltype(&rmw_wait_set_allocate) __rmw_wait_set_allocate;
    decltype(&rmw_wait_set_free) __rmw_wait_set_free;
};

// Returns the global API table (lazy-loaded)
RealRmwAPI& real_rmw();
