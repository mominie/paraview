#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkXMLDataParser_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkXMLParser_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkXMLUtilities_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOXMLParserCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkXMLDataParser_Init(csi);
  vtkXMLParser_Init(csi);
  vtkXMLUtilities_Init(csi);
}
