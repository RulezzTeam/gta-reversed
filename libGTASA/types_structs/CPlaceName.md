# Struct `CPlaceName`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/user.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPlaceName::CPlaceName` |

Related class-like documentation: [`CPlaceName`](CPlaceName.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CZone`](CZone.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetForMap` | `0x330a30` | No | [`function doc`](../functions/CPlaceName_GetForMap_0x330a30.md) |
| `CPlaceName` | `0x604958` | No | [`function doc`](../functions/CPlaceName_CPlaceName_0x604958.md) |
| `Init` | `0x604964` | No | [`function doc`](../functions/CPlaceName_Init_0x604964.md) |
| `GetForMap` | `0x604970` | No | [`function doc`](../functions/CPlaceName_GetForMap_0x604970.md) |
| `Process` | `0x604a40` | No | [`function doc`](../functions/CPlaceName_Process_0x604a40.md) |
| `Display` | `0x604b78` | No | [`function doc`](../functions/CPlaceName_Display_0x604b78.md) |
| `ProcessAfterFrontEndShutDown` | `0x604b98` | No | [`function doc`](../functions/CPlaceName_ProcessAfterFrontEndShutDown_0x604b98.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CZone`](CZone.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `param_type` | [`CPlaceName`](CPlaceName.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CPlaceName`](CPlaceName.md) |
| `param_type` | [`Display`](../types_funcdefs/Display.md) |
| `param_type` | [`GetForMap`](../types_funcdefs/GetForMap.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`Process`](../types_funcdefs/Process.md) |
| `param_type` | [`ProcessAfterFrontEndShutDown`](../types_funcdefs/ProcessAfterFrontEndShutDown.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pNavZone | CZone * | 8 |  |  |
| 0x8 | Timer | UInt16 | 2 |  |  |

## References: `CPlaceName`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x879a30` | — | — | INDIRECTION | Yes |
| `0x8d49a8` | — | — | DATA | Yes |
