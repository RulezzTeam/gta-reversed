# Function: `RwFrameForAllChildren`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326b70` |
| **Signature** | `RwFrame * RwFrameForAllChildren(RwFrame * frame, RwFrameCallBack callBack, void * data)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326b70` .. `0x326b7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326b70
 * Signature: RwFrame * RwFrameForAllChildren(RwFrame * frame, RwFrameCallBack callBack, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameForAllChildren @ 0x36ffcc | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: typedef RwFrameCallBack _func_RwFrame_ptr_RwFrame_ptr_void_ptr * | typedef RwFrameCallBack _func_RwFrame_ptr_RwFrame_ptr_void_ptr
 * TYPE: void * | void
 */

RwFrame * RwFrameForAllChildren(RwFrame *frame,RwFrameCallBack callBack,void *data)

{
  RwFrame *pRVar1;
  
  pRVar1 = RwFrameForAllChildren(frame,callBack,data);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326b7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36ffcc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x326b7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| callBack | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| data | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |
| callBack | typedef RwFrameCallBack _func_RwFrame_ptr_RwFrame_ptr_void_ptr * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| frame | RwFrame * | (register, 0x4000, 8) |
| pRVar1 | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326b70 | — |
| stmt_0 | StmtNode | call | 0x326b7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36ffcc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x326b7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326b7c | (register, 0x4000, 8) = (ram, 0x36ffcc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x36ffcc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x326b7c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326b70\n0x326b7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326b70 | 0x326b7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326b70\n0x326b7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326b70 | 0x326b7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |
| parameter | callBack | typedef RwFrameCallBack _func_RwFrame... |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36ffcc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameForAllChildren["RwFrameForAllChildren"]
    GetFirstChild_caller["GetFirstChild"]
    GetFirstChild_caller --> RwFrameForAllChildren
    FindFrameFromNameWithoutIdCB_caller["FindFrameFromNameWithoutIdCB"]
    FindFrameFromNameWithoutIdCB_caller --> RwFrameForAllChildren
    RemoveObjectsCB_caller["RemoveObjectsCB"]
    RemoveObjectsCB_caller --> RwFrameForAllChildren
    GetAnimHierarchyFromClump_caller["GetAnimHierarchyFromClump"]
    GetAnimHierarchyFromClump_caller --> RwFrameForAllChildren
    RemoveVehicleUpgrade_caller["RemoveVehicleUpgrade"]
    RemoveVehicleUpgrade_caller --> RwFrameForAllChildren
    AddReplacementUpgrade_caller["AddReplacementUpgrade"]
    AddReplacementUpgrade_caller --> RwFrameForAllChildren
    RecurseFrameChildrenVisibilityCB_caller["RecurseFrameChildrenVisibilityCB"]
    RecurseFrameChildrenVisibilityCB_caller --> RwFrameForAllChildren
    CollapseFramesCB_caller["CollapseFramesCB"]
    CollapseFramesCB_caller --> RwFrameForAllChildren
    AddUpgrade_caller["AddUpgrade"]
    AddUpgrade_caller --> RwFrameForAllChildren
    FillFrameArray_caller["FillFrameArray"]
    FillFrameArray_caller --> RwFrameForAllChildren
    GetAnimHierarchyFromFrame_caller["GetAnimHierarchyFromFrame"]
    GetAnimHierarchyFromFrame_caller --> RwFrameForAllChildren
    SetComponentVisibility_caller["SetComponentVisibility"]
    SetComponentVisibility_caller --> RwFrameForAllChildren
    FillFrameArrayCB_caller["FillFrameArrayCB"]
    FillFrameArrayCB_caller --> RwFrameForAllChildren
    GetChildFrameHierarchy_caller["GetChildFrameHierarchy"]
    GetChildFrameHierarchy_caller --> RwFrameForAllChildren
    SetVehicleAtomicVisibilityCB_caller["SetVehicleAtomicVisibilityCB"]
    SetVehicleAtomicVisibilityCB_caller --> RwFrameForAllChildren
    RpHAnimHierarchyAttach_caller["RpHAnimHierarchyAttach"]
    RpHAnimHierarchyAttach_caller --> RwFrameForAllChildren
    HAnimFrameLinkToHierarchy_caller["HAnimFrameLinkToHierarchy"]
    HAnimFrameLinkToHierarchy_caller --> RwFrameForAllChildren
    FindFrameFromNameCB_caller["FindFrameFromNameCB"]
    FindFrameFromNameCB_caller --> RwFrameForAllChildren
    SetFrameIds_caller["SetFrameIds"]
    SetFrameIds_caller --> RwFrameForAllChildren
    RpAnimBlendClumpInit_caller["RpAnimBlendClumpInit"]
    RpAnimBlendClumpInit_caller --> RwFrameForAllChildren
    RemoveReplacementUpgrade_caller["RemoveReplacementUpgrade"]
    RemoveReplacementUpgrade_caller --> RwFrameForAllChildren
    FindFrameFromIdCB_caller["FindFrameFromIdCB"]
    FindFrameFromIdCB_caller --> RwFrameForAllChildren
    PreprocessHierarchy_caller["PreprocessHierarchy"]
    PreprocessHierarchy_caller --> RwFrameForAllChildren
    GetFrameFromId_caller["GetFrameFromId"]
    GetFrameFromId_caller --> RwFrameForAllChildren
    FrameForAllChildrenFillFrameArrayCBnonskin_caller["FrameForAllChildrenFillFrameArrayCBnonskin"]
    FrameForAllChildrenFillFrameArrayCBnonskin_caller --> RwFrameForAllChildren
    RpHAnimHierarchyAttachFrameIndex_caller["RpHAnimHierarchyAttachFrameIndex"]
    RpHAnimHierarchyAttachFrameIndex_caller --> RwFrameForAllChildren
    FindPedFrameFromNameCB_caller["FindPedFrameFromNameCB"]
    FindPedFrameFromNameCB_caller --> RwFrameForAllChildren
    HAnimFramesLinkToHierarchy_caller["HAnimFramesLinkToHierarchy"]
    HAnimFramesLinkToHierarchy_caller --> RwFrameForAllChildren
    FrameForAllChildrenCountCBnonskin_caller["FrameForAllChildrenCountCBnonskin"]
    FrameForAllChildrenCountCBnonskin_caller --> RwFrameForAllChildren
    GetFrameFromName_caller["GetFrameFromName"]
    GetFrameFromName_caller --> RwFrameForAllChildren
    RecurseFrameChildrenToCloneCB_caller["RecurseFrameChildrenToCloneCB"]
    RecurseFrameChildrenToCloneCB_caller --> RwFrameForAllChildren
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    RwFrameForAllChildren -->|"call"| RwFrameForAllChildren_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetFirstChild` | `—` | `0x7f518c` |
| `FindFrameFromNameWithoutIdCB` | `CClumpModelInfo` | `0x55bd18` |
| `RemoveObjectsCB` | `—` | `0x7b0e34` |
| `GetAnimHierarchyFromClump` | `—` | `0x7f55d4` |
| `RemoveVehicleUpgrade` | `CVehicle` | `0x7b0718` |
| `AddReplacementUpgrade` | `CVehicle` | `0x7b0390` |
| `RecurseFrameChildrenVisibilityCB` | `—` | `0x6a5ec8` |
| `CollapseFramesCB` | `CVehicleModelInfo` | `0x55f2e4` |
| `AddUpgrade` | `CVehicle` | `0x7b05a4` |
| `FillFrameArray` | `CClumpModelInfo` | `0x55beac` |
| `GetAnimHierarchyFromFrame` | `—` | `0x7f5524` |
| `SetComponentVisibility` | `CVehicle` | `0x7ac2a0` |
| `FillFrameArrayCB` | `CClumpModelInfo` | `0x55bdf4` |
| `GetChildFrameHierarchy` | `—` | `0x7f5588` |
| `SetVehicleAtomicVisibilityCB` | `—` | `0x7ac258` |
| `RpHAnimHierarchyAttach` | `—` | `0x3558a0` |
| `HAnimFrameLinkToHierarchy` | `—` | `0x355aac` |
| `FindFrameFromNameCB` | `CClumpModelInfo` | `0x55bcac` |
| `SetFrameIds` | `CClumpModelInfo` | `0x55bec8` |
| `RpAnimBlendClumpInit` | `—` | `0x56a7d4` |
| `RemoveReplacementUpgrade` | `CVehicle` | `0x7b0c20` |
| `FindFrameFromIdCB` | `CClumpModelInfo` | `0x55bd90` |
| `PreprocessHierarchy` | `CVehicleModelInfo` | `0x55e3b0` |
| `GetFrameFromId` | `CClumpModelInfo` | `0x55be40` |
| `FrameForAllChildrenFillFrameArrayCBnonskin` | `—` | `0x56afc0` |
| `RpHAnimHierarchyAttachFrameIndex` | `—` | `0x3559f4` |
| `FindPedFrameFromNameCB` | `—` | `0x55d81c` |
| `HAnimFramesLinkToHierarchy` | `—` | `0x355930` |
| `FrameForAllChildrenCountCBnonskin` | `—` | `0x56af80` |
| `GetFrameFromName` | `CClumpModelInfo` | `0x55be78` |
| `RecurseFrameChildrenToCloneCB` | `—` | `0x6a5f6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameForAllChildren` | `—` | `0x36ffcc` | `0x326b7c` | No | No |  |

## Reference Graph

**Incoming:** 43 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35591c` | RpHAnimHierarchyAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3559ac` | HAnimFramesLinkToHierarchy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x355a94` | RpHAnimHierarchyAttachFrameIndex | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x355b40` | HAnimFrameLinkToHierarchy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bcec` | CClumpModelInfo::FindFrameFromNameCB | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bd64` | CClumpModelInfo::FindFrameFromNameWithoutIdCB | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bdd4` | CClumpModelInfo::FindFrameFromIdCB | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55be2c` | CClumpModelInfo::FillFrameArrayCB | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55be64` | CClumpModelInfo::GetFrameFromId | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55be98` | CClumpModelInfo::GetFrameFromName | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bf18` | CClumpModelInfo::SetFrameIds | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d860` | FindPedFrameFromNameCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e450` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e654` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e738` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e780` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e930` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f304` | CVehicleModelInfo::CollapseFramesCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a90c` | RpAnimBlendClumpInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a934` | RpAnimBlendClumpInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56afac` | FrameForAllChildrenCountCBnonskin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56aff4` | FrameForAllChildrenFillFrameArrayCBnonskin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5efc` | RecurseFrameChildrenVisibilityCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5fcc` | RecurseFrameChildrenToCloneCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac28c` | SetVehicleAtomicVisibilityCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b03e4` | CVehicle::AddReplacementUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b04dc` | CVehicle::AddReplacementUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b06e4` | CVehicle::AddUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b07c0` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0840` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b08a0` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b08f8` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b098c` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0c68` | CVehicle::RemoveReplacementUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0e68` | RemoveObjectsCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f51a8` | GetFirstChild | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5558` | GetAnimHierarchyFromFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5574` | GetAnimHierarchyFromFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f55c0` | GetChildFrameHierarchy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f560c` | GetAnimHierarchyFromClump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5628` | GetAnimHierarchyFromClump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bec4` | CClumpModelInfo::FillFrameArray | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac2f8` | CVehicle::SetComponentVisibility | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | RwFrameForAllChildren | — | DATA | Yes | Yes |
