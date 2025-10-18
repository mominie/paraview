# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio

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
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkmetaio-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkmetaio-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkmetaio-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkmetaio-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkmetaio-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkmetaio-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkmetaio-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13/vtkmetaio" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/localMetaConfiguration.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaArray.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaArrow.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaBlob.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaCommand.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaContour.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaDTITube.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaEllipse.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaEvent.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaFEMObject.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaForm.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaGaussian.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaGroup.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaImage.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaImageTypes.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaImageUtils.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaLandmark.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaLine.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaMesh.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaObject.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaScene.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaSurface.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaTube.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaTransform.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaTubeGraph.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaTypes.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaUtils.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Utilities/MetaIO/vtkmetaio/metaVesselTube.h"
    "/home/ahmetd/BachelorThesis/paraview/build/VTK/Utilities/MetaIO/vtkmetaio/metaIOConfig.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

