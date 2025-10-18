#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkOctreeImageToPointSetFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPointSetToOctreeImageFilter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPointSetStreamer_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkFiltersGeometryPreviewCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkOctreeImageToPointSetFilter_Init(csi);
  vtkPointSetToOctreeImageFilter_Init(csi);
  vtkPointSetStreamer_Init(csi);
}
