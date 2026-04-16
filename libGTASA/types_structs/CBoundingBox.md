# Struct `CBoundingBox`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ColModel.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CBoundingBox::CBoundingBox` |

Related class-like documentation: [`CBoundingBox`](CBoundingBox.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CBox`](CBox.md) |  |
| `composes` | → | [`CSphere`](CSphere.md) |  |
| `composes` | ← | [`CColModel`](CColModel.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CBoundingBox` | `0x326580` | No | [`function doc`](../functions/CBoundingBox_CBoundingBox_0x326580.md) |
| `CBoundingBox` | `0x4a3dc0` | No | [`function doc`](../functions/CBoundingBox_CBoundingBox_0x4a3dc0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CBox`](CBox.md) |
| `struct_field` | [`CSphere`](CSphere.md) |
| `param_type` | [`CBoundingBox`](CBoundingBox.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CColAccelItem`](CColAccelItem.md) |
| `struct_field` | [`CColModel`](CColModel.md) |
| `struct_field` | [`CColModelFile`](CColModelFile.md) |
| `param_type` | [`CBoundingBox`](CBoundingBox.md) |
| `return_type` | [`GetBoundingBox`](../types_funcdefs/GetBoundingBox.md) |
| `param_type` | [`LoadBoundingBox`](../types_funcdefs/LoadBoundingBox.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_boxBound | CBox | 24 |  |  |
| 0x18 | m_sphereBound | CSphere | 16 |  |  |

## References: `CBoundingBox`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x944370` | — | — | DATA | Yes |
| `0x32658c` | CBoundingBox::CBoundingBox | CBoundingBox | COMPUTED_CALL | Yes |
| `0x870f70` | — | — | INDIRECTION | Yes |
| `0x8b16b8` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CBoundingBox::CBoundingBox | CBoundingBox | DATA | Yes |
