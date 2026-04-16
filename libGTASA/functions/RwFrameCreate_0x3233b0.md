# Function: `RwFrameCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3233b0` |
| **Signature** | `RwFrame * RwFrameCreate(void)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3233b0` .. `0x3233bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3233b0
 * Signature: RwFrame * RwFrameCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameCreate @ 0x36f9e0 | (global)
 * TYPE: RwFrame * | RwFrame
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwFrame * RwFrameCreate(void)

{
  RwFrame *pRVar1;
  
  pRVar1 = RwFrameCreate();
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3233bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36f9e0, 8)` | Direct function call |
| 1 | `0x3233bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3233b0 | — |
| stmt_0 | StmtNode | call | 0x3233bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36f9e0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3233bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3233bc | (register, 0x4000, 8) = (ram, 0x36f9e0, 8)() | (register, 0x4000, 8) | (ram, 0x36f9e0, 8) | inferred |
| 1 | 0x3233bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3233b0\n0x3233bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3233b0 | 0x3233bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3233b0\n0x3233bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3233b0 | 0x3233bf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36f9e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameCreate["RwFrameCreate"]
    _rwFrameListStreamRead_caller["_rwFrameListStreamRead"]
    _rwFrameListStreamRead_caller --> RwFrameCreate
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RwFrameCreate
    SetRelatedModelInfoCB_caller["SetRelatedModelInfoCB"]
    SetRelatedModelInfoCB_caller --> RwFrameCreate
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RwFrameCreate
    SetRenderPipelines_caller["SetRenderPipelines"]
    SetRenderPipelines_caller --> RwFrameCreate
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> RwFrameCreate
    FindRelatedModelInfoCB_caller["FindRelatedModelInfoCB"]
    FindRelatedModelInfoCB_caller --> RwFrameCreate
    LightsCreate_caller["LightsCreate"]
    LightsCreate_caller --> RwFrameCreate
    SetClump_caller["SetClump"]
    SetClump_caller --> RwFrameCreate
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RwFrameCreate
    RtTileRender_caller["RtTileRender"]
    RtTileRender_caller --> RwFrameCreate
    AddMarker_caller["AddMarker"]
    AddMarker_caller --> RwFrameCreate
    RpClumpCreateSpace_caller["RpClumpCreateSpace"]
    RpClumpCreateSpace_caller --> RwFrameCreate
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RwFrameCreate
    CameraCreate_caller["CameraCreate"]
    CameraCreate_caller --> RwFrameCreate
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RwFrameCreate
    PreprocessHierarchy_caller["PreprocessHierarchy"]
    PreprocessHierarchy_caller --> RwFrameCreate
    SpawnFlyingComponent_caller["SpawnFlyingComponent"]
    SpawnFlyingComponent_caller --> RwFrameCreate
    Create_caller["Create"]
    Create_caller --> RwFrameCreate
    LoadClumpFile_caller["LoadClumpFile"]
    LoadClumpFile_caller --> RwFrameCreate
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> RwFrameCreate
    CreateRoadsignAtomicA_caller["CreateRoadsignAtomicA"]
    CreateRoadsignAtomicA_caller --> RwFrameCreate
    Create_caller["Create"]
    Create_caller --> RwFrameCreate
    RecurseFrameChildrenToCloneCB_caller["RecurseFrameChildrenToCloneCB"]
    RecurseFrameChildrenToCloneCB_caller --> RwFrameCreate
    RwFrameCreate_callee["RwFrameCreate"]
    RwFrameCreate -->|"call"| RwFrameCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwFrameListStreamRead` | `—` | `0x36bd1c` |
| `CreateInstance` | `CDamageAtomicModelInfo` | `0x55b2a4` |
| `SetRelatedModelInfoCB` | `CFileLoader` | `0x5d0364` |
| `CreateInstance` | `CAtomicModelInfo` | `0x55accc` |
| `SetRenderPipelines` | `CVehicleModelInfo` | `0x55e334` |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `FindRelatedModelInfoCB` | `CFileLoader` | `0x6546c8` |
| `LightsCreate` | `—` | `0x65bdcc` |
| `SetClump` | `CVehicleModelInfo` | `0x55e07c` |
| `CreateInstance` | `CDamageAtomicModelInfo` | `0x55b1c0` |
| `RtTileRender` | `—` | `0x3b7990` |
| `AddMarker` | `C3dMarker` | `0x7e72e0` |
| `RpClumpCreateSpace` | `—` | `0x3ba1c8` |
| `CreateInstance` | `CAtomicModelInfo` | `0x55ac40` |
| `CameraCreate` | `—` | `0x65b978` |
| `CreateInstance` | `CVehicleModelInfo` | `0x55ecd0` |
| `PreprocessHierarchy` | `CVehicleModelInfo` | `0x55e3b0` |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` |
| `Create` | `CShadowCamera` | `0x7db1a4` |
| `LoadClumpFile` | `CFileLoader` | `0x5d054c` |
| `BlowUpCar` | `CBoat` | `0x78e6dc` |
| `CreateRoadsignAtomicA` | `CCustomRoadsignMgr` | `0x7c9628` |
| `Create` | `CRealTimeShadow` | `0x7dc28c` |
| `RecurseFrameChildrenToCloneCB` | `—` | `0x6a5f6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameCreate` | `—` | `0x36f9e0` | `0x3233bc` | No | No |  |

## Reference Graph

**Incoming:** 31 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b7bbc` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b9a0` | CameraCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65be7c` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bf10` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bf60` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bfb0` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36be48` | _rwFrameListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba1ec` | RpClumpCreateSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ac74` | CAtomicModelInfo::CreateInstance | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55acf8` | CAtomicModelInfo::CreateInstance | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b1f8` | CDamageAtomicModelInfo::CreateInstance | CDamageAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b24c` | CDamageAtomicModelInfo::CreateInstance | CDamageAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b2d4` | CDamageAtomicModelInfo::CreateInstance | CDamageAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b304` | CDamageAtomicModelInfo::CreateInstance | CDamageAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e1f0` | CVehicleModelInfo::SetClump | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e888` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e370` | CVehicleModelInfo::SetRenderPipelines | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ed60` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ee14` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0420` | CFileLoader::SetRelatedModelInfoCB | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d060c` | CFileLoader::LoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642ab4` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642afc` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654774` | CFileLoader::FindRelatedModelInfoCB | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5f84` | RecurseFrameChildrenToCloneCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772d90` | CAutomobile::SpawnFlyingComponent | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e85c` | CBoat::BlowUpCar | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9a84` | CCustomRoadsignMgr::CreateRoadsignAtomicA | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db1cc` | CShadowCamera::Create | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc2dc` | CRealTimeShadow::Create | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7398` | C3dMarker::AddMarker | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RwFrameCreate | — | DATA | Yes | Yes |
