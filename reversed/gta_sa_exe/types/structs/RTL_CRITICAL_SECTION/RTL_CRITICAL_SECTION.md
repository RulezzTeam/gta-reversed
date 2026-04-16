# Struct `_RTL_CRITICAL_SECTION`

| Property | Value |
| -------- | ----- |
| **Category** | `/winnt.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `PRTL_CRITICAL_SECTION_DEBUG` |
| `struct_field` | `LONG` |
| `struct_field` | `HANDLE` |
| `struct_field` | `ULONG_PTR` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`_RTL_CRITICAL_SECTION_DEBUG`](../RTL_CRITICAL_SECTION_DEBUG/RTL_CRITICAL_SECTION_DEBUG.md) |
| `typedef_base` | `LPCRITICAL_SECTION` |
| `typedef_base` | `PRTL_CRITICAL_SECTION` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | DebugInfo | PRTL_CRITICAL_SECTION_DEBUG | 4 |  |  |
| 0x4 | LockCount | LONG | 4 |  |  |
| 0x8 | RecursionCount | LONG | 4 |  |  |
| 0xc | OwningThread | HANDLE | 4 |  |  |
| 0x10 | LockSemaphore | HANDLE | 4 |  |  |
| 0x14 | SpinCount | ULONG_PTR | 4 |  |  |
