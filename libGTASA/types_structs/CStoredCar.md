# Struct `CStoredCar`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/garages.h` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CStoredCar::CStoredCar` |

Related class-like documentation: [`CStoredCar`](CStoredCar.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `StoreCar` | `0x4d9914` | No | [`function doc`](../functions/CStoredCar_StoreCar_0x4d9914.md) |
| `RestoreCar` | `0x4d9b60` | No | [`function doc`](../functions/CStoredCar_RestoreCar_0x4d9b60.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`NeatlyLineUpStoredCars`](../types_funcdefs/NeatlyLineUpStoredCars.md) |
| `param_type` | [`RestoreCar`](../types_funcdefs/RestoreCar.md) |
| `param_type` | [`RestoreCarsForThisHideOut`](../types_funcdefs/RestoreCarsForThisHideOut.md) |
| `param_type` | [`RestoreCarsForThisImpoundingGarage`](../types_funcdefs/RestoreCarsForThisImpoundingGarage.md) |
| `param_type` | [`StoreAndRemoveCarsForThisHideOut`](../types_funcdefs/StoreAndRemoveCarsForThisHideOut.md) |
| `param_type` | [`StoreAndRemoveCarsForThisImpoundingGarage`](../types_funcdefs/StoreAndRemoveCarsForThisImpoundingGarage.md) |
| `param_type` | [`StoreCar`](../types_funcdefs/StoreCar.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | CoorX | float | 4 |  |  |
| 0x4 | CoorY | float | 4 |  |  |
| 0x8 | CoorZ | float | 4 |  |  |
| 0xc | FlagsLocal | UInt32 | 4 |  |  |
| 0x10 | Bits | UInt16 | 2 |  |  |
| 0x12 | ModelIndex | UInt16 | 2 |  |  |
| 0x14 | CarMods | int16[15] | 30 |  |  |
| 0x32 | Colour1 | UInt8 | 1 |  |  |
| 0x33 | Colour2 | UInt8 | 1 |  |  |
| 0x34 | Colour3 | UInt8 | 1 |  |  |
| 0x35 | Colour4 | UInt8 | 1 |  |  |
| 0x36 | RadioStation | UInt8 | 1 |  |  |
| 0x37 | Comp1 | Int8 | 1 |  |  |
| 0x38 | Comp2 | Int8 | 1 |  |  |
| 0x39 | BombOnBoard | Int8 | 1 |  |  |
| 0x3a | PaintJob | int8 | 1 |  |  |
| 0x3b | m_nNitroBoosts | int8 | 1 |  |  |
| 0x3c | iFrontX | Int8 | 1 |  |  |
| 0x3d | iFrontY | Int8 | 1 |  |  |
| 0x3e | iFrontZ | Int8 | 1 |  |  |
