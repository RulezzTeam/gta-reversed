# Struct `_tiddata`

| Property | Value |
| -------- | ----- |
| **Category** | `/mtdll.h` |
| **Size** | 952 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `uintptr_t` |
| `struct_field` | `pthreadmbcinfo` |
| `struct_field` | `pthreadlocinfo` |
| `struct_field` | `_setloc_struct` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `_ptiddata` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _tid | ulong | 4 |  |  |
| 0x4 | _thandle | uintptr_t | 4 |  |  |
| 0x8 | _terrno | int | 4 |  |  |
| 0xc | _tdoserrno | ulong | 4 |  |  |
| 0x10 | _fpds | uint | 4 |  |  |
| 0x14 | _holdrand | ulong | 4 |  |  |
| 0x18 | _token | char * | 4 |  |  |
| 0x1c | _wtoken | wchar_t * | 4 |  |  |
| 0x20 | _mtoken | uchar * | 4 |  |  |
| 0x24 | _errmsg | char * | 4 |  |  |
| 0x28 | _werrmsg | wchar_t * | 4 |  |  |
| 0x2c | _namebuf0 | char * | 4 |  |  |
| 0x30 | _wnamebuf0 | wchar_t * | 4 |  |  |
| 0x34 | _namebuf1 | char * | 4 |  |  |
| 0x38 | _wnamebuf1 | wchar_t * | 4 |  |  |
| 0x3c | _asctimebuf | char * | 4 |  |  |
| 0x40 | _wasctimebuf | wchar_t * | 4 |  |  |
| 0x44 | _gmtimebuf | void * | 4 |  |  |
| 0x48 | _cvtbuf | char * | 4 |  |  |
| 0x4c | _con_ch_buf | uchar[5] | 5 |  |  |
| 0x52 | _ch_buf_used | ushort | 2 |  |  |
| 0x54 | _initaddr | void * | 4 |  |  |
| 0x58 | _initarg | void * | 4 |  |  |
| 0x5c | _pxcptacttab | void * | 4 |  |  |
| 0x60 | _tpxcptinfoptrs | void * | 4 |  |  |
| 0x64 | _tfpecode | int | 4 |  |  |
| 0x68 | ptmbcinfo | pthreadmbcinfo | 4 |  |  |
| 0x6c | ptlocinfo | pthreadlocinfo | 4 |  |  |
| 0x70 | _ownlocale | int | 4 |  |  |
| 0x74 | _NLG_dwCode | ulong | 4 |  |  |
| 0x78 | _terminate | void * | 4 |  |  |
| 0x7c | _unexpected | void * | 4 |  |  |
| 0x80 | _translator | void * | 4 |  |  |
| 0x84 | _purecall | void * | 4 |  |  |
| 0x88 | _curexception | void * | 4 |  |  |
| 0x8c | _curcontext | void * | 4 |  |  |
| 0x90 | _ProcessingThrow | int | 4 |  |  |
| 0x94 | _curexcspec | void * | 4 |  |  |
| 0x98 | _pFrameInfoChain | void * | 4 |  |  |
| 0x9c | _setloc_data | _setloc_struct | 764 |  |  |
| 0x398 | _reserved1 | void * | 4 |  |  |
| 0x39c | _reserved2 | void * | 4 |  |  |
| 0x3a0 | _reserved3 | void * | 4 |  |  |
| 0x3a4 | _reserved4 | void * | 4 |  |  |
| 0x3a8 | _reserved5 | void * | 4 |  |  |
| 0x3ac | _cxxReThrow | int | 4 |  |  |
| 0x3b0 | __initDomain | ulong | 4 |  |  |
| 0x3b4 | _initapartment | int | 4 |  |  |
