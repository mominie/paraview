#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkPVWebGLExporter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkWebGLDataSet_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkWebGLExporter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkWebGLObject_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkWebGLPolyData_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkWebGLWidget_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkWebGLExporterCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkPVWebGLExporter_Init(csi);
  vtkWebGLDataSet_Init(csi);
  vtkWebGLExporter_Init(csi);
  vtkWebGLObject_Init(csi);
  vtkWebGLPolyData_Init(csi);
  vtkWebGLWidget_Init(csi);
}
