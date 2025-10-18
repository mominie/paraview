# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io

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

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13/vtkvtkm/vtk-m/vtkm/io" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/BOVDataSetReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/DecodePNG.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/EncodePNG.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/ErrorIO.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/FileUtils.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/ImageReaderBase.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/ImageReaderPNG.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/ImageReaderPNM.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/ImageUtils.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/ImageWriterBase.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/ImageWriterPNG.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/ImageWriterPNM.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/PixelTypes.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/VTKDataSetReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/VTKDataSetReaderBase.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/VTKDataSetWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/VTKPolyDataReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/VTKRectilinearGridReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/VTKStructuredGridReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/VTKStructuredPointsReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/VTKUnstructuredGridReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/VTKVisItFileReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/PixelTypes.hxx"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13/vtkvtkm/vtk-m/vtkm/io" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/include/vtkm/io/vtkm_io_export.h")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13/vtkvtkm/vtk-m/vtkm/io" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/BOVDataSetReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/DecodePNG.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/EncodePNG.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/ErrorIO.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/FileUtils.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/ImageReaderBase.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/ImageReaderPNG.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/ImageReaderPNM.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/ImageUtils.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/ImageWriterBase.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/ImageWriterPNG.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/ImageWriterPNM.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/PixelTypes.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/VTKDataSetReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/VTKDataSetReaderBase.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/VTKDataSetWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/VTKPolyDataReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/VTKRectilinearGridReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/VTKStructuredGridReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/VTKStructuredPointsReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/VTKUnstructuredGridReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/VTKVisItFileReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/PixelTypes.hxx"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkm_io-pv5.13.so.2.2.0"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkm_io-pv5.13.so.2.2"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkm_io-pv5.13.so.2.2.0"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkm_io-pv5.13.so.2.2"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkm_io-pv5.13.so.2.2.0"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkm_io-pv5.13.so.2.2"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHANGE
           FILE "${file}"
           OLD_RPATH "\$ORIGIN:"
           NEW_RPATH "$ORIGIN")
      if(CMAKE_INSTALL_DO_STRIP)
        execute_process(COMMAND "/usr/bin/strip" "${file}")
      endif()
    endif()
  endforeach()
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkm_io-pv5.13.so")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("/home/ahmetd/BachelorThesis/paraview/build/VTK/ThirdParty/vtkm/vtkvtkm/vtk-m/vtkm/io/internal/cmake_install.cmake")
endif()

