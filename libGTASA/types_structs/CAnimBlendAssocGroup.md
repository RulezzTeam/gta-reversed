# Struct `CAnimBlendAssocGroup`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AnimBlendAssocGroup.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAnimBlendAssocGroup::CAnimBlendAssocGroup` |

Related class-like documentation: [`CAnimBlendAssocGroup`](CAnimBlendAssocGroup.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CAnimBlendStaticAssociation`](CAnimBlendStaticAssociation.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CAnimBlendAssocGroup` | `0x31ca30` | No | [`function doc`](../functions/CAnimBlendAssocGroup_CAnimBlendAssocGroup_0x31ca30.md) |
| `GetAnimation` | `0x31db30` | No | [`function doc`](../functions/CAnimBlendAssocGroup_GetAnimation_0x31db30.md) |
| `CopyAnimation` | `0x31ddb0` | No | [`function doc`](../functions/CAnimBlendAssocGroup_CopyAnimation_0x31ddb0.md) |
| `~CAnimBlendAssocGroup` | `0x31fcf0` | No | [`function doc`](../functions/CAnimBlendAssocGroup_dtor_CAnimBlendAssocGroup_0x31fcf0.md) |
| `CopyAnimation` | `0x3201e0` | No | [`function doc`](../functions/CAnimBlendAssocGroup_CopyAnimation_0x3201e0.md) |
| `CreateAssociations` | `0x328fc0` | No | [`function doc`](../functions/CAnimBlendAssocGroup_CreateAssociations_0x328fc0.md) |
| `CreateAssociations` | `0x3295a0` | No | [`function doc`](../functions/CAnimBlendAssocGroup_CreateAssociations_0x3295a0.md) |
| `DestroyAssociations` | `0x32eec0` | No | [`function doc`](../functions/CAnimBlendAssocGroup_DestroyAssociations_0x32eec0.md) |
| `GetAnimation` | `0x32f9e0` | No | [`function doc`](../functions/CAnimBlendAssocGroup_GetAnimation_0x32f9e0.md) |
| `CAnimBlendAssocGroup` | `0x560c28` | No | [`function doc`](../functions/CAnimBlendAssocGroup_CAnimBlendAssocGroup_0x560c28.md) |
| `~CAnimBlendAssocGroup` | `0x560c3c` | No | [`function doc`](../functions/CAnimBlendAssocGroup_dtor_CAnimBlendAssocGroup_0x560c3c.md) |
| `DestroyAssociations` | `0x560c9c` | No | [`function doc`](../functions/CAnimBlendAssocGroup_DestroyAssociations_0x560c9c.md) |
| `CreateAssociations` | `0x560de0` | No | [`function doc`](../functions/CAnimBlendAssocGroup_CreateAssociations_0x560de0.md) |
| `CreateAssociations` | `0x560fac` | No | [`function doc`](../functions/CAnimBlendAssocGroup_CreateAssociations_0x560fac.md) |
| `CreateAssociations` | `0x56120c` | No | [`function doc`](../functions/CAnimBlendAssocGroup_CreateAssociations_0x56120c.md) |
| `CreateAssociations` | `0x561380` | No | [`function doc`](../functions/CAnimBlendAssocGroup_CreateAssociations_0x561380.md) |
| `InitEmptyAssociations` | `0x561508` | No | [`function doc`](../functions/CAnimBlendAssocGroup_InitEmptyAssociations_0x561508.md) |
| `GetAnimation` | `0x561574` | No | [`function doc`](../functions/CAnimBlendAssocGroup_GetAnimation_0x561574.md) |
| `GetAnimation` | `0x5615d4` | No | [`function doc`](../functions/CAnimBlendAssocGroup_GetAnimation_0x5615d4.md) |
| `CopyAnimation` | `0x5615e8` | No | [`function doc`](../functions/CAnimBlendAssocGroup_CopyAnimation_0x5615e8.md) |
| `CopyAnimation` | `0x561670` | No | [`function doc`](../functions/CAnimBlendAssocGroup_CopyAnimation_0x561670.md) |
| `GetAnimationId` | `0x5616c4` | No | [`function doc`](../functions/CAnimBlendAssocGroup_GetAnimationId_0x5616c4.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CAnimBlock`](CAnimBlock.md) |
| `struct_field` | [`CAnimBlendStaticAssociation`](CAnimBlendStaticAssociation.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `param_type` | [`CAnimBlendAssocGroup`](CAnimBlendAssocGroup.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CAnimBlendAssocGroup`](CAnimBlendAssocGroup.md) |
| `param_type` | [`CopyAnimation`](../types_funcdefs/CopyAnimation.md) |
| `param_type` | [`CopyAnimation.conflict`](../types_funcdefs/CopyAnimation.conflict.md) |
| `param_type` | [`CreateAssociations`](../types_funcdefs/CreateAssociations.md) |
| `param_type` | [`CreateAssociations.conflict`](../types_funcdefs/CreateAssociations.conflict.md) |
| `param_type` | [`CreateAssociations.conflict1`](../types_funcdefs/CreateAssociations.conflict1.md) |
| `param_type` | [`CreateAssociations.conflict2`](../types_funcdefs/CreateAssociations.conflict2.md) |
| `param_type` | [`DestroyAssociations`](../types_funcdefs/DestroyAssociations.md) |
| `param_type` | [`GetAnimation`](../types_funcdefs/GetAnimation.md) |
| `param_type` | [`GetAnimation.conflict`](../types_funcdefs/GetAnimation.conflict.md) |
| `param_type` | [`GetAnimationId`](../types_funcdefs/GetAnimationId.md) |
| `param_type` | [`InitEmptyAssociations`](../types_funcdefs/InitEmptyAssociations.md) |
| `param_type` | [`~CAnimBlendAssocGroup`](../types_funcdefs/dtor_CAnimBlendAssocGroup.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pAnimBlock | CAnimBlock * | 8 |  |  |
| 0x8 | m_aAssociationArray | CAnimBlendStaticAssociation * | 8 |  |  |
| 0x10 | m_numAssociations | int32 | 4 |  |  |
| 0x14 | m_idOffset | int32 | 4 |  |  |
| 0x18 | m_grpId | int32 | 4 |  |  |

## References: `CAnimBlendAssocGroup`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x93f5c8` | — | — | DATA | Yes |
| `0x31ca3c` | CAnimBlendAssocGroup::CAnimBlendAssocGroup | CAnimBlendAssocGroup | COMPUTED_CALL | Yes |
| `0x875b70` | — | — | INDIRECTION | Yes |
| `0x8c4b58` | — | — | DATA | Yes |
