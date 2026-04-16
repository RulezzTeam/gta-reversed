# Function: `IsTouched`

> **Qualified Name:** `CTouchInterface::IsTouched`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c260` |
| **Signature** | `bool IsTouched(WidgetIDs WidgetID, CVector2D * pVecOut, int nFrameCount)` |
| **Return Type** | `bool` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c260` .. `0x32c26f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c260
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: bool IsTouched(WidgetIDs WidgetID, CVector2D * pVecOut, int nFrameCount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTouched @ 0x46fc60 | CTouchInterface
 * TYPE: int | int
 * TYPE: CVector2D * | CVector2D
 * TYPE: bool | bool
 * TYPE: WidgetIDs | WidgetIDs
 */

bool CTouchInterface::IsTouched(WidgetIDs WidgetID,CVector2D *pVecOut,int nFrameCount)

{
  bool bVar1;
  
  bVar1 = IsTouched(WidgetID,pVecOut,nFrameCount);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c26c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x46fc60, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32c26c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32c26c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nFrameCount | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pVecOut | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| WidgetID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nFrameCount | int | 1 |
| pVecOut | CVector2D * | 1 |
| WidgetID | WidgetIDs | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c260 | — |
| stmt_0 | StmtNode | call | 0x32c26c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x46fc60, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32c26c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c26c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c26c | (register, 0x4000, 1) = (ram, 0x46fc60, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 1) | (ram, 0x46fc60, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32c26c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32c26c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c260\n0x32c26c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c260 | 0x32c26c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c260\n0x32c26f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c260 | 0x32c26f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nFrameCount | int |
| parameter | pVecOut | CVector2D * |
| parameter | WidgetID | WidgetIDs |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46fc60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTouched["IsTouched"]
    CarGunJustDown_caller["CarGunJustDown"]
    CarGunJustDown_caller --> IsTouched
    GetAbortClimb_caller["GetAbortClimb"]
    GetAbortClimb_caller --> IsTouched
    GetGroupControlForward_caller["GetGroupControlForward"]
    GetGroupControlForward_caller --> IsTouched
    GetSteeringLeftRight_caller["GetSteeringLeftRight"]
    GetSteeringLeftRight_caller --> IsTouched
    MeleeAttackJustDown_caller["MeleeAttackJustDown"]
    MeleeAttackJustDown_caller --> IsTouched
    GetExitVehicle_caller["GetExitVehicle"]
    GetExitVehicle_caller --> IsTouched
    GetEnterTargeting_caller["GetEnterTargeting"]
    GetEnterTargeting_caller --> IsTouched
    GetNitroFired_caller["GetNitroFired"]
    GetNitroFired_caller --> IsTouched
    Update_caller["Update"]
    Update_caller --> IsTouched
    ConversationNoJustDown_caller["ConversationNoJustDown"]
    ConversationNoJustDown_caller --> IsTouched
    GetAutoClimb_caller["GetAutoClimb"]
    GetAutoClimb_caller --> IsTouched
    GetLookLeft_caller["GetLookLeft"]
    GetLookLeft_caller --> IsTouched
    GetCarGunUpDown_caller["GetCarGunUpDown"]
    GetCarGunUpDown_caller --> IsTouched
    GetExitTargeting_caller["GetExitTargeting"]
    GetExitTargeting_caller --> IsTouched
    GetLeftAnalogue_caller["GetLeftAnalogue"]
    GetLeftAnalogue_caller --> IsTouched
    Process_AimWeapon_caller["Process_AimWeapon"]
    Process_AimWeapon_caller --> IsTouched
    WeaponJustDown_caller["WeaponJustDown"]
    WeaponJustDown_caller --> IsTouched
    Menu_MapUpdate_caller["Menu_MapUpdate"]
    Menu_MapUpdate_caller --> IsTouched
    GetWeapon_caller["GetWeapon"]
    GetWeapon_caller --> IsTouched
    GetMeleeAttack_caller["GetMeleeAttack"]
    GetMeleeAttack_caller --> IsTouched
    ConversationYesJustDown_caller["ConversationYesJustDown"]
    ConversationYesJustDown_caller --> IsTouched
    GetJetpackHover_caller["GetJetpackHover"]
    GetJetpackHover_caller --> IsTouched
    GetLookRight_caller["GetLookRight"]
    GetLookRight_caller --> IsTouched
    Process_M16_1stPerson_caller["Process_M16_1stPerson"]
    Process_M16_1stPerson_caller --> IsTouched
    SniperZoomIn_caller["SniperZoomIn"]
    SniperZoomIn_caller --> IsTouched
    Update_caller["Update"]
    Update_caller --> IsTouched
    Update_caller["Update"]
    Update_caller --> IsTouched
    GetGroupControlBack_caller["GetGroupControlBack"]
    GetGroupControlBack_caller --> IsTouched
    Process_Rocket_caller["Process_Rocket"]
    Process_Rocket_caller --> IsTouched
    ProcessStoppie_caller["ProcessStoppie"]
    ProcessStoppie_caller --> IsTouched
    GetPedWalkLeftRight_caller["GetPedWalkLeftRight"]
    GetPedWalkLeftRight_caller --> IsTouched
    GetCarGunFired_caller["GetCarGunFired"]
    GetCarGunFired_caller --> IsTouched
    GetSteeringUpDown_caller["GetSteeringUpDown"]
    GetSteeringUpDown_caller --> IsTouched
    Idle_caller["Idle"]
    Idle_caller --> IsTouched
    ProcessWheelie_caller["ProcessWheelie"]
    ProcessWheelie_caller --> IsTouched
    AimWeaponLeftRight_caller["AimWeaponLeftRight"]
    AimWeaponLeftRight_caller --> IsTouched
    GetBlock_caller["GetBlock"]
    GetBlock_caller --> IsTouched
    GetTurretRight_caller["GetTurretRight"]
    GetTurretRight_caller --> IsTouched
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> IsTouched
    GetAccelerate_caller["GetAccelerate"]
    GetAccelerate_caller --> IsTouched
    SniperZoomOut_caller["SniperZoomOut"]
    SniperZoomOut_caller --> IsTouched
    GetTurretLeft_caller["GetTurretLeft"]
    GetTurretLeft_caller --> IsTouched
    GetSprint_caller["GetSprint"]
    GetSprint_caller --> IsTouched
    AimWeaponUpDown_caller["AimWeaponUpDown"]
    AimWeaponUpDown_caller --> IsTouched
    GetCarGunLeftRight_caller["GetCarGunLeftRight"]
    GetCarGunLeftRight_caller --> IsTouched
    GetHorn_caller["GetHorn"]
    GetHorn_caller --> IsTouched
    GetPedWalkUpDown_caller["GetPedWalkUpDown"]
    GetPedWalkUpDown_caller --> IsTouched
    GetBrake_caller["GetBrake"]
    GetBrake_caller --> IsTouched
    Update_caller["Update"]
    Update_caller --> IsTouched
    GetHandBrake_caller["GetHandBrake"]
    GetHandBrake_caller --> IsTouched
    IsTouched_callee["IsTouched"]
    IsTouched -->|"call"| IsTouched_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CarGunJustDown` | `CPad` | `0x5dd470` |
| `GetAbortClimb` | `CPad` | `0x5dee2c` |
| `GetGroupControlForward` | `CPad` | `0x5e0078` |
| `GetSteeringLeftRight` | `CPad` | `0x5dc4f0` |
| `MeleeAttackJustDown` | `CPad` | `0x5ddf84` |
| `GetExitVehicle` | `CPad` | `0x5dd7e8` |
| `GetEnterTargeting` | `CPad` | `0x5de59c` |
| `GetNitroFired` | `CPad` | `0x5dd42c` |
| `Update` | `CRope` | `0x5f7d1c` |
| `ConversationNoJustDown` | `CPad` | `0x5e000c` |
| `GetAutoClimb` | `CPad` | `0x5ded68` |
| `GetLookLeft` | `CPad` | `0x5dce68` |
| `GetCarGunUpDown` | `CPad` | `0x5dc824` |
| `GetExitTargeting` | `CPad` | `0x5de8a8` |
| `GetLeftAnalogue` | `CPad` | `0x5dcc08` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `WeaponJustDown` | `CPad` | `0x5dddac` |
| `Menu_MapUpdate` | `—` | `0x468a58` |
| `GetWeapon` | `CPad` | `0x5dd9d0` |
| `GetMeleeAttack` | `CPad` | `0x5ddf50` |
| `ConversationYesJustDown` | `CPad` | `0x5dffa0` |
| `GetJetpackHover` | `CPad` | `0x5dd0c0` |
| `GetLookRight` | `CPad` | `0x5dcf74` |
| `Process_M16_1stPerson` | `CCam` | `0x5a3ea8` |
| `SniperZoomIn` | `CPad` | `0x5df55c` |
| `Update` | `CWidgetRegionDriveHybrid` | `0x4807dc` |
| `Update` | `CPad` | `0x5db63c` |
| `GetGroupControlBack` | `CPad` | `0x5e0110` |
| `Process_Rocket` | `CCam` | `0x5a5484` |
| `ProcessStoppie` | `CPad` | `0x5dc138` |
| `GetPedWalkLeftRight` | `CPad` | `0x5dcd40` |
| `GetCarGunFired` | `CPad` | `0x5dc234` |
| `GetSteeringUpDown` | `CPad` | `0x5dc70c` |
| `Idle` | `—` | `0x5d8e60` |
| `ProcessWheelie` | `CPad` | `0x5dbfb4` |
| `AimWeaponLeftRight` | `CPad` | `0x5df9a0` |
| `GetBlock` | `CPad` | `0x5de308` |
| `GetTurretRight` | `CPad` | `0x5dd0a0` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `GetAccelerate` | `CPad` | `0x5de358` |
| `SniperZoomOut` | `CPad` | `0x5df668` |
| `GetTurretLeft` | `CPad` | `0x5dd080` |
| `GetSprint` | `CPad` | `0x5df100` |
| `AimWeaponUpDown` | `CPad` | `0x5dfd78` |
| `GetCarGunLeftRight` | `CPad` | `0x5dcae0` |
| `GetHorn` | `CPad` | `0x5dd29c` |
| `GetPedWalkUpDown` | `CPad` | `0x5dcdd4` |
| `GetBrake` | `CPad` | `0x5dd740` |
| `Update` | `CWidgetSlider` | `0x487cf4` |
| `GetHandBrake` | `CPad` | `0x5dd534` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTouched` | `CTouchInterface` | `0x46fc60` | `0x32c26c` | No | No |  |

## Reference Graph

**Incoming:** 92 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46961c` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4809ec` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487e5c` | CWidgetSlider::Update | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487eac` | CWidgetSlider::Update | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4334` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a43bc` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4440` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a447c` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a55ac` | CCam::Process_Rocket | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a55d4` | CCam::Process_Rocket | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5680` | CCam::Process_Rocket | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5724` | CCam::Process_Rocket | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6340` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a68bc` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8fc8` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db9d0` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc070` | CPad::ProcessWheelie | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc084` | CPad::ProcessWheelie | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc310` | CPad::GetCarGunFired | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc36c` | CPad::GetCarGunFired | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc1c4` | CPad::ProcessStoppie | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc55c` | CPad::GetSteeringLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc56c` | CPad::GetSteeringLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc57c` | CPad::GetSteeringLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc5a0` | CPad::GetSteeringLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc5f4` | CPad::GetSteeringLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc638` | CPad::GetSteeringLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc758` | CPad::GetSteeringUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc888` | CPad::GetCarGunUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc8a4` | CPad::GetCarGunUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dca8c` | CPad::GetCarGunUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcb38` | CPad::GetCarGunLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcb54` | CPad::GetCarGunLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcbc4` | CPad::GetCarGunLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcc40` | CPad::GetLeftAnalogue | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcd80` | CPad::GetPedWalkLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dce14` | CPad::GetPedWalkUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcf28` | CPad::GetLookLeft | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd034` | CPad::GetLookRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd118` | CPad::GetJetpackHover | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd130` | CPad::GetJetpackHover | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd460` | CPad::GetNitroFired | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd494` | CPad::CarGunJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd5dc` | CPad::GetHandBrake | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd680` | CPad::GetHandBrake | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd7b0` | CPad::GetBrake | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddadc` | CPad::GetWeapon | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddb2c` | CPad::GetWeapon | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddc60` | CPad::GetWeapon | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddc80` | CPad::GetWeapon | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddcec` | CPad::GetWeapon | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddee8` | CPad::WeaponJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddf74` | CPad::GetMeleeAttack | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de0c4` | CPad::MeleeAttackJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de0dc` | CPad::MeleeAttackJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de118` | CPad::MeleeAttackJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de328` | CPad::GetBlock | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de3c8` | CPad::GetAccelerate | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de3dc` | CPad::GetAccelerate | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de730` | CPad::GetEnterTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de758` | CPad::GetEnterTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de790` | CPad::GetEnterTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de7e0` | CPad::GetEnterTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de7f8` | CPad::GetEnterTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de9cc` | CPad::GetExitTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de9e0` | CPad::GetExitTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5deaac` | CPad::GetExitTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dedb0` | CPad::GetAutoClimb | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dee5c` | CPad::GetAbortClimb | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df1c0` | CPad::GetSprint | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df588` | CPad::SniperZoomIn | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df694` | CPad::SniperZoomOut | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfa54` | CPad::AimWeaponLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfae4` | CPad::AimWeaponLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfb64` | CPad::AimWeaponLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfe18` | CPad::AimWeaponUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfeb8` | CPad::AimWeaponUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dff50` | CPad::AimWeaponUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dffe8` | CPad::ConversationYesJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0054` | CPad::ConversationNoJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e00c8` | CPad::GetGroupControlForward | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e00e0` | CPad::GetGroupControlForward | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0168` | CPad::GetGroupControlBack | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f80ec` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8108` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f818c` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f82a8` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd09c` | CPad::GetTurretLeft | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd0bc` | CPad::GetTurretRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd350` | CPad::GetHorn | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd840` | CPad::GetExitVehicle | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c73c` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTouchInterface::IsTouched | CTouchInterface | DATA | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

