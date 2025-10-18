#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkAbstractImageInterpolator_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkExtractVOI_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkGenericImageInterpolator_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageAppendComponents_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageBlend_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageBSplineCoefficients_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageBSplineInternals_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageBSplineInterpolator_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageCacheFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageCast_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageChangeInformation_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageClip_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageConstantPad_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageDataStreamer_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageDecomposeFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageDifference_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageExtractComponents_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageFlip_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageInterpolator_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageIterateFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageMagnify_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageMapToColors_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageMask_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageMirrorPad_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImagePadFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImagePermute_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImagePointDataIterator_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImagePointIterator_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageProbeFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageResample_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageResize_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageReslice_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageResliceToColors_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageShiftScale_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageShrink3D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageSincInterpolator_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageStencilAlgorithm_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageStencilData_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageStencilIterator_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageStencilSource_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageSSIM_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageThreshold_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageTranslateExtent_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageWrapPad_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkRTAnalyticSource_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkImagingCoreCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkAbstractImageInterpolator_Init(csi);
  vtkExtractVOI_Init(csi);
  vtkGenericImageInterpolator_Init(csi);
  vtkImageAppendComponents_Init(csi);
  vtkImageBlend_Init(csi);
  vtkImageBSplineCoefficients_Init(csi);
  vtkImageBSplineInternals_Init(csi);
  vtkImageBSplineInterpolator_Init(csi);
  vtkImageCacheFilter_Init(csi);
  vtkImageCast_Init(csi);
  vtkImageChangeInformation_Init(csi);
  vtkImageClip_Init(csi);
  vtkImageConstantPad_Init(csi);
  vtkImageDataStreamer_Init(csi);
  vtkImageDecomposeFilter_Init(csi);
  vtkImageDifference_Init(csi);
  vtkImageExtractComponents_Init(csi);
  vtkImageFlip_Init(csi);
  vtkImageInterpolator_Init(csi);
  vtkImageIterateFilter_Init(csi);
  vtkImageMagnify_Init(csi);
  vtkImageMapToColors_Init(csi);
  vtkImageMask_Init(csi);
  vtkImageMirrorPad_Init(csi);
  vtkImagePadFilter_Init(csi);
  vtkImagePermute_Init(csi);
  vtkImagePointDataIterator_Init(csi);
  vtkImagePointIterator_Init(csi);
  vtkImageProbeFilter_Init(csi);
  vtkImageResample_Init(csi);
  vtkImageResize_Init(csi);
  vtkImageReslice_Init(csi);
  vtkImageResliceToColors_Init(csi);
  vtkImageShiftScale_Init(csi);
  vtkImageShrink3D_Init(csi);
  vtkImageSincInterpolator_Init(csi);
  vtkImageStencilAlgorithm_Init(csi);
  vtkImageStencilData_Init(csi);
  vtkImageStencilIterator_Init(csi);
  vtkImageStencilSource_Init(csi);
  vtkImageSSIM_Init(csi);
  vtkImageThreshold_Init(csi);
  vtkImageTranslateExtent_Init(csi);
  vtkImageWrapPad_Init(csi);
  vtkRTAnalyticSource_Init(csi);
}
