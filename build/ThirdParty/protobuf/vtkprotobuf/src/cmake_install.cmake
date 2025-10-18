# Install script for directory: /home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src

# Set the install prefix
if(NOT DEFINED CMAKE_INSTALL_PREFIX)
  set(CMAKE_INSTALL_PREFIX "/opt/paraview-5.13.3")
endif()
string(REGEX REPLACE "/$" "" CMAKE_INSTALL_PREFIX "${CMAKE_INSTALL_PREFIX}")

# Set the install configuration name.
if(NOT DEFINED CMAKE_INSTALL_CONFIG_NAME)
  if(BUILD_TYPE)
    string(REGEX REPLACE "^[^A-Za-z0-9_]+" ""
           CMAKE_INSTALL_CONFIG_NAME "${BUILD_TYPE}")
  else()
    set(CMAKE_INSTALL_CONFIG_NAME "Release")
  endif()
  message(STATUS "Install configuration: \"${CMAKE_INSTALL_CONFIG_NAME}\"")
endif()

# Set the component getting installed.
if(NOT CMAKE_INSTALL_COMPONENT)
  if(COMPONENT)
    message(STATUS "Install component: \"${COMPONENT}\"")
    set(CMAKE_INSTALL_COMPONENT "${COMPONENT}")
  else()
    set(CMAKE_INSTALL_COMPONENT)
  endif()
endif()

# Install shared libraries without execute permission?
if(NOT DEFINED CMAKE_INSTALL_SO_NO_EXE)
  set(CMAKE_INSTALL_SO_NO_EXE "1")
endif()

# Is this installation the result of a crosscompile?
if(NOT DEFINED CMAKE_CROSSCOMPILING)
  set(CMAKE_CROSSCOMPILING "FALSE")
endif()

# Set default install directory permissions.
if(NOT DEFINED CMAKE_OBJDUMP)
  set(CMAKE_OBJDUMP "/usr/bin/objdump")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkprotobuf-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkprotobuf-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkprotobuf-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkprotobuf-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkprotobuf-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkprotobuf-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHANGE
           FILE "${file}"
           OLD_RPATH ":::::::"
           NEW_RPATH "\$ORIGIN")
      if(CMAKE_INSTALL_DO_STRIP)
        execute_process(COMMAND "/usr/bin/strip" "${file}")
      endif()
    endif()
  endforeach()
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkprotobuf-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13/vtkprotobuf/src/google/protobuf" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/any.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/any.pb.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/api.pb.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/arena.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/arena_impl.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/arenastring.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/descriptor_database.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/descriptor.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/descriptor.pb.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/duration.pb.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/dynamic_message.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/empty.pb.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/extension_set.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/extension_set_inl.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/field_mask.pb.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/generated_enum_reflection.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/generated_enum_util.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/generated_message_reflection.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/generated_message_table_driven.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/generated_message_table_driven_lite.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/generated_message_util.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/has_bits.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/implicit_weak_message.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/inlined_string_field.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/map_entry.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/map_entry_lite.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/map_field.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/map_field_inl.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/map_field_lite.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/map.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/map_type_handler.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/message.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/message_lite.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/metadata.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/metadata_lite.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/package_info.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/parse_context.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/port.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/reflection.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/reflection_internal.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/reflection_ops.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/repeated_field.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/service.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/source_context.pb.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/struct.pb.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/text_format.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/timestamp.pb.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/type.pb.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/unknown_field_set.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/wire_format.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/wire_format_lite.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/wrappers.pb.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/port_def.inc"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/port_undef.inc"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/any.proto"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/api.proto"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/descriptor.proto"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/duration.proto"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/empty.proto"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/field_mask.proto"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/source_context.proto"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/struct.proto"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/timestamp.proto"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/type.proto"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/wrappers.proto"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13/vtkprotobuf/src/google/protobuf/compiler" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/compiler/code_generator.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/compiler/command_line_interface.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/compiler/importer.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/compiler/mock_code_generator.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/compiler/package_info.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/compiler/parser.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/compiler/plugin.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/compiler/plugin.pb.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/compiler/scc.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/compiler/subprocess.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/compiler/zip_writer.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/compiler/plugin.proto"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13/vtkprotobuf/src/google/protobuf/io" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/io/coded_stream.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/io/gzip_stream.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/io/io_win32.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/io/package_info.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/io/printer.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/io/strtod.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/io/tokenizer.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/io/zero_copy_stream.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/io/zero_copy_stream_impl.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/io/zero_copy_stream_impl_lite.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13/vtkprotobuf/src/google/protobuf/stubs" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/bytestream.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/callback.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/casts.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/common.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/fastmem.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/hash.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/int128.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/logging.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/macros.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/map_util.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/mathutil.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/mutex.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/once.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/platform_macros.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/port.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/status.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/status_macros.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/statusor.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/stl_util.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/stringpiece.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/stringprintf.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/strutil.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/substitute.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/template_util.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/stubs/time.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13/vtkprotobuf/src/google/protobuf/util" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/util/delimited_message_util.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/util/field_comparator.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/util/field_mask_util.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/util/json_util.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/util/message_differencer.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/util/package_info.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/util/time_util.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/util/type_resolver.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/util/type_resolver_util.h"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/util/json_format.proto"
    "/home/ahmetd/BachelorThesis/paraview/ThirdParty/protobuf/vtkprotobuf/src/google/protobuf/util/json_format_proto3.proto"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtklibprotoc-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtklibprotoc-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtklibprotoc-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtklibprotoc-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtklibprotoc-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtklibprotoc-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHANGE
           FILE "${file}"
           OLD_RPATH "\$ORIGIN:"
           NEW_RPATH "\$ORIGIN")
      if(CMAKE_INSTALL_DO_STRIP)
        execute_process(COMMAND "/usr/bin/strip" "${file}")
      endif()
    endif()
  endforeach()
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtklibprotoc-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/vtkprotoc-pv5.13" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/vtkprotoc-pv5.13")
    file(RPATH_CHECK
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/vtkprotoc-pv5.13"
         RPATH "\$ORIGIN:\$ORIGIN/../lib")
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/bin" TYPE EXECUTABLE FILES "/home/ahmetd/BachelorThesis/paraview/build/bin/vtkprotoc-pv5.13")
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/vtkprotoc-pv5.13" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/vtkprotoc-pv5.13")
    file(RPATH_CHANGE
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/vtkprotoc-pv5.13"
         OLD_RPATH "\$ORIGIN/../lib::::::::"
         NEW_RPATH "\$ORIGIN:\$ORIGIN/../lib")
    if(CMAKE_INSTALL_DO_STRIP)
      execute_process(COMMAND "/usr/bin/strip" "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/vtkprotoc-pv5.13")
    endif()
  endif()
endif()

