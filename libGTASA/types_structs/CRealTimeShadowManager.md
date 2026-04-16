# Struct `CRealTimeShadowManager`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RealTimeShadow.h` |
| **Size** | 368 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CRealTimeShadowManager::CRealTimeShadowManager` |

Related class-like documentation: [`CRealTimeShadowManager`](CRealTimeShadowManager.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CShadowCamera`](CShadowCamera.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ReturnRealTimeShadow` | `0x31e2c0` | No | [`function doc`](../functions/CRealTimeShadowManager_ReturnRealTimeShadow_0x31e2c0.md) |
| `DoShadowThisFrame` | `0x3202b0` | No | [`function doc`](../functions/CRealTimeShadowManager_DoShadowThisFrame_0x3202b0.md) |
| `Init` | `0x326b90` | No | [`function doc`](../functions/CRealTimeShadowManager_Init_0x326b90.md) |
| `Exit` | `0x3290d0` | No | [`function doc`](../functions/CRealTimeShadowManager_Exit_0x3290d0.md) |
| `Update` | `0x32dc80` | No | [`function doc`](../functions/CRealTimeShadowManager_Update_0x32dc80.md) |
| `CRealTimeShadowManager` | `0x7dc990` | No | [`function doc`](../functions/CRealTimeShadowManager_CRealTimeShadowManager_0x7dc990.md) |
| `~CRealTimeShadowManager` | `0x7dc9c8` | No | [`function doc`](../functions/CRealTimeShadowManager_dtor_CRealTimeShadowManager_0x7dc9c8.md) |
| `Init` | `0x7dc9f0` | No | [`function doc`](../functions/CRealTimeShadowManager_Init_0x7dc9f0.md) |
| `Exit` | `0x7dcab8` | No | [`function doc`](../functions/CRealTimeShadowManager_Exit_0x7dcab8.md) |
| `CamDistComp` | `0x7dcb70` | No | [`function doc`](../functions/CRealTimeShadowManager_CamDistComp_0x7dcb70.md) |
| `Update` | `0x7dcc30` | No | [`function doc`](../functions/CRealTimeShadowManager_Update_0x7dcc30.md) |
| `ReturnRealTimeShadow` | `0x7dceb8` | No | [`function doc`](../functions/CRealTimeShadowManager_ReturnRealTimeShadow_0x7dceb8.md) |
| `ReInit` | `0x7dced0` | No | [`function doc`](../functions/CRealTimeShadowManager_ReInit_0x7dced0.md) |
| `DoShadowThisFrame` | `0x7dcfd8` | No | [`function doc`](../functions/CRealTimeShadowManager_DoShadowThisFrame_0x7dcfd8.md) |
| `GetRealTimeShadow` | `0x7dd0c4` | No | [`function doc`](../functions/CRealTimeShadowManager_GetRealTimeShadow_0x7dd0c4.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |
| `struct_field` | [`CShadowCamera`](CShadowCamera.md) |
| `param_type` | [`CRealTimeShadowManager`](CRealTimeShadowManager.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CRealTimeShadowManager`](CRealTimeShadowManager.md) |
| `param_type` | [`DoShadowThisFrame`](../types_funcdefs/DoShadowThisFrame.md) |
| `param_type` | [`Exit`](../types_funcdefs/Exit.md) |
| `param_type` | [`GetRealTimeShadow`](../types_funcdefs/GetRealTimeShadow.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`ReInit`](../types_funcdefs/ReInit.md) |
| `param_type` | [`ReturnRealTimeShadow`](../types_funcdefs/ReturnRealTimeShadow.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`~CRealTimeShadowManager`](../types_funcdefs/dtor_CRealTimeShadowManager.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_initialised | bool8 | 1 |  |  |
| 0x8 | m_pRealTimeShadows | CRealTimeShadow *[40] | 320 |  |  |
| 0x148 | m_updatingShadows | bool | 1 |  |  |
| 0x150 | m_IPCameraMB | CShadowCamera | 16 |  |  |
| 0x160 | m_IPCameraGradient | CShadowCamera | 16 |  |  |

## References: `CRealTimeShadowManager`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x886960` | — | — | INDIRECTION | Yes |
| `0x90b6d8` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRealTimeShadowManager::CRealTimeShadowManager | CRealTimeShadowManager | WRITE | Yes |
