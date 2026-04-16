# Function: `RpAtomicSetFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323750` |
| **Signature** | `RpAtomic * RpAtomicSetFrame(RpAtomic * atomic, RwFrame * frame)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323750` .. `0x32375f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323750
 * Signature: RpAtomic * RpAtomicSetFrame(RpAtomic * atomic, RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicSetFrame @ 0x3ba5c8 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwFrame * | RwFrame
 */

RpAtomic * RpAtomicSetFrame(RpAtomic *atomic,RwFrame *frame)

{
  RpAtomic *pRVar1;
  
  pRVar1 = RpAtomicSetFrame(atomic,frame);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32375c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ba5c8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32375c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| frame | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |
| frame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic | RpAtomic * | (register, 0x4000, 8) |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323750 | — |
| stmt_0 | StmtNode | call | 0x32375c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ba5c8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32375c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32375c | (register, 0x4000, 8) = (ram, 0x3ba5c8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3ba5c8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32375c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323750\n0x32375c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323750 | 0x32375c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323750\n0x32375f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323750 | 0x32375f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ba5c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAtomicSetFrame["RpAtomicSetFrame"]
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RpAtomicSetFrame
    SetRelatedModelInfoCB_caller["SetRelatedModelInfoCB"]
    SetRelatedModelInfoCB_caller --> RpAtomicSetFrame
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RpAtomicSetFrame
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RpAtomicSetFrame
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> RpAtomicSetFrame
    FindRelatedModelInfoCB_caller["FindRelatedModelInfoCB"]
    FindRelatedModelInfoCB_caller --> RpAtomicSetFrame
    DestroyEffects_caller["DestroyEffects"]
    DestroyEffects_caller --> RpAtomicSetFrame
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RpAtomicSetFrame
    AddMarker_caller["AddMarker"]
    AddMarker_caller --> RpAtomicSetFrame
    ClumpAtomicCloneAndAttach_caller["ClumpAtomicCloneAndAttach"]
    ClumpAtomicCloneAndAttach_caller --> RpAtomicSetFrame
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RpAtomicSetFrame
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RpAtomicSetFrame
    RpGeometry2dEffectDestructor_caller["RpGeometry2dEffectDestructor"]
    RpGeometry2dEffectDestructor_caller --> RpAtomicSetFrame
    ShutDown_caller["ShutDown"]
    ShutDown_caller --> RpAtomicSetFrame
    PreprocessHierarchy_caller["PreprocessHierarchy"]
    PreprocessHierarchy_caller --> RpAtomicSetFrame
    SpawnFlyingComponent_caller["SpawnFlyingComponent"]
    SpawnFlyingComponent_caller --> RpAtomicSetFrame
    AttachAtomicsFromListCB_caller["AttachAtomicsFromListCB"]
    AttachAtomicsFromListCB_caller --> RpAtomicSetFrame
    MoveObjectsCB_caller["MoveObjectsCB"]
    MoveObjectsCB_caller --> RpAtomicSetFrame
    ClumpAtomicGtaStreamRead_caller["ClumpAtomicGtaStreamRead"]
    ClumpAtomicGtaStreamRead_caller --> RpAtomicSetFrame
    CreateReplacementAtomic_caller["CreateReplacementAtomic"]
    CreateReplacementAtomic_caller --> RpAtomicSetFrame
    CopyObjectsCB_caller["CopyObjectsCB"]
    CopyObjectsCB_caller --> RpAtomicSetFrame
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> RpAtomicSetFrame
    CreateRoadsignAtomicA_caller["CreateRoadsignAtomicA"]
    CreateRoadsignAtomicA_caller --> RpAtomicSetFrame
    CloneAtomicToFrameCB_caller["CloneAtomicToFrameCB"]
    CloneAtomicToFrameCB_caller --> RpAtomicSetFrame
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    RpAtomicSetFrame -->|"call"| RpAtomicSetFrame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateInstance` | `CDamageAtomicModelInfo` | `0x55b2a4` |
| `SetRelatedModelInfoCB` | `CFileLoader` | `0x5d0364` |
| `CreateInstance` | `CAtomicModelInfo` | `0x55accc` |
| `Shutdown` | `CPlantMgr` | `0x48f370` |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `FindRelatedModelInfoCB` | `CFileLoader` | `0x6546c8` |
| `DestroyEffects` | `CEntity` | `0x5cb0d0` |
| `CreateInstance` | `CDamageAtomicModelInfo` | `0x55b1c0` |
| `AddMarker` | `C3dMarker` | `0x7e72e0` |
| `ClumpAtomicCloneAndAttach` | `—` | `0x5d06d0` |
| `CreateInstance` | `CAtomicModelInfo` | `0x55ac40` |
| `CreateInstance` | `CVehicleModelInfo` | `0x55ecd0` |
| `RpGeometry2dEffectDestructor` | `—` | `0x7c0cf8` |
| `ShutDown` | `CModelInfo` | `0x55c350` |
| `PreprocessHierarchy` | `CVehicleModelInfo` | `0x55e3b0` |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` |
| `AttachAtomicsFromListCB` | `—` | `0x55d798` |
| `MoveObjectsCB` | `CVehicleModelInfo` | `0x55f334` |
| `ClumpAtomicGtaStreamRead` | `—` | `0x7f4904` |
| `CreateReplacementAtomic` | `CVehicle` | `0x7b10d8` |
| `CopyObjectsCB` | `—` | `0x7b0e7c` |
| `BlowUpCar` | `CBoat` | `0x78e6dc` |
| `CreateRoadsignAtomicA` | `CCustomRoadsignMgr` | `0x7c9628` |
| `CloneAtomicToFrameCB` | `—` | `0x6a5f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicSetFrame` | `—` | `0x3ba5c8` | `0x32375c` | No | No |  |

## Reference Graph

**Incoming:** 34 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48f3dc` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f408` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f434` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f460` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55aca4` | CAtomicModelInfo::CreateInstance | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ad04` | CAtomicModelInfo::CreateInstance | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b228` | CDamageAtomicModelInfo::CreateInstance | CDamageAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b27c` | CDamageAtomicModelInfo::CreateInstance | CDamageAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b2e0` | CDamageAtomicModelInfo::CreateInstance | CDamageAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b310` | CDamageAtomicModelInfo::CreateInstance | CDamageAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c64c` | CModelInfo::ShutDown | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d7cc` | AttachAtomicsFromListCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e830` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e898` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e904` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ed90` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55edbc` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ee44` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ee70` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f344` | CVehicleModelInfo::MoveObjectsCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d042c` | CFileLoader::SetRelatedModelInfoCB | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d06f8` | ClumpAtomicCloneAndAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642aec` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654780` | CFileLoader::FindRelatedModelInfoCB | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5f34` | CloneAtomicToFrameCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772dcc` | CAutomobile::SpawnFlyingComponent | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e898` | CBoat::BlowUpCar | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b11b0` | CVehicle::CreateReplacementAtomic | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0ec8` | CopyObjectsCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0dc0` | RpGeometry2dEffectDestructor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9a98` | CCustomRoadsignMgr::CreateRoadsignAtomicA | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e73a4` | C3dMarker::AddMarker | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4980` | ClumpAtomicGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb1d4` | CEntity::DestroyEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RpAtomicSetFrame | — | DATA | Yes | Yes |
