# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkFiltersParallel-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkFiltersParallel-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersParallel-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersParallel-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkFiltersParallel-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkFiltersParallel-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersParallel-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersParallel-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkFiltersParallel-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkBlockDistribution.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkAdaptiveTemporalInterpolator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkAggregateDataSetFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkAlignImageDataSetFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkAngularPeriodicFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkCollectGraph.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkCollectPolyData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkCollectTable.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkCutMaterial.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkDistributedDataFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkDuplicatePolyData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkExtractCTHPart.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkExtractPolyDataPiece.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkExtractUnstructuredGridPiece.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkExtractUserDefinedPiece.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkGenerateProcessIds.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkHyperTreeGridGenerateGlobalIds.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkHyperTreeGridGenerateProcessIds.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkHyperTreeGridGhostCellsGenerator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPHyperTreeGridProbeFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkIntegrateAttributes.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPeriodicFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPCellDataToPointData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPConvertToMultiBlockDataSet.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPExtractDataArraysOverTime.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPExtractExodusGlobalTemporalVariables.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPExtractSelectedArraysOverTime.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPieceRequestFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPieceScalars.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPipelineSize.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPKdTree.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPLinearExtrusionFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPMaskPoints.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPMergeArrays.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPOutlineCornerFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPOutlineFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPOutlineFilterInternals.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPPolyDataNormals.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPProbeFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPProjectSphereFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPReflectionFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPResampleFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPartitionBalancer.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkProcessIdScalars.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPSphereSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPTextureMapToSphere.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkPYoungsMaterialInterface.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkRectilinearGridOutlineFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkRemoveGhosts.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkTransmitPolyDataPiece.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkTransmitRectilinearGridPiece.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkTransmitStructuredDataPiece.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkTransmitStructuredGridPiece.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Parallel/vtkTransmitUnstructuredGridPiece.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/VTK/Filters/Parallel/vtkFiltersParallelModule.h")
endif()

