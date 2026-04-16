# Struct `_EXCEPTION_RECORD`

| Property | Value |
| -------- | ----- |
| **Category** | `/excpt.h` |
| **Size** | 80 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `DWORD` |
| `struct_field` | [`_EXCEPTION_RECORD`](../EXCEPTION_RECORD/EXCEPTION_RECORD.md) |
| `struct_field` | `PVOID` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`_EXCEPTION_RECORD`](../EXCEPTION_RECORD/EXCEPTION_RECORD.md) |
| `typedef_base` | `EXCEPTION_RECORD` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | ExceptionCode | DWORD | 4 |  |  |
| 0x4 | ExceptionFlags | DWORD | 4 |  |  |
| 0x8 | ExceptionRecord | _EXCEPTION_RECORD * | 4 |  |  |
| 0xc | ExceptionAddress | PVOID | 4 |  |  |
| 0x10 | NumberParameters | DWORD | 4 |  |  |
| 0x14 | ExceptionInformation | ULONG_PTR[15] | 60 |  |  |
