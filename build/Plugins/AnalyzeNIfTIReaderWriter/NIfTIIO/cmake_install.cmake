# Install script for directory: /home/ahmetd/BachelorThesis/paraview/Plugins/AnalyzeNIfTIReaderWriter/NIfTIIO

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

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/paraview-5.13/plugins/AnalyzeNIfTIReaderWriter/vtk/hierarchy/AnalyzeNIfTIReaderWriter" TYPE FILE RENAME "vtkAnalyzeNIfTIIO-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/paraview-5.13/plugins/AnalyzeNIfTIReaderWriter/vtk/hierarchy/AnalyzeNIfTIReaderWriter/vtkAnalyzeNIfTIIO-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "plugins" OR NOT CMAKE_INSTALL_COMPONENT)
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/paraview-5.13/plugins/AnalyzeNIfTIReaderWriter/libvtkAnalyzeNIfTIIO.so" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/paraview-5.13/plugins/AnalyzeNIfTIReaderWriter/libvtkAnalyzeNIfTIIO.so")
    file(RPATH_CHECK
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/paraview-5.13/plugins/AnalyzeNIfTIReaderWriter/libvtkAnalyzeNIfTIIO.so"
         RPATH "\$ORIGIN:\$ORIGIN/../../../")
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/paraview-5.13/plugins/AnalyzeNIfTIReaderWriter" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/paraview-5.13/plugins/AnalyzeNIfTIReaderWriter/libvtkAnalyzeNIfTIIO.so")
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/paraview-5.13/plugins/AnalyzeNIfTIReaderWriter/libvtkAnalyzeNIfTIIO.so" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/paraview-5.13/plugins/AnalyzeNIfTIReaderWriter/libvtkAnalyzeNIfTIIO.so")
    file(RPATH_CHANGE
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/paraview-5.13/plugins/AnalyzeNIfTIReaderWriter/libvtkAnalyzeNIfTIIO.so"
         OLD_RPATH "\$ORIGIN/../../../::::::::"
         NEW_RPATH "\$ORIGIN:\$ORIGIN/../../../")
    if(CMAKE_INSTALL_DO_STRIP)
      execute_process(COMMAND "/usr/bin/strip" "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/paraview-5.13/plugins/AnalyzeNIfTIReaderWriter/libvtkAnalyzeNIfTIIO.so")
    endif()
  endif()
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13/ParaView_paraview_plugins" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/Plugins/AnalyzeNIfTIReaderWriter/NIfTIIO/vtkAnalyzeReader.h"
    "/home/ahmetd/BachelorThesis/paraview/Plugins/AnalyzeNIfTIReaderWriter/NIfTIIO/vtkAnalyzeWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/Plugins/AnalyzeNIfTIReaderWriter/NIfTIIO/vtkNIfTIReader.h"
    "/home/ahmetd/BachelorThesis/paraview/Plugins/AnalyzeNIfTIReaderWriter/NIfTIIO/vtkNIfTIWriter.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13/ParaView_paraview_plugins" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/Plugins/AnalyzeNIfTIReaderWriter/NIfTIIO/vtkAnalyzeNIfTIIOModule.h")
endif()

