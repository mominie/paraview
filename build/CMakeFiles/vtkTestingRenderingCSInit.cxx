#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkMultiBaselineRegressionTest_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkTesting_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkTestingInteractor_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkTestingObjectFactory_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkTestingRenderingCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkMultiBaselineRegressionTest_Init(csi);
  vtkTesting_Init(csi);
  vtkTestingInteractor_Init(csi);
  vtkTestingObjectFactory_Init(csi);
}
