# Struct `_RTL_CRITICAL_SECTION_DEBUG`

| Property | Value |
| -------- | ----- |
| **Category** | `/winnt.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `WORD` |
| `struct_field` | [`_RTL_CRITICAL_SECTION`](../RTL_CRITICAL_SECTION/RTL_CRITICAL_SECTION.md) |
| `struct_field` | `LIST_ENTRY` |
| `struct_field` | `DWORD` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `PRTL_CRITICAL_SECTION_DEBUG` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Type | WORD | 2 |  |  |
| 0x2 | CreatorBackTraceIndex | WORD | 2 |  |  |
| 0x4 | CriticalSection | _RTL_CRITICAL_SECTION * | 4 |  |  |
| 0x8 | ProcessLocksList | LIST_ENTRY | 8 |  |  |
| 0x10 | EntryCount | DWORD | 4 |  |  |
| 0x14 | ContentionCount | DWORD | 4 |  |  |
| 0x18 | Flags | DWORD | 4 |  |  |
| 0x1c | CreatorBackTraceIndexHigh | WORD | 2 |  |  |
| 0x1e | SpareWORD | WORD | 2 |  |  |
