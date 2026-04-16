# Function: `FindPlayerSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324050` |
| **Signature** | `CVector * FindPlayerSpeed(Int32 Player)` |
| **Return Type** | `CVector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324050` .. `0x32405f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324050
 * Signature: CVector * FindPlayerSpeed(Int32 Player)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerSpeed @ 0x5f0378 | (global)
 * TYPE: CVector * | CVector
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

CVector * FindPlayerSpeed(Int32 Player)

{
  CVector *pCVar1;
  
  pCVar1 = FindPlayerSpeed(Player);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32405c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5f0378, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32405c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| Player | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Player | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CVector * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324050 | — |
| stmt_0 | StmtNode | call | 0x32405c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5f0378, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32405c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32405c | (register, 0x4000, 8) = (ram, 0x5f0378, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x5f0378, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32405c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324050\n0x32405c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324050 | 0x32405c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324050\n0x32405f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324050 | 0x32405f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Player | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f0378, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPlayerSpeed["FindPlayerSpeed"]
    SteerAICarBlockingPlayerForwardAndBack_caller["SteerAICarBlockingPlayerForwardAndBack"]
    SteerAICarBlockingPlayerForwardAndBack_caller --> FindPlayerSpeed
    GetAIPlaneToAttackPlayer_caller["GetAIPlaneToAttackPlayer"]
    GetAIPlaneToAttackPlayer_caller --> FindPlayerSpeed
    IsItTimeForNewcam_caller["IsItTimeForNewcam"]
    IsItTimeForNewcam_caller --> FindPlayerSpeed
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> FindPlayerSpeed
    CheckIfWithinRangeOfAnyPlayers_caller["CheckIfWithinRangeOfAnyPlayers"]
    CheckIfWithinRangeOfAnyPlayers_caller --> FindPlayerSpeed
    BuildCacheOfCameraCollision_caller["BuildCacheOfCameraCollision"]
    BuildCacheOfCameraCollision_caller --> FindPlayerSpeed
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> FindPlayerSpeed
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> FindPlayerSpeed
    Render_caller["Render"]
    Render_caller --> FindPlayerSpeed
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> FindPlayerSpeed
    TryToStartNewCamMode_caller["TryToStartNewCamMode"]
    TryToStartNewCamMode_caller --> FindPlayerSpeed
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> FindPlayerSpeed
    Fog_caller["Fog"]
    Fog_caller --> FindPlayerSpeed
    Update_caller["Update"]
    Update_caller --> FindPlayerSpeed
    SteerAIBoatWithPhysicsAttackingPlayer_caller["SteerAIBoatWithPhysicsAttackingPlayer"]
    SteerAIBoatWithPhysicsAttackingPlayer_caller --> FindPlayerSpeed
    DrawMap_caller["DrawMap"]
    DrawMap_caller --> FindPlayerSpeed
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    FindPlayerSpeed -->|"call"| FindPlayerSpeed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarBlockingPlayerForwardAndBack` | `CCarCtrl` | `0x4ba1c8` |
| `GetAIPlaneToAttackPlayer` | `CCarCtrl` | `0x4ba72c` |
| `IsItTimeForNewcam` | `CCamera` | `0x5b9e60` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `CheckIfWithinRangeOfAnyPlayers` | `CCarGenerator` | `0x79021c` |
| `BuildCacheOfCameraCollision` | `CCollision` | `0x4a23d8` |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `TryToStartNewCamMode` | `CCamera` | `0x5bd64c` |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |
| `Fog` | `CPostEffects` | `0x7d7edc` |
| `Update` | `CSetPiece` | `0x52cddc` |
| `SteerAIBoatWithPhysicsAttackingPlayer` | `CCarCtrl` | `0x4b9d48` |
| `DrawMap` | `CRadar` | `0x623578` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerSpeed` | `—` | `0x5f0378` | `0x32405c` | No | No |  |

## Reference Graph

**Incoming:** 60 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a25f0` | CCollision::BuildCacheOfCameraCollision | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8984` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a89c4` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8a88` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8a94` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8ba4` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8bec` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8c4c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8d30` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4abcf0` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9e08` | CCarCtrl::SteerAIBoatWithPhysicsAttackingPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9e30` | CCarCtrl::SteerAIBoatWithPhysicsAttackingPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba208` | CCarCtrl::SteerAICarBlockingPlayerForwardAndBack | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba75c` | CCarCtrl::GetAIPlaneToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623624` | CRadar::DrawMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d030` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778324` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778360` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x790428` | CCarGenerator::CheckIfWithinRangeOfAnyPlayers | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7904` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7f64` | CPostEffects::Fog | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d100` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d124` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d198` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d1bc` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d634` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d658` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d758` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d77c` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d840` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d864` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d964` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d988` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7ae0` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7aec` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba0e8` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba1e4` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba2a8` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba394` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba540` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba694` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd7f4` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd950` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd9d4` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdaec` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdb38` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdc8c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be0a0` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be1c0` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be1f0` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be2f4` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bee90` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be66c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be734` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7760` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b777c` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6af8` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6b04` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6bb8` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6bc4` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | FindPlayerSpeed | — | DATA | Yes | Yes |
