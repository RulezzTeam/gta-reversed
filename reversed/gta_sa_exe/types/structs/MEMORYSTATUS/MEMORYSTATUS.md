# Struct `_MEMORYSTATUS`

| Property | Value |
| -------- | ----- |
| **Category** | `/winbase.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `DWORD` |
| `struct_field` | `SIZE_T` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `LPMEMORYSTATUS` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | dwLength | DWORD | 4 |  |  |
| 0x4 | dwMemoryLoad | DWORD | 4 |  |  |
| 0x8 | dwTotalPhys | SIZE_T | 4 |  |  |
| 0xc | dwAvailPhys | SIZE_T | 4 |  |  |
| 0x10 | dwTotalPageFile | SIZE_T | 4 |  |  |
| 0x14 | dwAvailPageFile | SIZE_T | 4 |  |  |
| 0x18 | dwTotalVirtual | SIZE_T | 4 |  |  |
| 0x1c | dwAvailVirtual | SIZE_T | 4 |  |  |
