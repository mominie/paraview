#include "vtkABI.h"
#include "vtkClientServerInterpreter.h"

extern "C" { void vtkBMPReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkBMPWriter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkDEMReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkDICOMImageReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkGESignaReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkHDRReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageExport_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageImport_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageImportExecutive_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageReader2_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageReader2Collection_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageReader2Factory_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkImageWriter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkJPEGReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkJPEGWriter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkJSONImageWriter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMedicalImageProperties_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMedicalImageReader2_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMetaImageReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMetaImageWriter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkMRCReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkNIFTIImageHeader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkNIFTIImageReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkNIFTIImageWriter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkNrrdReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkOMETIFFReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPNGReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPNGWriter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPNMReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPNMWriter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkPostScriptWriter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSEPReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkSLCReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkTGAReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkTIFFReader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkTIFFWriter_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkVolume16Reader_Init(vtkClientServerInterpreter*); }
extern "C" { void vtkVolumeReader_Init(vtkClientServerInterpreter*); }

extern "C" VTK_ABI_EXPORT void vtkIOImageCS_Initialize(vtkClientServerInterpreter* csi)
{
  (void)csi;
  vtkBMPReader_Init(csi);
  vtkBMPWriter_Init(csi);
  vtkDEMReader_Init(csi);
  vtkDICOMImageReader_Init(csi);
  vtkGESignaReader_Init(csi);
  vtkHDRReader_Init(csi);
  vtkImageExport_Init(csi);
  vtkImageImport_Init(csi);
  vtkImageImportExecutive_Init(csi);
  vtkImageReader_Init(csi);
  vtkImageReader2_Init(csi);
  vtkImageReader2Collection_Init(csi);
  vtkImageReader2Factory_Init(csi);
  vtkImageWriter_Init(csi);
  vtkJPEGReader_Init(csi);
  vtkJPEGWriter_Init(csi);
  vtkJSONImageWriter_Init(csi);
  vtkMedicalImageProperties_Init(csi);
  vtkMedicalImageReader2_Init(csi);
  vtkMetaImageReader_Init(csi);
  vtkMetaImageWriter_Init(csi);
  vtkMRCReader_Init(csi);
  vtkNIFTIImageHeader_Init(csi);
  vtkNIFTIImageReader_Init(csi);
  vtkNIFTIImageWriter_Init(csi);
  vtkNrrdReader_Init(csi);
  vtkOMETIFFReader_Init(csi);
  vtkPNGReader_Init(csi);
  vtkPNGWriter_Init(csi);
  vtkPNMReader_Init(csi);
  vtkPNMWriter_Init(csi);
  vtkPostScriptWriter_Init(csi);
  vtkSEPReader_Init(csi);
  vtkSLCReader_Init(csi);
  vtkTGAReader_Init(csi);
  vtkTIFFReader_Init(csi);
  vtkTIFFWriter_Init(csi);
  vtkVolume16Reader_Init(csi);
  vtkVolumeReader_Init(csi);
}
