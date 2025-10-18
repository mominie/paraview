# Install script for directory: /home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/vtk/hierarchy/ParaView" TYPE FILE RENAME "vtkRenderingOpenGL2-hierarchy.txt" FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/vtk/hierarchy/ParaView/vtkRenderingOpenGL2-hierarchy.txt")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkRenderingOpenGL2-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkRenderingOpenGL2-pv5.13.so.1"
      )
    if(EXISTS "${file}" AND
       NOT IS_SYMLINK "${file}")
      file(RPATH_CHECK
           FILE "${file}"
           RPATH "\$ORIGIN")
    endif()
  endforeach()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkRenderingOpenGL2-pv5.13.so.5.13"
    "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkRenderingOpenGL2-pv5.13.so.1"
    )
  foreach(file
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkRenderingOpenGL2-pv5.13.so.5.13"
      "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/libvtkRenderingOpenGL2-pv5.13.so.1"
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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE SHARED_LIBRARY FILES "/home/ahmetd/BachelorThesis/paraview/build/lib/libvtkRenderingOpenGL2-pv5.13.so")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/build/VTK/Rendering/OpenGL2/vtkOpenGLError.h"
    "/home/ahmetd/BachelorThesis/paraview/build/VTK/Rendering/OpenGL2/vtkRenderingOpenGLConfigure.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkArrayRenderer.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkCameraPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkClearRGBPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkClearZPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkCompositePolyDataMapper2.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkDataTransferHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkDefaultPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkDepthImageProcessingPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkDepthOfFieldPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkDepthPeelingPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkDrawTexturedElements.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkDualDepthPeelingPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkEDLShading.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkEquirectangularToCubeMapTexture.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkFramebufferPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkGaussianBlurPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkGenericOpenGLRenderWindow.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkGLSLModCamera.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkGLSLModCoincidentTopology.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkGLSLModLight.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkGLSLModPixelDebugger.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkGLSLModifierBase.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkGLSLModifierFactory.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkHiddenLineRemovalPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkImageProcessingPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkLightingMapPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkLightsPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpaquePass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLActor.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLArrayTextureBufferAdapter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLBatchedPolyDataMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLBillboardTextActor3D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLBufferObject.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLCamera.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLCellToVTKCellMap.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLCompositePolyDataMapperDelegator.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLES30PolyDataMapper2D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLFXAAFilter.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLFXAAPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLFluidMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLFramebufferObject.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLGL2PSHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLGlyph3DHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLGlyph3DMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLHardwareSelector.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLHyperTreeGridMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLImageAlgorithmHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLImageMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLImageSliceMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLIndexBufferObject.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLInstanceCulling.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLLabeledContourMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLLight.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLLowMemoryBatchedPolyDataMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLLowMemoryPolyDataMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLPointGaussianMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLPolyDataMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLPolyDataMapper2D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLQuadHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLRenderPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLRenderTimer.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLRenderTimerLog.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLRenderUtilities.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLRenderWindow.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLRenderer.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLShaderCache.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLShaderProperty.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLSkybox.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLSphereMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLState.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLStickMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLTextActor.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLTextActor3D.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLTextMapper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLTexture.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLUniforms.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLVertexArrayObject.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLVertexBufferObject.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLVertexBufferObjectCache.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLVertexBufferObjectGroup.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOrderIndependentTranslucentPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOutlineGlowPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOverlayPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkPBRIrradianceTexture.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkPBRLUTTexture.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkPBRPrefilterTexture.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkPanoramicProjectionPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkPixelBufferObject.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkPointFillPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkRenderPassCollection.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkRenderStepsPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkRenderbuffer.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkSSAAPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkSSAOPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkSequencePass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkShader.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkShaderProgram.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkShadowMapBakerPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkShadowMapPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkSimpleMotionBlurPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkSobelGradientMagnitudePass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkTextureObject.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkTextureUnitManager.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkToneMappingPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkTransformFeedback.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkTranslucentPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkValuePass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkVolumetricPass.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkDummyGPUInfoList.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkXOpenGLRenderWindow.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "development" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/paraview-5.13" TYPE FILE FILES
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkCompositeMapperHelper2.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLPointGaussianMapperHelper.h"
    "/home/ahmetd/BachelorThesis/paraview/VTK/Rendering/OpenGL2/vtkOpenGLShaderDeclaration.h"
    "/home/ahmetd/BachelorThesis/paraview/build/VTK/Rendering/OpenGL2/vtkTextureObjectVS.h"
    "/home/ahmetd/BachelorThesis/paraview/build/VTK/Rendering/OpenGL2/vtkRenderingOpenGL2Module.h"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "runtime" OR NOT CMAKE_INSTALL_COMPONENT)
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/vtkProbeOpenGLVersion-pv5.13" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/vtkProbeOpenGLVersion-pv5.13")
    file(RPATH_CHECK
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/vtkProbeOpenGLVersion-pv5.13"
         RPATH "\$ORIGIN:\$ORIGIN/../lib")
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/bin" TYPE EXECUTABLE FILES "/home/ahmetd/BachelorThesis/paraview/build/bin/vtkProbeOpenGLVersion-pv5.13")
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/vtkProbeOpenGLVersion-pv5.13" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/vtkProbeOpenGLVersion-pv5.13")
    file(RPATH_CHANGE
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/vtkProbeOpenGLVersion-pv5.13"
         OLD_RPATH "\$ORIGIN/../lib::::::::"
         NEW_RPATH "\$ORIGIN:\$ORIGIN/../lib")
    if(CMAKE_INSTALL_DO_STRIP)
      execute_process(COMMAND "/usr/bin/strip" "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/vtkProbeOpenGLVersion-pv5.13")
    endif()
  endif()
endif()

