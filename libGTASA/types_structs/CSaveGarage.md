# Struct `CSaveGarage`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Garages.h` |
| **Size** | 80 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CSaveGarage::CSaveGarage` |

Related class-like documentation: [`CSaveGarage`](CSaveGarage.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CopyGarageIntoSaveGarage` | `0x67cca0` | No | [`function doc`](../functions/CSaveGarage_CopyGarageIntoSaveGarage_0x67cca0.md) |
| `CopyGarageOutOfSaveGarage` | `0x67cd6c` | No | [`function doc`](../functions/CSaveGarage_CopyGarageOutOfSaveGarage_0x67cd6c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`CGarageFlags`](CGarageFlags.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CopyGarageIntoSaveGarage`](../types_funcdefs/CopyGarageIntoSaveGarage.md) |
| `param_type` | [`CopyGarageOutOfSaveGarage`](../types_funcdefs/CopyGarageOutOfSaveGarage.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Type | UInt8 | 1 |  |  |
| 0x1 | State | UInt8 | 1 |  |  |
| 0x2 | Flags | CGarageFlags | 1 |  |  |
| 0x4 | BaseX | float | 4 |  |  |
| 0x8 | BaseY | float | 4 |  |  |
| 0xc | BaseZ | float | 4 |  |  |
| 0x10 | Delta1X | float | 4 |  |  |
| 0x14 | Delta1Y | float | 4 |  |  |
| 0x18 | Delta2X | float | 4 |  |  |
| 0x1c | Delta2Y | float | 4 |  |  |
| 0x20 | CeilingZ | float | 4 |  |  |
| 0x24 | Delta1Length | float | 4 |  |  |
| 0x28 | Delta2Length | float | 4 |  |  |
| 0x2c | MinX | float | 4 |  |  |
| 0x30 | MaxX | float | 4 |  |  |
| 0x34 | MinY | float | 4 |  |  |
| 0x38 | MaxY | float | 4 |  |  |
| 0x3c | Openness | float | 4 |  |  |
| 0x40 | TimeOfNextEvent | UInt32 | 4 |  |  |
| 0x44 | Name | char[8] | 8 |  |  |
| 0x4c | OriginalType | UInt8 | 1 |  |  |
