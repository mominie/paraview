# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc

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
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkxdmf2-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkxdmf2-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkxdmf2-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkxdmf2-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkxdmf2-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkxdmf2-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkxdmf2-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13/vtkxdmf2/libsrc" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/Xdmf.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfExport.h"
    "/home/ahmetd/BachelorThesis/paraview/build/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfConfig.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfArray.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfDOM.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfDataDesc.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfDataItem.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfDataStructure.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfDataTransform.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfElement.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfExpression.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfHDF.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfHDFSupport.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfHeavyData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfInformation.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfLightData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfObject.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfValues.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfValuesBinary.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfValuesHDF.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfValuesXML.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfAttribute.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfDomain.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfDsm.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfDsmBuffer.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfDsmComm.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfDsmMsg.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfGeometry.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfGrid.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfH5Driver.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfMap.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfRegion.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfRoot.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfSet.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfTime.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/ThirdParty/xdmf2/vtkxdmf2/libsrc/XdmfTopology.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

