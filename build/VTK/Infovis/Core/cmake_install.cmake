# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkInfovisCore-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkInfovisCore-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkInfovisCore-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkInfovisCore-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkInfovisCore-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkInfovisCore-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkInfovisCore-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkInfovisCore-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkInfovisCore-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkAddMembershipArray.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkAdjacencyMatrixToEdgeTable.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkArrayNorm.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkArrayToTable.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkCollapseGraph.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkCollapseVerticesByArray.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkContinuousScatterplot.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkDataObjectToTable.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkDotProductSimilarity.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkEdgeCenters.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkExpandSelectedGraph.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkExtractSelectedGraph.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkExtractSelectedTree.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkGenerateIndexArray.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkGraphHierarchicalBundleEdges.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkGroupLeafVertices.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkKCoreDecomposition.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkMergeColumns.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkMergeGraphs.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkMergeTables.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkMutableGraphHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkNetworkHierarchy.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkPipelineGraphSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkPruneTreeFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkRandomGraphSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkReduceTable.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkRemoveHiddenData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkRemoveIsolatedVertices.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkSparseArrayToTable.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkStreamGraph.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkStringToCategory.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkStringToNumeric.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkTableToArray.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkTableToGraph.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkTableToSparseArray.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkTableToTreeFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkThresholdGraph.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkThresholdTable.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkTransferAttributes.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkTransposeMatrix.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkTreeDifferenceFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkTreeFieldAggregator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkTreeLevelsFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkVertexDegree.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/vtkWordCloud.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/VTK/Infovis/Core/vtkInfovisCoreModule.h")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "licenses" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/licenses/ParaView/vtkInfovisCore" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/VTK/Infovis/Core/LICENSE")
endif()

