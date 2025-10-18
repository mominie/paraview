#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkOpenGLError_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkRenderingOpenGLConfigure_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkArrayRenderer_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkCameraPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkClearRGBPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkClearZPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkCompositePolyDataMapper2_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkDataTransferHelper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkDefaultPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkDepthImageProcessingPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkDepthOfFieldPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkDepthPeelingPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkDrawTexturedElements_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkDualDepthPeelingPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkEDLShading_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkEquirectangularToCubeMapTexture_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkFramebufferPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkGaussianBlurPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkGenericOpenGLRenderWindow_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkGLSLModCamera_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkGLSLModCoincidentTopology_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkGLSLModLight_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkGLSLModPixelDebugger_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkGLSLModifierBase_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkGLSLModifierFactory_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkHiddenLineRemovalPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageProcessingPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkLightingMapPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkLightsPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpaquePass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLActor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLArrayTextureBufferAdapter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLBatchedPolyDataMapper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLBillboardTextActor3D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLBufferObject_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLCamera_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLCellToVTKCellMap_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLCompositePolyDataMapperDelegator_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLES30PolyDataMapper2D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLFXAAFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLFXAAPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLFluidMapper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLFramebufferObject_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLGL2PSHelper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLGlyph3DHelper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLGlyph3DMapper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLHardwareSelector_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLHelper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLHyperTreeGridMapper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLImageAlgorithmHelper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLImageMapper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLImageSliceMapper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLIndexBufferObject_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLInstanceCulling_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLLabeledContourMapper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLLight_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLLowMemoryBatchedPolyDataMapper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLLowMemoryPolyDataMapper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLPointGaussianMapper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLPolyDataMapper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLPolyDataMapper2D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLProperty_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLQuadHelper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLRenderPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLRenderTimer_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLRenderTimerLog_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLRenderUtilities_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLRenderWindow_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLRenderer_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLShaderCache_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLShaderProperty_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLSkybox_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLSphereMapper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLState_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLStickMapper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLTextActor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLTextActor3D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLTextMapper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLTexture_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLUniforms_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLVertexArrayObject_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLVertexBufferObject_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLVertexBufferObjectCache_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLVertexBufferObjectGroup_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOrderIndependentTranslucentPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOutlineGlowPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOverlayPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPBRIrradianceTexture_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPBRLUTTexture_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPBRPrefilterTexture_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPanoramicProjectionPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPixelBufferObject_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPointFillPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkRenderPassCollection_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkRenderStepsPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkRenderbuffer_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSSAAPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSSAOPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSequencePass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkShader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkShaderProgram_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkShadowMapBakerPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkShadowMapPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSimpleMotionBlurPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSobelGradientMagnitudePass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkTextureObject_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkTextureUnitManager_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkToneMappingPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkTransformFeedback_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkTranslucentPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkValuePass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkVolumetricPass_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkDummyGPUInfoList_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkXOpenGLRenderWindow_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkRenderingOpenGL2CS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkOpenGLError_Init(csi);
  vtkRenderingOpenGLConfigure_Init(csi);
  vtkArrayRenderer_Init(csi);
  vtkCameraPass_Init(csi);
  vtkClearRGBPass_Init(csi);
  vtkClearZPass_Init(csi);
  vtkCompositePolyDataMapper2_Init(csi);
  vtkDataTransferHelper_Init(csi);
  vtkDefaultPass_Init(csi);
  vtkDepthImageProcessingPass_Init(csi);
  vtkDepthOfFieldPass_Init(csi);
  vtkDepthPeelingPass_Init(csi);
  vtkDrawTexturedElements_Init(csi);
  vtkDualDepthPeelingPass_Init(csi);
  vtkEDLShading_Init(csi);
  vtkEquirectangularToCubeMapTexture_Init(csi);
  vtkFramebufferPass_Init(csi);
  vtkGaussianBlurPass_Init(csi);
  vtkGenericOpenGLRenderWindow_Init(csi);
  vtkGLSLModCamera_Init(csi);
  vtkGLSLModCoincidentTopology_Init(csi);
  vtkGLSLModLight_Init(csi);
  vtkGLSLModPixelDebugger_Init(csi);
  vtkGLSLModifierBase_Init(csi);
  vtkGLSLModifierFactory_Init(csi);
  vtkHiddenLineRemovalPass_Init(csi);
  vtkImageProcessingPass_Init(csi);
  vtkLightingMapPass_Init(csi);
  vtkLightsPass_Init(csi);
  vtkOpaquePass_Init(csi);
  vtkOpenGLActor_Init(csi);
  vtkOpenGLArrayTextureBufferAdapter_Init(csi);
  vtkOpenGLBatchedPolyDataMapper_Init(csi);
  vtkOpenGLBillboardTextActor3D_Init(csi);
  vtkOpenGLBufferObject_Init(csi);
  vtkOpenGLCamera_Init(csi);
  vtkOpenGLCellToVTKCellMap_Init(csi);
  vtkOpenGLCompositePolyDataMapperDelegator_Init(csi);
  vtkOpenGLES30PolyDataMapper2D_Init(csi);
  vtkOpenGLFXAAFilter_Init(csi);
  vtkOpenGLFXAAPass_Init(csi);
  vtkOpenGLFluidMapper_Init(csi);
  vtkOpenGLFramebufferObject_Init(csi);
  vtkOpenGLGL2PSHelper_Init(csi);
  vtkOpenGLGlyph3DHelper_Init(csi);
  vtkOpenGLGlyph3DMapper_Init(csi);
  vtkOpenGLHardwareSelector_Init(csi);
  vtkOpenGLHelper_Init(csi);
  vtkOpenGLHyperTreeGridMapper_Init(csi);
  vtkOpenGLImageAlgorithmHelper_Init(csi);
  vtkOpenGLImageMapper_Init(csi);
  vtkOpenGLImageSliceMapper_Init(csi);
  vtkOpenGLIndexBufferObject_Init(csi);
  vtkOpenGLInstanceCulling_Init(csi);
  vtkOpenGLLabeledContourMapper_Init(csi);
  vtkOpenGLLight_Init(csi);
  vtkOpenGLLowMemoryBatchedPolyDataMapper_Init(csi);
  vtkOpenGLLowMemoryPolyDataMapper_Init(csi);
  vtkOpenGLPointGaussianMapper_Init(csi);
  vtkOpenGLPolyDataMapper_Init(csi);
  vtkOpenGLPolyDataMapper2D_Init(csi);
  vtkOpenGLProperty_Init(csi);
  vtkOpenGLQuadHelper_Init(csi);
  vtkOpenGLRenderPass_Init(csi);
  vtkOpenGLRenderTimer_Init(csi);
  vtkOpenGLRenderTimerLog_Init(csi);
  vtkOpenGLRenderUtilities_Init(csi);
  vtkOpenGLRenderWindow_Init(csi);
  vtkOpenGLRenderer_Init(csi);
  vtkOpenGLShaderCache_Init(csi);
  vtkOpenGLShaderProperty_Init(csi);
  vtkOpenGLSkybox_Init(csi);
  vtkOpenGLSphereMapper_Init(csi);
  vtkOpenGLState_Init(csi);
  vtkOpenGLStickMapper_Init(csi);
  vtkOpenGLTextActor_Init(csi);
  vtkOpenGLTextActor3D_Init(csi);
  vtkOpenGLTextMapper_Init(csi);
  vtkOpenGLTexture_Init(csi);
  vtkOpenGLUniforms_Init(csi);
  vtkOpenGLVertexArrayObject_Init(csi);
  vtkOpenGLVertexBufferObject_Init(csi);
  vtkOpenGLVertexBufferObjectCache_Init(csi);
  vtkOpenGLVertexBufferObjectGroup_Init(csi);
  vtkOrderIndependentTranslucentPass_Init(csi);
  vtkOutlineGlowPass_Init(csi);
  vtkOverlayPass_Init(csi);
  vtkPBRIrradianceTexture_Init(csi);
  vtkPBRLUTTexture_Init(csi);
  vtkPBRPrefilterTexture_Init(csi);
  vtkPanoramicProjectionPass_Init(csi);
  vtkPixelBufferObject_Init(csi);
  vtkPointFillPass_Init(csi);
  vtkRenderPassCollection_Init(csi);
  vtkRenderStepsPass_Init(csi);
  vtkRenderbuffer_Init(csi);
  vtkSSAAPass_Init(csi);
  vtkSSAOPass_Init(csi);
  vtkSequencePass_Init(csi);
  vtkShader_Init(csi);
  vtkShaderProgram_Init(csi);
  vtkShadowMapBakerPass_Init(csi);
  vtkShadowMapPass_Init(csi);
  vtkSimpleMotionBlurPass_Init(csi);
  vtkSobelGradientMagnitudePass_Init(csi);
  vtkTextureObject_Init(csi);
  vtkTextureUnitManager_Init(csi);
  vtkToneMappingPass_Init(csi);
  vtkTransformFeedback_Init(csi);
  vtkTranslucentPass_Init(csi);
  vtkValuePass_Init(csi);
  vtkVolumetricPass_Init(csi);
  vtkDummyGPUInfoList_Init(csi);
  vtkXOpenGLRenderWindow_Init(csi);
}
