#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkOpenGLMoleculeMapper_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkDomainsChemistryOpenGL2CS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkOpenGLMoleculeMapper_Init(csi);
}
