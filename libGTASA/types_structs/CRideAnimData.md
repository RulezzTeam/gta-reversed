# Struct `CRideAnimData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Vehicle.h` |
| **Size** | 28 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CRideAnimData::CRideAnimData` |

Related class-like documentation: [`CRideAnimData`](CRideAnimData.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CQuadBike`](CQuadBike.md) |  |
| `composes` | ← | [`CBike`](CBike.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CRideAnimData` | `0x31d090` | No | [`function doc`](../functions/CRideAnimData_CRideAnimData_0x31d090.md) |
| `~CRideAnimData` | `0x32bb50` | No | [`function doc`](../functions/CRideAnimData_dtor_CRideAnimData_0x32bb50.md) |
| `CRideAnimData` | `0x7a5088` | No | [`function doc`](../functions/CRideAnimData_CRideAnimData_0x7a5088.md) |
| `~CRideAnimData` | `0x7a5098` | No | [`function doc`](../functions/CRideAnimData_dtor_CRideAnimData_0x7a5098.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`AssocGroupId`](../types_enums/AssocGroupId.md) |
| `param_type` | [`CRideAnimData`](CRideAnimData.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CBike`](CBike.md) |
| `struct_field` | [`CQuadBike`](CQuadBike.md) |
| `param_type` | [`CRideAnimData`](CRideAnimData.md) |
| `return_type` | [`GetRideAnimData`](../types_funcdefs/GetRideAnimData.md) |
| `param_type` | [`ProcessRiderAnims`](../types_funcdefs/ProcessRiderAnims.md) |
| `param_type` | [`~CRideAnimData`](../types_funcdefs/dtor_CRideAnimData.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_animGroup | AssocGroupId | 4 |  |  |
| 0x4 | m_fBarSteerAngle | float | 4 |  |  |
| 0x8 | m_fLeanAngle | float | 4 |  |  |
| 0xc | m_fDesiredLeanAngle | float | 4 |  |  |
| 0x10 | m_fLeanFwd | float | 4 |  |  |
| 0x14 | m_fAnimLeanLeft | float | 4 |  |  |
| 0x18 | m_fAnimLeanFwd | float | 4 |  |  |

## References: `CRideAnimData`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x93f8f8` | — | — | DATA | Yes |
| `0x31d09c` | CRideAnimData::CRideAnimData | CRideAnimData | COMPUTED_CALL | Yes |
| `0x885748` | — | — | INDIRECTION | Yes |
| `0x9065d8` | — | — | DATA | Yes |
