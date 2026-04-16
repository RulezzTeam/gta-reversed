# Function: `SetCurrentTime`

> **Qualified Name:** `CAnimBlendAssociation::SetCurrentTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321230` |
| **Signature** | `void SetCurrentTime(CAnimBlendAssociation * this, float fCurrentTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321230` .. `0x32123f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321230
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: void SetCurrentTime(CAnimBlendAssociation * this, float fCurrentTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCurrentTime @ 0x561fac | CAnimBlendAssociation
 * TYPE: float | float
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

void __thiscall
CAnimBlendAssociation::SetCurrentTime(CAnimBlendAssociation *this,float fCurrentTime)

{
  SetCurrentTime(this,fCurrentTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32123c` | **CALL** | `` | `(ram, 0x561fac, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32123c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fCurrentTime | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fCurrentTime | float | 1 |
| this | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321230 | — |
| stmt_0 | StmtNode | call | 0x32123c | 0 |
| expr_1 | ExprNode | None (ram, 0x561fac, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32123c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32123c | (ram, 0x561fac, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x561fac, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32123c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321230\n0x32123c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321230 | 0x32123c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321230\n0x32123f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321230 | 0x32123f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fCurrentTime | float |
| parameter | this | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x561fac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCurrentTime["SetCurrentTime"]
    SetBlendedMoveAnim_caller["SetBlendedMoveAnim"]
    SetBlendedMoveAnim_caller --> SetCurrentTime
    ManageAnim_caller["ManageAnim"]
    ManageAnim_caller --> SetCurrentTime
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetCurrentTime
    RemoveStanceAnims_caller["RemoveStanceAnims"]
    RemoveStanceAnims_caller --> SetCurrentTime
    CreateRwObject_caller["CreateRwObject"]
    CreateRwObject_caller --> SetCurrentTime
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetCurrentTime
    SetRealMoveAnim_caller["SetRealMoveAnim"]
    SetRealMoveAnim_caller --> SetCurrentTime
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetCurrentTime
    ProcessFall_caller["ProcessFall"]
    ProcessFall_caller --> SetCurrentTime
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetCurrentTime
    SetCutsceneAnim_caller["SetCutsceneAnim"]
    SetCutsceneAnim_caller --> SetCurrentTime
    SetMoveAnim_caller["SetMoveAnim"]
    SetMoveAnim_caller --> SetCurrentTime
    Update_caller["Update"]
    Update_caller --> SetCurrentTime
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> SetCurrentTime
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetCurrentTime
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> SetCurrentTime
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> SetCurrentTime
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetCurrentTime
    GenerateDamageEvent_caller["GenerateDamageEvent"]
    GenerateDamageEvent_caller --> SetCurrentTime
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetCurrentTime
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetCurrentTime
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetCurrentTime
    ProcessRiderAnims_caller["ProcessRiderAnims"]
    ProcessRiderAnims_caller --> SetCurrentTime
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetCurrentTime
    ProcessBunnyHop_caller["ProcessBunnyHop"]
    ProcessBunnyHop_caller --> SetCurrentTime
    ProcessDrivingAnims_caller["ProcessDrivingAnims"]
    ProcessDrivingAnims_caller --> SetCurrentTime
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetCurrentTime
    SetCurrentTime_callee["SetCurrentTime"]
    SetCurrentTime -->|"call"| SetCurrentTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBlendedMoveAnim` | `CTaskSimpleGoToPointFine` | `0x72b324` |
| `ManageAnim` | `CTaskSimpleGangDriveBy` | `0x6e8054` |
| `StartAnim` | `CTaskSimpleBeHit` | `0x6e27e0` |
| `RemoveStanceAnims` | `CTaskSimpleUseGun` | `0x6ddbd0` |
| `CreateRwObject` | `CEntity` | `0x5cb298` |
| `ProcessPed` | `CTaskSimpleGangDriveBy` | `0x6e8270` |
| `SetRealMoveAnim` | `CPlayerPed` | `0x6c1170` |
| `ProcessPed` | `CTaskSimpleRunAnimLoopedMiddle` | `0x6d8218` |
| `ProcessFall` | `CTaskSimpleFall` | `0x7444f8` |
| `ProcessPed` | `CTaskSimpleUseGun` | `0x6dde2c` |
| `SetCutsceneAnim` | `CCutsceneMgr` | `0x64fb68` |
| `SetMoveAnim` | `CTaskSimpleUseGun` | `0x6df684` |
| `Update` | `CBulletInfo` | `0x7fc638` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `StartAnim` | `CTaskSimpleFight` | `0x6da8f4` |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `ProcessPed` | `CTaskSimpleLand` | `0x745f24` |
| `GenerateDamageEvent` | `CWeapon` | `0x806888` |
| `StartAnim` | `CTaskSimpleBeKickedOnGround` | `0x6e19dc` |
| `ProcessPed` | `CTaskSimpleFight` | `0x6d9ebc` |
| `StartAnim` | `CTaskSimpleFall` | `0x7443c0` |
| `ProcessRiderAnims` | `CBike` | `0x788670` |
| `StartAnim` | `CTaskSimpleUseGun` | `0x6deb50` |
| `ProcessBunnyHop` | `CBmx` | `0x78b684` |
| `ProcessDrivingAnims` | `CBmx` | `0x78b948` |
| `StartAnim` | `CTaskSimpleBeHitWhileMoving` | `0x6e1ca8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x561fac` | `0x32123c` | No | No |  |

## Reference Graph

**Incoming:** 57 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c1274` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1284` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1298` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1390` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c13a0` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554f9c` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb43c` | CEntity::CreateRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fbc8` | CCutsceneMgr::SetCutsceneAnim | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d836c` | CTaskSimpleRunAnimLoopedMiddle::ProcessPed | CTaskSimpleRunAnimLoopedMiddle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da1c0` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da574` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddc24` | CTaskSimpleUseGun::RemoveStanceAnims | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de3ec` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de654` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de6a4` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de758` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de7f0` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df8bc` | CTaskSimpleUseGun::SetMoveAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df8cc` | CTaskSimpleUseGun::SetMoveAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df8dc` | CTaskSimpleUseGun::SetMoveAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df8ec` | CTaskSimpleUseGun::SetMoveAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1a38` | CTaskSimpleBeKickedOnGround::StartAnim | CTaskSimpleBeKickedOnGround | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1d64` | CTaskSimpleBeHitWhileMoving::StartAnim | CTaskSimpleBeHitWhileMoving | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1e48` | CTaskSimpleBeHitWhileMoving::StartAnim | CTaskSimpleBeHitWhileMoving | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2864` | CTaskSimpleBeHit::StartAnim | CTaskSimpleBeHit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e81f8` | CTaskSimpleGangDriveBy::ManageAnim | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e863c` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8958` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e89d8` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b420` | CTaskSimpleGoToPointFine::SetBlendedMoveAnim | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b430` | CTaskSimpleGoToPointFine::SetBlendedMoveAnim | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b440` | CTaskSimpleGoToPointFine::SetBlendedMoveAnim | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b4d4` | CTaskSimpleGoToPointFine::SetBlendedMoveAnim | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b4e4` | CTaskSimpleGoToPointFine::SetBlendedMoveAnim | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74442c` | CTaskSimpleFall::StartAnim | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7444f0` | CTaskSimpleFall::StartAnim | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7446a0` | CTaskSimpleFall::ProcessFall | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745fbc` | CTaskSimpleLand::ProcessPed | CTaskSimpleLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745fd8` | CTaskSimpleLand::ProcessPed | CTaskSimpleLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745ff4` | CTaskSimpleLand::ProcessPed | CTaskSimpleLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788d64` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788dd4` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788dfc` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788ee0` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b730` | CBmx::ProcessBunnyHop | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b850` | CBmx::ProcessBunnyHop | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b874` | CBmx::ProcessBunnyHop | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b8cc` | CBmx::ProcessBunnyHop | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b918` | CBmx::ProcessBunnyHop | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78be98` | CBmx::ProcessDrivingAnims | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcbbc` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806990` | CWeapon::GenerateDamageEvent | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806ad0` | CWeapon::GenerateDamageEvent | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dee0c` | CTaskSimpleUseGun::StartAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522cbc` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503370` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6daa7c` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAnimBlendAssociation::SetCurrentTime | CAnimBlendAssociation | DATA | Yes | Yes |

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
