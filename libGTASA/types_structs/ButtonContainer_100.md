# Struct `ButtonContainer<100>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/LIBInput.cpp` |
| **Size** | 2152 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `ButtonContainer<100>::ButtonContainer<100>` |

Related class-like documentation: [`ButtonContainer<100>`](ButtonContainer_100.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Update` | `0x330590` | No | [`function doc`](../functions/ButtonContainer_100_Update_0x330590.md) |
| `~ButtonContainer` | `0x436894` | No | [`function doc`](../functions/ButtonContainer_100_dtor_ButtonContainer_0x436894.md) |
| `Update` | `0x436b40` | No | [`function doc`](../functions/ButtonContainer_100_Update_0x436b40.md) |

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
| `param_type` | [`~ButtonContainer`](../types_funcdefs/dtor_ButtonContainer.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | curState | OSPointerState[100] | 400 |  |  |
| 0x190 | curX | int | 4 |  |  |
| 0x194 | curY | int | 4 |  |  |
| 0x198 | curForce | float | 4 |  |  |
| 0x19c | systemX | int | 4 |  |  |
| 0x1a0 | systemY | int | 4 |  |  |
| 0x1a4 | systemForce | float | 4 |  |  |
| 0x1a8 | pendingChanges | OSArray<ButtonStateChange> | 16 |  |  |
| 0x1b8 | doubleClickDelay | float | 4 |  |  |
| 0x1bc | doubleClicked | bool[100] | 100 |  |  |
| 0x220 | lastUp | double[100] | 800 |  |  |
| 0x540 | lastUpX | int[100] | 400 |  |  |
| 0x6d0 | lastUpY | int[100] | 400 |  |  |
| 0x860 | AccumulatedWheelDelta | float | 4 |  |  |
| 0x864 | WheelDelta | float | 4 |  |  |
