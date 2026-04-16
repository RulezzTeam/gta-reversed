# Function: `DefaultAnimCB`

> **Qualified Name:** `CDefaultAnimCallback::DefaultAnimCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566664` |
| **Signature** | `void DefaultAnimCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CDefaultAnimCallback` |
| **Class** | `CDefaultAnimCallback` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x566664` .. `0x566667` |

## Function Metadata

**Comment:**

TaskAnims.h:95
DWARF DIE: 83a6d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x566664
 * Qualified namespace: CDefaultAnimCallback
 * Class / struct (namespace): CDefaultAnimCallback
 * Signature: void DefaultAnimCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* TaskAnims.h:95
   DWARF DIE: 83a6d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CDefaultAnimCallback::DefaultAnimCB(CAnimBlendAssociation *pAnim,void *pData)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x566664` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | — | — | — |
| pAnim | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x566664 | — |
| stmt_0 | StmtNode | return | 0x566664 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x566664 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x566664\n0x566664"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x566664 | 0x566664 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x566664\n0x566667"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x566664 | 0x566667 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAnim | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 179 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a720` | — | — | DATA | No | Yes |
| `0x989d00` | — | — | DATA | No | Yes |
| `0x875ea0` | — | — | INDIRECTION | No | Yes |
| `0x8c56a0` | — | — | DATA | No | Yes |
| `0x743910` | CTaskSimpleGetUp::~CTaskSimpleGetUp | CTaskSimpleGetUp | PARAM | No | Yes |
| `0x743a90` | CTaskSimpleGetUp::MakeAbortable | CTaskSimpleGetUp | PARAM | No | Yes |
| `0x743958` | CTaskSimpleGetUp::~CTaskSimpleGetUp | CTaskSimpleGetUp | PARAM | No | Yes |
| `0x71baa0` | CTaskSimpleEvasiveDive::~CTaskSimpleEvasiveDive | CTaskSimpleEvasiveDive | PARAM | No | Yes |
| `0x71ba48` | CTaskSimpleEvasiveDive::~CTaskSimpleEvasiveDive | CTaskSimpleEvasiveDive | PARAM | No | Yes |
| `0x7433f8` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | PARAM | No | Yes |
| `0x743348` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | PARAM | No | Yes |
| `0x7431a0` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | PARAM | No | Yes |
| `0x71b324` | CTaskSimpleHitHead::~CTaskSimpleHitHead | CTaskSimpleHitHead | PARAM | No | Yes |
| `0x71b2dc` | CTaskSimpleHitHead::~CTaskSimpleHitHead | CTaskSimpleHitHead | PARAM | No | Yes |
| `0x71b37c` | CTaskSimpleHitHead::MakeAbortable | CTaskSimpleHitHead | PARAM | No | Yes |
| `0x713364` | CTaskSimpleCarSlowBeDraggedOut::~CTaskSimpleCarSlowBeDraggedOut | CTaskSimpleCarSlowBeDraggedOut | PARAM | No | Yes |
| `0x7133bc` | CTaskSimpleCarSlowBeDraggedOut::~CTaskSimpleCarSlowBeDraggedOut | CTaskSimpleCarSlowBeDraggedOut | PARAM | No | Yes |
| `0x71b504` | CTaskSimpleEvasiveStep::~CTaskSimpleEvasiveStep | CTaskSimpleEvasiveStep | PARAM | No | Yes |
| `0x71b55c` | CTaskSimpleEvasiveStep::~CTaskSimpleEvasiveStep | CTaskSimpleEvasiveStep | PARAM | No | Yes |
| `0x743610` | CTaskInteriorSitAtDesk::StartRandomLoopAnim | CTaskInteriorSitAtDesk | PARAM | No | Yes |
| `0x71b5c4` | CTaskSimpleEvasiveStep::MakeAbortable | CTaskSimpleEvasiveStep | PARAM | No | Yes |
| `0x743720` | CTaskInteriorSitAtDesk::StartRandomOneOffAnim | CTaskInteriorSitAtDesk | PARAM | No | Yes |
| `0x742884` | CTaskInteriorLieInBed::~CTaskInteriorLieInBed | CTaskInteriorLieInBed | PARAM | No | Yes |
| `0x74283c` | CTaskInteriorLieInBed::~CTaskInteriorLieInBed | CTaskInteriorLieInBed | PARAM | No | Yes |
| `0x6da924` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | PARAM | No | Yes |
| `0x742978` | CTaskInteriorLieInBed::MakeAbortable | CTaskInteriorLieInBed | PARAM | No | Yes |
| `0x742c34` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | PARAM | No | Yes |
| `0x742acc` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | PARAM | No | Yes |
| `0x712b08` | CTaskSimpleCarSlowDragPedOut::~CTaskSimpleCarSlowDragPedOut | CTaskSimpleCarSlowDragPedOut | PARAM | No | Yes |
| `0x712b60` | CTaskSimpleCarSlowDragPedOut::~CTaskSimpleCarSlowDragPedOut | CTaskSimpleCarSlowDragPedOut | PARAM | No | Yes |
| `0x6f2c1c` | CTaskSimpleTurn180::~CTaskSimpleTurn180 | CTaskSimpleTurn180 | PARAM | No | Yes |
| `0x6f2bd4` | CTaskSimpleTurn180::~CTaskSimpleTurn180 | CTaskSimpleTurn180 | PARAM | No | Yes |
| `0x742f08` | CTaskInteriorSitAtDesk::~CTaskInteriorSitAtDesk | CTaskInteriorSitAtDesk | PARAM | No | Yes |
| `0x742f50` | CTaskInteriorSitAtDesk::~CTaskInteriorSitAtDesk | CTaskInteriorSitAtDesk | PARAM | No | Yes |
| `0x743028` | CTaskInteriorSitAtDesk::MakeAbortable | CTaskInteriorSitAtDesk | PARAM | No | Yes |
| `0x742090` | CTaskInteriorSitInChair::~CTaskInteriorSitInChair | CTaskInteriorSitInChair | PARAM | No | Yes |
| `0x6f208c` | CTaskSimpleStandUp::~CTaskSimpleStandUp | CTaskSimpleStandUp | PARAM | No | Yes |
| `0x6f2044` | CTaskSimpleStandUp::~CTaskSimpleStandUp | CTaskSimpleStandUp | PARAM | No | Yes |
| `0x742048` | CTaskInteriorSitInChair::~CTaskInteriorSitInChair | CTaskInteriorSitInChair | PARAM | No | Yes |
| `0x6f20e0` | CTaskSimpleStandUp::MakeAbortable | CTaskSimpleStandUp | PARAM | No | Yes |
| `0x6f20fc` | CTaskSimpleStandUp::MakeAbortable | CTaskSimpleStandUp | PARAM | No | Yes |
| `0x6e20e4` | CTaskSimpleChoking::~CTaskSimpleChoking | CTaskSimpleChoking | PARAM | No | Yes |
| `0x6e2214` | CTaskSimpleChoking::MakeAbortable | CTaskSimpleChoking | PARAM | No | Yes |
| `0x6e21e8` | CTaskSimpleChoking::MakeAbortable | CTaskSimpleChoking | PARAM | No | Yes |
| `0x742190` | CTaskInteriorSitInChair::MakeAbortable | CTaskInteriorSitInChair | PARAM | No | Yes |
| `0x6e2148` | CTaskSimpleChoking::~CTaskSimpleChoking | CTaskSimpleChoking | PARAM | No | Yes |
| `0x72223c` | CTaskSimpleGiveCPR::MakeAbortable | CTaskSimpleGiveCPR | PARAM | No | Yes |
| `0x742494` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | PARAM | No | Yes |
| `0x74230c` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | PARAM | No | Yes |
| `0x6e2354` | CTaskSimpleChoking::ProcessPed | CTaskSimpleChoking | PARAM | No | Yes |
| `0x6e251c` | CTaskSimpleChoking::UpdateChoke | CTaskSimpleChoking | PARAM | No | Yes |
| `0x6e269c` | CTaskSimpleBeHit::~CTaskSimpleBeHit | CTaskSimpleBeHit | PARAM | No | Yes |
| `0x6e2700` | CTaskSimpleBeHit::~CTaskSimpleBeHit | CTaskSimpleBeHit | PARAM | No | Yes |
| `0x6e2778` | CTaskSimpleBeHit::MakeAbortable | CTaskSimpleBeHit | PARAM | No | Yes |
| `0x6f1880` | CTaskSimpleSitDown::MakeAbortable | CTaskSimpleSitDown | PARAM | No | Yes |
| `0x6f189c` | CTaskSimpleSitDown::MakeAbortable | CTaskSimpleSitDown | PARAM | No | Yes |
| `0x6f182c` | CTaskSimpleSitDown::~CTaskSimpleSitDown | CTaskSimpleSitDown | PARAM | No | Yes |
| `0x6e1928` | CTaskSimpleBeKickedOnGround::~CTaskSimpleBeKickedOnGround | CTaskSimpleBeKickedOnGround | PARAM | No | Yes |
| `0x6e18d4` | CTaskSimpleBeKickedOnGround::~CTaskSimpleBeKickedOnGround | CTaskSimpleBeKickedOnGround | PARAM | No | Yes |
| `0x6e1974` | CTaskSimpleBeKickedOnGround::MakeAbortable | CTaskSimpleBeKickedOnGround | PARAM | No | Yes |
| `0x6f1a98` | CTaskSimpleSitIdle::MakeAbortable | CTaskSimpleSitIdle | PARAM | No | Yes |
| `0x6d9b10` | CTaskSimpleFight::~CTaskSimpleFight | CTaskSimpleFight | PARAM | No | Yes |
| `0x6d9b28` | CTaskSimpleFight::~CTaskSimpleFight | CTaskSimpleFight | PARAM | No | Yes |
| `0x6e1ba0` | CTaskSimpleBeHitWhileMoving::~CTaskSimpleBeHitWhileMoving | CTaskSimpleBeHitWhileMoving | PARAM | No | Yes |
| `0x6e1bf4` | CTaskSimpleBeHitWhileMoving::~CTaskSimpleBeHitWhileMoving | CTaskSimpleBeHitWhileMoving | PARAM | No | Yes |
| `0x6d9c40` | CTaskSimpleFight::MakeAbortable | CTaskSimpleFight | PARAM | No | Yes |
| `0x6d9c5c` | CTaskSimpleFight::MakeAbortable | CTaskSimpleFight | PARAM | No | Yes |
| `0x6e1c40` | CTaskSimpleBeHitWhileMoving::MakeAbortable | CTaskSimpleBeHitWhileMoving | PARAM | No | Yes |
| `0x711d00` | CTaskSimpleCarJumpOut::~CTaskSimpleCarJumpOut | CTaskSimpleCarJumpOut | PARAM | No | Yes |
| `0x711d58` | CTaskSimpleCarJumpOut::~CTaskSimpleCarJumpOut | CTaskSimpleCarJumpOut | PARAM | No | Yes |
| `0x721f0c` | CTaskSimpleGiveCPR::~CTaskSimpleGiveCPR | CTaskSimpleGiveCPR | PARAM | No | Yes |
| `0x6d9ef0` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | PARAM | No | Yes |
| `0x6da3f8` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | PARAM | No | Yes |
| `0x721f54` | CTaskSimpleGiveCPR::~CTaskSimpleGiveCPR | CTaskSimpleGiveCPR | PARAM | No | Yes |
| `0x6d9180` | CTaskSimpleRunAnim::~CTaskSimpleRunAnim | CTaskSimpleRunAnim | PARAM | No | Yes |
| `0x7611f8` | CTaskSimpleDuck::SetMoveAnim | CTaskSimpleDuck | PARAM | No | Yes |
| `0x761268` | CTaskSimpleDuck::SetMoveAnim | CTaskSimpleDuck | PARAM | No | Yes |
| `0x7612cc` | CTaskSimpleDuck::SetMoveAnim | CTaskSimpleDuck | PARAM | No | Yes |
| `0x6d928c` | CTaskSimpleRunTimedAnim::~CTaskSimpleRunTimedAnim | CTaskSimpleRunTimedAnim | PARAM | No | Yes |
| `0x6d951c` | CTaskSimpleRunAnimLoopedMiddle::~CTaskSimpleRunAnimLoopedMiddle | CTaskSimpleRunAnimLoopedMiddle | PARAM | No | Yes |
| `0x761690` | CTaskSimpleDuckWhileShotsWhizzing::MakeAbortable | CTaskSimpleDuckWhileShotsWhizzing | PARAM | No | Yes |
| `0x7616ac` | CTaskSimpleDuckWhileShotsWhizzing::MakeAbortable | CTaskSimpleDuckWhileShotsWhizzing | PARAM | No | Yes |
| `0x7116e8` | CTaskSimpleCarGetOut::~CTaskSimpleCarGetOut | CTaskSimpleCarGetOut | PARAM | No | Yes |
| `0x7617c4` | CTaskSimpleHoldEntity::~CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | PARAM | No | Yes |
| `0x711740` | CTaskSimpleCarGetOut::~CTaskSimpleCarGetOut | CTaskSimpleCarGetOut | PARAM | No | Yes |
| `0x6f17e4` | CTaskSimpleSitDown::~CTaskSimpleSitDown | CTaskSimpleSitDown | PARAM | No | Yes |
| `0x6f0888` | CTaskSimpleDrown::~CTaskSimpleDrown | CTaskSimpleDrown | PARAM | No | Yes |
| `0x7609a4` | CTaskSimpleDuck::~CTaskSimpleDuck | CTaskSimpleDuck | PARAM | No | Yes |
| `0x7609e8` | CTaskSimpleDuck::~CTaskSimpleDuck | CTaskSimpleDuck | PARAM | No | Yes |
| `0x748aa8` | CTaskSimpleClimb::StartAnim | CTaskSimpleClimb | PARAM | No | Yes |
| `0x7489d8` | CTaskSimpleClimb::StartAnim | CTaskSimpleClimb | PARAM | No | Yes |
| `0x748a7c` | CTaskSimpleClimb::StartAnim | CTaskSimpleClimb | PARAM | No | Yes |
| `0x748a44` | CTaskSimpleClimb::StartAnim | CTaskSimpleClimb | PARAM | No | Yes |
| `0x748a14` | CTaskSimpleClimb::StartAnim | CTaskSimpleClimb | PARAM | No | Yes |
| `0x760c3c` | CTaskSimpleDuck::MakeAbortable | CTaskSimpleDuck | PARAM | No | Yes |
| `0x760c64` | CTaskSimpleDuck::MakeAbortable | CTaskSimpleDuck | PARAM | No | Yes |
| `0x760b78` | CTaskSimpleDuck::MakeAbortable | CTaskSimpleDuck | PARAM | No | Yes |
| `0x760be4` | CTaskSimpleDuck::MakeAbortable | CTaskSimpleDuck | PARAM | No | Yes |
| `0x758c90` | CTaskSimpleArrestPed::~CTaskSimpleArrestPed | CTaskSimpleArrestPed | PARAM | No | Yes |
| `0x760ccc` | CTaskSimpleDuck::AbortBecauseOfOtherDuck | CTaskSimpleDuck | PARAM | No | Yes |
| `0x760cf4` | CTaskSimpleDuck::AbortBecauseOfOtherDuck | CTaskSimpleDuck | PARAM | No | Yes |
| `0x758d50` | CTaskSimpleArrestPed::MakeAbortable | CTaskSimpleArrestPed | PARAM | No | Yes |
| `0x760e90` | CTaskSimpleDuck::ProcessPed | CTaskSimpleDuck | PARAM | No | Yes |
| `0x760eb8` | CTaskSimpleDuck::ProcessPed | CTaskSimpleDuck | PARAM | No | Yes |
| `0x6d8e98` | CTaskSimpleAnim::~CTaskSimpleAnim | CTaskSimpleAnim | PARAM | No | Yes |
| `0x6d8f20` | CTaskSimpleRunNamedAnim::~CTaskSimpleRunNamedAnim | CTaskSimpleRunNamedAnim | PARAM | No | Yes |
| `0x6e0efc` | CTaskSimpleThrowProjectile::~CTaskSimpleThrowProjectile | CTaskSimpleThrowProjectile | PARAM | No | Yes |
| `0x6e0f58` | CTaskSimpleThrowProjectile::~CTaskSimpleThrowProjectile | CTaskSimpleThrowProjectile | PARAM | No | Yes |
| `0x6e0fb8` | CTaskSimpleThrowProjectile::MakeAbortable | CTaskSimpleThrowProjectile | PARAM | No | Yes |
| `0x6e1018` | CTaskSimpleThrowProjectile::MakeAbortable | CTaskSimpleThrowProjectile | PARAM | No | Yes |
| `0x6e8130` | CTaskSimpleGangDriveBy::ManageAnim | CTaskSimpleGangDriveBy | PARAM | No | Yes |
| `0x6f024c` | CTaskSimpleDieInCar::~CTaskSimpleDieInCar | CTaskSimpleDieInCar | PARAM | No | Yes |
| `0x6d8500` | CTaskSimplePlayHandSignalAnim::~CTaskSimplePlayHandSignalAnim | CTaskSimplePlayHandSignalAnim | PARAM | No | Yes |
| `0x7087ac` | CTaskSimpleCarDrive::~CTaskSimpleCarDrive | CTaskSimpleCarDrive | PARAM | No | Yes |
| `0x70fab0` | CTaskSimpleCarGetIn::~CTaskSimpleCarGetIn | CTaskSimpleCarGetIn | PARAM | No | Yes |
| `0x6d7bec` | CTaskSimpleRunNamedAnim::ProcessPed | CTaskSimpleRunNamedAnim | PARAM | No | Yes |
| `0x70fb08` | CTaskSimpleCarGetIn::~CTaskSimpleCarGetIn | CTaskSimpleCarGetIn | PARAM | No | Yes |
| `0x747d1c` | CTaskSimpleClimb::~CTaskSimpleClimb | CTaskSimpleClimb | PARAM | No | Yes |
| `0x747cc0` | CTaskSimpleClimb::~CTaskSimpleClimb | CTaskSimpleClimb | PARAM | No | Yes |
| `0x6e7e40` | CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy | CTaskSimpleGangDriveBy | PARAM | No | Yes |
| `0x747ddc` | CTaskSimpleClimb::MakeAbortable | CTaskSimpleClimb | PARAM | No | Yes |
| `0x6e7ecc` | CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy | CTaskSimpleGangDriveBy | PARAM | No | Yes |
| `0x70ff28` | CTaskSimpleCarShuffle::~CTaskSimpleCarShuffle | CTaskSimpleCarShuffle | PARAM | No | Yes |
| `0x6eff20` | CTaskSimpleDie::~CTaskSimpleDie | CTaskSimpleDie | PARAM | No | Yes |
| `0x6efed8` | CTaskSimpleDie::~CTaskSimpleDie | CTaskSimpleDie | PARAM | No | Yes |
| `0x70fed0` | CTaskSimpleCarShuffle::~CTaskSimpleCarShuffle | CTaskSimpleCarShuffle | PARAM | No | Yes |
| `0x6dffbc` | CTaskSimpleUseGun::ClearAnim | CTaskSimpleUseGun | PARAM | No | Yes |
| `0x6e8024` | CTaskSimpleGangDriveBy::MakeAbortable | CTaskSimpleGangDriveBy | PARAM | No | Yes |
| `0x70f4a4` | CTaskSimpleCarCloseDoorFromOutside::~CTaskSimpleCarCloseDoorFromOutside | CTaskSimpleCarCloseDoorFromOutside | PARAM | No | Yes |
| `0x70f4fc` | CTaskSimpleCarCloseDoorFromOutside::~CTaskSimpleCarCloseDoorFromOutside | CTaskSimpleCarCloseDoorFromOutside | PARAM | No | Yes |
| `0x6d7724` | CTaskSimpleAnim::MakeAbortable | CTaskSimpleAnim | PARAM | No | Yes |
| `0x70e914` | CTaskSimpleCarOpenLockedDoorFromOutside::~CTaskSimpleCarOpenLockedDoorFromOutside | CTaskSimpleCarOpenLockedDoorFromOutside | PARAM | No | Yes |
| `0x70e96c` | CTaskSimpleCarOpenLockedDoorFromOutside::~CTaskSimpleCarOpenLockedDoorFromOutside | CTaskSimpleCarOpenLockedDoorFromOutside | PARAM | No | Yes |
| `0x75ea3c` | CTaskSimpleHoldEntity::MakeAbortable | CTaskSimpleHoldEntity | PARAM | No | Yes |
| `0x6debdc` | CTaskSimpleUseGun::StartAnim | CTaskSimpleUseGun | PARAM | No | Yes |
| `0x70ec28` | CTaskSimplePickUpBike::~CTaskSimplePickUpBike | CTaskSimplePickUpBike | PARAM | No | Yes |
| `0x746c04` | CTaskSimpleJump::~CTaskSimpleJump | CTaskSimpleJump | PARAM | No | Yes |
| `0x70ebd0` | CTaskSimplePickUpBike::~CTaskSimplePickUpBike | CTaskSimplePickUpBike | PARAM | No | Yes |
| `0x746c5c` | CTaskSimpleJump::~CTaskSimpleJump | CTaskSimpleJump | PARAM | No | Yes |
| `0x72eea8` | CTaskLeanOnVehicle::~CTaskLeanOnVehicle | CTaskLeanOnVehicle | PARAM | No | Yes |
| `0x72ee50` | CTaskLeanOnVehicle::~CTaskLeanOnVehicle | CTaskLeanOnVehicle | PARAM | No | Yes |
| `0x70efb0` | CTaskSimpleCarCloseDoorFromInside::~CTaskSimpleCarCloseDoorFromInside | CTaskSimpleCarCloseDoorFromInside | PARAM | No | Yes |
| `0x72ef8c` | CTaskLeanOnVehicle::MakeAbortable | CTaskLeanOnVehicle | PARAM | No | Yes |
| `0x70ef58` | CTaskSimpleCarCloseDoorFromInside::~CTaskSimpleCarCloseDoorFromInside | CTaskSimpleCarCloseDoorFromInside | PARAM | No | Yes |
| `0x72f144` | CTaskLeanOnVehicle::ProcessPed | CTaskLeanOnVehicle | PARAM | No | Yes |
| `0x70e294` | CTaskSimpleCarOpenDoorFromOutside::~CTaskSimpleCarOpenDoorFromOutside | CTaskSimpleCarOpenDoorFromOutside | PARAM | No | Yes |
| `0x70e310` | CTaskSimpleCarOpenDoorFromOutside::~CTaskSimpleCarOpenDoorFromOutside | CTaskSimpleCarOpenDoorFromOutside | PARAM | No | Yes |
| `0x6dd938` | CTaskSimpleUseGun::~CTaskSimpleUseGun | CTaskSimpleUseGun | PARAM | No | Yes |
| `0x6dd990` | CTaskSimpleUseGun::~CTaskSimpleUseGun | CTaskSimpleUseGun | PARAM | No | Yes |
| `0x6ddb78` | CTaskSimpleUseGun::MakeAbortable | CTaskSimpleUseGun | PARAM | No | Yes |
| `0x75dd24` | CTaskSimpleShakeFist::~CTaskSimpleShakeFist | CTaskSimpleShakeFist | PARAM | No | Yes |
| `0x75dcdc` | CTaskSimpleShakeFist::~CTaskSimpleShakeFist | CTaskSimpleShakeFist | PARAM | No | Yes |
| `0x70dd9c` | CTaskSimpleCarAlign::~CTaskSimpleCarAlign | CTaskSimpleCarAlign | PARAM | No | Yes |
| `0x75dd7c` | CTaskSimpleShakeFist::MakeAbortable | CTaskSimpleShakeFist | PARAM | No | Yes |
| `0x745e20` | CTaskSimpleLand::~CTaskSimpleLand | CTaskSimpleLand | PARAM | No | Yes |
| `0x70ddf4` | CTaskSimpleCarAlign::~CTaskSimpleCarAlign | CTaskSimpleCarAlign | PARAM | No | Yes |
| `0x745e68` | CTaskSimpleLand::~CTaskSimpleLand | CTaskSimpleLand | PARAM | No | Yes |
| `0x745edc` | CTaskSimpleLand::MakeAbortable | CTaskSimpleLand | PARAM | No | Yes |
| `0x745ee8` | CTaskSimpleLand::MakeAbortable | CTaskSimpleLand | PARAM | No | Yes |
| `0x6de0e4` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | PARAM | No | Yes |
| `0x7453e0` | CTaskSimpleInAir::~CTaskSimpleInAir | CTaskSimpleInAir | PARAM | No | Yes |
| `0x745518` | CTaskSimpleInAir::MakeAbortable | CTaskSimpleInAir | PARAM | No | Yes |
| `0x745438` | CTaskSimpleInAir::~CTaskSimpleInAir | CTaskSimpleInAir | PARAM | No | Yes |
| `0x745a04` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | PARAM | No | Yes |
| `0x745a5c` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | PARAM | No | Yes |
| `0x714940` | CTaskSimpleBikeJacked::~CTaskSimpleBikeJacked | CTaskSimpleBikeJacked | PARAM | No | Yes |
| `0x6ecbf0` | CTaskSimpleStealthKill::~CTaskSimpleStealthKill | CTaskSimpleStealthKill | PARAM | No | Yes |
| `0x6eccac` | CTaskSimpleStealthKill::MakeAbortable | CTaskSimpleStealthKill | PARAM | No | Yes |
| `0x6ecd3c` | CTaskSimpleStealthKill::MakeAbortable | CTaskSimpleStealthKill | PARAM | No | Yes |
| `0x6ecc48` | CTaskSimpleStealthKill::~CTaskSimpleStealthKill | CTaskSimpleStealthKill | PARAM | No | Yes |
| `0x744e54` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | PARAM | No | Yes |
| `0x714ed8` | CTaskSimpleCarFallOut::MakeAbortable | CTaskSimpleCarFallOut | PARAM | No | Yes |
| `0x744080` | CTaskSimpleFall::~CTaskSimpleFall | CTaskSimpleFall | PARAM | No | Yes |
| `0x744240` | CTaskSimpleFall::MakeAbortable | CTaskSimpleFall | PARAM | No | Yes |
| `0x7440c8` | CTaskSimpleFall::~CTaskSimpleFall | CTaskSimpleFall | PARAM | No | Yes |
| `0x564524` | CAnimBlendAssociation::UpdateTime | CAnimBlendAssociation | PARAM | No | Yes |
| `0x5645b8` | CAnimBlendAssociation::UpdateBlend | CAnimBlendAssociation | PARAM | No | Yes |
| `0x564944` | RpAnimBlendClumpUpdateAnimations | — | PARAM | No | Yes |

## Class Context: `CDefaultAnimCallback`

```mermaid
classDiagram
    class CDefaultAnimCallback {
        undefined ?
        DefaultAnimCB()
    }
    note "No inheritance relations found"
```

