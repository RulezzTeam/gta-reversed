# Struct `CPedGenerator`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Pedgen.h` |
| **Size** | 36 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `struct_field` | [`Bool8`](../types_typedefs/Bool8.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CheckIfNewEntityNeedsScript`](../types_funcdefs/CheckIfNewEntityNeedsScript.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | VisibleModel | Int32 | 4 |  |  |
| 0x4 | x | float | 4 |  |  |
| 0x8 | y | float | 4 |  |  |
| 0xc | z | float | 4 |  |  |
| 0x10 | rotation | float | 4 |  |  |
| 0x14 | bHighPriority | Bool8 | 1 |  |  |
| 0x15 | bWaitUntilFarFromPlayer | Bool8 | 1 |  |  |
| 0x16 | AreaCode | UInt16 | 2 |  |  |
| 0x18 | NextGen | UInt32 | 4 |  |  |
| 0x1c | LatestPedID | Int32 | 4 |  |  |
| 0x20 | GenerateCount | UInt16 | 2 |  |  |
