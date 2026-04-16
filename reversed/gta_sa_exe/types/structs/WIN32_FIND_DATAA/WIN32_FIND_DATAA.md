# Struct `_WIN32_FIND_DATAA`

| Property | Value |
| -------- | ----- |
| **Category** | `/winbase.h` |
| **Size** | 320 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `DWORD` |
| `struct_field` | `FILETIME` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `LPWIN32_FIND_DATAA` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | dwFileAttributes | DWORD | 4 |  |  |
| 0x4 | ftCreationTime | FILETIME | 8 |  |  |
| 0xc | ftLastAccessTime | FILETIME | 8 |  |  |
| 0x14 | ftLastWriteTime | FILETIME | 8 |  |  |
| 0x1c | nFileSizeHigh | DWORD | 4 |  |  |
| 0x20 | nFileSizeLow | DWORD | 4 |  |  |
| 0x24 | dwReserved0 | DWORD | 4 |  |  |
| 0x28 | dwReserved1 | DWORD | 4 |  |  |
| 0x2c | cFileName | CHAR[260] | 260 |  |  |
| 0x130 | cAlternateFileName | CHAR[14] | 14 |  |  |
