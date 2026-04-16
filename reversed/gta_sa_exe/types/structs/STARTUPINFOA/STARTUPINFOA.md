# Struct `_STARTUPINFOA`

| Property | Value |
| -------- | ----- |
| **Category** | `/winbase.h` |
| **Size** | 68 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `DWORD` |
| `struct_field` | `LPSTR` |
| `struct_field` | `WORD` |
| `struct_field` | `LPBYTE` |
| `struct_field` | `HANDLE` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `LPSTARTUPINFOA` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | cb | DWORD | 4 |  |  |
| 0x4 | lpReserved | LPSTR | 4 |  |  |
| 0x8 | lpDesktop | LPSTR | 4 |  |  |
| 0xc | lpTitle | LPSTR | 4 |  |  |
| 0x10 | dwX | DWORD | 4 |  |  |
| 0x14 | dwY | DWORD | 4 |  |  |
| 0x18 | dwXSize | DWORD | 4 |  |  |
| 0x1c | dwYSize | DWORD | 4 |  |  |
| 0x20 | dwXCountChars | DWORD | 4 |  |  |
| 0x24 | dwYCountChars | DWORD | 4 |  |  |
| 0x28 | dwFillAttribute | DWORD | 4 |  |  |
| 0x2c | dwFlags | DWORD | 4 |  |  |
| 0x30 | wShowWindow | WORD | 2 |  |  |
| 0x32 | cbReserved2 | WORD | 2 |  |  |
| 0x34 | lpReserved2 | LPBYTE | 4 |  |  |
| 0x38 | hStdInput | HANDLE | 4 |  |  |
| 0x3c | hStdOutput | HANDLE | 4 |  |  |
| 0x40 | hStdError | HANDLE | 4 |  |  |
