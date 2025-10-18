# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/IO/Image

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkIOImage-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkIOImage-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkIOImage-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkIOImage-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkIOImage-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkIOImage-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkIOImage-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkIOImage-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkIOImage-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkBMPReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkBMPWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkDEMReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkDICOMImageReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkGESignaReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkHDRReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkImageExport.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkImageImport.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkImageImportExecutive.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkImageReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkImageReader2.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkImageReader2Collection.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkImageReader2Factory.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkImageWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkJPEGReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkJPEGWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkJSONImageWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkMedicalImageProperties.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkMedicalImageReader2.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkMetaImageReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkMetaImageWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkMRCReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkNIFTIImageHeader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkNIFTIImageReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkNIFTIImageWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkNrrdReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkOMETIFFReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkPNGReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkPNGWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkPNMReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkPNMWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkPostScriptWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkSEPReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkSLCReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkTGAReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkTIFFReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkTIFFWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkVolume16Reader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/Image/vtkVolumeReader.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/VTK/IO/Image/vtkIOImageModule.h")
endif()

