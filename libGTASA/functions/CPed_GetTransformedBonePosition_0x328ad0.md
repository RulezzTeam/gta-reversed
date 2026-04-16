# Function: `GetTransformedBonePosition`

> **Qualified Name:** `CPed::GetTransformedBonePosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328ad0` |
| **Signature** | `void GetTransformedBonePosition(CPed * this, RwV3d * posn, uint32 boneTag, bool bCalledFromCamera)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328ad0` .. `0x328adf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328ad0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void GetTransformedBonePosition(CPed * this, RwV3d * posn, uint32 boneTag, bool bCalledFromCamera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTransformedBonePosition @ 0x698670 | CPed
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RwV3d * | RwV3d
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CPed::GetTransformedBonePosition(CPed *this,RwV3d *posn,uint32 boneTag,bool bCalledFromCamera)

{
  GetTransformedBonePosition(this,posn,boneTag,bCalledFromCamera);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328adc` | **CALL** | `` | `(ram, 0x698670, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x328adc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| boneTag | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| posn | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bCalledFromCamera | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| boneTag | typedef uint32 dword | 1 |
| posn | RwV3d * | 1 |
| bCalledFromCamera | bool | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328ad0 | — |
| stmt_0 | StmtNode | call | 0x328adc | 0 |
| expr_1 | ExprNode | None (ram, 0x698670, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x328adc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328adc | (ram, 0x698670, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 1)) |  | (ram, 0x698670, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x328adc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ad0\n0x328adc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328ad0 | 0x328adc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ad0\n0x328adf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328ad0 | 0x328adf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | boneTag | typedef uint32 dword |
| parameter | posn | RwV3d * |
| parameter | bCalledFromCamera | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x698670, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetTransformedBonePosition["GetTransformedBonePosition"]
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> GetTransformedBonePosition
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetTransformedBonePosition
    LineOfSightClearForAttack_caller["LineOfSightClearForAttack"]
    LineOfSightClearForAttack_caller --> GetTransformedBonePosition
    IsPlayerAllowedToGoInThisDirection_caller["IsPlayerAllowedToGoInThisDirection"]
    IsPlayerAllowedToGoInThisDirection_caller --> GetTransformedBonePosition
    Update_caller["Update"]
    Update_caller --> GetTransformedBonePosition
    WillBulletHitSomething_caller["WillBulletHitSomething"]
    WillBulletHitSomething_caller --> GetTransformedBonePosition
    AimGun_caller["AimGun"]
    AimGun_caller --> GetTransformedBonePosition
    FireGun_caller["FireGun"]
    FireGun_caller --> GetTransformedBonePosition
    GetTransformedBonePosition_callee["GetTransformedBonePosition"]
    GetTransformedBonePosition -->|"call"| GetTransformedBonePosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `LineOfSightClearForAttack` | `CTaskComplexKillPedOnFootArmed` | `0x6e5e84` |
| `IsPlayerAllowedToGoInThisDirection` | `CGameLogic` | `0x4cef9c` |
| `Update` | `CWidgetRegionSprint` | `0x4835b0` |
| `WillBulletHitSomething` | `CPad` | `0x5de4e0` |
| `AimGun` | `CTaskSimpleUseGun` | `0x6deef4` |
| `FireGun` | `CTaskSimpleUseGun` | `0x6dfd50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTransformedBonePosition` | `CPed` | `0x698670` | `0x328adc` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x483678` | CWidgetRegionSprint::Update | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf03c` | CGameLogic::IsPlayerAllowedToGoInThisDirection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de508` | CPad::WillBulletHitSomething | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c25ec` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df010` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfe28` | CTaskSimpleUseGun::FireGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfe80` | CTaskSimpleUseGun::FireGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6014` | CTaskComplexKillPedOnFootArmed::LineOfSightClearForAttack | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6074` | CTaskComplexKillPedOnFootArmed::LineOfSightClearForAttack | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802380` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPed::GetTransformedBonePosition | CPed | DATA | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
