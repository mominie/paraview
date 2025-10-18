#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPrismGeometryRepresentation_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPrismGeometryRepresentationWithFaces_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPrismSelectionRepresentation_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPrismView_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSMPrismViewProxy_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkPrismViewsCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPrismGeometryRepresentation_Init(csi);
  vtkPrismGeometryRepresentationWithFaces_Init(csi);
  vtkPrismSelectionRepresentation_Init(csi);
  vtkPrismView_Init(csi);
  vtkSMPrismViewProxy_Init(csi);
}
