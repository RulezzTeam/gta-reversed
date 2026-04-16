# Function: `ReportBulletHit`

> **Qualified Name:** `CAudioEngine::ReportBulletHit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f610` |
| **Signature** | `void ReportBulletHit(CAudioEngine * this, CEntity * pHitEntity, UInt8 HitSurface, CVector * vPosition, float fAngleOfIncidence)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f610` .. `0x32f61f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f610
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void ReportBulletHit(CAudioEngine * this, CEntity * pHitEntity, UInt8 HitSurface, CVector * vPosition, float fAngleOfIncidence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportBulletHit @ 0x59b368 | CAudioEngine
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CAudioEngine::ReportBulletHit
          (CAudioEngine *this,CEntity *pHitEntity,UInt8 HitSurface,CVector *vPosition,
          float fAngleOfIncidence)

{
  ReportBulletHit(this,pHitEntity,HitSurface,vPosition,fAngleOfIncidence);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f61c` | **CALL** | `` | `(ram, 0x59b368, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32f61c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pHitEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vPosition | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| HitSurface | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| fAngleOfIncidence | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pHitEntity | CEntity * | 1 |
| vPosition | CVector * | 1 |
| HitSurface | typedef UInt8 uchar | 1 |
| fAngleOfIncidence | float | 1 |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f610 | — |
| stmt_0 | StmtNode | call | 0x32f61c | 0 |
| expr_1 | ExprNode | None (ram, 0x59b368, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32f61c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f61c | (ram, 0x59b368, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 8), (register, 0x5000, 4)) |  | (ram, 0x59b368, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32f61c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f610\n0x32f61c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f610 | 0x32f61c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f610\n0x32f61f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f610 | 0x32f61f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pHitEntity | CEntity * |
| parameter | vPosition | CVector * |
| parameter | HitSurface | typedef UInt8 uchar |
| parameter | fAngleOfIncidence | float |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b368, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportBulletHit["ReportBulletHit"]
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> ReportBulletHit
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> ReportBulletHit
    Update_caller["Update"]
    Update_caller --> ReportBulletHit
    FireOneInstantHitRound_caller["FireOneInstantHitRound"]
    FireOneInstantHitRound_caller --> ReportBulletHit
    ReportBulletHit_callee["ReportBulletHit"]
    ReportBulletHit -->|"call"| ReportBulletHit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `Update` | `CBulletInfo` | `0x7fc638` |
| `FireOneInstantHitRound` | `—` | `0x807c9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportBulletHit` | `CAudioEngine` | `0x59b368` | `0x32f61c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7fcd3c` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801ec0` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8062f8` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8067c0` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807f18` | FireOneInstantHitRound | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CAudioEngine::ReportBulletHit | CAudioEngine | DATA | Yes | Yes |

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

