# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkPVVTKExtensionsCore-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkPVVTKExtensionsCore-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkPVVTKExtensionsCore-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkPVVTKExtensionsCore-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkPVVTKExtensionsCore-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkPVVTKExtensionsCore-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkPVVTKExtensionsCore-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkPVVTKExtensionsCore-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkPVVTKExtensionsCore-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core/vtkMemberFunctionCommand.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core/vtkCLIOptions.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core/vtkCommunicationErrorCatcher.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core/vtkDistributedTrivialProducer.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core/vtkEmulatedTimeAlgorithm.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core/vtkFileSequenceParser.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core/vtkLogRecorder.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core/vtkMultiProcessControllerHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core/vtkPVCompositeDataPipeline.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core/vtkPVDataUtilities.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core/vtkPVInformationKeys.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core/vtkPVLogger.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core/vtkPVNullSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core/vtkPVPostFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core/vtkPVPostFilterExecutive.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core/vtkPVTestUtilities.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core/vtkPVTrivialProducer.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core/vtkPVXMLElement.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core/vtkPVXMLParser.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core/vtkStringList.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core/vtkUndoElement.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core/vtkUndoSet.h"
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core/vtkUndoStack.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTKExtensions/Core/vtkPVStringFormatter.h"
    "/home/ahmetd/BachelorThesis/paraview/build/VTKExtensions/Core/vtkPVVTKExtensionsCoreModule.h"
    )
endif()

