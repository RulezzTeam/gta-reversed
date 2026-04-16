# Function: `SetDeleteCallback`

> **Qualified Name:** `CAnimBlendAssociation::SetDeleteCallback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3220d0` |
| **Signature** | `void SetDeleteCallback(CAnimBlendAssociation * this, CAnimBlendAssocationCallback cb, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3220d0` .. `0x3220df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3220d0
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: void SetDeleteCallback(CAnimBlendAssociation * this, CAnimBlendAssocationCallback cb, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDeleteCallback @ 0x5620ec | CAnimBlendAssociation
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: void * | void
 * TYPE: typedef CAnimBlendAssocationCallback _func_void_CAnimBlendAssociation_ptr_void_ptr * | typedef CAnimBlendAssocationCallback _func_void_CAnimBlendAssociation_ptr_void_ptr
 */

void __thiscall
CAnimBlendAssociation::SetDeleteCallback
          (CAnimBlendAssociation *this,CAnimBlendAssocationCallback cb,void *pData)

{
  SetDeleteCallback(this,cb,pData);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3220dc` | **CALL** | `` | `(ram, 0x5620ec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3220dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pData | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| cb | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendAssociation * | 1 |
| pData | void * | 1 |
| cb | typedef CAnimBlendAssocationCallback _func_void_CAnimBlendAssociation_ptr_void_ptr * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3220d0 | — |
| stmt_0 | StmtNode | call | 0x3220dc | 0 |
| expr_1 | ExprNode | None (ram, 0x5620ec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3220dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3220dc | (ram, 0x5620ec, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x5620ec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3220dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3220d0\n0x3220dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3220d0 | 0x3220dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3220d0\n0x3220df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3220d0 | 0x3220df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendAssociation * |
| parameter | pData | void * |
| parameter | cb | typedef CAnimBlendAssocationCallback ... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5620ec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDeleteCallback["SetDeleteCallback"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetDeleteCallback
    ManageAnim_caller["ManageAnim"]
    ManageAnim_caller --> SetDeleteCallback
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetDeleteCallback
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetDeleteCallback
    _CTaskSimpleInAir_caller["~CTaskSimpleInAir"]
    _CTaskSimpleInAir_caller --> SetDeleteCallback
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetDeleteCallback
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetDeleteCallback
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetDeleteCallback
    _CTaskInteriorSitAtDesk_caller["~CTaskInteriorSitAtDesk"]
    _CTaskInteriorSitAtDesk_caller --> SetDeleteCallback
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetDeleteCallback
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetDeleteCallback
    _CTaskSimpleGangDriveBy_caller["~CTaskSimpleGangDriveBy"]
    _CTaskSimpleGangDriveBy_caller --> SetDeleteCallback
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetDeleteCallback
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetDeleteCallback
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetDeleteCallback
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetDeleteCallback
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetDeleteCallback
    _CTaskInteriorLieInBed_caller["~CTaskInteriorLieInBed"]
    _CTaskInteriorLieInBed_caller --> SetDeleteCallback
    _CTaskInteriorSitInChair_caller["~CTaskInteriorSitInChair"]
    _CTaskInteriorSitInChair_caller --> SetDeleteCallback
    _CTaskSimpleFight_caller["~CTaskSimpleFight"]
    _CTaskSimpleFight_caller --> SetDeleteCallback
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetDeleteCallback
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetDeleteCallback
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetDeleteCallback
    _CTaskLeanOnVehicle_caller["~CTaskLeanOnVehicle"]
    _CTaskLeanOnVehicle_caller --> SetDeleteCallback
    ClearAnim_caller["ClearAnim"]
    ClearAnim_caller --> SetDeleteCallback
    SetMoveAnim_caller["SetMoveAnim"]
    SetMoveAnim_caller --> SetDeleteCallback
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetDeleteCallback
    _CTaskInteriorLieInBed_caller["~CTaskInteriorLieInBed"]
    _CTaskInteriorLieInBed_caller --> SetDeleteCallback
    StartRandomLoopAnim_caller["StartRandomLoopAnim"]
    StartRandomLoopAnim_caller --> SetDeleteCallback
    UpdateBlend_caller["UpdateBlend"]
    UpdateBlend_caller --> SetDeleteCallback
    _CTaskSimpleStealthKill_caller["~CTaskSimpleStealthKill"]
    _CTaskSimpleStealthKill_caller --> SetDeleteCallback
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetDeleteCallback
    _CTaskSimpleInAir_caller["~CTaskSimpleInAir"]
    _CTaskSimpleInAir_caller --> SetDeleteCallback
    SetRealMoveAnim_caller["SetRealMoveAnim"]
    SetRealMoveAnim_caller --> SetDeleteCallback
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetDeleteCallback
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetDeleteCallback
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetDeleteCallback
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetDeleteCallback
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetDeleteCallback
    StartRandomOneOffAnim_caller["StartRandomOneOffAnim"]
    StartRandomOneOffAnim_caller --> SetDeleteCallback
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetDeleteCallback
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetDeleteCallback
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetDeleteCallback
    _CTaskLeanOnVehicle_caller["~CTaskLeanOnVehicle"]
    _CTaskLeanOnVehicle_caller --> SetDeleteCallback
    _CTaskSimpleClimb_caller["~CTaskSimpleClimb"]
    _CTaskSimpleClimb_caller --> SetDeleteCallback
    _CTaskSimpleUseGun_caller["~CTaskSimpleUseGun"]
    _CTaskSimpleUseGun_caller --> SetDeleteCallback
    _CTaskInteriorSitAtDesk_caller["~CTaskInteriorSitAtDesk"]
    _CTaskInteriorSitAtDesk_caller --> SetDeleteCallback
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetDeleteCallback
    _CTaskSimpleUseGun_caller["~CTaskSimpleUseGun"]
    _CTaskSimpleUseGun_caller --> SetDeleteCallback
    _CTaskInteriorSitInChair_caller["~CTaskInteriorSitInChair"]
    _CTaskInteriorSitInChair_caller --> SetDeleteCallback
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetDeleteCallback
    _CTaskSimpleClimb_caller["~CTaskSimpleClimb"]
    _CTaskSimpleClimb_caller --> SetDeleteCallback
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetDeleteCallback
    _CTaskSimpleStealthKill_caller["~CTaskSimpleStealthKill"]
    _CTaskSimpleStealthKill_caller --> SetDeleteCallback
    _CTaskSimpleGangDriveBy_caller["~CTaskSimpleGangDriveBy"]
    _CTaskSimpleGangDriveBy_caller --> SetDeleteCallback
    FinishRunAnimMovePedCB_caller["FinishRunAnimMovePedCB"]
    FinishRunAnimMovePedCB_caller --> SetDeleteCallback
    SetDeleteCallback_callee["SetDeleteCallback"]
    SetDeleteCallback -->|"call"| SetDeleteCallback_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleDuckWhileShotsWhizzing` | `0x761700` |
| `ManageAnim` | `CTaskSimpleGangDriveBy` | `0x6e8054` |
| `ProcessPed` | `CTaskInteriorSitInChair` | `0x7421c0` |
| `MakeAbortable` | `CTaskSimpleStealthKill` | `0x6ecc6c` |
| `~CTaskSimpleInAir` | `CTaskSimpleInAir` | `0x74540c` |
| `MakeAbortable` | `CTaskSimpleGangDriveBy` | `0x6e7f00` |
| `MakeAbortable` | `CTaskSimpleFight` | `0x6d9ba8` |
| `MakeAbortable` | `CTaskInteriorSitAtDesk` | `0x742ff8` |
| `~CTaskInteriorSitAtDesk` | `CTaskInteriorSitAtDesk` | `0x742f24` |
| `MakeAbortable` | `CTaskInteriorSitInChair` | `0x742130` |
| `MakeAbortable` | `CTaskSimpleUseGun` | `0x6ddb04` |
| `~CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x6e7de0` |
| `ProcessPed` | `CTaskInteriorSitAtDesk` | `0x743058` |
| `ProcessPed` | `CTaskLeanOnVehicle` | `0x72efc4` |
| `MakeAbortable` | `CTaskSimpleLand` | `0x745e8c` |
| `ProcessPed` | `CTaskSimpleRunTimedAnim` | `0x6d7f58` |
| `StartAnim` | `CTaskSimpleRunNamedAnim` | `0x6d7d00` |
| `~CTaskInteriorLieInBed` | `CTaskInteriorLieInBed` | `0x742858` |
| `~CTaskInteriorSitInChair` | `CTaskInteriorSitInChair` | `0x742064` |
| `~CTaskSimpleFight` | `CTaskSimpleFight` | `0x6d9ad4` |
| `MakeAbortable` | `CTaskInteriorLieInBed` | `0x742944` |
| `ProcessPed` | `CTaskSimpleFight` | `0x6d9ebc` |
| `ProcessPed` | `CTaskSimpleInAir` | `0x745550` |
| `~CTaskLeanOnVehicle` | `CTaskLeanOnVehicle` | `0x72ee14` |
| `ClearAnim` | `CTaskSimpleUseGun` | `0x6dff74` |
| `SetMoveAnim` | `CTaskSimpleDuck` | `0x7611bc` |
| `ProcessPed` | `CTaskSimpleDuck` | `0x760da4` |
| `~CTaskInteriorLieInBed` | `CTaskInteriorLieInBed` | `0x742810` |
| `StartRandomLoopAnim` | `CTaskInteriorSitAtDesk` | `0x7435e4` |
| `UpdateBlend` | `CAnimBlendAssociation` | `0x56455c` |
| `~CTaskSimpleStealthKill` | `CTaskSimpleStealthKill` | `0x6ecbb4` |
| `StartAnim` | `CTaskSimpleRunTimedAnim` | `0x6d8050` |
| `~CTaskSimpleInAir` | `CTaskSimpleInAir` | `0x7453b4` |
| `SetRealMoveAnim` | `CPlayerPed` | `0x6c1170` |
| `ProcessPed` | `CTaskSimpleUseGun` | `0x6dde2c` |
| `ProcessPed` | `CTaskSimpleShakeFist` | `0x75ddc0` |
| `MakeAbortable` | `CTaskLeanOnVehicle` | `0x72ef58` |
| `ProcessPed` | `CTaskInteriorLieInBed` | `0x7429b4` |
| `StartAnim` | `CTaskSimpleHoldEntity` | `0x75f4b4` |
| `StartRandomOneOffAnim` | `CTaskInteriorSitAtDesk` | `0x743700` |
| `StartAnim` | `CTaskSimpleShakeFist` | `0x75de40` |
| `StartAnim` | `CTaskSimpleFight` | `0x6da8f4` |
| `StartAnim` | `CTaskSimpleArrestPed` | `0x758de8` |
| `~CTaskLeanOnVehicle` | `CTaskLeanOnVehicle` | `0x72ee6c` |
| `~CTaskSimpleClimb` | `CTaskSimpleClimb` | `0x747c84` |
| `~CTaskSimpleUseGun` | `CTaskSimpleUseGun` | `0x6dd954` |
| `~CTaskInteriorSitAtDesk` | `CTaskInteriorSitAtDesk` | `0x742edc` |
| `StartAnim` | `CTaskSimpleClimb` | `0x74894c` |
| `~CTaskSimpleUseGun` | `CTaskSimpleUseGun` | `0x6dd8fc` |
| `~CTaskInteriorSitInChair` | `CTaskInteriorSitInChair` | `0x74201c` |
| `MakeAbortable` | `CTaskSimpleClimb` | `0x747d80` |
| `~CTaskSimpleClimb` | `CTaskSimpleClimb` | `0x747ce0` |
| `StartAnim` | `CTaskSimpleUseGun` | `0x6deb50` |
| `~CTaskSimpleStealthKill` | `CTaskSimpleStealthKill` | `0x6ecc0c` |
| `~CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x6e7e6c` |
| `FinishRunAnimMovePedCB` | `CTaskSimpleRunNamedAnim` | `0x6d7db0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x5620ec` | `0x3220dc` | No | No |  |

## Reference Graph

**Incoming:** 77 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c1cac` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5645cc` | CAnimBlendAssociation::UpdateBlend | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7d74` | CTaskSimpleRunNamedAnim::StartAnim | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8038` | CTaskSimpleRunTimedAnim::ProcessPed | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9b18` | CTaskSimpleFight::~CTaskSimpleFight | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9b30` | CTaskSimpleFight::~CTaskSimpleFight | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9c48` | CTaskSimpleFight::MakeAbortable | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9c64` | CTaskSimpleFight::MakeAbortable | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9ef8` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da400` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da4d4` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da92c` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd940` | CTaskSimpleUseGun::~CTaskSimpleUseGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd998` | CTaskSimpleUseGun::~CTaskSimpleUseGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddb80` | CTaskSimpleUseGun::MakeAbortable | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de0ec` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6debe4` | CTaskSimpleUseGun::StartAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dffc4` | CTaskSimpleUseGun::ClearAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7e48` | CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7ed4` | CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e802c` | CTaskSimpleGangDriveBy::MakeAbortable | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8138` | CTaskSimpleGangDriveBy::ManageAnim | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8190` | CTaskSimpleGangDriveBy::ManageAnim | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ecbf8` | CTaskSimpleStealthKill::~CTaskSimpleStealthKill | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ecc50` | CTaskSimpleStealthKill::~CTaskSimpleStealthKill | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eccb4` | CTaskSimpleStealthKill::MakeAbortable | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ecd44` | CTaskSimpleStealthKill::MakeAbortable | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ee58` | CTaskLeanOnVehicle::~CTaskLeanOnVehicle | CTaskLeanOnVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72eeb0` | CTaskLeanOnVehicle::~CTaskLeanOnVehicle | CTaskLeanOnVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ef94` | CTaskLeanOnVehicle::MakeAbortable | CTaskLeanOnVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f14c` | CTaskLeanOnVehicle::ProcessPed | CTaskLeanOnVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742050` | CTaskInteriorSitInChair::~CTaskInteriorSitInChair | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742098` | CTaskInteriorSitInChair::~CTaskInteriorSitInChair | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742198` | CTaskInteriorSitInChair::MakeAbortable | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742314` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74249c` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742844` | CTaskInteriorLieInBed::~CTaskInteriorLieInBed | CTaskInteriorLieInBed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74288c` | CTaskInteriorLieInBed::~CTaskInteriorLieInBed | CTaskInteriorLieInBed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742980` | CTaskInteriorLieInBed::MakeAbortable | CTaskInteriorLieInBed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742ad4` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742c3c` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742f10` | CTaskInteriorSitAtDesk::~CTaskInteriorSitAtDesk | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742f58` | CTaskInteriorSitAtDesk::~CTaskInteriorSitAtDesk | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743030` | CTaskInteriorSitAtDesk::MakeAbortable | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7431a8` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743350` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743400` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743618` | CTaskInteriorSitAtDesk::StartRandomLoopAnim | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743728` | CTaskInteriorSitAtDesk::StartRandomOneOffAnim | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7453e8` | CTaskSimpleInAir::~CTaskSimpleInAir | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745440` | CTaskSimpleInAir::~CTaskSimpleInAir | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7457bc` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745a64` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745a8c` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745b78` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745ef0` | CTaskSimpleLand::MakeAbortable | CTaskSimpleLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747cc8` | CTaskSimpleClimb::~CTaskSimpleClimb | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747d24` | CTaskSimpleClimb::~CTaskSimpleClimb | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747de4` | CTaskSimpleClimb::MakeAbortable | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748b38` | CTaskSimpleClimb::StartAnim | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758e34` | CTaskSimpleArrestPed::StartAnim | CTaskSimpleArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75de2c` | CTaskSimpleShakeFist::ProcessPed | CTaskSimpleShakeFist | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7610c4` | CTaskSimpleDuck::ProcessPed | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761298` | CTaskSimpleDuck::SetMoveAnim | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7612fc` | CTaskSimpleDuck::SetMoveAnim | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761740` | CTaskSimpleDuckWhileShotsWhizzing::ProcessPed | CTaskSimpleDuckWhileShotsWhizzing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7e34` | CTaskSimpleRunNamedAnim::FinishRunAnimMovePedCB | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8088` | CTaskSimpleRunTimedAnim::StartAnim | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75dea0` | CTaskSimpleShakeFist::StartAnim | CTaskSimpleShakeFist | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f5f8` | CTaskSimpleHoldEntity::StartAnim | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7489e0` | CTaskSimpleClimb::StartAnim | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748a1c` | CTaskSimpleClimb::StartAnim | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748a4c` | CTaskSimpleClimb::StartAnim | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748a84` | CTaskSimpleClimb::StartAnim | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748ab0` | CTaskSimpleClimb::StartAnim | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dab98` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dadc4` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAnimBlendAssociation::SetDeleteCallback | CAnimBlendAssociation | DATA | Yes | Yes |

## Class Context: `CAnimBlendAssociation`

```mermaid
classDiagram
    class CAnimBlendAssociation {
        _func_int * * _vptr$CAnimBlendAssociation
        ListLink m_list
        int16 m_iNumAnimBlendNodes
        int16 m_animGrp
        CAnimBlendNode * m_pAnimBlendNodes
        CAnimBlendAssociation()
        SetFinishCallback()
        Start()
        CAnimBlendAssociation()
        GetNode()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f500`
