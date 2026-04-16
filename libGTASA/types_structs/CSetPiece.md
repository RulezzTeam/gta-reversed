# Struct `CSetPiece`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/setpieces.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CSetPiece::CSetPiece` |

Related class-like documentation: [`CSetPiece`](CSetPiece.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Update` | `0x52cddc` | No | [`function doc`](../functions/CSetPiece_Update_0x52cddc.md) |
| `TryToGenerateCopCar` | `0x52dac8` | No | [`function doc`](../functions/CSetPiece_TryToGenerateCopCar_0x52dac8.md) |
| `TryToGenerateCopPed` | `0x52dcb0` | No | [`function doc`](../functions/CSetPiece_TryToGenerateCopPed_0x52dcb0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`TryToGenerateCopCar`](../types_funcdefs/TryToGenerateCopCar.md) |
| `param_type` | [`TryToGenerateCopPed`](../types_funcdefs/TryToGenerateCopPed.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | LastActivationTime | UInt32 | 4 |  |  |
| 0x4 | iActivationAreaMinX | Int16 | 2 |  |  |
| 0x6 | iActivationAreaMinY | Int16 | 2 |  |  |
| 0x8 | iActivationAreaMaxX | Int16 | 2 |  |  |
| 0xa | iActivationAreaMaxY | Int16 | 2 |  |  |
| 0xc | iGenerationCoors1X | Int16 | 2 |  |  |
| 0xe | iGenerationCoors1Y | Int16 | 2 |  |  |
| 0x10 | iGenerationCoors2X | Int16 | 2 |  |  |
| 0x12 | iGenerationCoors2Y | Int16 | 2 |  |  |
| 0x14 | iHelperPoint1X | Int16 | 2 |  |  |
| 0x16 | iHelperPoint1Y | Int16 | 2 |  |  |
| 0x18 | iHelperPoint2X | Int16 | 2 |  |  |
| 0x1a | iHelperPoint2Y | Int16 | 2 |  |  |
| 0x1c | Type | UInt8 | 1 |  |  |
