# Struct `ButtonContainer<16>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/LIBInput.cpp` |
| **Size** | 392 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `ButtonContainer<16>::ButtonContainer<16>` |

Related class-like documentation: [`ButtonContainer<16>`](ButtonContainer_16.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Update` | `0x32bcb0` | No | [`function doc`](../functions/ButtonContainer_16_Update_0x32bcb0.md) |
| `Update` | `0x436d78` | No | [`function doc`](../functions/ButtonContainer_16_Update_0x436d78.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`OSArray<ButtonStateChange>`](OSArray_ButtonStateChange.md) |
| `struct_field` | [`bool16`](../types_typedefs/bool16.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | curState | OSPointerState[16] | 64 |  |  |
| 0x40 | curX | int | 4 |  |  |
| 0x44 | curY | int | 4 |  |  |
| 0x48 | curForce | float | 4 |  |  |
| 0x4c | systemX | int | 4 |  |  |
| 0x50 | systemY | int | 4 |  |  |
| 0x54 | systemForce | float | 4 |  |  |
| 0x58 | pendingChanges | OSArray<ButtonStateChange> | 16 |  |  |
| 0x68 | doubleClickDelay | float | 4 |  |  |
| 0x6c | doubleClicked | bool[16] | 16 |  |  |
| 0x80 | lastUp | double[16] | 128 |  |  |
| 0x100 | lastUpX | int[16] | 64 |  |  |
| 0x140 | lastUpY | int[16] | 64 |  |  |
| 0x180 | AccumulatedWheelDelta | float | 4 |  |  |
| 0x184 | WheelDelta | float | 4 |  |  |
