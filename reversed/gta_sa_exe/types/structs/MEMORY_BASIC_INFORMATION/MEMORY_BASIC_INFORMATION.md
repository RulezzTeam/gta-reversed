# Struct `_MEMORY_BASIC_INFORMATION`

| Property | Value |
| -------- | ----- |
| **Category** | `/winnt.h` |
| **Size** | 28 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `PVOID` |
| `struct_field` | `DWORD` |
| `struct_field` | `SIZE_T` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | `PMEMORY_BASIC_INFORMATION` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | BaseAddress | PVOID | 4 |  |  |
| 0x4 | AllocationBase | PVOID | 4 |  |  |
| 0x8 | AllocationProtect | DWORD | 4 |  |  |
| 0xc | RegionSize | SIZE_T | 4 |  |  |
| 0x10 | State | DWORD | 4 |  |  |
| 0x14 | Protect | DWORD | 4 |  |  |
| 0x18 | Type | DWORD | 4 |  |  |
