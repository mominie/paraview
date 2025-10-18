# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkRenderingCore-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkRenderingCore-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkRenderingCore-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkRenderingCore-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkRenderingCore-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkRenderingCore-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkRenderingCore-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkRenderingCore-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkRenderingCore-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkGPUInfoListArray.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkPythagoreanQuadruples.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkRayCastStructures.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkRenderingCoreEnums.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkStateStorage.h"
    "/home/ahmetd/BachelorThesis/paraview/build/VTK/Rendering/Core/vtkTDxConfigure.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkTDxMotionEventInfo.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkAbstractHyperTreeGridMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkAbstractMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkAbstractMapper3D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkAbstractPicker.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkAbstractVolumeMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkActor.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkActor2D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkActor2DCollection.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkActorCollection.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkAssembly.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkAvatar.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkBackgroundColorMonitor.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkBillboardTextActor3D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkCamera.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkCameraActor.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkCameraInterpolator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkCellCenterDepthSort.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkCellGraphicsPrimitiveMap.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkCellGridMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkCellGridRenderRequest.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkColorTransferFunction.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkCompositeCellGridMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkCompositeDataDisplayAttributes.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkCompositeDataDisplayAttributesLegacy.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkCompositePolyDataMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkCompositePolyDataMapperDelegator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkCoordinate.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkCuller.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkCullerCollection.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkDataSetMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkDiscretizableColorTransferFunction.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkDistanceToCamera.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkFXAAOptions.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkFlagpoleLabel.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkFollower.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkFrameBufferObjectBase.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkFrustumCoverageCuller.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkGPUInfo.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkGPUInfoList.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkGenericVertexAttributeMapping.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkGlyph3DMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkGraphMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkGraphToGlyphs.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkGraphicsFactory.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkHardwarePicker.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkHardwareSelector.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkHardwareWindow.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkHierarchicalPolyDataMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkImageActor.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkImageMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkImageMapper3D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkImageProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkImageSlice.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkImageSliceMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkInteractorEventRecorder.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkInteractorObserver.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkLabeledContourMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkLight.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkLightActor.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkLightCollection.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkLightKit.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkLogLookupTable.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkLookupTableWithEnabling.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkMapArrayValues.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkMapper2D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkMapperCollection.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkObserverMediator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkPointGaussianMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkPolyDataMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkPolyDataMapper2D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkProp.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkProp3D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkProp3DCollection.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkProp3DFollower.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkPropAssembly.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkPropCollection.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkProperty2D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkRenderPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkRenderState.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkRenderTimerLog.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkRenderWindow.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkRenderWindowCollection.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkRenderWindowInteractor.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkRenderWindowInteractor3D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkRenderer.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkRendererCollection.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkRendererDelegate.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkRendererSource.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkResizingWindowToImageFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkSelectVisiblePoints.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkShaderProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkSkybox.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkStereoCompositor.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkTextActor.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkTextActor3D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkTexture.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkTexturedActor2D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkTransformCoordinateSystems.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkTransformInterpolator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkTupleInterpolator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkUniforms.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkViewDependentErrorMetric.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkViewport.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkVisibilitySort.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkVolume.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkVolumeCollection.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkVolumeProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkWindowLevelLookupTable.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkWindowToImageFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkAssemblyNode.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkAssemblyPath.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkAssemblyPaths.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkAreaPicker.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkPicker.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkAbstractPropPicker.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkLODProp3D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkPropPicker.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkPickingManager.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkWorldPointPicker.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkCellPicker.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkPointPicker.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkRenderedAreaPicker.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkScenePicker.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkInteractorStyle.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkInteractorStyle3D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkInteractorStyleSwitchBase.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkTDxInteractorStyle.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkTDxInteractorStyleCamera.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkTDxInteractorStyleSettings.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkStringToImage.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkTextMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkTextProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkTextPropertyCollection.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkTextRenderer.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkAbstractInteractionDevice.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkAbstractRenderDevice.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkRenderWidget.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkNoise200x200.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/vtkCIEDE2000.h"
    "/home/ahmetd/BachelorThesis/paraview/build/VTK/Rendering/Core/vtkRenderingCoreModule.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "licenses" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/licenses/ParaView/vtkRenderingCore" TYPE FILE FILES "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/Core/LICENSE")
endif()

