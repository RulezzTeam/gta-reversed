# Struct `_SYSTEM_INFO`

| Property | Value |
| -------- | ----- |
| **Category** | `/winbase.h` |
| **Size** | 36 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_union_530`](../../unions/union_530/union_530.md) |
| `struct_field` | `DWORD` |
| `struct_field` | `LPVOID` |
| `struct_field` | `DWORD_PTR` |
| `struct_field` | `WORD` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `LPSYSTEM_INFO` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | u | _union_530 | 4 |  |  |
| 0x4 | dwPageSize | DWORD | 4 |  |  |
| 0x8 | lpMinimumApplicationAddress | LPVOID | 4 |  |  |
| 0xc | lpMaximumApplicationAddress | LPVOID | 4 |  |  |
| 0x10 | dwActiveProcessorMask | DWORD_PTR | 4 |  |  |
| 0x14 | dwNumberOfProcessors | DWORD | 4 |  |  |
| 0x18 | dwProcessorType | DWORD | 4 |  |  |
| 0x1c | dwAllocationGranularity | DWORD | 4 |  |  |
| 0x20 | wProcessorLevel | WORD | 2 |  |  |
| 0x22 | wProcessorRevision | WORD | 2 |  |  |
