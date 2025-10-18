# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/IO/Core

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkIOCore-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkIOCore-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkIOCore-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkIOCore-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkIOCore-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkIOCore-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkIOCore-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkIOCore-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkIOCore-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkUpdateCellsV8toV9.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkAbstractParticleWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkAbstractPolyDataReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkArrayDataReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkArrayDataWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkArrayReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkArrayWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkASCIITextCodec.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkBase64InputStream.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkBase64OutputStream.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkBase64Utilities.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkDataCompressor.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkDelimitedTextWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkFileResourceStream.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkGlobFileNames.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkInputStream.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkJavaScriptDataWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkLZ4DataCompressor.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkLZMADataCompressor.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkMemoryResourceStream.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkOutputStream.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkResourceParser.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkResourceStream.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkSortFileNames.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkTextCodec.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkTextCodecFactory.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkURI.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkURILoader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkUTF16TextCodec.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkUTF8TextCodec.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/vtkZLibDataCompressor.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/VTK/IO/Core/vtkIOCoreModule.h")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "licenses" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/licenses/ParaView/vtkIOCore" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Core/LICENSE")
endif()

