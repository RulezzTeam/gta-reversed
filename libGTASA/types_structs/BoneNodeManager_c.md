# Struct `BoneNodeManager_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/BoneNode.h` |
| **Size** | 24600 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `BoneNodeManager_c::BoneNodeManager_c` |

Related class-like documentation: [`BoneNodeManager_c`](BoneNodeManager_c.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`List_c`](List_c.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Init` | `0x31f6b0` | No | [`function doc`](../functions/BoneNodeManager_c_Init_0x31f6b0.md) |
| `Exit` | `0x31f830` | No | [`function doc`](../functions/BoneNodeManager_c_Exit_0x31f830.md) |
| `GetBoneNode` | `0x3219d0` | No | [`function doc`](../functions/BoneNodeManager_c_GetBoneNode_0x3219d0.md) |
| `Reset` | `0x32ce00` | No | [`function doc`](../functions/BoneNodeManager_c_Reset_0x32ce00.md) |
| `ReturnBoneNode` | `0x32f530` | No | [`function doc`](../functions/BoneNodeManager_c_ReturnBoneNode_0x32f530.md) |
| `BoneNodeManager_c` | `0x6d2330` | No | [`function doc`](../functions/BoneNodeManager_c_BoneNodeManager_c_0x6d2330.md) |
| `~BoneNodeManager_c` | `0x6d237c` | No | [`function doc`](../functions/BoneNodeManager_c_dtor_BoneNodeManager_c_0x6d237c.md) |
| `Init` | `0x6d23c8` | No | [`function doc`](../functions/BoneNodeManager_c_Init_0x6d23c8.md) |
| `Exit` | `0x6d2410` | No | [`function doc`](../functions/BoneNodeManager_c_Exit_0x6d2410.md) |
| `Reset` | `0x6d2418` | No | [`function doc`](../functions/BoneNodeManager_c_Reset_0x6d2418.md) |
| `GetBoneNode` | `0x6d2464` | No | [`function doc`](../functions/BoneNodeManager_c_GetBoneNode_0x6d2464.md) |
| `ReturnBoneNode` | `0x6d246c` | No | [`function doc`](../functions/BoneNodeManager_c_ReturnBoneNode_0x6d246c.md) |
| `GetNumBoneNodesLeft` | `0x6d2474` | No | [`function doc`](../functions/BoneNodeManager_c_GetNumBoneNodesLeft_0x6d2474.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`List_c`](List_c.md) |
| `param_type` | [`BoneNodeManager_c`](BoneNodeManager_c.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`BoneNodeManager_c`](BoneNodeManager_c.md) |
| `param_type` | [`Exit`](../types_funcdefs/Exit.md) |
| `param_type` | [`GetBoneNode`](../types_funcdefs/GetBoneNode.md) |
| `param_type` | [`GetNumBoneNodesLeft`](../types_funcdefs/GetNumBoneNodesLeft.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`Reset`](../types_funcdefs/Reset.md) |
| `param_type` | [`ReturnBoneNode`](../types_funcdefs/ReturnBoneNode.md) |
| `param_type` | [`~BoneNodeManager_c`](../types_funcdefs/dtor_BoneNodeManager_c.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_boneNodes | BoneNode_c[128] | 24576 |  |  |
| 0x6000 | m_boneNodePool | List_c | 24 |  |  |

## References: `BoneNodeManager_c`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x87e608` | — | — | INDIRECTION | Yes |
| `0x8e9090` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | BoneNodeManager_c::BoneNodeManager_c | BoneNodeManager_c | WRITE | Yes |
