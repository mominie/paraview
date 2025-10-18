# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/IO/XML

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkIOXML-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkIOXML-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkIOXML-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkIOXML-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkIOXML-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkIOXML-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkIOXML-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkIOXML-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkIOXML-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkRTXMLPolyDataReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLCompositeDataReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLCompositeDataWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLDataObjectWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLDataReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLDataSetWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLFileReadTester.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLGenericDataObjectReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLHierarchicalBoxDataFileConverter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLHierarchicalBoxDataReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLHierarchicalBoxDataWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLHierarchicalDataReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLHyperTreeGridReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLHyperTreeGridWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLImageDataReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLImageDataWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLMultiBlockDataReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLMultiBlockDataWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLMultiGroupDataReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLPDataObjectReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLPDataReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLPHyperTreeGridReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLPImageDataReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLPPolyDataReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLPRectilinearGridReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLPStructuredDataReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLPStructuredGridReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLPTableReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLPUnstructuredDataReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLPUnstructuredGridReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLPartitionedDataSetCollectionReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLPartitionedDataSetReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLPolyDataReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLPolyDataWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLRectilinearGridReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLRectilinearGridWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLStructuredDataReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLStructuredDataWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLStructuredGridReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLStructuredGridWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLTableReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLTableWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLUniformGridAMRReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLUniformGridAMRWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLUnstructuredDataReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLUnstructuredDataWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLUnstructuredGridReader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLUnstructuredGridWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLWriter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLWriterBase.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/IO/XML/vtkXMLWriterC.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/VTK/IO/XML/vtkIOXMLModule.h")
endif()

