# Function: `GetPedWalkLeftRight`

> **Qualified Name:** `CPad::GetPedWalkLeftRight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321a40` |
| **Signature** | `int16 GetPedWalkLeftRight(CPad * this)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321a40` .. `0x321a4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321a40
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int16 GetPedWalkLeftRight(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedWalkLeftRight @ 0x5dcd40 | CPad
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CPad * | CPad
 */

int16 __thiscall CPad::GetPedWalkLeftRight(CPad *this)

{
  int16 iVar1;
  
  iVar1 = GetPedWalkLeftRight(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321a4c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x5dcd40, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x321a4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x321a4c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 2) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int16 sword | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321a40 | — |
| stmt_0 | StmtNode | call | 0x321a4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x5dcd40, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321a4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x321a4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321a4c | (register, 0x4000, 2) = (ram, 0x5dcd40, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x5dcd40, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x321a4c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x321a4c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321a40\n0x321a4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321a40 | 0x321a4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321a40\n0x321a4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321a40 | 0x321a4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dcd40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPedWalkLeftRight["GetPedWalkLeftRight"]
    ControlButtonSprint_caller["ControlButtonSprint"]
    ControlButtonSprint_caller --> GetPedWalkLeftRight
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetPedWalkLeftRight
    PlayerControlDucked_caller["PlayerControlDucked"]
    PlayerControlDucked_caller --> GetPedWalkLeftRight
    RemoveStanceAnims_caller["RemoveStanceAnims"]
    RemoveStanceAnims_caller --> GetPedWalkLeftRight
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> GetPedWalkLeftRight
    PlayerControlFighter_caller["PlayerControlFighter"]
    PlayerControlFighter_caller --> GetPedWalkLeftRight
    ProcessControlInput_caller["ProcessControlInput"]
    ProcessControlInput_caller --> GetPedWalkLeftRight
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> GetPedWalkLeftRight
    Process_caller["Process"]
    Process_caller --> GetPedWalkLeftRight
    PlayerControlZeldaWeapon_caller["PlayerControlZeldaWeapon"]
    PlayerControlZeldaWeapon_caller --> GetPedWalkLeftRight
    WorkOutHeadingForMovingFirstPerson_caller["WorkOutHeadingForMovingFirstPerson"]
    WorkOutHeadingForMovingFirstPerson_caller --> GetPedWalkLeftRight
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetPedWalkLeftRight
    ProcessControlInput_caller["ProcessControlInput"]
    ProcessControlInput_caller --> GetPedWalkLeftRight
    Update_caller["Update"]
    Update_caller --> GetPedWalkLeftRight
    PlayerControlZelda_caller["PlayerControlZelda"]
    PlayerControlZelda_caller --> GetPedWalkLeftRight
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetPedWalkLeftRight
    UserInput_caller["UserInput"]
    UserInput_caller --> GetPedWalkLeftRight
    IsPlayerToQuitCarEnter_caller["IsPlayerToQuitCarEnter"]
    IsPlayerToQuitCarEnter_caller --> GetPedWalkLeftRight
    GetPedWalkLeftRight_callee["GetPedWalkLeftRight"]
    GetPedWalkLeftRight -->|"call"| GetPedWalkLeftRight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlButtonSprint` | `CPlayerPed` | `0x6c86b8` |
| `CreateNextSubTask` | `CTaskComplexInAirAndLand` | `0x744de8` |
| `PlayerControlDucked` | `CTaskSimplePlayerOnFoot` | `0x755570` |
| `RemoveStanceAnims` | `CTaskSimpleUseGun` | `0x6ddbd0` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `PlayerControlFighter` | `CTaskSimplePlayerOnFoot` | `0x754d38` |
| `ProcessControlInput` | `CTaskSimpleJetPack` | `0x74af7c` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `PlayerControlZeldaWeapon` | `CTaskSimplePlayerOnFoot` | `0x7552e4` |
| `WorkOutHeadingForMovingFirstPerson` | `CPed` | `0x697a3c` |
| `ControlSubTask` | `CTaskComplexStuckInAir` | `0x74c6f0` |
| `ProcessControlInput` | `CTaskSimpleSwim` | `0x7569c4` |
| `Update` | `CWidgetRegionSprint` | `0x4835b0` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |
| `ControlSubTask` | `CTaskComplexGoPickUpEntity` | `0x760670` |
| `UserInput` | `CMenuManager` | `0x6185c8` |
| `IsPlayerToQuitCarEnter` | `CCarEnterExit` | `0x7191f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedWalkLeftRight` | `CPad` | `0x5dcd40` | `0x321a4c` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x618c14` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618c48` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483630` | CWidgetRegionSprint::Update | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2f28` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2f4c` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2f84` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee0bc` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697a70` | CPed::WorkOutHeadingForMovingFirstPerson | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8824` | CPlayerPed::ControlButtonSprint | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddd54` | CTaskSimpleUseGun::RemoveStanceAnims | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddd68` | CTaskSimpleUseGun::RemoveStanceAnims | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719404` | CCarEnterExit::IsPlayerToQuitCarEnter | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744fcc` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b014` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b398` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c7e8` | CTaskComplexStuckInAir::ControlSubTask | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753b8c` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753ba0` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754da0` | CTaskSimplePlayerOnFoot::PlayerControlFighter | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755348` | CTaskSimplePlayerOnFoot::PlayerControlZeldaWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7555b8` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7559c0` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756a0c` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7607c4` | CTaskComplexGoPickUpEntity::ControlSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPad::GetPedWalkLeftRight | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

