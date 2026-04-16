# Struct `CVehicleStructure`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/VehicleModelInfo.h/CVehicleModelInfo` |
| **Size** | 864 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CVehicleModelInfo::CVehicleStructure::CVehicleStructure` |

Related class-like documentation: [`CVehicleStructure`](CVehicleStructure.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CVehicleModelInfo`](CVehicleModelInfo.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CVehicleStructure` | `0x55dd34` | No | [`function doc`](../functions/CVehicleModelInfo_CVehicleStructure_CVehicleStructure_0x55dd34.md) |
| `~CVehicleStructure` | `0x55ddbc` | No | [`function doc`](../functions/CVehicleModelInfo_CVehicleStructure_dtor_CVehicleStructure_0x55ddbc.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `param_type` | [`CVehicleStructure`](CVehicleStructure.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CVehicleModelInfo`](CVehicleModelInfo.md) |
| `typedef_base` | [`ReturnType`](ReturnType.md) |
| `param_type` | [`CVehicleStructure`](CVehicleStructure.md) |
| `param_type` | [`~CVehicleStructure`](../types_funcdefs/dtor_CVehicleStructure.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_positions | CVector[15] | 180 |  |  |
| 0xb4 | m_upgrades | UpgradePosnDesc[18] | 576 |  |  |
| 0x2f8 | m_pXtraAtomic | RpAtomic *[6] | 48 |  |  |
| 0x328 | m_pXtraAtomicLOD | RpAtomic *[6] | 48 |  |  |
| 0x358 | m_numXtraAtomics | int8 | 1 |  |  |
| 0x35c | m_nFlagDamageModelsAvailable | uint32 | 4 |  |  |

## References: `CVehicleStructure`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x8758e0` | — | — | INDIRECTION | Yes |
| `0x8c4190` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleModelInfo::CVehicleStructure::CVehicleStructure | CVehicleStructure | WRITE | Yes |
