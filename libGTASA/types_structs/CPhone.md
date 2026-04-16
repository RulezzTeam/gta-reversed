# Struct `CPhone`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/phones.h` |
| **Size** | 80 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPhone::CPhone` |

Related class-like documentation: [`CPhone`](CPhone.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CPhone` | `0x4e3734` | No | [`function doc`](../functions/CPhone_CPhone_0x4e3734.md) |
| `~CPhone` | `0x4e3738` | No | [`function doc`](../functions/CPhone_dtor_CPhone_0x4e3738.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`ePhoneState`](../types_enums/ePhoneState.md) |
| `param_type` | [`CPhone`](CPhone.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CPhone`](CPhone.md) |
| `param_type` | [`~CPhone`](../types_funcdefs/dtor_CPhone.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | vecPosition | CVector | 12 |  |  |
| 0xc | apMessages | GxtChar *[6] | 48 |  |  |
| 0x3c | TimeStuffHappened | UInt32 | 4 |  |  |
| 0x40 | pEntity | CEntity * | 8 |  |  |
| 0x48 | nState | ePhoneState | 4 |  |  |
| 0x4c | bNearBy | bool | 1 |  |  |
| 0x4d | [padding] | byte[3] | 3 |  | merged 3 filler slot(s) |

## References: `CPhone`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x8724c0` | — | — | INDIRECTION | Yes |
| `0x8b7398` | — | — | DATA | Yes |
