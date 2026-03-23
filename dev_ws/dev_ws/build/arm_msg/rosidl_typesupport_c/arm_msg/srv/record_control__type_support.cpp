// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from arm_msg:srv/RecordControl.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "arm_msg/srv/detail/record_control__struct.h"
#include "arm_msg/srv/detail/record_control__type_support.h"
#include "arm_msg/srv/detail/record_control__functions.h"
#include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/message_type_support_dispatch.h"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_c/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace arm_msg
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _RecordControl_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RecordControl_Request_type_support_ids_t;

static const _RecordControl_Request_type_support_ids_t _RecordControl_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _RecordControl_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RecordControl_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RecordControl_Request_type_support_symbol_names_t _RecordControl_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, arm_msg, srv, RecordControl_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, arm_msg, srv, RecordControl_Request)),
  }
};

typedef struct _RecordControl_Request_type_support_data_t
{
  void * data[2];
} _RecordControl_Request_type_support_data_t;

static _RecordControl_Request_type_support_data_t _RecordControl_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RecordControl_Request_message_typesupport_map = {
  2,
  "arm_msg",
  &_RecordControl_Request_message_typesupport_ids.typesupport_identifier[0],
  &_RecordControl_Request_message_typesupport_symbol_names.symbol_name[0],
  &_RecordControl_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RecordControl_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RecordControl_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &arm_msg__srv__RecordControl_Request__get_type_hash,
  &arm_msg__srv__RecordControl_Request__get_type_description,
  &arm_msg__srv__RecordControl_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace arm_msg

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, arm_msg, srv, RecordControl_Request)() {
  return &::arm_msg::srv::rosidl_typesupport_c::RecordControl_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "arm_msg/srv/detail/record_control__struct.h"
// already included above
// #include "arm_msg/srv/detail/record_control__type_support.h"
// already included above
// #include "arm_msg/srv/detail/record_control__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace arm_msg
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _RecordControl_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RecordControl_Response_type_support_ids_t;

static const _RecordControl_Response_type_support_ids_t _RecordControl_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _RecordControl_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RecordControl_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RecordControl_Response_type_support_symbol_names_t _RecordControl_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, arm_msg, srv, RecordControl_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, arm_msg, srv, RecordControl_Response)),
  }
};

typedef struct _RecordControl_Response_type_support_data_t
{
  void * data[2];
} _RecordControl_Response_type_support_data_t;

static _RecordControl_Response_type_support_data_t _RecordControl_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RecordControl_Response_message_typesupport_map = {
  2,
  "arm_msg",
  &_RecordControl_Response_message_typesupport_ids.typesupport_identifier[0],
  &_RecordControl_Response_message_typesupport_symbol_names.symbol_name[0],
  &_RecordControl_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RecordControl_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RecordControl_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &arm_msg__srv__RecordControl_Response__get_type_hash,
  &arm_msg__srv__RecordControl_Response__get_type_description,
  &arm_msg__srv__RecordControl_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace arm_msg

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, arm_msg, srv, RecordControl_Response)() {
  return &::arm_msg::srv::rosidl_typesupport_c::RecordControl_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "arm_msg/srv/detail/record_control__struct.h"
// already included above
// #include "arm_msg/srv/detail/record_control__type_support.h"
// already included above
// #include "arm_msg/srv/detail/record_control__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace arm_msg
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _RecordControl_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RecordControl_Event_type_support_ids_t;

static const _RecordControl_Event_type_support_ids_t _RecordControl_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _RecordControl_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RecordControl_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RecordControl_Event_type_support_symbol_names_t _RecordControl_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, arm_msg, srv, RecordControl_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, arm_msg, srv, RecordControl_Event)),
  }
};

typedef struct _RecordControl_Event_type_support_data_t
{
  void * data[2];
} _RecordControl_Event_type_support_data_t;

static _RecordControl_Event_type_support_data_t _RecordControl_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RecordControl_Event_message_typesupport_map = {
  2,
  "arm_msg",
  &_RecordControl_Event_message_typesupport_ids.typesupport_identifier[0],
  &_RecordControl_Event_message_typesupport_symbol_names.symbol_name[0],
  &_RecordControl_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RecordControl_Event_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RecordControl_Event_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &arm_msg__srv__RecordControl_Event__get_type_hash,
  &arm_msg__srv__RecordControl_Event__get_type_description,
  &arm_msg__srv__RecordControl_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace arm_msg

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, arm_msg, srv, RecordControl_Event)() {
  return &::arm_msg::srv::rosidl_typesupport_c::RecordControl_Event_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "arm_msg/srv/detail/record_control__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
#include "service_msgs/msg/service_event_info.h"
#include "builtin_interfaces/msg/time.h"

namespace arm_msg
{

namespace srv
{

namespace rosidl_typesupport_c
{
typedef struct _RecordControl_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RecordControl_type_support_ids_t;

static const _RecordControl_type_support_ids_t _RecordControl_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _RecordControl_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RecordControl_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RecordControl_type_support_symbol_names_t _RecordControl_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, arm_msg, srv, RecordControl)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, arm_msg, srv, RecordControl)),
  }
};

typedef struct _RecordControl_type_support_data_t
{
  void * data[2];
} _RecordControl_type_support_data_t;

static _RecordControl_type_support_data_t _RecordControl_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RecordControl_service_typesupport_map = {
  2,
  "arm_msg",
  &_RecordControl_service_typesupport_ids.typesupport_identifier[0],
  &_RecordControl_service_typesupport_symbol_names.symbol_name[0],
  &_RecordControl_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t RecordControl_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RecordControl_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
  &RecordControl_Request_message_type_support_handle,
  &RecordControl_Response_message_type_support_handle,
  &RecordControl_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    arm_msg,
    srv,
    RecordControl
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    arm_msg,
    srv,
    RecordControl
  ),
  &arm_msg__srv__RecordControl__get_type_hash,
  &arm_msg__srv__RecordControl__get_type_description,
  &arm_msg__srv__RecordControl__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace arm_msg

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, arm_msg, srv, RecordControl)() {
  return &::arm_msg::srv::rosidl_typesupport_c::RecordControl_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif
