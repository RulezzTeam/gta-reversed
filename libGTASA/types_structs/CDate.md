# Struct `CDate`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/GenericGameStorage.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CDate::CDate` |

Related class-like documentation: [`CDate`](CDate.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CDate` | `0x6d3ebc` | No | [`function doc`](../functions/CDate_CDate_0x6d3ebc.md) |
| `operator>` | `0x6d3ec8` | No | [`function doc`](../functions/CDate_operator_0x6d3ec8.md) |
| `operator<` | `0x6d3f74` | No | [`function doc`](../functions/CDate_operator_0x6d3f74.md) |
| `operator==` | `0x6d4020` | No | [`function doc`](../functions/CDate_operator==_0x6d4020.md) |
| `PopulateDateFields` | `0x6d4090` | No | [`function doc`](../functions/CDate_PopulateDateFields_0x6d4090.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `param_type` | [`CDate`](CDate.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CDate`](CDate.md) |
| `param_type` | [`operator<`](../types_funcdefs/operator.md) |
| `param_type` | [`operator==`](../types_funcdefs/operator==.md) |
| `param_type` | [`operator>`](../types_funcdefs/operator_2.md) |
| `param_type` | [`PopulateDateFields`](../types_funcdefs/PopulateDateFields.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Sec | UInt32 | 4 |  |  |
| 0x4 | Min | UInt32 | 4 |  |  |
| 0x8 | Hour | UInt32 | 4 |  |  |
| 0xc | Day | UInt32 | 4 |  |  |
| 0x10 | Month | UInt32 | 4 |  |  |
| 0x14 | Year | UInt32 | 4 |  |  |

## References: `CDate`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x87e798` | — | — | INDIRECTION | Yes |
| `0x8e9740` | — | — | DATA | Yes |
