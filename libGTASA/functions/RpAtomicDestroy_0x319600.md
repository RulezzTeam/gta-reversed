# Function: `RpAtomicDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319600` |
| **Signature** | `RwBool RpAtomicDestroy(RpAtomic * atomic)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319600` .. `0x31960f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319600
 * Signature: RwBool RpAtomicDestroy(RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicDestroy @ 0x3ba534 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RpAtomic * | RpAtomic
 */

RwBool RpAtomicDestroy(RpAtomic *atomic)

{
  RwBool RVar1;
  
  RVar1 = RpAtomicDestroy(atomic);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31960c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3ba534, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31960c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31960c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| atomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |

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
| block_0 | BlockNode | B0 | 0x319600 | — |
| stmt_0 | StmtNode | call | 0x31960c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3ba534, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31960c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31960c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31960c | (register, 0x4000, 4) = (ram, 0x3ba534, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3ba534, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31960c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31960c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319600\n0x31960c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319600 | 0x31960c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319600\n0x31960f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319600 | 0x31960f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ba534, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAtomicDestroy["RpAtomicDestroy"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RpAtomicDestroy
    PlaceMarker_caller["PlaceMarker"]
    PlaceMarker_caller --> RpAtomicDestroy
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RpAtomicDestroy
    RemoveAllUpgradesCB_caller["RemoveAllUpgradesCB"]
    RemoveAllUpgradesCB_caller --> RpAtomicDestroy
    DestroyEffects_caller["DestroyEffects"]
    DestroyEffects_caller --> RpAtomicDestroy
    DeleteMarkerObject_caller["DeleteMarkerObject"]
    DeleteMarkerObject_caller --> RpAtomicDestroy
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> RpAtomicDestroy
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> RpAtomicDestroy
    _CVehicleStructure_caller["~CVehicleStructure"]
    _CVehicleStructure_caller --> RpAtomicDestroy
    RemoveObjectsCB_caller["RemoveObjectsCB"]
    RemoveObjectsCB_caller --> RpAtomicDestroy
    Render_caller["Render"]
    Render_caller --> RpAtomicDestroy
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> RpAtomicDestroy
    RpGeometry2dEffectDestructor_caller["RpGeometry2dEffectDestructor"]
    RpGeometry2dEffectDestructor_caller --> RpAtomicDestroy
    ShutDown_caller["ShutDown"]
    ShutDown_caller --> RpAtomicDestroy
    ClumpAtomicGtaStreamRead_caller["ClumpAtomicGtaStreamRead"]
    ClumpAtomicGtaStreamRead_caller --> RpAtomicDestroy
    CreateRoadsignAtomicA_caller["CreateRoadsignAtomicA"]
    CreateRoadsignAtomicA_caller --> RpAtomicDestroy
    RemoveUpgradeCB_caller["RemoveUpgradeCB"]
    RemoveUpgradeCB_caller --> RpAtomicDestroy
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> RpAtomicDestroy
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    RpAtomicDestroy -->|"call"| RpAtomicDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `C3dMarkers` | `0x7e4504` |
| `PlaceMarker` | `C3dMarkers` | `0x7e7a50` |
| `Shutdown` | `CPlantMgr` | `0x48f370` |
| `RemoveAllUpgradesCB` | `—` | `0x7b0f34` |
| `DestroyEffects` | `CEntity` | `0x5cb0d0` |
| `DeleteMarkerObject` | `C3dMarker` | `0x7e7460` |
| `DeleteRwObject` | `CVehicleModelInfo` | `0x55f218` |
| `DeleteRwObject` | `CDamageAtomicModelInfo` | `0x55b334` |
| `~CVehicleStructure` | `CVehicleModelInfo::CVehicleStructure` | `0x55ddbc` |
| `RemoveObjectsCB` | `—` | `0x7b0da4` |
| `Render` | `C3dMarkers` | `0x7e5844` |
| `DeleteRwObject` | `CAtomicModelInfo` | `0x55ab78` |
| `RpGeometry2dEffectDestructor` | `—` | `0x7c0cf8` |
| `ShutDown` | `CModelInfo` | `0x55c350` |
| `ClumpAtomicGtaStreamRead` | `—` | `0x7f4904` |
| `CreateRoadsignAtomicA` | `CCustomRoadsignMgr` | `0x7c9628` |
| `RemoveUpgradeCB` | `—` | `0x7b0cc8` |
| `DeleteRwObject` | `CEntity` | `0x5cb698` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicDestroy` | `—` | `0x3ba534` | `0x31960c` | No | No |  |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48f3ec` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f418` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f444` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f470` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55abbc` | CAtomicModelInfo::DeleteRwObject | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b350` | CDamageAtomicModelInfo::DeleteRwObject | CDamageAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c65c` | CModelInfo::ShutDown | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ddec` | CVehicleModelInfo::CVehicleStructure::~CVehicleStructure | CVehicleStructure | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ddf8` | CVehicleModelInfo::CVehicleStructure::~CVehicleStructure | CVehicleStructure | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f254` | CVehicleModelInfo::DeleteRwObject | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f260` | CVehicleModelInfo::DeleteRwObject | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb6d0` | CEntity::DeleteRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0d28` | RemoveUpgradeCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0dfc` | RemoveObjectsCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0f60` | RemoveAllUpgradesCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0dd0` | RpGeometry2dEffectDestructor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9b18` | CCustomRoadsignMgr::CreateRoadsignAtomicA | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4540` | C3dMarkers::Shutdown | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e59e8` | C3dMarkers::Render | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7488` | C3dMarker::DeleteMarkerObject | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7e44` | C3dMarkers::PlaceMarker | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f49f0` | ClumpAtomicGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb1e4` | CEntity::DestroyEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | RpAtomicDestroy | — | DATA | Yes | Yes |
