# Function: `RwFrameDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ade0` |
| **Signature** | `RwBool RwFrameDestroy(RwFrame * frame)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ade0` .. `0x31adef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ade0
 * Signature: RwBool RwFrameDestroy(RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameDestroy @ 0x36fd08 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwFrame * | RwFrame
 */

RwBool RwFrameDestroy(RwFrame *frame)

{
  RwBool RVar1;
  
  RVar1 = RwFrameDestroy(frame);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31adec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x36fd08, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31adec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31adec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| frame | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ade0 | — |
| stmt_0 | StmtNode | call | 0x31adec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x36fd08, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31adec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31adec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31adec | (register, 0x4000, 4) = (ram, 0x36fd08, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x36fd08, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31adec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31adec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ade0\n0x31adec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ade0 | 0x31adec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ade0\n0x31adef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ade0 | 0x31adef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36fd08, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameDestroy["RwFrameDestroy"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RwFrameDestroy
    PlaceMarker_caller["PlaceMarker"]
    PlaceMarker_caller --> RwFrameDestroy
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RwFrameDestroy
    CameraDestroy_caller["CameraDestroy"]
    CameraDestroy_caller --> RwFrameDestroy
    DestroyEffects_caller["DestroyEffects"]
    DestroyEffects_caller --> RwFrameDestroy
    DeleteMarkerObject_caller["DeleteMarkerObject"]
    DeleteMarkerObject_caller --> RwFrameDestroy
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> RwFrameDestroy
    LightsDestroy_caller["LightsDestroy"]
    LightsDestroy_caller --> RwFrameDestroy
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> RwFrameDestroy
    _CVehicleStructure_caller["~CVehicleStructure"]
    _CVehicleStructure_caller --> RwFrameDestroy
    RemoveObjectsCB_caller["RemoveObjectsCB"]
    RemoveObjectsCB_caller --> RwFrameDestroy
    Destroy_caller["Destroy"]
    Destroy_caller --> RwFrameDestroy
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> RwFrameDestroy
    Exit_caller["Exit"]
    Exit_caller --> RwFrameDestroy
    CreateReplacementAtomic_caller["CreateReplacementAtomic"]
    CreateReplacementAtomic_caller --> RwFrameDestroy
    CollapseFramesCB_caller["CollapseFramesCB"]
    CollapseFramesCB_caller --> RwFrameDestroy
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> RwFrameDestroy
    RtTileRender_caller["RtTileRender"]
    RtTileRender_caller --> RwFrameDestroy
    Destroy_caller["Destroy"]
    Destroy_caller --> RwFrameDestroy
    RpClumpCreateSpace_caller["RpClumpCreateSpace"]
    RpClumpCreateSpace_caller --> RwFrameDestroy
    Render_caller["Render"]
    Render_caller --> RwFrameDestroy
    SetShadowedObject_caller["SetShadowedObject"]
    SetShadowedObject_caller --> RwFrameDestroy
    ShutdownEnvironmentMaps_caller["ShutdownEnvironmentMaps"]
    ShutdownEnvironmentMaps_caller --> RwFrameDestroy
    RpGeometry2dEffectDestructor_caller["RpGeometry2dEffectDestructor"]
    RpGeometry2dEffectDestructor_caller --> RwFrameDestroy
    ShutDown_caller["ShutDown"]
    ShutDown_caller --> RwFrameDestroy
    PreprocessHierarchy_caller["PreprocessHierarchy"]
    PreprocessHierarchy_caller --> RwFrameDestroy
    _CRealTimeShadow_caller["~CRealTimeShadow"]
    _CRealTimeShadow_caller --> RwFrameDestroy
    RemoveUpgradeCB_caller["RemoveUpgradeCB"]
    RemoveUpgradeCB_caller --> RwFrameDestroy
    Create_caller["Create"]
    Create_caller --> RwFrameDestroy
    RwFrameDestroy_callee["RwFrameDestroy"]
    RwFrameDestroy -->|"call"| RwFrameDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `C3dMarkers` | `0x7e4504` |
| `PlaceMarker` | `C3dMarkers` | `0x7e7a50` |
| `Shutdown` | `CPlantMgr` | `0x48f370` |
| `CameraDestroy` | `—` | `0x7f80c0` |
| `DestroyEffects` | `CEntity` | `0x5cb0d0` |
| `DeleteMarkerObject` | `C3dMarker` | `0x7e7460` |
| `DeleteRwObject` | `CVehicleModelInfo` | `0x55f218` |
| `LightsDestroy` | `—` | `0x7f6058` |
| `DeleteRwObject` | `CDamageAtomicModelInfo` | `0x55b334` |
| `~CVehicleStructure` | `CVehicleModelInfo::CVehicleStructure` | `0x55ddbc` |
| `RemoveObjectsCB` | `—` | `0x7b0da4` |
| `Destroy` | `CShadowCamera` | `0x7db128` |
| `DeleteRwObject` | `CAtomicModelInfo` | `0x55ab78` |
| `Exit` | `CRealTimeShadowManager` | `0x7dcab8` |
| `CreateReplacementAtomic` | `CVehicle` | `0x7b10d8` |
| `CollapseFramesCB` | `CVehicleModelInfo` | `0x55f2e4` |
| `DeleteRwObject` | `CEntity` | `0x5cb698` |
| `RtTileRender` | `—` | `0x3b7990` |
| `Destroy` | `CRealTimeShadow` | `0x7dc220` |
| `RpClumpCreateSpace` | `—` | `0x3ba1c8` |
| `Render` | `C3dMarkers` | `0x7e5844` |
| `SetShadowedObject` | `CRealTimeShadow` | `0x7dc400` |
| `ShutdownEnvironmentMaps` | `CVehicleModelInfo` | `0x5607c0` |
| `RpGeometry2dEffectDestructor` | `—` | `0x7c0cf8` |
| `ShutDown` | `CModelInfo` | `0x55c350` |
| `PreprocessHierarchy` | `CVehicleModelInfo` | `0x55e3b0` |
| `~CRealTimeShadow` | `CRealTimeShadow` | `0x7dc1b4` |
| `RemoveUpgradeCB` | `—` | `0x7b0cc8` |
| `Create` | `CRealTimeShadow` | `0x7dc28c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameDestroy` | `—` | `0x36fd08` | `0x31adec` | No | No |  |

## Reference Graph

**Incoming:** 36 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b7f94` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba3a8` | RpClumpCreateSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba3dc` | RpClumpCreateSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f3e4` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f410` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f43c` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f468` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55abc4` | CAtomicModelInfo::DeleteRwObject | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b358` | CDamageAtomicModelInfo::DeleteRwObject | CDamageAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c654` | CModelInfo::ShutDown | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55de00` | CVehicleModelInfo::CVehicleStructure::~CVehicleStructure | CVehicleStructure | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e544` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f268` | CVehicleModelInfo::DeleteRwObject | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f320` | CVehicleModelInfo::CollapseFramesCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5607ec` | CVehicleModelInfo::ShutdownEnvironmentMaps | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb6d8` | CEntity::DeleteRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b11b8` | CVehicle::CreateReplacementAtomic | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0d30` | RemoveUpgradeCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0e10` | RemoveObjectsCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0dc8` | RpGeometry2dEffectDestructor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db154` | CShadowCamera::Destroy | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc204` | CRealTimeShadow::~CRealTimeShadow | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc270` | CRealTimeShadow::Destroy | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc3d4` | CRealTimeShadow::Create | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc4bc` | CRealTimeShadow::SetShadowedObject | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcb24` | CRealTimeShadowManager::Exit | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4548` | C3dMarkers::Shutdown | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e59f0` | C3dMarkers::Render | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7490` | C3dMarker::DeleteMarkerObject | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7e4c` | C3dMarkers::PlaceMarker | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f60b0` | LightsDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f60e0` | LightsDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6108` | LightsDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6130` | LightsDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f80f0` | CameraDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb1dc` | CEntity::DestroyEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | RwFrameDestroy | — | DATA | Yes | Yes |
