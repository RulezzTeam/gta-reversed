# Struct `ProcSurfaceInfo_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ProcObjects.h` |
| **Size** | 88 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `ProcSurfaceInfo_c::ProcSurfaceInfo_c` |

Related class-like documentation: [`ProcSurfaceInfo_c`](ProcSurfaceInfo_c.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`List_c`](List_c.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ProcSurfaceInfo_c` | `0x63f718` | No | [`function doc`](../functions/ProcSurfaceInfo_c_ProcSurfaceInfo_c_0x63f718.md) |
| `~ProcSurfaceInfo_c` | `0x63f720` | No | [`function doc`](../functions/ProcSurfaceInfo_c_dtor_ProcSurfaceInfo_c_0x63f720.md) |
| `Init` | `0x63f728` | No | [`function doc`](../functions/ProcSurfaceInfo_c_Init_0x63f728.md) |
| `Exit` | `0x63f838` | No | [`function doc`](../functions/ProcSurfaceInfo_c_Exit_0x63f838.md) |
| `AddObject` | `0x63f8d4` | No | [`function doc`](../functions/ProcSurfaceInfo_c_AddObject_0x63f8d4.md) |
| `IsPtInTriangle2D` | `0x63fe8c` | No | [`function doc`](../functions/ProcSurfaceInfo_c_IsPtInTriangle2D_0x63fe8c.md) |
| `AddObjects` | `0x63ff24` | No | [`function doc`](../functions/ProcSurfaceInfo_c_AddObjects_0x63ff24.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |
| `struct_field` | [`List_c`](List_c.md) |
| `param_type` | [`ProcSurfaceInfo_c`](ProcSurfaceInfo_c.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddObject`](../types_funcdefs/AddObject.md) |
| `param_type` | [`AddObjects`](../types_funcdefs/AddObjects.md) |
| `param_type` | [`Exit`](../types_funcdefs/Exit.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`IsPtInTriangle2D`](../types_funcdefs/IsPtInTriangle2D.md) |
| `param_type` | [`ProcSurfaceInfo_c`](ProcSurfaceInfo_c.md) |
| `param_type` | [`~ProcSurfaceInfo_c`](../types_funcdefs/dtor_ProcSurfaceInfo_c.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_surfaceId | uint8 | 1 |  |  |
| 0x4 | m_modelIndex | int32 | 4 |  |  |
| 0x8 | m_spacing | float | 4 |  |  |
| 0xc | m_density | float | 4 |  |  |
| 0x10 | m_minDistSq | float | 4 |  |  |
| 0x14 | m_minRot | float | 4 |  |  |
| 0x18 | m_maxRot | float | 4 |  |  |
| 0x1c | m_minScale | float | 4 |  |  |
| 0x20 | m_maxScale | float | 4 |  |  |
| 0x24 | m_minScaleZ | float | 4 |  |  |
| 0x28 | m_maxScaleZ | float | 4 |  |  |
| 0x2c | m_zOffMin | float | 4 |  |  |
| 0x30 | m_zOffMax | float | 4 |  |  |
| 0x34 | m_alignObj | bool8 | 1 |  |  |
| 0x38 | m_useGrid | float | 4 |  |  |
| 0x40 | m_entityList | List_c | 24 |  |  |

## References: `ProcSurfaceInfo_c`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x87aea8` | — | — | INDIRECTION | Yes |
| `0x8da5a8` | — | — | DATA | Yes |
