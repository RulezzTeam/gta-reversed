# Struct `SLEngineItf_`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/OpenSLES.h` |
| **Size** | 120 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_SLresult_SLEngineItf_SLObjectItf_ptr_SLuint32_SLuint32_SLInterfaceID_ptr_SLboolean_ptr`](../types_funcdefs/func_SLresult_SLEngineItf_SLObjectItf_ptr_SLuint32_SLuint32_SLInterfaceID_ptr_SLboolean_ptr.md) |
| `struct_field` | [`_func_SLresult_SLEngineItf_SLObjectItf_ptr_SLDataSource_ptr_SLDataSink_ptr_SLuint32_SLInterfaceID_ptr_SLboolean_ptr`](../types_funcdefs/func_SLresult_SLEngineItf_SLObjectItf_ptr_SLDataSource_ptr_SLDataSink_ptr_SLuint32_SLInterfaceID.md) |
| `struct_field` | [`_func_SLresult_SLEngineItf_SLObjectItf_ptr_SLDataSource_ptr_SLDataSource_ptr_SLDataSink_ptr_SLDataSink_ptr_SLDataSink_ptr_SLuint32_SLInterfaceID_ptr_SLboolean_ptr`](../types_funcdefs/func_SLresult_SLEngineItf_SLObjectItf_ptr_SLDataSource_ptr_SLDataSource_ptr_SLDataSink_ptr_SLDat.md) |
| `struct_field` | [`_func_SLresult_SLEngineItf_SLObjectItf_ptr_SLuint32_SLInterfaceID_ptr_SLboolean_ptr`](../types_funcdefs/func_SLresult_SLEngineItf_SLObjectItf_ptr_SLuint32_SLInterfaceID_ptr_SLboolean_ptr.md) |
| `struct_field` | [`_func_SLresult_SLEngineItf_SLObjectItf_ptr_SLDataSource_ptr_SLuint32_SLInterfaceID_ptr_SLboolean_ptr`](../types_funcdefs/func_SLresult_SLEngineItf_SLObjectItf_ptr_SLDataSource_ptr_SLuint32_SLInterfaceID_ptr_SLboolean_.md) |
| `struct_field` | [`_func_SLresult_SLEngineItf_SLObjectItf_ptr_void_ptr_SLuint32_SLuint32_SLInterfaceID_ptr_SLboolean_ptr`](../types_funcdefs/func_SLresult_SLEngineItf_SLObjectItf_ptr_void_ptr_SLuint32_SLuint32_SLInterfaceID_ptr_SLboolean.md) |
| `struct_field` | [`_func_SLresult_SLEngineItf_SLuint32_SLuint32_ptr`](../types_funcdefs/func_SLresult_SLEngineItf_SLuint32_SLuint32_ptr.md) |
| `struct_field` | [`_func_SLresult_SLEngineItf_SLuint32_SLuint32_SLInterfaceID_ptr`](../types_funcdefs/func_SLresult_SLEngineItf_SLuint32_SLuint32_SLInterfaceID_ptr.md) |
| `struct_field` | [`_func_SLresult_SLEngineItf_SLuint32_ptr`](../types_funcdefs/func_SLresult_SLEngineItf_SLuint32_ptr.md) |
| `struct_field` | [`_func_SLresult_SLEngineItf_SLuint32_SLchar_ptr_SLint16_ptr`](../types_funcdefs/func_SLresult_SLEngineItf_SLuint32_SLchar_ptr_SLint16_ptr.md) |
| `struct_field` | [`_func_SLresult_SLEngineItf_SLchar_ptr_SLboolean_ptr`](../types_funcdefs/func_SLresult_SLEngineItf_SLchar_ptr_SLboolean_ptr.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`SLEngineItf`](../types_typedefs/SLEngineItf.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | CreateLEDDevice | _func_SLresult_SLEngineItf_SLObjectItf_ptr_SLuint32_SLuint32_SLInterfaceID_ptr_SLboolean_ptr * | 8 |  |  |
| 0x8 | CreateVibraDevice | _func_SLresult_SLEngineItf_SLObjectItf_ptr_SLuint32_SLuint32_SLInterfaceID_ptr_SLboolean_ptr * | 8 |  |  |
| 0x10 | CreateAudioPlayer | _func_SLresult_SLEngineItf_SLObjectItf_ptr_SLDataSource_ptr_SLDataSink_ptr_SLuint32_SLInterfaceID_ptr_SLboolean_ptr * | 8 |  |  |
| 0x18 | CreateAudioRecorder | _func_SLresult_SLEngineItf_SLObjectItf_ptr_SLDataSource_ptr_SLDataSink_ptr_SLuint32_SLInterfaceID_ptr_SLboolean_ptr * | 8 |  |  |
| 0x20 | CreateMidiPlayer | _func_SLresult_SLEngineItf_SLObjectItf_ptr_SLDataSource_ptr_SLDataSource_ptr_SLDataSink_ptr_SLDataSink_ptr_SLDataSink_ptr_SLuint32_SLInterfaceID_ptr_SLboolean_ptr * | 8 |  |  |
| 0x28 | CreateListener | _func_SLresult_SLEngineItf_SLObjectItf_ptr_SLuint32_SLInterfaceID_ptr_SLboolean_ptr * | 8 |  |  |
| 0x30 | Create3DGroup | _func_SLresult_SLEngineItf_SLObjectItf_ptr_SLuint32_SLInterfaceID_ptr_SLboolean_ptr * | 8 |  |  |
| 0x38 | CreateOutputMix | _func_SLresult_SLEngineItf_SLObjectItf_ptr_SLuint32_SLInterfaceID_ptr_SLboolean_ptr * | 8 |  |  |
| 0x40 | CreateMetadataExtractor | _func_SLresult_SLEngineItf_SLObjectItf_ptr_SLDataSource_ptr_SLuint32_SLInterfaceID_ptr_SLboolean_ptr * | 8 |  |  |
| 0x48 | CreateExtensionObject | _func_SLresult_SLEngineItf_SLObjectItf_ptr_void_ptr_SLuint32_SLuint32_SLInterfaceID_ptr_SLboolean_ptr * | 8 |  |  |
| 0x50 | QueryNumSupportedInterfaces | _func_SLresult_SLEngineItf_SLuint32_SLuint32_ptr * | 8 |  |  |
| 0x58 | QuerySupportedInterfaces | _func_SLresult_SLEngineItf_SLuint32_SLuint32_SLInterfaceID_ptr * | 8 |  |  |
| 0x60 | QueryNumSupportedExtensions | _func_SLresult_SLEngineItf_SLuint32_ptr * | 8 |  |  |
| 0x68 | QuerySupportedExtension | _func_SLresult_SLEngineItf_SLuint32_SLchar_ptr_SLint16_ptr * | 8 |  |  |
| 0x70 | IsExtensionSupported | _func_SLresult_SLEngineItf_SLchar_ptr_SLboolean_ptr * | 8 |  |  |
