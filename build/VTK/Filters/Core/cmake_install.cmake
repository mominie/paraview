# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkFiltersCore-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkFiltersCore-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersCore-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersCore-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkFiltersCore-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkFiltersCore-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersCore-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkFiltersCore-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkFiltersCore-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkDecimatePolylineStrategy.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtk3DLinearGridCrinkleExtractor.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtk3DLinearGridPlaneCutter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkAppendArcLength.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkAppendCompositeDataLeaves.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkAppendDataSets.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkAppendFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkAppendPartitionedDataSetCollection.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkAppendPolyData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkAppendSelection.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkArrayCalculator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkArrayRename.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkAssignAttribute.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkAttributeDataToFieldDataFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkAttributeDataToTableFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkBinCellDataFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkBinnedDecimation.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkCellCenters.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkCellDataToPointData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkCenterOfMass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkCleanPolyData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkClipPolyData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkCompositeCutter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkCompositeDataProbeFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkConnectivityFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkConstrainedSmoothingFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkContour3DLinearGrid.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkContourFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkContourGrid.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkContourHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkConvertToMultiBlockDataSet.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkConvertToPartitionedDataSetCollection.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkConvertToPolyhedra.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkCutter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkDataObjectGenerator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkDataObjectToDataSetFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkDataSetEdgeSubdivisionCriterion.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkDataSetToDataObjectFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkDecimatePolylineAngleStrategy.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkDecimatePolylineCustomFieldStrategy.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkDecimatePolylineDistanceStrategy.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkDecimatePolylineFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkDecimatePro.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkDelaunay2D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkDelaunay3D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkEdgeSubdivisionCriterion.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkElevationFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkExecutionTimer.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkExplicitStructuredGridCrop.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkExplicitStructuredGridToUnstructuredGrid.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkExtractCells.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkExtractCellsAlongPolyLine.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkExtractEdges.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkFeatureEdges.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkFieldDataToAttributeDataFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkFieldDataToDataSetAttribute.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkFlyingEdges2D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkFlyingEdges3D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkFlyingEdgesPlaneCutter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkGenerateIds.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkGlyph2D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkGlyph3D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkGridSynchronizedTemplates3D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkHedgeHog.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkHull.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkHyperTreeGridProbeFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkHyperTreeGridProbeFilterUtilities.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkIdFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkImageAppend.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkImageDataToExplicitStructuredGrid.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkImplicitPolyDataDistance.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkImplicitProjectOnPlaneDistance.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkMarchingCubes.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkMarchingSquares.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkMaskFields.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkMaskPoints.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkMaskPolyData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkMassProperties.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkMergeDataObjectFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkMergeFields.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkMergeFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkMoleculeAppend.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkMultiObjectMassProperties.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkOrientPolyData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkPackLabels.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkPassThrough.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkPlaneCutter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkPointDataToCellData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkPolyDataConnectivityFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkPolyDataEdgeConnectivityFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkPolyDataNormals.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkPolyDataPlaneClipper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkPolyDataPlaneCutter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkPolyDataTangents.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkPolyDataToUnstructuredGrid.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkProbeFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkQuadricClustering.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkQuadricDecimation.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkRearrangeFields.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkRectilinearSynchronizedTemplates.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkRemoveDuplicatePolys.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkRemoveUnusedPoints.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkResampleToImage.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkResampleWithDataSet.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkReverseSense.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkSimpleElevationFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkSmoothPolyDataFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkSphereTreeFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkSplitSharpEdgesPolyData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkStructuredDataPlaneCutter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkStaticCleanPolyData.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkStaticCleanUnstructuredGrid.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkStreamerBase.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkStreamingTessellator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkStripper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkStructuredGridAppend.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkStructuredGridOutlineFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkSurfaceNets2D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkSurfaceNets3D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkSynchronizedTemplates2D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkSynchronizedTemplates3D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkSynchronizedTemplatesCutter3D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkTensorGlyph.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkThreshold.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkThresholdPoints.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkTransposeTable.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkTriangleFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkTriangleMeshPointNormals.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkTubeBender.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkTubeFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkUnstructuredGridQuadricDecimation.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkUnstructuredGridToExplicitStructuredGrid.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkVectorDot.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkVectorNorm.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkVoronoi2D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/vtkWindowedSincPolyDataFilter.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/build/VTK/Filters/Core/vtkFiltersCoreModule.h")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "licenses" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/licenses/ParaView/vtkFiltersCore" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/VTK/Filters/Core/LICENSE")
endif()

