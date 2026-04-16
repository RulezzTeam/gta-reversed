# Struct `_OSVERSIONINFOA`

| Property | Value |
| -------- | ----- |
| **Category** | `/winnt.h` |
| **Size** | 148 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `DWORD` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `LPOSVERSIONINFOA` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | dwOSVersionInfoSize | DWORD | 4 |  |  |
| 0x4 | dwMajorVersion | DWORD | 4 |  |  |
| 0x8 | dwMinorVersion | DWORD | 4 |  |  |
| 0xc | dwBuildNumber | DWORD | 4 |  |  |
| 0x10 | dwPlatformId | DWORD | 4 |  |  |
| 0x14 | szCSDVersion | CHAR[128] | 128 |  |  |
