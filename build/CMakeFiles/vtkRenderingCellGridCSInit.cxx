#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkDGRenderResponder_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLCellGridMapper_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkRenderingCellGrid_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkRenderingCellGridCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkDGRenderResponder_Init(csi);
  vtkOpenGLCellGridMapper_Init(csi);
  vtkRenderingCellGrid_Init(csi);
}
