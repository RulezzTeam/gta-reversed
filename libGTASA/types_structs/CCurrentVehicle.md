# Struct `CCurrentVehicle`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/user.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CCurrentVehicle::CCurrentVehicle` |

Related class-like documentation: [`CCurrentVehicle`](CCurrentVehicle.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVehicle`](CVehicle.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CCurrentVehicle` | `0x604bbc` | No | [`function doc`](../functions/CCurrentVehicle_CCurrentVehicle_0x604bbc.md) |
| `Init` | `0x604bc4` | No | [`function doc`](../functions/CCurrentVehicle_Init_0x604bc4.md) |
| `Process` | `0x604bcc` | No | [`function doc`](../functions/CCurrentVehicle_Process_0x604bcc.md) |
| `Display` | `0x604c40` | No | [`function doc`](../functions/CCurrentVehicle_Display_0x604c40.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVehicle`](CVehicle.md) |
| `param_type` | [`CCurrentVehicle`](CCurrentVehicle.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CCurrentVehicle`](CCurrentVehicle.md) |
| `param_type` | [`Display`](../types_funcdefs/Display.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`Process`](../types_funcdefs/Process.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pCurrentVehicle | CVehicle * | 8 |  |  |

## References: `CCurrentVehicle`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x879a60` | — | — | INDIRECTION | Yes |
| `0x8d4a50` | — | — | DATA | Yes |
