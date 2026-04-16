# Function: `ReportWeaponEvent`

> **Qualified Name:** `CAudioEngine::ReportWeaponEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a270` |
| **Signature** | `void ReportWeaponEvent(CAudioEngine * this, tAudioEvent AudioEvent, eWeaponType WeaponType, CPhysical * pParentPhysical)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a270` .. `0x31a27f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a270
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void ReportWeaponEvent(CAudioEngine * this, tAudioEvent AudioEvent, eWeaponType WeaponType, CPhysical * pParentPhysical)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportWeaponEvent @ 0x59b394 | CAudioEngine
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CPhysical * | CPhysical
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CAudioEngine::ReportWeaponEvent
          (CAudioEngine *this,tAudioEvent AudioEvent,eWeaponType WeaponType,
          CPhysical *pParentPhysical)

{
  ReportWeaponEvent(this,AudioEvent,WeaponType,pParentPhysical);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a27c` | **CALL** | `` | `(ram, 0x59b394, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31a27c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pParentPhysical | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| WeaponType | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| pParentPhysical | CPhysical * | 1 |
| WeaponType | eWeaponType | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a270 | — |
| stmt_0 | StmtNode | call | 0x31a27c | 0 |
| expr_1 | ExprNode | None (ram, 0x59b394, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31a27c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a27c | (ram, 0x59b394, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 8)) |  | (ram, 0x59b394, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31a27c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a270\n0x31a27c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a270 | 0x31a27c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a270\n0x31a27f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a270 | 0x31a27f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | pParentPhysical | CPhysical * |
| parameter | WeaponType | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b394, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportWeaponEvent["ReportWeaponEvent"]
    TankControl_caller["TankControl"]
    TankControl_caller --> ReportWeaponEvent
    FireFixedMachineGuns_caller["FireFixedMachineGuns"]
    FireFixedMachineGuns_caller --> ReportWeaponEvent
    FirePlaneGuns_caller["FirePlaneGuns"]
    FirePlaneGuns_caller --> ReportWeaponEvent
    AddProjectile_caller["AddProjectile"]
    AddProjectile_caller --> ReportWeaponEvent
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ReportWeaponEvent
    ProcessCommands1300To1399_caller["ProcessCommands1300To1399"]
    ProcessCommands1300To1399_caller --> ReportWeaponEvent
    ServiceAmbientGunFire_caller["ServiceAmbientGunFire"]
    ServiceAmbientGunFire_caller --> ReportWeaponEvent
    ReportWeaponEvent_callee["ReportWeaponEvent"]
    ReportWeaponEvent -->|"call"| ReportWeaponEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TankControl` | `CAutomobile` | `0x776588` |
| `FireFixedMachineGuns` | `CVehicle` | `0x808448` |
| `FirePlaneGuns` | `CVehicle` | `0x7b2550` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `ProcessControl` | `CHeli` | `0x793978` |
| `ProcessCommands1300To1399` | `CRunningScript` | `0x51e2c4` |
| `ServiceAmbientGunFire` | `CAEGlobalWeaponAudioEntity` | `0x572904` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportWeaponEvent` | `CAudioEngine` | `0x59b394` | `0x31a27c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7766c4` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794240` | CHeli::ProcessControl | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b28fc` | CVehicle::FirePlaneGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7feeb0` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808640` | CVehicle::FireFixedMachineGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f250` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572c3c` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582660` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAudioEngine::ReportWeaponEvent | CAudioEngine | DATA | Yes | Yes |

## Class Context: `CAudioEngine`

```mermaid
classDiagram
    class CAudioEngine {
        Bool8 m_bPlayingMissionCompleteTrack
        Bool8 m_bStoppingMissionCompleteTrack
        Int8 m_nActiveRadioStationBeforeCutscene
        undefined ?
        int m_nAudioStreamClientHandle
        SetMusicFaderScalingFactor()
        ReportMissionAudioEvent()
        ReportWeaponEvent()
        ServiceLoadingTune()
        IsAmbienceRadioActive()
    }
    note "No inheritance relations found"
```

