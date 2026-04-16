# Struct `_SECURITY_ATTRIBUTES`

| Property | Value |
| -------- | ----- |
| **Category** | `/winbase.h` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `DWORD` |
| `struct_field` | `LPVOID` |
| `struct_field` | `BOOL` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `LPSECURITY_ATTRIBUTES` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | nLength | DWORD | 4 |  |  |
| 0x4 | lpSecurityDescriptor | LPVOID | 4 |  |  |
| 0x8 | bInheritHandle | BOOL | 4 |  |  |
