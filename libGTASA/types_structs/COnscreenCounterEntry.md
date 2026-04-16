# Struct `COnscreenCounterEntry`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/onsctime.h` |
| **Size** | 68 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `COnscreenCounterEntry::COnscreenCounterEntry` |

Related class-like documentation: [`COnscreenCounterEntry`](COnscreenCounterEntry.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ProcessForDisplayCounter` | `0x4daca0` | No | [`function doc`](../functions/COnscreenCounterEntry_ProcessForDisplayCounter_0x4daca0.md) |
| `SetColourID` | `0x4dacf0` | No | [`function doc`](../functions/COnscreenCounterEntry_SetColourID_0x4dacf0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`Bool8`](../types_typedefs/Bool8.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`ProcessForDisplayCounter`](../types_funcdefs/ProcessForDisplayCounter.md) |
| `param_type` | [`SetColourID`](../types_funcdefs/SetColourID.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | CounterIndex | UInt32 | 4 |  |  |
| 0x4 | CounterIndex2 | UInt32 | 4 |  |  |
| 0x8 | CounterTextKey | Char[10] | 10 |  |  |
| 0x12 | CounterDisplayMethod | UInt16 | 2 |  |  |
| 0x14 | CounterString | char[42] | 42 |  |  |
| 0x3e | Counter | Bool8 | 1 |  |  |
| 0x3f | bFlashWhenFirstDisplayed | Bool8 | 1 |  |  |
| 0x40 | iColour_id | uint8 | 1 |  |  |
