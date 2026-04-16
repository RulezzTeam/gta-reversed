# Struct `CColLine`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ColLine.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CColLine::CColLine` |

Related class-like documentation: [`CColLine`](CColLine.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CColLine` | `0x3281a0` | No | [`function doc`](../functions/CColLine_CColLine_0x3281a0.md) |
| `Set` | `0x331980` | No | [`function doc`](../functions/CColLine_Set_0x331980.md) |
| `CColLine` | `0x49c278` | No | [`function doc`](../functions/CColLine_CColLine_0x49c278.md) |
| `Set` | `0x49c29c` | No | [`function doc`](../functions/CColLine_Set_0x49c29c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `param_type` | [`CColLine`](CColLine.md) |
| `param_type` | [`CVector`](CVector.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CColModelFile`](CColModelFile.md) |
| `param_type` | [`CColLine`](CColLine.md) |
| `param_type` | [`GetIsLineOfSightSectorClear`](../types_funcdefs/GetIsLineOfSightSectorClear.md) |
| `param_type` | [`GetIsLineOfSightSectorListClear`](../types_funcdefs/GetIsLineOfSightSectorListClear.md) |
| `param_type` | [`ProcessLineBox`](../types_funcdefs/ProcessLineBox.md) |
| `param_type` | [`ProcessLineOfSight`](../types_funcdefs/ProcessLineOfSight.md) |
| `param_type` | [`ProcessLineOfSightSector`](../types_funcdefs/ProcessLineOfSightSector.md) |
| `param_type` | [`ProcessLineOfSightSectorList`](../types_funcdefs/ProcessLineOfSightSectorList.md) |
| `param_type` | [`ProcessLineSphere`](../types_funcdefs/ProcessLineSphere.md) |
| `param_type` | [`ProcessLineTriangle`](../types_funcdefs/ProcessLineTriangle.md) |
| `param_type` | [`ProcessVerticalLine`](../types_funcdefs/ProcessVerticalLine.md) |
| `param_type` | [`ProcessVerticalLineSector`](../types_funcdefs/ProcessVerticalLineSector.md) |
| `param_type` | [`ProcessVerticalLineSector_FillGlobeColPoints`](../types_funcdefs/ProcessVerticalLineSector_FillGlobeColPoints.md) |
| `param_type` | [`ProcessVerticalLineSectorList`](../types_funcdefs/ProcessVerticalLineSectorList.md) |
| `param_type` | [`ProcessVerticalLineSectorList_FillGlobeColPoints`](../types_funcdefs/ProcessVerticalLineSectorList_FillGlobeColPoints.md) |
| `param_type` | [`ProcessVerticalLineTriangle`](../types_funcdefs/ProcessVerticalLineTriangle.md) |
| `param_type` | [`Set`](../types_funcdefs/Set.md) |
| `param_type` | [`SwapEndianness<CColLine>`](../types_funcdefs/SwapEndianness_CColLine.md) |
| `param_type` | [`TestLineBox`](../types_funcdefs/TestLineBox.md) |
| `param_type` | [`TestLineBox_DW`](../types_funcdefs/TestLineBox_DW.md) |
| `param_type` | [`TestLineOfSight`](../types_funcdefs/TestLineOfSight.md) |
| `param_type` | [`TestLineSphere`](../types_funcdefs/TestLineSphere.md) |
| `param_type` | [`TestLineTriangle`](../types_funcdefs/TestLineTriangle.md) |
| `param_type` | [`TestVerticalLineBox`](../types_funcdefs/TestVerticalLineBox.md) |
| `union_field` | [`anon_union_8_2_000c636a_for_CCollisionData_10`](../types_unions/anon_union_8_2_000c636a_for_CCollisionData_10.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_vecStart | CVector | 12 |  |  |
| 0xc | m_pad | uint32 | 4 |  |  |
| 0x10 | m_vecEnd | CVector | 12 |  |  |
| 0x1c | m_pad2 | uint32 | 4 |  |  |

## References: `CColLine`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x945180` | — | — | DATA | Yes |
| `0x3281ac` | CColLine::CColLine | CColLine | COMPUTED_CALL | Yes |
| `0x870d38` | — | — | INDIRECTION | Yes |
| `0x8b0d40` | — | — | DATA | Yes |
