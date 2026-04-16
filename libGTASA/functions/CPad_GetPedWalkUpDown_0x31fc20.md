# Function: `GetPedWalkUpDown`

> **Qualified Name:** `CPad::GetPedWalkUpDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fc20` |
| **Signature** | `int16 GetPedWalkUpDown(CPad * this)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fc20` .. `0x31fc2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fc20
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int16 GetPedWalkUpDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedWalkUpDown @ 0x5dcdd4 | CPad
 * TYPE: CPad * | CPad
 * TYPE: typedef int16 sword | typedef int16 sword
 */

int16 __thiscall CPad::GetPedWalkUpDown(CPad *this)

{
  int16 iVar1;
  
  iVar1 = GetPedWalkUpDown(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fc2c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x5dcdd4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31fc2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x31fc2c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 2) | ? | — | 11 | 21 | 10 |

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
| block_0 | BlockNode | B0 | 0x31fc20 | — |
| stmt_0 | StmtNode | call | 0x31fc2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x5dcdd4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31fc2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x31fc2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fc2c | (register, 0x4000, 2) = (ram, 0x5dcdd4, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x5dcdd4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31fc2c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x31fc2c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fc20\n0x31fc2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fc20 | 0x31fc2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fc20\n0x31fc2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fc20 | 0x31fc2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dcdd4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPedWalkUpDown["GetPedWalkUpDown"]
    ControlButtonSprint_caller["ControlButtonSprint"]
    ControlButtonSprint_caller --> GetPedWalkUpDown
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetPedWalkUpDown
    PlayerControlDucked_caller["PlayerControlDucked"]
    PlayerControlDucked_caller --> GetPedWalkUpDown
    RemoveStanceAnims_caller["RemoveStanceAnims"]
    RemoveStanceAnims_caller --> GetPedWalkUpDown
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> GetPedWalkUpDown
    PlayerControlFighter_caller["PlayerControlFighter"]
    PlayerControlFighter_caller --> GetPedWalkUpDown
    ProcessControlInput_caller["ProcessControlInput"]
    ProcessControlInput_caller --> GetPedWalkUpDown
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> GetPedWalkUpDown
    PlayerControlZeldaWeapon_caller["PlayerControlZeldaWeapon"]
    PlayerControlZeldaWeapon_caller --> GetPedWalkUpDown
    WorkOutHeadingForMovingFirstPerson_caller["WorkOutHeadingForMovingFirstPerson"]
    WorkOutHeadingForMovingFirstPerson_caller --> GetPedWalkUpDown
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetPedWalkUpDown
    ProcessControlInput_caller["ProcessControlInput"]
    ProcessControlInput_caller --> GetPedWalkUpDown
    Update_caller["Update"]
    Update_caller --> GetPedWalkUpDown
    PlayerControlZelda_caller["PlayerControlZelda"]
    PlayerControlZelda_caller --> GetPedWalkUpDown
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetPedWalkUpDown
    IsPlayerToQuitCarEnter_caller["IsPlayerToQuitCarEnter"]
    IsPlayerToQuitCarEnter_caller --> GetPedWalkUpDown
    GetPedWalkUpDown_callee["GetPedWalkUpDown"]
    GetPedWalkUpDown -->|"call"| GetPedWalkUpDown_callee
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
| `PlayerControlZeldaWeapon` | `CTaskSimplePlayerOnFoot` | `0x7552e4` |
| `WorkOutHeadingForMovingFirstPerson` | `CPed` | `0x697a3c` |
| `ControlSubTask` | `CTaskComplexStuckInAir` | `0x74c6f0` |
| `ProcessControlInput` | `CTaskSimpleSwim` | `0x7569c4` |
| `Update` | `CWidgetRegionSprint` | `0x4835b0` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |
| `ControlSubTask` | `CTaskComplexGoPickUpEntity` | `0x760670` |
| `IsPlayerToQuitCarEnter` | `CCarEnterExit` | `0x7191f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedWalkUpDown` | `CPad` | `0x5dcdd4` | `0x31fc2c` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x483648` | CWidgetRegionSprint::Update | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2f94` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697a80` | CPed::WorkOutHeadingForMovingFirstPerson | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8934` | CPlayerPed::ControlButtonSprint | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddd2c` | CTaskSimpleUseGun::RemoveStanceAnims | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddd40` | CTaskSimpleUseGun::RemoveStanceAnims | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719414` | CCarEnterExit::IsPlayerToQuitCarEnter | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744fdc` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b024` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b38c` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c7f4` | CTaskComplexStuckInAir::ControlSubTask | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753b64` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753b78` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754db0` | CTaskSimplePlayerOnFoot::PlayerControlFighter | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755358` | CTaskSimplePlayerOnFoot::PlayerControlZeldaWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7555c8` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7559d0` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756a1c` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7607d4` | CTaskComplexGoPickUpEntity::ControlSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPad::GetPedWalkUpDown | CPad | DATA | Yes | Yes |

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

