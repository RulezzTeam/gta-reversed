# Struct `ButtonContainer<3>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/LIBInput.cpp` |
| **Size** | 120 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `ButtonContainer<3>::ButtonContainer<3>` |

Related class-like documentation: [`ButtonContainer<3>`](ButtonContainer_3.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Update` | `0x327240` | No | [`function doc`](../functions/ButtonContainer_3_Update_0x327240.md) |
| `Update` | `0x4368c8` | No | [`function doc`](../functions/ButtonContainer_3_Update_0x4368c8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`OSArray<ButtonStateChange>`](OSArray_ButtonStateChange.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | curState | OSPointerState[3] | 12 |  |  |
| 0xc | curX | int | 4 |  |  |
| 0x10 | curY | int | 4 |  |  |
| 0x14 | curForce | float | 4 |  |  |
| 0x18 | systemX | int | 4 |  |  |
| 0x1c | systemY | int | 4 |  |  |
| 0x20 | systemForce | float | 4 |  |  |
| 0x28 | pendingChanges | OSArray<ButtonStateChange> | 16 |  |  |
| 0x38 | doubleClickDelay | float | 4 |  |  |
| 0x3c | doubleClicked | bool[3] | 3 |  |  |
| 0x40 | lastUp | double[3] | 24 |  |  |
| 0x58 | lastUpX | int[3] | 12 |  |  |
| 0x64 | lastUpY | int[3] | 12 |  |  |
| 0x70 | AccumulatedWheelDelta | float | 4 |  |  |
| 0x74 | WheelDelta | float | 4 |  |  |
