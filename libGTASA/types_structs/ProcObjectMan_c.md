# Struct `ProcObjectMan_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ProcObjects.h` |
| **Size** | 31776 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `ProcObjectMan_c::ProcObjectMan_c` |

Related class-like documentation: [`ProcObjectMan_c`](ProcObjectMan_c.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`List_c`](List_c.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Init` | `0x31b9f0` | No | [`function doc`](../functions/ProcObjectMan_c_Init_0x31b9f0.md) |
| `ProcessTriangleAdded` | `0x31e560` | No | [`function doc`](../functions/ProcObjectMan_c_ProcessTriangleAdded_0x31e560.md) |
| `ProcessTriangleRemoved` | `0x3209b0` | No | [`function doc`](../functions/ProcObjectMan_c_ProcessTriangleRemoved_0x3209b0.md) |
| `Exit` | `0x3216f0` | No | [`function doc`](../functions/ProcObjectMan_c_Exit_0x3216f0.md) |
| `Update` | `0x32d990` | No | [`function doc`](../functions/ProcObjectMan_c_Update_0x32d990.md) |
| `ReturnEntityToPool` | `0x63f8c8` | No | [`function doc`](../functions/ProcObjectMan_c_ReturnEntityToPool_0x63f8c8.md) |
| `GetEntityFromPool` | `0x63fe80` | No | [`function doc`](../functions/ProcObjectMan_c_GetEntityFromPool_0x63fe80.md) |
| `ProcObjectMan_c` | `0x640360` | No | [`function doc`](../functions/ProcObjectMan_c_ProcObjectMan_c_0x640360.md) |
| `~ProcObjectMan_c` | `0x6403c8` | No | [`function doc`](../functions/ProcObjectMan_c_dtor_ProcObjectMan_c_0x6403c8.md) |
| `Init` | `0x640438` | No | [`function doc`](../functions/ProcObjectMan_c_Init_0x640438.md) |
| `LoadDataFile` | `0x64049c` | No | [`function doc`](../functions/ProcObjectMan_c_LoadDataFile_0x64049c.md) |
| `Exit` | `0x6406ac` | No | [`function doc`](../functions/ProcObjectMan_c_Exit_0x6406ac.md) |
| `Update` | `0x64077c` | No | [`function doc`](../functions/ProcObjectMan_c_Update_0x64077c.md) |
| `ProcessTriangleAdded` | `0x640780` | No | [`function doc`](../functions/ProcObjectMan_c_ProcessTriangleAdded_0x640780.md) |
| `ProcessTriangleRemoved` | `0x640808` | No | [`function doc`](../functions/ProcObjectMan_c_ProcessTriangleRemoved_0x640808.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`List_c`](List_c.md) |
| `param_type` | [`ProcObjectMan_c`](ProcObjectMan_c.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Exit`](../types_funcdefs/Exit.md) |
| `param_type` | [`GetEntityFromPool`](../types_funcdefs/GetEntityFromPool.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`LoadDataFile`](../types_funcdefs/LoadDataFile.md) |
| `param_type` | [`ProcessTriangleAdded`](../types_funcdefs/ProcessTriangleAdded.md) |
| `param_type` | [`ProcessTriangleRemoved`](../types_funcdefs/ProcessTriangleRemoved.md) |
| `param_type` | [`ProcObjectMan_c`](ProcObjectMan_c.md) |
| `param_type` | [`ReturnEntityToPool`](../types_funcdefs/ReturnEntityToPool.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`~ProcObjectMan_c`](../types_funcdefs/dtor_ProcObjectMan_c.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_numAllocatedMatrices | int32 | 4 |  |  |
| 0x4 | m_numProcSurfaceInfos | int32 | 4 |  |  |
| 0x8 | m_procSurfaceInfos | ProcSurfaceInfo_c[128] | 11264 |  |  |
| 0x2c08 | m_entityItems | EntityItem_c[512] | 20480 |  |  |
| 0x7c08 | m_entityPool | List_c | 24 |  |  |

## References: `ProcObjectMan_c`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x87aef0` | — | — | INDIRECTION | Yes |
| `0x8da710` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ProcObjectMan_c::ProcObjectMan_c | ProcObjectMan_c | WRITE | Yes |
