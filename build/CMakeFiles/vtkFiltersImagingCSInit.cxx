#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkComputeHistogram2DOutliers_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkExtractHistogram2D_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPairwiseExtractHistogram2D_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkFiltersImagingCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkComputeHistogram2DOutliers_Init(csi);
  vtkExtractHistogram2D_Init(csi);
  vtkPairwiseExtractHistogram2D_Init(csi);
}
