# Struct `_CONTEXT`

| Property | Value |
| -------- | ----- |
| **Category** | `/excpt.h` |
| **Size** | 716 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `DWORD` |
| `struct_field` | `FLOATING_SAVE_AREA` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `CONTEXT` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | ContextFlags | DWORD | 4 |  |  |
| 0x4 | Dr0 | DWORD | 4 |  |  |
| 0x8 | Dr1 | DWORD | 4 |  |  |
| 0xc | Dr2 | DWORD | 4 |  |  |
| 0x10 | Dr3 | DWORD | 4 |  |  |
| 0x14 | Dr6 | DWORD | 4 |  |  |
| 0x18 | Dr7 | DWORD | 4 |  |  |
| 0x1c | FloatSave | FLOATING_SAVE_AREA | 112 |  |  |
| 0x8c | SegGs | DWORD | 4 |  |  |
| 0x90 | SegFs | DWORD | 4 |  |  |
| 0x94 | SegEs | DWORD | 4 |  |  |
| 0x98 | SegDs | DWORD | 4 |  |  |
| 0x9c | Edi | DWORD | 4 |  |  |
| 0xa0 | Esi | DWORD | 4 |  |  |
| 0xa4 | Ebx | DWORD | 4 |  |  |
| 0xa8 | Edx | DWORD | 4 |  |  |
| 0xac | Ecx | DWORD | 4 |  |  |
| 0xb0 | Eax | DWORD | 4 |  |  |
| 0xb4 | Ebp | DWORD | 4 |  |  |
| 0xb8 | Eip | DWORD | 4 |  |  |
| 0xbc | SegCs | DWORD | 4 |  |  |
| 0xc0 | EFlags | DWORD | 4 |  |  |
| 0xc4 | Esp | DWORD | 4 |  |  |
| 0xc8 | SegSs | DWORD | 4 |  |  |
| 0xcc | ExtendedRegisters | BYTE[512] | 512 |  |  |
