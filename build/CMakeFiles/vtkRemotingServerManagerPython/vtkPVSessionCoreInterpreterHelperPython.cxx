// python wrapper for vtkPVSessionCoreInterpreterHelper
//
#define VTK_WRAPPING_CXX
#define VTK_STREAMS_FWD_ONLY
#include "vtkPythonArgs.h"
#include "vtkPythonOverload.h"
#include <cstddef>
#include <sstream>
#include "vtkVariant.h"
#include "vtkIndent.h"
#include "vtkPVSessionCoreInterpreterHelper.h"

#if defined(PYTHON_PACKAGE)
#define PYTHON_PACKAGE_SCOPE PYTHON_PACKAGE "."
#else
#define PYTHON_PACKAGE_SCOPE
#endif

extern "C" { VTK_ABI_EXPORT void PyVTKAddFile_vtkPVSessionCoreInterpreterHelper(PyObject *dict); }
extern "C" { PyObject *PyvtkPVSessionCoreInterpreterHelper_ClassNew(); }


static PyObject *
PyvtkPVSessionCoreInterpreterHelper_IsTypeOf(PyObject * /*unused*/, PyObject *args)
{
  vtkPythonArgs ap(args, "IsTypeOf");

  const char *temp0 = nullptr;
  PyObject *result = nullptr;

  if (ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    int tempr = vtkPVSessionCoreInterpreterHelper::IsTypeOf(temp0);

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkPVSessionCoreInterpreterHelper_IsA(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "IsA");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkPVSessionCoreInterpreterHelper *op = static_cast<vtkPVSessionCoreInterpreterHelper *>(vp);

  const char *temp0 = nullptr;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    int tempr = (ap.IsBound() ?
      op->IsA(temp0) :
      op->vtkPVSessionCoreInterpreterHelper::IsA(temp0));

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkPVSessionCoreInterpreterHelper_SafeDownCast(PyObject * /*unused*/, PyObject *args)
{
  vtkPythonArgs ap(args, "SafeDownCast");

  vtkObjectBase *temp0 = nullptr;
  PyObject *result = nullptr;

  if (ap.CheckArgCount(1) &&
      ap.GetVTKObject(temp0, "vtkObjectBase"))
  {
    vtkPVSessionCoreInterpreterHelper *tempr = vtkPVSessionCoreInterpreterHelper::SafeDownCast(temp0);

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildVTKObject(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkPVSessionCoreInterpreterHelper_NewInstance(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "NewInstance");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkPVSessionCoreInterpreterHelper *op = static_cast<vtkPVSessionCoreInterpreterHelper *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    vtkPVSessionCoreInterpreterHelper *tempr = (ap.IsBound() ?
      op->NewInstance() :
      op->vtkPVSessionCoreInterpreterHelper::NewInstance());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildVTKObject(tempr);
      if (result && PyVTKObject_Check(result))
      {
        PyVTKObject_GetObject(result)->UnRegister(nullptr);
        PyVTKObject_SetFlag(result, VTK_PYTHON_IGNORE_UNREGISTER, 1);
      }
    }
    else if (tempr != nullptr)
    {
      ap.DeleteVTKObject(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkPVSessionCoreInterpreterHelper_GetNumberOfGenerationsFromBaseType(PyObject * /*unused*/, PyObject *args)
{
  vtkPythonArgs ap(args, "GetNumberOfGenerationsFromBaseType");

  const char *temp0 = nullptr;
  PyObject *result = nullptr;

  if (ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    long long tempr = vtkPVSessionCoreInterpreterHelper::GetNumberOfGenerationsFromBaseType(temp0);

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkPVSessionCoreInterpreterHelper_GetNumberOfGenerationsFromBase(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetNumberOfGenerationsFromBase");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkPVSessionCoreInterpreterHelper *op = static_cast<vtkPVSessionCoreInterpreterHelper *>(vp);

  const char *temp0 = nullptr;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    long long tempr = (ap.IsBound() ?
      op->GetNumberOfGenerationsFromBase(temp0) :
      op->vtkPVSessionCoreInterpreterHelper::GetNumberOfGenerationsFromBase(temp0));

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkPVSessionCoreInterpreterHelper_GetSIObject(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetSIObject");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkPVSessionCoreInterpreterHelper *op = static_cast<vtkPVSessionCoreInterpreterHelper *>(vp);

  unsigned int temp0;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    vtkSIObject *tempr = (ap.IsBound() ?
      op->GetSIObject(temp0) :
      op->vtkPVSessionCoreInterpreterHelper::GetSIObject(temp0));

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildVTKObject(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkPVSessionCoreInterpreterHelper_GetVTKObject(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetVTKObject");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkPVSessionCoreInterpreterHelper *op = static_cast<vtkPVSessionCoreInterpreterHelper *>(vp);

  unsigned int temp0;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    vtkObjectBase *tempr = (ap.IsBound() ?
      op->GetVTKObject(temp0) :
      op->vtkPVSessionCoreInterpreterHelper::GetVTKObject(temp0));

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildVTKObject(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkPVSessionCoreInterpreterHelper_GetNextGlobalIdChunk(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetNextGlobalIdChunk");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkPVSessionCoreInterpreterHelper *op = static_cast<vtkPVSessionCoreInterpreterHelper *>(vp);

  unsigned int temp0;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    unsigned int tempr = (ap.IsBound() ?
      op->GetNextGlobalIdChunk(temp0) :
      op->vtkPVSessionCoreInterpreterHelper::GetNextGlobalIdChunk(temp0));

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildValue(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkPVSessionCoreInterpreterHelper_GetProcessModule(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetProcessModule");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkPVSessionCoreInterpreterHelper *op = static_cast<vtkPVSessionCoreInterpreterHelper *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    vtkProcessModule *tempr = (ap.IsBound() ?
      op->GetProcessModule() :
      op->vtkPVSessionCoreInterpreterHelper::GetProcessModule());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildVTKObject(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkPVSessionCoreInterpreterHelper_GetActiveProgressHandler(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "GetActiveProgressHandler");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkPVSessionCoreInterpreterHelper *op = static_cast<vtkPVSessionCoreInterpreterHelper *>(vp);

  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(0))
  {
    vtkPVProgressHandler *tempr = (ap.IsBound() ?
      op->GetActiveProgressHandler() :
      op->vtkPVSessionCoreInterpreterHelper::GetActiveProgressHandler());

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildVTKObject(tempr);
    }
  }

  return result;
}


static PyObject *
PyvtkPVSessionCoreInterpreterHelper_SetMPIMToNSocketConnection(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetMPIMToNSocketConnection");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkPVSessionCoreInterpreterHelper *op = static_cast<vtkPVSessionCoreInterpreterHelper *>(vp);

  vtkMPIMToNSocketConnection *temp0 = nullptr;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetVTKObject(temp0, "vtkMPIMToNSocketConnection"))
  {
    if (ap.IsBound())
    {
      op->SetMPIMToNSocketConnection(temp0);
    }
    else
    {
      op->vtkPVSessionCoreInterpreterHelper::SetMPIMToNSocketConnection(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkPVSessionCoreInterpreterHelper_SetCore(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetCore");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkPVSessionCoreInterpreterHelper *op = static_cast<vtkPVSessionCoreInterpreterHelper *>(vp);

  vtkPVSessionCore *temp0 = nullptr;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetVTKObject(temp0, "vtkPVSessionCore"))
  {
    if (ap.IsBound())
    {
      op->SetCore(temp0);
    }
    else
    {
      op->vtkPVSessionCoreInterpreterHelper::SetCore(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}


static PyObject *
PyvtkPVSessionCoreInterpreterHelper_SetLogLevel(PyObject *self, PyObject *args)
{
  vtkPythonArgs ap(self, args, "SetLogLevel");
  vtkObjectBase *vp = ap.GetSelfPointer(self, args);
  vtkPVSessionCoreInterpreterHelper *op = static_cast<vtkPVSessionCoreInterpreterHelper *>(vp);

  int temp0;
  PyObject *result = nullptr;

  if (op && ap.CheckArgCount(1) &&
      ap.GetValue(temp0))
  {
    if (ap.IsBound())
    {
      op->SetLogLevel(temp0);
    }
    else
    {
      op->vtkPVSessionCoreInterpreterHelper::SetLogLevel(temp0);
    }

    if (!ap.ErrorOccurred())
    {
      result = ap.BuildNone();
    }
  }

  return result;
}

static PyMethodDef PyvtkPVSessionCoreInterpreterHelper_Methods[] = {
  {"IsTypeOf", PyvtkPVSessionCoreInterpreterHelper_IsTypeOf, METH_VARARGS,
   "IsTypeOf(type:str) -> int\nC++: static vtkTypeBool IsTypeOf(const char *type)\n\nReturn 1 if this class type is the same type of (or a subclass\nof) the named class. Returns 0 otherwise. This method works in\ncombination with vtkTypeMacro found in vtkSetGet.h.\n"},
  {"IsA", PyvtkPVSessionCoreInterpreterHelper_IsA, METH_VARARGS,
   "IsA(self, type:str) -> int\nC++: vtkTypeBool IsA(const char *type) override;\n\nReturn 1 if this class is the same type of (or a subclass of) the\nnamed class. Returns 0 otherwise. This method works in\ncombination with vtkTypeMacro found in vtkSetGet.h.\n"},
  {"SafeDownCast", PyvtkPVSessionCoreInterpreterHelper_SafeDownCast, METH_VARARGS,
   "SafeDownCast(o:vtkObjectBase) -> vtkPVSessionCoreInterpreterHelper\nC++: static vtkPVSessionCoreInterpreterHelper *SafeDownCast(\n    vtkObjectBase *o)\n\n"},
  {"NewInstance", PyvtkPVSessionCoreInterpreterHelper_NewInstance, METH_VARARGS,
   "NewInstance(self) -> vtkPVSessionCoreInterpreterHelper\nC++: vtkPVSessionCoreInterpreterHelper *NewInstance()\n\n"},
  {"GetNumberOfGenerationsFromBaseType", PyvtkPVSessionCoreInterpreterHelper_GetNumberOfGenerationsFromBaseType, METH_VARARGS,
   "GetNumberOfGenerationsFromBaseType(type:str) -> int\nC++: static vtkIdType GetNumberOfGenerationsFromBaseType(\n    const char *type)\n\nGiven a the name of a base class of this class type, return the\ndistance of inheritance between this class type and the named\nclass (how many generations of inheritance are there between this\nclass and the named class). If the named class is not in this\nclass's inheritance tree, return a negative value. Valid\nresponses will always be nonnegative. This method works in\ncombination with vtkTypeMacro found in vtkSetGet.h.\n"},
  {"GetNumberOfGenerationsFromBase", PyvtkPVSessionCoreInterpreterHelper_GetNumberOfGenerationsFromBase, METH_VARARGS,
   "GetNumberOfGenerationsFromBase(self, type:str) -> int\nC++: vtkIdType GetNumberOfGenerationsFromBase(const char *type)\n    override;\n\nGiven the name of a base class of this class type, return the\ndistance of inheritance between this class type and the named\nclass (how many generations of inheritance are there between this\nclass and the named class). If the named class is not in this\nclass's inheritance tree, return a negative value. Valid\nresponses will always be nonnegative. This method works in\ncombination with vtkTypeMacro found in vtkSetGet.h.\n"},
  {"GetSIObject", PyvtkPVSessionCoreInterpreterHelper_GetSIObject, METH_VARARGS,
   "GetSIObject(self, gid:int) -> vtkSIObject\nC++: vtkSIObject *GetSIObject(vtkTypeUInt32 gid)\n\nReturns the vtkSIObject for the global-id. This is used by\nSIOBJECT() and SIPROXY() stream (vtkClientServerStream)\nmanipulator macros.\n"},
  {"GetVTKObject", PyvtkPVSessionCoreInterpreterHelper_GetVTKObject, METH_VARARGS,
   "GetVTKObject(self, gid:int) -> vtkObjectBase\nC++: vtkObjectBase *GetVTKObject(vtkTypeUInt32 gid)\n\nReturns the vtkObject corresponding to the global id. This is\nused by the VTKOBJECT() stream (vtkClientServerStream)\nmanipulator macros.\n"},
  {"GetNextGlobalIdChunk", PyvtkPVSessionCoreInterpreterHelper_GetNextGlobalIdChunk, METH_VARARGS,
   "GetNextGlobalIdChunk(self, chunkSize:int) -> int\nC++: vtkTypeUInt32 GetNextGlobalIdChunk(vtkTypeUInt32 chunkSize)\n\nReserve a global id block.\n"},
  {"GetProcessModule", PyvtkPVSessionCoreInterpreterHelper_GetProcessModule, METH_VARARGS,
   "GetProcessModule(self) -> vtkProcessModule\nC++: vtkProcessModule *GetProcessModule()\n\nProvides access to the process module.\n"},
  {"GetActiveProgressHandler", PyvtkPVSessionCoreInterpreterHelper_GetActiveProgressHandler, METH_VARARGS,
   "GetActiveProgressHandler(self) -> vtkPVProgressHandler\nC++: vtkPVProgressHandler *GetActiveProgressHandler()\n\nProvides access to the progress handler.\n"},
  {"SetMPIMToNSocketConnection", PyvtkPVSessionCoreInterpreterHelper_SetMPIMToNSocketConnection, METH_VARARGS,
   "SetMPIMToNSocketConnection(self, __a:vtkMPIMToNSocketConnection)\n    -> None\nC++: void SetMPIMToNSocketConnection(vtkMPIMToNSocketConnection *)\n\nSets and initializes the MPIMToNSocketConnection for\ncommunicating between data-server and render-server.\n"},
  {"SetCore", PyvtkPVSessionCoreInterpreterHelper_SetCore, METH_VARARGS,
   "SetCore(self, __a:vtkPVSessionCore) -> None\nC++: void SetCore(vtkPVSessionCore *)\n\nUsed by vtkPVSessionCore to pass the core. This is not reference\ncounted.\n"},
  {"SetLogLevel", PyvtkPVSessionCoreInterpreterHelper_SetLogLevel, METH_VARARGS,
   "SetLogLevel(self, _arg:int) -> None\nC++: virtual void SetLogLevel(int _arg)\n\nSwitch from 0:vtkErrorMacro to 1:vtkWarningMacro\n"},
  {nullptr, nullptr, 0, nullptr}
};

#if PY_VERSION_HEX >= 0x03070000
#define pystr(x) x
#else
#define pystr(x) const_cast<char*>(x)
#endif
static PyGetSetDef PyvtkPVSessionCoreInterpreterHelper_GetSets[] = {
  PyVTKObject_GetSet[0],
  PyVTKObject_GetSet[1],
  {
    /*name=*/pystr("mpim_to_n_socket_connection"),
    /*get=*/nullptr,
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkPVSessionCoreInterpreterHelper_SetMPIMToNSocketConnection(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkPVSessionCoreInterpreterHelper_SetMPIMToNSocketConnection(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("write-only, Calls SetMPIMToNSocketConnection\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("core"),
    /*get=*/nullptr,
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkPVSessionCoreInterpreterHelper_SetCore(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkPVSessionCoreInterpreterHelper_SetCore(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("write-only, Calls SetCore\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("log_level"),
    /*get=*/nullptr,
    /*set=*/[](PyObject* self, PyObject* value, void*) -> int
    {
      if (PyTuple_Check(value))
      {
        auto result = PyvtkPVSessionCoreInterpreterHelper_SetLogLevel(self, value);
        return (result == nullptr) ? -1 : 0;
      }
      else
      {
        auto args = PyTuple_Pack(1, value);
        auto result = PyvtkPVSessionCoreInterpreterHelper_SetLogLevel(self, args);
        Py_DECREF(args);
        return (result == nullptr) ? -1 : 0;
      }
    },
    /*doc=*/pystr("write-only, Calls SetLogLevel\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("process_module"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkPVSessionCoreInterpreterHelper_GetProcessModule(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/nullptr,
    /*doc=*/pystr("read-only, Calls GetProcessModule\n"),
    /*closure=*/nullptr,
  },
  {
    /*name=*/pystr("active_progress_handler"),
    /*get=*/[](PyObject* self, void*) -> PyObject*
    {
      auto args = PyTuple_New(0); // placeholder
      auto result = PyvtkPVSessionCoreInterpreterHelper_GetActiveProgressHandler(self, args);
      Py_DECREF(args);
      return result;
    },
    /*set=*/nullptr,
    /*doc=*/pystr("read-only, Calls GetActiveProgressHandler\n"),
    /*closure=*/nullptr,
  },
  { nullptr, nullptr, nullptr, nullptr, nullptr }
};
static const char *PyvtkPVSessionCoreInterpreterHelper_Doc =
  "vtkPVSessionCoreInterpreterHelper - vtkPVSessionCoreInterpreterHelper\nis used by vtkPVSessionCore to avoid a circular reference between the\nvtkPVSessionCore instance and its Interpreter.\n\n"
  "Superclass: vtkObject\n\n"
;

#ifdef VTK_PYTHON_NEEDS_DEPRECATION_WARNING_SUPPRESSION
#pragma GCC diagnostic ignored "-Wdeprecated-declarations"
#endif

static PyTypeObject PyvtkPVSessionCoreInterpreterHelper_Type = {
  PyVarObject_HEAD_INIT(&PyType_Type, 0)
  PYTHON_PACKAGE_SCOPE "vtkRemotingServerManager.vtkPVSessionCoreInterpreterHelper", // tp_name
  sizeof(PyVTKObject), // tp_basicsize
  0, // tp_itemsize
  PyVTKObject_Delete, // tp_dealloc
#if PY_VERSION_HEX >= 0x03080000
  0, // tp_vectorcall_offset
#else
  nullptr, // tp_print
#endif
  nullptr, // tp_getattr
  nullptr, // tp_setattr
  nullptr, // tp_compare
  PyVTKObject_Repr, // tp_repr
  nullptr, // tp_as_number
  nullptr, // tp_as_sequence
  nullptr, // tp_as_mapping
  nullptr, // tp_hash
  nullptr, // tp_call
  PyVTKObject_String, // tp_str
  PyObject_GenericGetAttr, // tp_getattro
  PyObject_GenericSetAttr, // tp_setattro
  &PyVTKObject_AsBuffer, // tp_as_buffer
  Py_TPFLAGS_DEFAULT|Py_TPFLAGS_HAVE_GC|Py_TPFLAGS_BASETYPE, // tp_flags
  PyvtkPVSessionCoreInterpreterHelper_Doc, // tp_doc
  PyVTKObject_Traverse, // tp_traverse
  nullptr, // tp_clear
  nullptr, // tp_richcompare
  offsetof(PyVTKObject, vtk_weakreflist), // tp_weaklistoffset
  nullptr, // tp_iter
  nullptr, // tp_iternext
  nullptr, // tp_methods
  nullptr, // tp_members
  PyVTKObject_GetSet, // tp_getset
  nullptr, // tp_base
  nullptr, // tp_dict
  nullptr, // tp_descr_get
  nullptr, // tp_descr_set
  offsetof(PyVTKObject, vtk_dict), // tp_dictoffset
  PyVTKObject_Init, // tp_init
  nullptr, // tp_alloc
  PyVTKObject_New, // tp_new
  PyObject_GC_Del, // tp_free
  nullptr, // tp_is_gc
  nullptr, // tp_bases
  nullptr, // tp_mro
  nullptr, // tp_cache
  nullptr, // tp_subclasses
  nullptr, // tp_weaklist
  VTK_WRAP_PYTHON_SUPPRESS_UNINITIALIZED
};

static vtkObjectBase *PyvtkPVSessionCoreInterpreterHelper_StaticNew()
{
  return vtkPVSessionCoreInterpreterHelper::New();
}

PyObject *PyvtkPVSessionCoreInterpreterHelper_ClassNew()
{
  PyTypeObject *pytype = PyVTKClass_Add(
    &PyvtkPVSessionCoreInterpreterHelper_Type, PyvtkPVSessionCoreInterpreterHelper_Methods,
    "vtkPVSessionCoreInterpreterHelper",
 &PyvtkPVSessionCoreInterpreterHelper_StaticNew);

  if ((PyType_GetFlags(pytype) & Py_TPFLAGS_READY) != 0)
  {
    return (PyObject *)pytype;
  }

  pytype->tp_base = vtkPythonUtil::FindBaseTypeObject("vtkObject");

  PyVTKClass_AddCombinedGetSetDefinitions(pytype, PyvtkPVSessionCoreInterpreterHelper_GetSets);
  PyType_Ready(pytype);
  return (PyObject *)pytype;
}

void PyVTKAddFile_vtkPVSessionCoreInterpreterHelper(
  PyObject *dict)
{
  PyObject *o;
  o = PyvtkPVSessionCoreInterpreterHelper_ClassNew();

  if (o && PyDict_SetItemString(dict, "vtkPVSessionCoreInterpreterHelper", o) != 0)
  {
    Py_DECREF(o);
  }

}

