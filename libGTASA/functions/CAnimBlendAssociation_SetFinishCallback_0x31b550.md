# Function: `SetFinishCallback`

> **Qualified Name:** `CAnimBlendAssociation::SetFinishCallback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b550` |
| **Signature** | `void SetFinishCallback(CAnimBlendAssociation * this, CAnimBlendAssocationCallback cb, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b550` .. `0x31b55f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b550
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: void SetFinishCallback(CAnimBlendAssociation * this, CAnimBlendAssocationCallback cb, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x5620fc | CAnimBlendAssociation
 * TYPE: void * | void
 * TYPE: typedef CAnimBlendAssocationCallback _func_void_CAnimBlendAssociation_ptr_void_ptr * | typedef CAnimBlendAssocationCallback _func_void_CAnimBlendAssociation_ptr_void_ptr
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

void __thiscall
CAnimBlendAssociation::SetFinishCallback
          (CAnimBlendAssociation *this,CAnimBlendAssocationCallback cb,void *pData)

{
  SetFinishCallback(this,cb,pData);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b55c` | **CALL** | `` | `(ram, 0x5620fc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31b55c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| cb | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| cb | typedef CAnimBlendAssocationCallback _func_void_CAnimBlendAssociation_ptr_void_ptr * | 1 |
| this | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b550 | — |
| stmt_0 | StmtNode | call | 0x31b55c | 0 |
| expr_1 | ExprNode | None (ram, 0x5620fc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31b55c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b55c | (ram, 0x5620fc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x5620fc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31b55c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b550\n0x31b55c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b550 | 0x31b55c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b550\n0x31b55f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b550 | 0x31b55f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | cb | typedef CAnimBlendAssocationCallback ... |
| parameter | this | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5620fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFinishCallback["SetFinishCallback"]
    _CTaskSimpleChoking_caller["~CTaskSimpleChoking"]
    _CTaskSimpleChoking_caller --> SetFinishCallback
    _CTaskSimpleLand_caller["~CTaskSimpleLand"]
    _CTaskSimpleLand_caller --> SetFinishCallback
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetFinishCallback
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetFinishCallback
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetFinishCallback
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetFinishCallback
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetFinishCallback
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetFinishCallback
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetFinishCallback
    _CTaskSimpleCarSlowDragPedOut_caller["~CTaskSimpleCarSlowDragPedOut"]
    _CTaskSimpleCarSlowDragPedOut_caller --> SetFinishCallback
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetFinishCallback
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetFinishCallback
    _CTaskSimpleCarSlowBeDraggedOut_caller["~CTaskSimpleCarSlowBeDraggedOut"]
    _CTaskSimpleCarSlowBeDraggedOut_caller --> SetFinishCallback
    AbortBecauseOfOtherDuck_caller["AbortBecauseOfOtherDuck"]
    AbortBecauseOfOtherDuck_caller --> SetFinishCallback
    _CTaskSimpleCarJumpOut_caller["~CTaskSimpleCarJumpOut"]
    _CTaskSimpleCarJumpOut_caller --> SetFinishCallback
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetFinishCallback
    _CTaskSimpleShakeFist_caller["~CTaskSimpleShakeFist"]
    _CTaskSimpleShakeFist_caller --> SetFinishCallback
    StartAnimDoorCloseRolling_caller["StartAnimDoorCloseRolling"]
    StartAnimDoorCloseRolling_caller --> SetFinishCallback
    _CTaskSimpleHitHead_caller["~CTaskSimpleHitHead"]
    _CTaskSimpleHitHead_caller --> SetFinishCallback
    _CTaskSimpleGiveCPR_caller["~CTaskSimpleGiveCPR"]
    _CTaskSimpleGiveCPR_caller --> SetFinishCallback
    _CTaskSimpleEvasiveDive_caller["~CTaskSimpleEvasiveDive"]
    _CTaskSimpleEvasiveDive_caller --> SetFinishCallback
    _CTaskSimpleRunAnimLoopedMiddle_caller["~CTaskSimpleRunAnimLoopedMiddle"]
    _CTaskSimpleRunAnimLoopedMiddle_caller --> SetFinishCallback
    RpAnimBlendClumpUpdateAnimations_caller["RpAnimBlendClumpUpdateAnimations"]
    RpAnimBlendClumpUpdateAnimations_caller --> SetFinishCallback
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetFinishCallback
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetFinishCallback
    _CTaskSimpleJump_caller["~CTaskSimpleJump"]
    _CTaskSimpleJump_caller --> SetFinishCallback
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetFinishCallback
    ManageAnim_caller["ManageAnim"]
    ManageAnim_caller --> SetFinishCallback
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetFinishCallback
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetFinishCallback
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetFinishCallback
    _CTaskSimpleCarJumpOut_caller["~CTaskSimpleCarJumpOut"]
    _CTaskSimpleCarJumpOut_caller --> SetFinishCallback
    _CTaskSimpleDie_caller["~CTaskSimpleDie"]
    _CTaskSimpleDie_caller --> SetFinishCallback
    _CTaskSimpleGiveCPR_caller["~CTaskSimpleGiveCPR"]
    _CTaskSimpleGiveCPR_caller --> SetFinishCallback
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetFinishCallback
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetFinishCallback
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetFinishCallback
    UpdateChoke_caller["UpdateChoke"]
    UpdateChoke_caller --> SetFinishCallback
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetFinishCallback
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetFinishCallback
    _CTaskSimpleCarOpenDoorFromOutside_caller["~CTaskSimpleCarOpenDoorFromOutside"]
    _CTaskSimpleCarOpenDoorFromOutside_caller --> SetFinishCallback
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetFinishCallback
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetFinishCallback
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetFinishCallback
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetFinishCallback
    _CTaskSimpleArrestPed_caller["~CTaskSimpleArrestPed"]
    _CTaskSimpleArrestPed_caller --> SetFinishCallback
    SetMoveAnim_caller["SetMoveAnim"]
    SetMoveAnim_caller --> SetFinishCallback
    _CTaskSimpleJump_caller["~CTaskSimpleJump"]
    _CTaskSimpleJump_caller --> SetFinishCallback
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetFinishCallback
    _CTaskSimpleTurn180_caller["~CTaskSimpleTurn180"]
    _CTaskSimpleTurn180_caller --> SetFinishCallback
    _CTaskSimpleCarOpenDoorFromOutside_caller["~CTaskSimpleCarOpenDoorFromOutside"]
    _CTaskSimpleCarOpenDoorFromOutside_caller --> SetFinishCallback
    UpdateBlend_caller["UpdateBlend"]
    UpdateBlend_caller --> SetFinishCallback
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> SetFinishCallback
    _CTaskSimpleTurn180_caller["~CTaskSimpleTurn180"]
    _CTaskSimpleTurn180_caller --> SetFinishCallback
    _CTaskSimpleThrowProjectile_caller["~CTaskSimpleThrowProjectile"]
    _CTaskSimpleThrowProjectile_caller --> SetFinishCallback
    _CTaskSimpleSitDown_caller["~CTaskSimpleSitDown"]
    _CTaskSimpleSitDown_caller --> SetFinishCallback
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetFinishCallback
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetFinishCallback
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetFinishCallback
    _CTaskSimpleCarSlowDragPedOut_caller["~CTaskSimpleCarSlowDragPedOut"]
    _CTaskSimpleCarSlowDragPedOut_caller --> SetFinishCallback
    _CTaskSimpleEvasiveDive_caller["~CTaskSimpleEvasiveDive"]
    _CTaskSimpleEvasiveDive_caller --> SetFinishCallback
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetFinishCallback
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetFinishCallback
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetFinishCallback
    _CTaskSimpleDuck_caller["~CTaskSimpleDuck"]
    _CTaskSimpleDuck_caller --> SetFinishCallback
    _CTaskSimpleDie_caller["~CTaskSimpleDie"]
    _CTaskSimpleDie_caller --> SetFinishCallback
    _CTaskSimpleCarGetOut_caller["~CTaskSimpleCarGetOut"]
    _CTaskSimpleCarGetOut_caller --> SetFinishCallback
    SetFinishCallback_callee["SetFinishCallback"]
    SetFinishCallback -->|"call"| SetFinishCallback_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskSimpleChoking` | `CTaskSimpleChoking` | `0x6e20ac` |
| `~CTaskSimpleLand` | `CTaskSimpleLand` | `0x745e3c` |
| `StartAnim` | `CTaskSimpleCarAlign` | `0x70e098` |
| `ProcessPed` | `CTaskSimpleCarFallOut` | `0x714fc4` |
| `ProcessPed` | `CTaskInteriorSitInChair` | `0x7421c0` |
| `MakeAbortable` | `CTaskSimpleHoldEntity` | `0x75ea00` |
| `StartAnim` | `CTaskSimpleBeHit` | `0x6e27e0` |
| `MakeAbortable` | `CTaskSimpleChoking` | `0x6e217c` |
| `StartAnim` | `CTaskSimpleRunAnimLoopedMiddle` | `0x6d8388` |
| `~CTaskSimpleCarSlowDragPedOut` | `CTaskSimpleCarSlowDragPedOut` | `0x712b24` |
| `StartAnim` | `CTaskSimpleCarJumpOut` | `0x7121ec` |
| `ProcessPed` | `CTaskSimpleCarCloseDoorFromInside` | `0x70f0fc` |
| `~CTaskSimpleCarSlowBeDraggedOut` | `CTaskSimpleCarSlowBeDraggedOut` | `0x713380` |
| `AbortBecauseOfOtherDuck` | `CTaskSimpleDuck` | `0x760cb0` |
| `~CTaskSimpleCarJumpOut` | `CTaskSimpleCarJumpOut` | `0x711cc4` |
| `StartAnim` | `CTaskSimplePlayHandSignalAnim` | `0x6d860c` |
| `~CTaskSimpleShakeFist` | `CTaskSimpleShakeFist` | `0x75dcb0` |
| `StartAnimDoorCloseRolling` | `CTaskSimpleCarDrive` | `0x7058c4` |
| `~CTaskSimpleHitHead` | `CTaskSimpleHitHead` | `0x71b2b0` |
| `~CTaskSimpleGiveCPR` | `CTaskSimpleGiveCPR` | `0x721ee0` |
| `~CTaskSimpleEvasiveDive` | `CTaskSimpleEvasiveDive` | `0x71ba0c` |
| `~CTaskSimpleRunAnimLoopedMiddle` | `CTaskSimpleRunAnimLoopedMiddle` | `0x6d94f0` |
| `RpAnimBlendClumpUpdateAnimations` | `—` | `0x564624` |
| `StartAnim` | `CTaskSimpleCarSlowBeDraggedOut` | `0x7136b4` |
| `MakeAbortable` | `CTaskSimpleEvasiveStep` | `0x71b590` |
| `~CTaskSimpleJump` | `CTaskSimpleJump` | `0x746c30` |
| `ProcessPed` | `CTaskSimpleLand` | `0x745f24` |
| `ManageAnim` | `CTaskSimpleStealthKill` | `0x6ecea4` |
| `MakeAbortable` | `CTaskSimpleLand` | `0x745e8c` |
| `MakeAbortable` | `CTaskSimpleGetUp` | `0x74397c` |
| `ProcessPed` | `CTaskSimpleRunAnim` | `0x6d785c` |
| `~CTaskSimpleCarJumpOut` | `CTaskSimpleCarJumpOut` | `0x711d1c` |
| `~CTaskSimpleDie` | `CTaskSimpleDie` | `0x6efef4` |
| `~CTaskSimpleGiveCPR` | `CTaskSimpleGiveCPR` | `0x721f28` |
| `MakeAbortable` | `CTaskSimpleBeKickedOnGround` | `0x6e194c` |
| `ProcessPed` | `CTaskSimpleStandUp` | `0x6f2154` |
| `ProcessPed` | `CTaskSimpleBikeJacked` | `0x7149a8` |
| `UpdateChoke` | `CTaskSimpleChoking` | `0x6e24a8` |
| `StartAnim` | `CTaskSimpleRunAnim` | `0x6d78d0` |
| `MakeAbortable` | `CTaskSimpleHitHead` | `0x71b348` |
| `~CTaskSimpleCarOpenDoorFromOutside` | `CTaskSimpleCarOpenDoorFromOutside` | `0x70e258` |
| `ProcessPed` | `CTaskSimpleCarAlign` | `0x70de40` |
| `ProcessPed` | `CTaskSimpleInAir` | `0x745550` |
| `StartAnim` | `CTaskSimpleBeHitWhileMoving` | `0x6e1ca8` |
| `StartAnim` | `CTaskSimpleCarShuffle` | `0x71000c` |
| `~CTaskSimpleArrestPed` | `CTaskSimpleArrestPed` | `0x758c64` |
| `SetMoveAnim` | `CTaskSimpleDuck` | `0x7611bc` |
| `~CTaskSimpleJump` | `CTaskSimpleJump` | `0x746bd8` |
| `ProcessPed` | `CTaskSimpleGiveCPR` | `0x721f78` |
| `~CTaskSimpleTurn180` | `CTaskSimpleTurn180` | `0x6f2ba8` |
| `~CTaskSimpleCarOpenDoorFromOutside` | `CTaskSimpleCarOpenDoorFromOutside` | `0x70e2d4` |
| `UpdateBlend` | `CAnimBlendAssociation` | `0x56455c` |
| `FUN_00705028` | `—` | `0x705028` |
| `~CTaskSimpleTurn180` | `CTaskSimpleTurn180` | `0x6f2bf0` |
| `~CTaskSimpleThrowProjectile` | `CTaskSimpleThrowProjectile` | `0x6e0ed0` |
| `~CTaskSimpleSitDown` | `CTaskSimpleSitDown` | `0x6f17b8` |
| `ProcessPed` | `CTaskSimpleCarSlowDragPedOut` | `0x712ccc` |
| `ProcessPed` | `CTaskSimpleEvasiveStep` | `0x71b5ec` |
| `MakeAbortable` | `CTaskSimpleSitIdle` | `0x6f1a64` |
| `~CTaskSimpleCarSlowDragPedOut` | `CTaskSimpleCarSlowDragPedOut` | `0x712acc` |
| `~CTaskSimpleEvasiveDive` | `CTaskSimpleEvasiveDive` | `0x71ba64` |
| `ProcessPed` | `CTaskSimplePickUpBike` | `0x70ec88` |
| `StartAnim` | `CTaskSimpleEvasiveStep` | `0x71b69c` |
| `ProcessPed` | `CTaskSimpleSitDown` | `0x6f18f4` |
| `~CTaskSimpleDuck` | `CTaskSimpleDuck` | `0x760978` |
| `~CTaskSimpleDie` | `CTaskSimpleDie` | `0x6efeac` |
| `~CTaskSimpleCarGetOut` | `CTaskSimpleCarGetOut` | `0x7116ac` |
| `~CTaskSimpleDrown` | `CTaskSimpleDrown` | `0x6f085c` |
| `~CTaskSimpleBeKickedOnGround` | `CTaskSimpleBeKickedOnGround` | `0x6e189c` |
| `~CTaskSimplePickUpBike` | `CTaskSimplePickUpBike` | `0x70ebec` |
| `~CTaskSimpleCarGetIn` | `CTaskSimpleCarGetIn` | `0x70fa74` |
| `StartAnim` | `CTaskSimpleCarCloseDoorFromOutside` | `0x70f740` |
| `StartRandomOneOffAnim` | `CTaskInteriorSitAtDesk` | `0x743700` |
| `MakeAbortable` | `CTaskSimpleCarFallOut` | `0x714ea0` |
| `ProcessPed` | `CTaskSimpleRunNamedAnim` | `0x6d7a10` |
| `~CTaskSimpleCarGetIn` | `CTaskSimpleCarGetIn` | `0x70facc` |
| `~CTaskSimpleGetUp` | `CTaskSimpleGetUp` | `0x74392c` |
| `~CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x708750` |
| `~CTaskSimpleCarCloseDoorFromInside` | `CTaskSimpleCarCloseDoorFromInside` | `0x70ef1c` |
| `~CTaskSimpleCarSlowBeDraggedOut` | `CTaskSimpleCarSlowBeDraggedOut` | `0x713328` |
| `~CTaskSimpleFall` | `CTaskSimpleFall` | `0x74409c` |
| `~CTaskSimplePickUpBike` | `CTaskSimplePickUpBike` | `0x70eb94` |
| `StartAnim` | `CTaskSimpleBeKickedOnGround` | `0x6e19dc` |
| `MakeAbortable` | `CTaskSimpleBeHit` | `0x6e2734` |
| `StartAnim` | `CTaskSimpleHitHead` | `0x71b42c` |
| `StartAnim` | `CTaskSimpleEvasiveDive` | `0x71bb80` |
| `~CTaskSimpleBeKickedOnGround` | `CTaskSimpleBeKickedOnGround` | `0x6e18f0` |
| `StartAnim` | `CTaskSimpleGiveCPR` | `0x7220bc` |
| `StartAnim` | `CTaskSimpleCarGetIn` | `0x70fc98` |
| `~CTaskSimpleCarCloseDoorFromOutside` | `CTaskSimpleCarCloseDoorFromOutside` | `0x70f468` |
| `StartAnim` | `CTaskSimpleThrowProjectile` | `0x6e1294` |
| `StartAnim` | `CTaskSimpleSitDown` | `0x6f1968` |
| `~CTaskSimpleDieInCar` | `CTaskSimpleDieInCar` | `0x6f0220` |
| `StartAnim` | `CTaskSimpleCarCloseDoorFromInside` | `0x70f280` |
| `MakeAbortable` | `CTaskSimpleSitDown` | `0x6f1850` |
| `~CTaskSimpleCarCloseDoorFromOutside` | `CTaskSimpleCarCloseDoorFromOutside` | `0x70f4c0` |
| `~CTaskSimpleCarShuffle` | `CTaskSimpleCarShuffle` | `0x70fe94` |
| `~CTaskSimpleShakeFist` | `CTaskSimpleShakeFist` | `0x75dcf8` |
| `~CTaskSimpleAnim` | `CTaskSimpleAnim` | `0x6d8e6c` |
| `StartLaunchAnim` | `CTaskSimpleJump` | `0x74746c` |
| `~CTaskSimpleFall` | `CTaskSimpleFall` | `0x744054` |
| `ProcessPed` | `CTaskSimpleRunAnimLoopedMiddle` | `0x6d8218` |
| `~CTaskSimpleBeHit` | `CTaskSimpleBeHit` | `0x6e26c8` |
| `StartAnim` | `CTaskSimplePickUpBike` | `0x70edcc` |
| `~CTaskSimpleStandUp` | `CTaskSimpleStandUp` | `0x6f2018` |
| `MakeAbortable` | `CTaskSimpleShakeFist` | `0x75dd48` |
| `~CTaskSimpleCarOpenLockedDoorFromOutside` | `CTaskSimpleCarOpenLockedDoorFromOutside` | `0x70e8d8` |
| `ProcessPed` | `CTaskInteriorSitAtDesk` | `0x743058` |
| `~CTaskSimpleCarAlign` | `CTaskSimpleCarAlign` | `0x70dd60` |
| `ProcessPed` | `CTaskSimpleCarOpenDoorFromOutside` | `0x70e4ac` |
| `ProcessPed` | `CTaskLeanOnVehicle` | `0x72efc4` |
| `~CTaskSimpleGetUp` | `CTaskSimpleGetUp` | `0x7438e4` |
| `StartAnim` | `CTaskSimpleRunNamedAnim` | `0x6d7d00` |
| `ProcessPed` | `CTaskSimpleTurn180` | `0x6f2c40` |
| `ProcessPed` | `CTaskSimpleCarSlowBeDraggedOut` | `0x7134fc` |
| `~CTaskSimpleLand` | `CTaskSimpleLand` | `0x745df4` |
| `~CTaskSimpleStandUp` | `CTaskSimpleStandUp` | `0x6f2060` |
| `StartAnim` | `CTaskSimpleCarOpenLockedDoorFromOutside` | `0x70ea64` |
| `~CTaskSimpleSitDown` | `CTaskSimpleSitDown` | `0x6f1800` |
| `~CTaskSimpleCarAlign` | `CTaskSimpleCarAlign` | `0x70ddb8` |
| `StartAnim` | `CTaskSimpleDie` | `0x6f0104` |
| `~CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x6d9260` |
| `UpdateTime` | `CAnimBlendAssociation` | `0x5644a4` |
| `StartAnim` | `CTaskSimpleFall` | `0x7443c0` |
| `MakeAbortable` | `CTaskSimpleDuckWhileShotsWhizzing` | `0x761634` |
| `ProcessBunnyHop` | `CBmx` | `0x78b684` |
| `~CTaskSimpleCarOpenLockedDoorFromOutside` | `CTaskSimpleCarOpenLockedDoorFromOutside` | `0x70e930` |
| `StartAnim` | `CTaskSimpleTurn180` | `0x6f2cac` |
| `MakeAbortable` | `CTaskSimpleThrowProjectile` | `0x6e0f90` |
| `~CTaskSimpleBikeJacked` | `CTaskSimpleBikeJacked` | `0x7148dc` |
| `ProcessPed` | `CTaskSimpleHitHead` | `0x71b3bc` |
| `ProcessPed` | `CTaskSimpleDuck` | `0x760da4` |
| `~CTaskSimpleRunNamedAnim` | `CTaskSimpleRunNamedAnim` | `0x6d8ef4` |
| `StartAnim` | `CTaskSimpleCarFallOut` | `0x7150e8` |
| `StartRandomLoopAnim` | `CTaskInteriorSitAtDesk` | `0x7435e4` |
| `StartAnim` | `CTaskSimpleCarOpenDoorFromOutside` | `0x70e70c` |
| `StartAnim` | `CTaskSimpleGetUp` | `0x743bb0` |
| `MakeAbortable` | `CTaskSimpleBeHitWhileMoving` | `0x6e1c18` |
| `~CTaskSimpleCarCloseDoorFromInside` | `CTaskSimpleCarCloseDoorFromInside` | `0x70ef74` |
| `CreateNextSubTask` | `CTaskComplexInAirAndLand` | `0x744de8` |
| `MakeAbortable` | `CTaskSimpleInAir` | `0x74546c` |
| `~CTaskSimplePlayHandSignalAnim` | `CTaskSimplePlayHandSignalAnim` | `0x6d845c` |
| `ProcessPed` | `CTaskSimpleChoking` | `0x6e2248` |
| `MakeAbortable` | `CTaskSimpleGiveCPR` | `0x722114` |
| `ProcessPed` | `CTaskSimpleCarOpenLockedDoorFromOutside` | `0x70e9b8` |
| `~CTaskSimpleEvasiveStep` | `CTaskSimpleEvasiveStep` | `0x71b530` |
| `~CTaskSimpleBeHit` | `CTaskSimpleBeHit` | `0x6e2664` |
| `ProcessPed` | `CTaskSimpleCarShuffle` | `0x70ff74` |
| `~CTaskSimpleCarShuffle` | `CTaskSimpleCarShuffle` | `0x70feec` |
| `~CTaskSimpleBeHitWhileMoving` | `CTaskSimpleBeHitWhileMoving` | `0x6e1b68` |
| `ProcessPed` | `CTaskInteriorLieInBed` | `0x7429b4` |
| `MakeAbortable` | `CTaskSimpleArrestPed` | `0x758d1c` |
| `StartAnim` | `CTaskSimpleHoldEntity` | `0x75f4b4` |
| `ProcessPed` | `CTaskSimpleCarJumpOut` | `0x711e38` |
| `~CTaskSimpleBeHitWhileMoving` | `CTaskSimpleBeHitWhileMoving` | `0x6e1bbc` |
| `~CTaskSimpleChoking` | `CTaskSimpleChoking` | `0x6e2110` |
| `StartAnim` | `CTaskSimpleStandUp` | `0x6f21c8` |
| `StartAnim` | `CTaskSimpleFight` | `0x6da8f4` |
| `MakeAbortable` | `CTaskSimpleAnim` | `0x6d75f4` |
| `StartAnim` | `CTaskSimpleCarGetOut` | `0x71198c` |
| `MakeAbortable` | `CTaskSimpleStandUp` | `0x6f20b0` |
| `~CTaskSimpleEvasiveStep` | `CTaskSimpleEvasiveStep` | `0x71b4d8` |
| `Update` | `CPhoneInfo` | `0x4e38b8` |
| `MakeAbortable` | `CTaskSimpleFall` | `0x7440ec` |
| `~CTaskSimpleCarGetOut` | `CTaskSimpleCarGetOut` | `0x711704` |
| `~CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x761758` |
| `StartAnim` | `CTaskSimpleUseGun` | `0x6deb50` |
| `MakeAbortable` | `CTaskSimpleDuck` | `0x760a4c` |
| `~CTaskSimpleThrowProjectile` | `CTaskSimpleThrowProjectile` | `0x6e0f2c` |
| `~CTaskSimpleHitHead` | `CTaskSimpleHitHead` | `0x71b2f8` |
| `StartAnim` | `CTaskSimpleCarSlowDragPedOut` | `0x712fc8` |
| `~CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x6d9154` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x5620fc` | `0x31b55c` | No | No |  |

## Reference Graph

**Incoming:** 200 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d8f28` | CTaskSimpleRunNamedAnim::~CTaskSimpleRunNamedAnim | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9188` | CTaskSimpleRunAnim::~CTaskSimpleRunAnim | CTaskSimpleRunAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9294` | CTaskSimpleRunTimedAnim::~CTaskSimpleRunTimedAnim | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9524` | CTaskSimpleRunAnimLoopedMiddle::~CTaskSimpleRunAnimLoopedMiddle | CTaskSimpleRunAnimLoopedMiddle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7058bc` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e39bc` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3c1c` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564530` | CAnimBlendAssociation::UpdateTime | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564600` | CAnimBlendAssociation::UpdateBlend | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56494c` | RpAnimBlendClumpUpdateAnimations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d772c` | CTaskSimpleAnim::MakeAbortable | CTaskSimpleAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d78b0` | CTaskSimpleRunAnim::ProcessPed | CTaskSimpleRunAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7bf4` | CTaskSimpleRunNamedAnim::ProcessPed | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7d94` | CTaskSimpleRunNamedAnim::StartAnim | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8294` | CTaskSimpleRunAnimLoopedMiddle::ProcessPed | CTaskSimpleRunAnimLoopedMiddle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8508` | CTaskSimplePlayHandSignalAnim::~CTaskSimplePlayHandSignalAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d86a8` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8760` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8ea0` | CTaskSimpleAnim::~CTaskSimpleAnim | CTaskSimpleAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0f04` | CTaskSimpleThrowProjectile::~CTaskSimpleThrowProjectile | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0f60` | CTaskSimpleThrowProjectile::~CTaskSimpleThrowProjectile | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0fc0` | CTaskSimpleThrowProjectile::MakeAbortable | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1020` | CTaskSimpleThrowProjectile::MakeAbortable | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e18dc` | CTaskSimpleBeKickedOnGround::~CTaskSimpleBeKickedOnGround | CTaskSimpleBeKickedOnGround | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1930` | CTaskSimpleBeKickedOnGround::~CTaskSimpleBeKickedOnGround | CTaskSimpleBeKickedOnGround | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1980` | CTaskSimpleBeKickedOnGround::MakeAbortable | CTaskSimpleBeKickedOnGround | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1ac0` | CTaskSimpleBeKickedOnGround::StartAnim | CTaskSimpleBeKickedOnGround | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1ba8` | CTaskSimpleBeHitWhileMoving::~CTaskSimpleBeHitWhileMoving | CTaskSimpleBeHitWhileMoving | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1bfc` | CTaskSimpleBeHitWhileMoving::~CTaskSimpleBeHitWhileMoving | CTaskSimpleBeHitWhileMoving | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1c4c` | CTaskSimpleBeHitWhileMoving::MakeAbortable | CTaskSimpleBeHitWhileMoving | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e20ec` | CTaskSimpleChoking::~CTaskSimpleChoking | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2150` | CTaskSimpleChoking::~CTaskSimpleChoking | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e21ec` | CTaskSimpleChoking::MakeAbortable | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e221c` | CTaskSimpleChoking::MakeAbortable | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e235c` | CTaskSimpleChoking::ProcessPed | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2384` | CTaskSimpleChoking::ProcessPed | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2404` | CTaskSimpleChoking::ProcessPed | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2524` | CTaskSimpleChoking::UpdateChoke | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e254c` | CTaskSimpleChoking::UpdateChoke | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e26a4` | CTaskSimpleBeHit::~CTaskSimpleBeHit | CTaskSimpleBeHit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2708` | CTaskSimpleBeHit::~CTaskSimpleBeHit | CTaskSimpleBeHit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2780` | CTaskSimpleBeHit::MakeAbortable | CTaskSimpleBeHit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed07c` | CTaskSimpleStealthKill::ManageAnim | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efee0` | CTaskSimpleDie::~CTaskSimpleDie | CTaskSimpleDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eff28` | CTaskSimpleDie::~CTaskSimpleDie | CTaskSimpleDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0150` | CTaskSimpleDie::StartAnim | CTaskSimpleDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0254` | CTaskSimpleDieInCar::~CTaskSimpleDieInCar | CTaskSimpleDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0890` | CTaskSimpleDrown::~CTaskSimpleDrown | CTaskSimpleDrown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f17ec` | CTaskSimpleSitDown::~CTaskSimpleSitDown | CTaskSimpleSitDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1834` | CTaskSimpleSitDown::~CTaskSimpleSitDown | CTaskSimpleSitDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f18a8` | CTaskSimpleSitDown::MakeAbortable | CTaskSimpleSitDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1954` | CTaskSimpleSitDown::ProcessPed | CTaskSimpleSitDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1aa0` | CTaskSimpleSitIdle::MakeAbortable | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f204c` | CTaskSimpleStandUp::~CTaskSimpleStandUp | CTaskSimpleStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2094` | CTaskSimpleStandUp::~CTaskSimpleStandUp | CTaskSimpleStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2108` | CTaskSimpleStandUp::MakeAbortable | CTaskSimpleStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f21b4` | CTaskSimpleStandUp::ProcessPed | CTaskSimpleStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2bdc` | CTaskSimpleTurn180::~CTaskSimpleTurn180 | CTaskSimpleTurn180 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2c24` | CTaskSimpleTurn180::~CTaskSimpleTurn180 | CTaskSimpleTurn180 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2c98` | CTaskSimpleTurn180::ProcessPed | CTaskSimpleTurn180 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7087b4` | CTaskSimpleCarDrive::~CTaskSimpleCarDrive | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70dda4` | CTaskSimpleCarAlign::~CTaskSimpleCarAlign | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ddfc` | CTaskSimpleCarAlign::~CTaskSimpleCarAlign | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70df34` | CTaskSimpleCarAlign::ProcessPed | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e29c` | CTaskSimpleCarOpenDoorFromOutside::~CTaskSimpleCarOpenDoorFromOutside | CTaskSimpleCarOpenDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e318` | CTaskSimpleCarOpenDoorFromOutside::~CTaskSimpleCarOpenDoorFromOutside | CTaskSimpleCarOpenDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e684` | CTaskSimpleCarOpenDoorFromOutside::ProcessPed | CTaskSimpleCarOpenDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e91c` | CTaskSimpleCarOpenLockedDoorFromOutside::~CTaskSimpleCarOpenLockedDoorFromOutside | CTaskSimpleCarOpenLockedDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e974` | CTaskSimpleCarOpenLockedDoorFromOutside::~CTaskSimpleCarOpenLockedDoorFromOutside | CTaskSimpleCarOpenLockedDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ea4c` | CTaskSimpleCarOpenLockedDoorFromOutside::ProcessPed | CTaskSimpleCarOpenLockedDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ebd8` | CTaskSimplePickUpBike::~CTaskSimplePickUpBike | CTaskSimplePickUpBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ec30` | CTaskSimplePickUpBike::~CTaskSimplePickUpBike | CTaskSimplePickUpBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70eda8` | CTaskSimplePickUpBike::ProcessPed | CTaskSimplePickUpBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ef60` | CTaskSimpleCarCloseDoorFromInside::~CTaskSimpleCarCloseDoorFromInside | CTaskSimpleCarCloseDoorFromInside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70efb8` | CTaskSimpleCarCloseDoorFromInside::~CTaskSimpleCarCloseDoorFromInside | CTaskSimpleCarCloseDoorFromInside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f230` | CTaskSimpleCarCloseDoorFromInside::ProcessPed | CTaskSimpleCarCloseDoorFromInside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f4ac` | CTaskSimpleCarCloseDoorFromOutside::~CTaskSimpleCarCloseDoorFromOutside | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f504` | CTaskSimpleCarCloseDoorFromOutside::~CTaskSimpleCarCloseDoorFromOutside | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f970` | CTaskSimpleCarCloseDoorFromOutside::StartAnim | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70fab8` | CTaskSimpleCarGetIn::~CTaskSimpleCarGetIn | CTaskSimpleCarGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70fb10` | CTaskSimpleCarGetIn::~CTaskSimpleCarGetIn | CTaskSimpleCarGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70fed8` | CTaskSimpleCarShuffle::~CTaskSimpleCarShuffle | CTaskSimpleCarShuffle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ff30` | CTaskSimpleCarShuffle::~CTaskSimpleCarShuffle | CTaskSimpleCarShuffle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70fff8` | CTaskSimpleCarShuffle::ProcessPed | CTaskSimpleCarShuffle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7116f0` | CTaskSimpleCarGetOut::~CTaskSimpleCarGetOut | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711748` | CTaskSimpleCarGetOut::~CTaskSimpleCarGetOut | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711aa8` | CTaskSimpleCarGetOut::StartAnim | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711d08` | CTaskSimpleCarJumpOut::~CTaskSimpleCarJumpOut | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711d60` | CTaskSimpleCarJumpOut::~CTaskSimpleCarJumpOut | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7120c4` | CTaskSimpleCarJumpOut::ProcessPed | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712b10` | CTaskSimpleCarSlowDragPedOut::~CTaskSimpleCarSlowDragPedOut | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712b68` | CTaskSimpleCarSlowDragPedOut::~CTaskSimpleCarSlowDragPedOut | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712e38` | CTaskSimpleCarSlowDragPedOut::ProcessPed | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71336c` | CTaskSimpleCarSlowBeDraggedOut::~CTaskSimpleCarSlowBeDraggedOut | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7133c4` | CTaskSimpleCarSlowBeDraggedOut::~CTaskSimpleCarSlowBeDraggedOut | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7135f0` | CTaskSimpleCarSlowBeDraggedOut::ProcessPed | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713738` | CTaskSimpleCarSlowBeDraggedOut::StartAnim | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714948` | CTaskSimpleBikeJacked::~CTaskSimpleBikeJacked | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714cd8` | CTaskSimpleBikeJacked::ProcessPed | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714ee0` | CTaskSimpleCarFallOut::MakeAbortable | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7150dc` | CTaskSimpleCarFallOut::ProcessPed | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b2e4` | CTaskSimpleHitHead::~CTaskSimpleHitHead | CTaskSimpleHitHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b32c` | CTaskSimpleHitHead::~CTaskSimpleHitHead | CTaskSimpleHitHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b384` | CTaskSimpleHitHead::MakeAbortable | CTaskSimpleHitHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b410` | CTaskSimpleHitHead::ProcessPed | CTaskSimpleHitHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b50c` | CTaskSimpleEvasiveStep::~CTaskSimpleEvasiveStep | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b564` | CTaskSimpleEvasiveStep::~CTaskSimpleEvasiveStep | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b5cc` | CTaskSimpleEvasiveStep::MakeAbortable | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b688` | CTaskSimpleEvasiveStep::ProcessPed | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ba50` | CTaskSimpleEvasiveDive::~CTaskSimpleEvasiveDive | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71baa8` | CTaskSimpleEvasiveDive::~CTaskSimpleEvasiveDive | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bbd8` | CTaskSimpleEvasiveDive::StartAnim | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721f14` | CTaskSimpleGiveCPR::~CTaskSimpleGiveCPR | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721f5c` | CTaskSimpleGiveCPR::~CTaskSimpleGiveCPR | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721fd4` | CTaskSimpleGiveCPR::ProcessPed | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722244` | CTaskSimpleGiveCPR::MakeAbortable | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f178` | CTaskLeanOnVehicle::ProcessPed | CTaskLeanOnVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742340` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7422e4` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7424c8` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742730` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742c6c` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742cdc` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742df8` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7431d4` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74337c` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743470` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7434a8` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7436d0` | CTaskInteriorSitAtDesk::StartRandomLoopAnim | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743918` | CTaskSimpleGetUp::~CTaskSimpleGetUp | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743960` | CTaskSimpleGetUp::~CTaskSimpleGetUp | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743a98` | CTaskSimpleGetUp::MakeAbortable | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743d58` | CTaskSimpleGetUp::StartAnim | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744088` | CTaskSimpleFall::~CTaskSimpleFall | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7440d0` | CTaskSimpleFall::~CTaskSimpleFall | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744248` | CTaskSimpleFall::MakeAbortable | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74447c` | CTaskSimpleFall::StartAnim | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7444d4` | CTaskSimpleFall::StartAnim | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744e5c` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74551c` | CTaskSimpleInAir::MakeAbortable | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745a08` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745e28` | CTaskSimpleLand::~CTaskSimpleLand | CTaskSimpleLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745e70` | CTaskSimpleLand::~CTaskSimpleLand | CTaskSimpleLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745ee0` | CTaskSimpleLand::MakeAbortable | CTaskSimpleLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745f78` | CTaskSimpleLand::ProcessPed | CTaskSimpleLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746c0c` | CTaskSimpleJump::~CTaskSimpleJump | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746c64` | CTaskSimpleJump::~CTaskSimpleJump | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747644` | CTaskSimpleJump::StartLaunchAnim | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758c98` | CTaskSimpleArrestPed::~CTaskSimpleArrestPed | CTaskSimpleArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758d58` | CTaskSimpleArrestPed::MakeAbortable | CTaskSimpleArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75dce4` | CTaskSimpleShakeFist::~CTaskSimpleShakeFist | CTaskSimpleShakeFist | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75dd2c` | CTaskSimpleShakeFist::~CTaskSimpleShakeFist | CTaskSimpleShakeFist | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75dd84` | CTaskSimpleShakeFist::MakeAbortable | CTaskSimpleShakeFist | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7617cc` | CTaskSimpleHoldEntity::~CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75ea44` | CTaskSimpleHoldEntity::MakeAbortable | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7609ac` | CTaskSimpleDuck::~CTaskSimpleDuck | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7609f0` | CTaskSimpleDuck::~CTaskSimpleDuck | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760b80` | CTaskSimpleDuck::MakeAbortable | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760bec` | CTaskSimpleDuck::MakeAbortable | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760c44` | CTaskSimpleDuck::MakeAbortable | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760c6c` | CTaskSimpleDuck::MakeAbortable | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760cd4` | CTaskSimpleDuck::AbortBecauseOfOtherDuck | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760cfc` | CTaskSimpleDuck::AbortBecauseOfOtherDuck | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760e98` | CTaskSimpleDuck::ProcessPed | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760ec0` | CTaskSimpleDuck::ProcessPed | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761200` | CTaskSimpleDuck::SetMoveAnim | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761270` | CTaskSimpleDuck::SetMoveAnim | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7612d4` | CTaskSimpleDuck::SetMoveAnim | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761698` | CTaskSimpleDuckWhileShotsWhizzing::MakeAbortable | CTaskSimpleDuckWhileShotsWhizzing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7616b4` | CTaskSimpleDuckWhileShotsWhizzing::MakeAbortable | CTaskSimpleDuckWhileShotsWhizzing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b940` | CBmx::ProcessBunnyHop | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7908` | CTaskSimpleRunAnim::StartAnim | CTaskSimpleRunAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d83dc` | CTaskSimpleRunAnimLoopedMiddle::StartAnim | CTaskSimpleRunAnimLoopedMiddle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1404` | CTaskSimpleThrowProjectile::StartAnim | CTaskSimpleThrowProjectile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1fc4` | CTaskSimpleBeHitWhileMoving::StartAnim | CTaskSimpleBeHitWhileMoving | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2888` | CTaskSimpleBeHit::StartAnim | CTaskSimpleBeHit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f19b8` | CTaskSimpleSitDown::StartAnim | CTaskSimpleSitDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2218` | CTaskSimpleStandUp::StartAnim | CTaskSimpleStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2cec` | CTaskSimpleTurn180::StartAnim | CTaskSimpleTurn180 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70592c` | CTaskSimpleCarDrive::StartAnimDoorCloseRolling | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e170` | CTaskSimpleCarAlign::StartAnim | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e7a4` | CTaskSimpleCarOpenDoorFromOutside::StartAnim | CTaskSimpleCarOpenDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70eae8` | CTaskSimpleCarOpenLockedDoorFromOutside::StartAnim | CTaskSimpleCarOpenLockedDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ee70` | CTaskSimplePickUpBike::StartAnim | CTaskSimplePickUpBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f31c` | CTaskSimpleCarCloseDoorFromInside::StartAnim | CTaskSimpleCarCloseDoorFromInside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70fda0` | CTaskSimpleCarGetIn::StartAnim | CTaskSimpleCarGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71007c` | CTaskSimpleCarShuffle::StartAnim | CTaskSimpleCarShuffle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712270` | CTaskSimpleCarJumpOut::StartAnim | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71306c` | CTaskSimpleCarSlowDragPedOut::StartAnim | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715178` | CTaskSimpleCarFallOut::StartAnim | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b46c` | CTaskSimpleHitHead::StartAnim | CTaskSimpleHitHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b6f0` | CTaskSimpleEvasiveStep::StartAnim | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7220fc` | CTaskSimpleGiveCPR::StartAnim | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7437ac` | CTaskInteriorSitAtDesk::StartRandomOneOffAnim | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f5e0` | CTaskSimpleHoldEntity::StartAnim | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761240` | CTaskSimpleDuck::SetMoveAnim | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dee30` | CTaskSimpleUseGun::StartAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6deeb0` | CTaskSimpleUseGun::StartAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dad7c` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6daa48` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAnimBlendAssociation::SetFinishCallback | CAnimBlendAssociation | DATA | Yes | Yes |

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
