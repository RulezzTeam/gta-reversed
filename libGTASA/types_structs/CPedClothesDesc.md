# Struct `CPedClothesDesc`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/clothes.h` |
| **Size** | 120 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPedClothesDesc::CPedClothesDesc` |

Related class-like documentation: [`CPedClothesDesc`](CPedClothesDesc.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CPlayerPedData`](CPlayerPedData.md) |  |
| `composes` | ← | [`CPlayerPedDataSaveStructure`](CPlayerPedDataSaveStructure.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CPedClothesDesc` | `0x31b230` | No | [`function doc`](../functions/CPedClothesDesc_CPedClothesDesc_0x31b230.md) |
| `SetModel` | `0x3237a0` | No | [`function doc`](../functions/CPedClothesDesc_SetModel_0x3237a0.md) |
| `SetModel` | `0x325ba0` | No | [`function doc`](../functions/CPedClothesDesc_SetModel_0x325ba0.md) |
| `HasVisibleNewHairCut` | `0x325be0` | No | [`function doc`](../functions/CPedClothesDesc_HasVisibleNewHairCut_0x325be0.md) |
| `HasVisibleTattoo` | `0x327f60` | No | [`function doc`](../functions/CPedClothesDesc_HasVisibleTattoo_0x327f60.md) |
| `SetTextureAndModel` | `0x32ab90` | No | [`function doc`](../functions/CPedClothesDesc_SetTextureAndModel_0x32ab90.md) |
| `Initialise` | `0x32b890` | No | [`function doc`](../functions/CPedClothesDesc_Initialise_0x32b890.md) |
| `SetTextureAndModel` | `0x331450` | No | [`function doc`](../functions/CPedClothesDesc_SetTextureAndModel_0x331450.md) |
| `GetIsWearingBalaclava` | `0x3314d0` | No | [`function doc`](../functions/CPedClothesDesc_GetIsWearingBalaclava_0x3314d0.md) |
| `CPedClothesDesc` | `0x6409fc` | No | [`function doc`](../functions/CPedClothesDesc_CPedClothesDesc_0x6409fc.md) |
| `Initialise` | `0x640a08` | No | [`function doc`](../functions/CPedClothesDesc_Initialise_0x640a08.md) |
| `SetTextureAndModel` | `0x640a24` | No | [`function doc`](../functions/CPedClothesDesc_SetTextureAndModel_0x640a24.md) |
| `SetTextureAndModel` | `0x640a88` | No | [`function doc`](../functions/CPedClothesDesc_SetTextureAndModel_0x640a88.md) |
| `SetModel` | `0x640b28` | No | [`function doc`](../functions/CPedClothesDesc_SetModel_0x640b28.md) |
| `SetModel` | `0x640b30` | No | [`function doc`](../functions/CPedClothesDesc_SetModel_0x640b30.md) |
| `GetIsWearingBalaclava` | `0x640b68` | No | [`function doc`](../functions/CPedClothesDesc_GetIsWearingBalaclava_0x640b68.md) |
| `HasVisibleNewHairCut` | `0x640b98` | No | [`function doc`](../functions/CPedClothesDesc_HasVisibleNewHairCut_0x640b98.md) |
| `HasVisibleTattoo` | `0x640c24` | No | [`function doc`](../functions/CPedClothesDesc_HasVisibleTattoo_0x640c24.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `param_type` | [`CPedClothesDesc`](CPedClothesDesc.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPlayerPedData`](CPlayerPedData.md) |
| `struct_field` | [`CPlayerPedDataSaveStructure`](CPlayerPedDataSaveStructure.md) |
| `param_type` | [`ConstructPedModel`](../types_funcdefs/ConstructPedModel.md) |
| `param_type` | [`CPedClothesDesc`](CPedClothesDesc.md) |
| `param_type` | [`CreateSkinnedClump`](../types_funcdefs/CreateSkinnedClump.md) |
| `param_type` | [`GetIsWearingBalaclava`](../types_funcdefs/GetIsWearingBalaclava.md) |
| `param_type` | [`HasVisibleNewHairCut`](../types_funcdefs/HasVisibleNewHairCut.md) |
| `param_type` | [`HasVisibleTattoo`](../types_funcdefs/HasVisibleTattoo.md) |
| `param_type` | [`Initialise`](../types_funcdefs/Initialise.md) |
| `param_type` | [`PreprocessClothesDesc`](../types_funcdefs/PreprocessClothesDesc.md) |
| `param_type` | [`SetModel`](../types_funcdefs/SetModel.md) |
| `param_type` | [`SetModel.conflict`](../types_funcdefs/SetModel.conflict.md) |
| `param_type` | [`SetTextureAndModel`](../types_funcdefs/SetTextureAndModel.md) |
| `param_type` | [`SetTextureAndModel.conflict`](../types_funcdefs/SetTextureAndModel.conflict.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | modelsKeyArray | uint32[10] | 40 |  |  |
| 0x28 | texturesKeyArray | uint32[18] | 72 |  |  |
| 0x70 | m_fatStat | float | 4 |  |  |
| 0x74 | m_strengthStat | float | 4 |  |  |

## References: `CPedClothesDesc`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x93e9c8` | — | — | DATA | Yes |
| `0x31b23c` | CPedClothesDesc::CPedClothesDesc | CPedClothesDesc | COMPUTED_CALL | Yes |
| `0x87af48` | — | — | INDIRECTION | Yes |
| `0x8da8c8` | — | — | DATA | Yes |
