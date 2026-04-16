# Struct `CSpecialPlateHandler`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/cargen.h` |
| **Size** | 244 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CSpecialPlateHandler::CSpecialPlateHandler` |

Related class-like documentation: [`CSpecialPlateHandler`](CSpecialPlateHandler.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Add` | `0x318eb0` | No | [`function doc`](../functions/CSpecialPlateHandler_Add_0x318eb0.md) |
| `Init` | `0x78f268` | No | [`function doc`](../functions/CSpecialPlateHandler_Init_0x78f268.md) |
| `Find` | `0x78f2ec` | No | [`function doc`](../functions/CSpecialPlateHandler_Find_0x78f2ec.md) |
| `Add` | `0x78f490` | No | [`function doc`](../functions/CSpecialPlateHandler_Add_0x78f490.md) |
| `Remove` | `0x78f4e0` | No | [`function doc`](../functions/CSpecialPlateHandler_Remove_0x78f4e0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Add`](../types_funcdefs/Add.md) |
| `param_type` | [`Find`](../types_funcdefs/Find.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`Remove`](../types_funcdefs/Remove.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_aSpecialPlates | TSpecialPlate[15] | 240 |  |  |
| 0xf0 | m_nSpecialPlates | int32 | 4 |  |  |
