// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from arm_msg:msg/ArmJointAngles.idl
// generated code does not contain a copyright notice
#include "arm_msg/msg/detail/arm_joint_angles__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <cstddef>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "arm_msg/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "arm_msg/msg/detail/arm_joint_angles__struct.h"
#include "arm_msg/msg/detail/arm_joint_angles__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif


// forward declare type support functions


using _ArmJointAngles__ros_msg_type = arm_msg__msg__ArmJointAngles;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_arm_msg
bool cdr_serialize_arm_msg__msg__ArmJointAngles(
  const arm_msg__msg__ArmJointAngles * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: angles
  {
    size_t size = 6;
    auto array_ptr = ros_message->angles;
    cdr.serialize_array(array_ptr, size);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_arm_msg
bool cdr_deserialize_arm_msg__msg__ArmJointAngles(
  eprosima::fastcdr::Cdr & cdr,
  arm_msg__msg__ArmJointAngles * ros_message)
{
  // Field name: angles
  {
    size_t size = 6;
    auto array_ptr = ros_message->angles;
    cdr.deserialize_array(array_ptr, size);
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_arm_msg
size_t get_serialized_size_arm_msg__msg__ArmJointAngles(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _ArmJointAngles__ros_msg_type * ros_message = static_cast<const _ArmJointAngles__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: angles
  {
    size_t array_size = 6;
    auto array_ptr = ros_message->angles;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_arm_msg
size_t max_serialized_size_arm_msg__msg__ArmJointAngles(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Field name: angles
  {
    size_t array_size = 6;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = arm_msg__msg__ArmJointAngles;
    is_plain =
      (
      offsetof(DataType, angles) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_arm_msg
bool cdr_serialize_key_arm_msg__msg__ArmJointAngles(
  const arm_msg__msg__ArmJointAngles * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: angles
  {
    size_t size = 6;
    auto array_ptr = ros_message->angles;
    cdr.serialize_array(array_ptr, size);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_arm_msg
size_t get_serialized_size_key_arm_msg__msg__ArmJointAngles(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _ArmJointAngles__ros_msg_type * ros_message = static_cast<const _ArmJointAngles__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: angles
  {
    size_t array_size = 6;
    auto array_ptr = ros_message->angles;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_arm_msg
size_t max_serialized_size_key_arm_msg__msg__ArmJointAngles(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;
  // Field name: angles
  {
    size_t array_size = 6;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = arm_msg__msg__ArmJointAngles;
    is_plain =
      (
      offsetof(DataType, angles) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _ArmJointAngles__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const arm_msg__msg__ArmJointAngles * ros_message = static_cast<const arm_msg__msg__ArmJointAngles *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_arm_msg__msg__ArmJointAngles(ros_message, cdr);
}

static bool _ArmJointAngles__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  arm_msg__msg__ArmJointAngles * ros_message = static_cast<arm_msg__msg__ArmJointAngles *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_arm_msg__msg__ArmJointAngles(cdr, ros_message);
}

static uint32_t _ArmJointAngles__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_arm_msg__msg__ArmJointAngles(
      untyped_ros_message, 0));
}

static size_t _ArmJointAngles__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_arm_msg__msg__ArmJointAngles(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_ArmJointAngles = {
  "arm_msg::msg",
  "ArmJointAngles",
  _ArmJointAngles__cdr_serialize,
  _ArmJointAngles__cdr_deserialize,
  _ArmJointAngles__get_serialized_size,
  _ArmJointAngles__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _ArmJointAngles__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_ArmJointAngles,
  get_message_typesupport_handle_function,
  &arm_msg__msg__ArmJointAngles__get_type_hash,
  &arm_msg__msg__ArmJointAngles__get_type_description,
  &arm_msg__msg__ArmJointAngles__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, arm_msg, msg, ArmJointAngles)() {
  return &_ArmJointAngles__type_support;
}

#if defined(__cplusplus)
}
#endif
