# Function: `RwFrameForAllObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327a40` |
| **Signature** | `RwFrame * RwFrameForAllObjects(RwFrame * frame, RwObjectCallBack callBack, void * data)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327a40` .. `0x327a4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327a40
 * Signature: RwFrame * RwFrameForAllObjects(RwFrame * frame, RwObjectCallBack callBack, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameForAllObjects @ 0x3703bc | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: typedef RwObjectCallBack _func_RwObject_ptr_RwObject_ptr_void_ptr * | typedef RwObjectCallBack _func_RwObject_ptr_RwObject_ptr_void_ptr
 * TYPE: void * | void
 */

RwFrame * RwFrameForAllObjects(RwFrame *frame,RwObjectCallBack callBack,void *data)

{
  RwFrame *pRVar1;
  
  pRVar1 = RwFrameForAllObjects(frame,callBack,data);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327a4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3703bc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x327a4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| frame | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| callBack | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| data | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |
| callBack | typedef RwObjectCallBack _func_RwObject_ptr_RwObject_ptr_void_ptr * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwFrame * | (register, 0x4000, 8) |
| frame | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327a40 | — |
| stmt_0 | StmtNode | call | 0x327a4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3703bc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x327a4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327a4c | (register, 0x4000, 8) = (ram, 0x3703bc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x3703bc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x327a4c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327a40\n0x327a4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327a40 | 0x327a4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327a40\n0x327a4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327a40 | 0x327a4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |
| parameter | callBack | typedef RwObjectCallBack _func_RwObje... |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3703bc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameForAllObjects["RwFrameForAllObjects"]
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> RwFrameForAllObjects
    SetVehicleComponentFlags_caller["SetVehicleComponentFlags"]
    SetVehicleComponentFlags_caller --> RwFrameForAllObjects
    SetWindowOpenFlag_caller["SetWindowOpenFlag"]
    SetWindowOpenFlag_caller --> RwFrameForAllObjects
    SetDoorDamage_caller["SetDoorDamage"]
    SetDoorDamage_caller --> RwFrameForAllObjects
    RemoveObjectsCB_caller["RemoveObjectsCB"]
    RemoveObjectsCB_caller --> RwFrameForAllObjects
    PreRender_caller["PreRender"]
    PreRender_caller --> RwFrameForAllObjects
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> RwFrameForAllObjects
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> RwFrameForAllObjects
    RemoveVehicleUpgrade_caller["RemoveVehicleUpgrade"]
    RemoveVehicleUpgrade_caller --> RwFrameForAllObjects
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> RwFrameForAllObjects
    GetFirstObject_caller["GetFirstObject"]
    GetFirstObject_caller --> RwFrameForAllObjects
    AddReplacementUpgrade_caller["AddReplacementUpgrade"]
    AddReplacementUpgrade_caller --> RwFrameForAllObjects
    RecurseFrameChildrenVisibilityCB_caller["RecurseFrameChildrenVisibilityCB"]
    RecurseFrameChildrenVisibilityCB_caller --> RwFrameForAllObjects
    BlowUpCarCutSceneNoExtras_caller["BlowUpCarCutSceneNoExtras"]
    BlowUpCarCutSceneNoExtras_caller --> RwFrameForAllObjects
    GetSecondObject_caller["GetSecondObject"]
    GetSecondObject_caller --> RwFrameForAllObjects
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> RwFrameForAllObjects
    CollapseFramesCB_caller["CollapseFramesCB"]
    CollapseFramesCB_caller --> RwFrameForAllObjects
    AddUpgrade_caller["AddUpgrade"]
    AddUpgrade_caller --> RwFrameForAllObjects
    PreRender_caller["PreRender"]
    PreRender_caller --> RwFrameForAllObjects
    SetComponentVisibility_caller["SetComponentVisibility"]
    SetComponentVisibility_caller --> RwFrameForAllObjects
    ClearWindowOpenFlag_caller["ClearWindowOpenFlag"]
    ClearWindowOpenFlag_caller --> RwFrameForAllObjects
    SetVehicleAtomicVisibilityCB_caller["SetVehicleAtomicVisibilityCB"]
    SetVehicleAtomicVisibilityCB_caller --> RwFrameForAllObjects
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> RwFrameForAllObjects
    RemoveReplacementUpgrade_caller["RemoveReplacementUpgrade"]
    RemoveReplacementUpgrade_caller --> RwFrameForAllObjects
    AddVehicleUpgrade_caller["AddVehicleUpgrade"]
    AddVehicleUpgrade_caller --> RwFrameForAllObjects
    Render_caller["Render"]
    Render_caller --> RwFrameForAllObjects
    PreprocessHierarchy_caller["PreprocessHierarchy"]
    PreprocessHierarchy_caller --> RwFrameForAllObjects
    SpawnFlyingComponent_caller["SpawnFlyingComponent"]
    SpawnFlyingComponent_caller --> RwFrameForAllObjects
    GetReplacementUpgrade_caller["GetReplacementUpgrade"]
    GetReplacementUpgrade_caller --> RwFrameForAllObjects
    ProcessFlyingCarStuff_caller["ProcessFlyingCarStuff"]
    ProcessFlyingCarStuff_caller --> RwFrameForAllObjects
    RecurseFrameChildrenToCloneCB_caller["RecurseFrameChildrenToCloneCB"]
    RecurseFrameChildrenToCloneCB_caller --> RwFrameForAllObjects
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    RwFrameForAllObjects -->|"call"| RwFrameForAllObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OpenDoor` | `CTrain` | `0x7a2aa0` |
| `SetVehicleComponentFlags` | `CVehicleModelInfo` | `0x55f9e8` |
| `SetWindowOpenFlag` | `CVehicle` | `0x7afee4` |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` |
| `RemoveObjectsCB` | `—` | `0x7b0e34` |
| `PreRender` | `CBoat` | `0x78cfec` |
| `OpenDoor` | `CAutomobile` | `0x770b10` |
| `BlowUpCar` | `CAutomobile` | `0x77d3ac` |
| `RemoveVehicleUpgrade` | `CVehicle` | `0x7b0718` |
| `BlowUpCar` | `CHeli` | `0x796998` |
| `GetFirstObject` | `—` | `0x7f5108` |
| `AddReplacementUpgrade` | `CVehicle` | `0x7b0390` |
| `RecurseFrameChildrenVisibilityCB` | `—` | `0x6a5ec8` |
| `BlowUpCarCutSceneNoExtras` | `CAutomobile` | `0x77d804` |
| `GetSecondObject` | `—` | `0x7f5150` |
| `BlowUpCar` | `CBoat` | `0x78e6dc` |
| `CollapseFramesCB` | `CVehicleModelInfo` | `0x55f2e4` |
| `AddUpgrade` | `CVehicle` | `0x7b05a4` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `SetComponentVisibility` | `CVehicle` | `0x7ac2a0` |
| `ClearWindowOpenFlag` | `CVehicle` | `0x7aff18` |
| `SetVehicleAtomicVisibilityCB` | `—` | `0x7ac258` |
| `BlowUpCar` | `CPlane` | `0x79d5b0` |
| `RemoveReplacementUpgrade` | `CVehicle` | `0x7b0c20` |
| `AddVehicleUpgrade` | `CVehicle` | `0x7aff4c` |
| `Render` | `CHeli` | `0x79545c` |
| `PreprocessHierarchy` | `CVehicleModelInfo` | `0x55e3b0` |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` |
| `GetReplacementUpgrade` | `CVehicle` | `0x7b0338` |
| `ProcessFlyingCarStuff` | `CHeli` | `0x794a84` |
| `RecurseFrameChildrenToCloneCB` | `—` | `0x6a5f6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameForAllObjects` | `—` | `0x3703bc` | `0x327a4c` | No | No |  |

## Reference Graph

**Incoming:** 60 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55e79c` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55fa60` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55fa78` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55fa90` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55fac8` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55fb18` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55fb30` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f318` | CVehicleModelInfo::CollapseFramesCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5ee8` | RecurseFrameChildrenVisibilityCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5fb8` | RecurseFrameChildrenToCloneCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770ba8` | CAutomobile::OpenDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770be0` | CAutomobile::OpenDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772bcc` | CAutomobile::SpawnFlyingComponent | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d5a4` | CAutomobile::BlowUpCar | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d988` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d128` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d170` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d1bc` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d200` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e80c` | CBoat::BlowUpCar | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ea58` | CBoat::BlowUpCar | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794c70` | CHeli::ProcessFlyingCarStuff | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7954d8` | CHeli::Render | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795504` | CHeli::Render | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795530` | CHeli::Render | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79555c` | CHeli::Render | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796bb0` | CHeli::BlowUpCar | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b0d4` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b11c` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b168` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b1ac` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d880` | CPlane::BlowUpCar | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2b50` | CTrain::OpenDoor | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2b88` | CTrain::OpenDoor | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac278` | SetVehicleAtomicVisibilityCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac2dc` | CVehicle::SetComponentVisibility | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b000c` | CVehicle::AddVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b03d0` | CVehicle::AddReplacementUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b04c8` | CVehicle::AddReplacementUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b06d0` | CVehicle::AddUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0368` | CVehicle::GetReplacementUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b07ac` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b07f0` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0828` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0870` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0890` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b08c8` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b08e8` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0920` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0978` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b09bc` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0c54` | CVehicle::RemoveReplacementUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0ca0` | CVehicle::RemoveReplacementUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0e54` | RemoveObjectsCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5124` | GetFirstObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f516c` | GetSecondObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55fb64` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aff0c` | CVehicle::SetWindowOpenFlag | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aff40` | CVehicle::ClearWindowOpenFlag | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773524` | CAutomobile::SetDoorDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | RwFrameForAllObjects | — | DATA | Yes | Yes |
