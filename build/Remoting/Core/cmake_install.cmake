# Install script for directory: /home/ahmetd/BachelorThesis/paraview/Remoting/Core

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkRemotingCore-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkRemotingCore-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkRemotingCore-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkRemotingCore-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkRemotingCore-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkRemotingCore-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkRemotingCore-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkRemotingCore-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkRemotingCore-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkReservedRemoteObjectIds.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkCompositeMultiProcessController.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkDisplayConfiguration.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkMPIMToNSocketConnection.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkMPIMToNSocketConnectionPortInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkNetworkAccessManager.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPResourceFileLocator.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkProcessModule.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkProcessModuleConfiguration.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVAlgorithmPortsInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVArrayInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVClassNameInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVDataAssemblyInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVDataInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVDataSetAttributesInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVDataSizeInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVDisableStackTraceSignalHandler.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVDynamicInitializerPluginInterface.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVEnableStackTraceSignalHandler.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVEnvironmentInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVEnvironmentInformationHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVFileInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVFileInformationHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVLogInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVMemoryUseInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVPlugin.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVPluginLoader.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVPluginsInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVPluginTracker.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVProgressHandler.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVPythonInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVPythonModule.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVPythonPluginInterface.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVServerInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVServerManagerPluginInterface.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVSession.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVSystemConfigInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVSystemInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVTemporalDataInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkPVTimerInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkRemotingCoreConfiguration.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkSession.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkSessionIterator.h"
    "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/vtkTCPNetworkAccessManager.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/build/Remoting/Core/vtkPVConfig.h"
    "/home/ahmetd/BachelorThesis/paraview/build/Remoting/Core/vtkRemotingCoreModule.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "licenses" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/licenses/ParaView/vtkRemotingCore" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/Remoting/Core/LICENSE")
endif()

