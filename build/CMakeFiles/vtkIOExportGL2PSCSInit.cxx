#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkGL2PSExporter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOpenGLGL2PSExporter_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOExportGL2PSCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkGL2PSExporter_Init(csi);
  vtkOpenGLGL2PSExporter_Init(csi);
}
