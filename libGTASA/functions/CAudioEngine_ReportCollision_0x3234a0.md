# Function: `ReportCollision`

> **Qualified Name:** `CAudioEngine::ReportCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3234a0` |
| **Signature** | `void ReportCollision(CAudioEngine * this, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, CVector * vPosition, CVector * pvNormal, float fImpulseMagnitude, float fRelVelSqr, Bool8 bForceOneShot, Bool8 bForceLooping)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3234a0` .. `0x3234af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3234a0
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void ReportCollision(CAudioEngine * this, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, CVector * vPosition, CVector * pvNormal, float fImpulseMagnitude, float fRelVelSqr, Bool8 bForceOneShot, Bool8 bForceLooping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportCollision @ 0x59b358 | CAudioEngine
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CEntity * | CEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CAudioEngine::ReportCollision
          (CAudioEngine *this,CEntity *pEntityA,CEntity *pEntityB,UInt8 SurfaceA,UInt8 SurfaceB,
          CVector *vPosition,CVector *pvNormal,float fImpulseMagnitude,float fRelVelSqr,
          Bool8 bForceOneShot,Bool8 bForceLooping)

{
  ReportCollision(this,pEntityA,pEntityB,SurfaceA,SurfaceB,vPosition,pvNormal,fImpulseMagnitude,
                  fRelVelSqr,bForceOneShot,bForceLooping);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3234ac` | **CALL** | `` | `(ram, 0x59b358, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3234ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bForceLooping | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| pEntityA | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| SurfaceA | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| pEntityB | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| vPosition | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| SurfaceB | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| fImpulseMagnitude | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pvNormal | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| bForceOneShot | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| fRelVelSqr | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bForceLooping | typedef Bool8 uchar | 1 |
| pEntityA | CEntity * | 1 |
| SurfaceA | typedef UInt8 uchar | 1 |
| pEntityB | CEntity * | 1 |
| vPosition | CVector * | 1 |
| SurfaceB | typedef UInt8 uchar | 1 |
| fImpulseMagnitude | float | 1 |
| this | CAudioEngine * | 1 |
| pvNormal | CVector * | 1 |
| bForceOneShot | typedef Bool8 uchar | 1 |
| fRelVelSqr | float | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 11

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3234a0 | — |
| stmt_0 | StmtNode | call | 0x3234ac | 0 |
| expr_1 | ExprNode | None (ram, 0x59b358, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3234ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3234ac | (ram, 0x59b358, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4038, 1), (stack, 0x0, 1)) |  | (ram, 0x59b358, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3234ac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | bForceLooping | typedef Bool8 uchar | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3234a0\n0x3234ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3234a0 | 0x3234ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3234a0\n0x3234af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3234a0 | 0x3234af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bForceLooping | typedef Bool8 uchar |
| parameter | pEntityA | CEntity * |
| parameter | SurfaceA | typedef UInt8 uchar |
| parameter | pEntityB | CEntity * |
| parameter | vPosition | CVector * |
| parameter | SurfaceB | typedef UInt8 uchar |
| parameter | fImpulseMagnitude | float |
| parameter | this | CAudioEngine * |
| parameter | pvNormal | CVector * |
| parameter | bForceOneShot | typedef Bool8 uchar |
| parameter | fRelVelSqr | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b358, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportCollision["ReportCollision"]
    AddSingleWheelParticles_caller["AddSingleWheelParticles"]
    AddSingleWheelParticles_caller --> ReportCollision
    ApplyCollisionAlt_caller["ApplyCollisionAlt"]
    ApplyCollisionAlt_caller --> ReportCollision
    ApplyCollision_caller["ApplyCollision"]
    ApplyCollision_caller --> ReportCollision
    ApplySoftCollision_caller["ApplySoftCollision"]
    ApplySoftCollision_caller --> ReportCollision
    HandlePedHit_caller["HandlePedHit"]
    HandlePedHit_caller --> ReportCollision
    ApplyCollision_caller["ApplyCollision"]
    ApplyCollision_caller --> ReportCollision
    BladeColSectorList_caller["BladeColSectorList"]
    BladeColSectorList_caller --> ReportCollision
    ReportCollision_callee["ReportCollision"]
    ReportCollision -->|"call"| ReportCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddSingleWheelParticles` | `CVehicle` | `0x7aef8c` |
| `ApplyCollisionAlt` | `CPhysical` | `0x5e7108` |
| `ApplyCollision` | `CPhysical` | `0x5e5598` |
| `ApplySoftCollision` | `CPhysical` | `0x5e7a5c` |
| `HandlePedHit` | `CAEPedAudioEntity` | `0x574114` |
| `ApplyCollision` | `CPhysical` | `0x5e583c` |
| `BladeColSectorList` | `CVehicle` | `0x7ab998` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportCollision` | `CAudioEngine` | `0x59b358` | `0x3234ac` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7abff4` | CVehicle::BladeColSectorList | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574488` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5744e8` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574534` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6674` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6a44` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6df0` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6a78` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7070` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5810` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e76b4` | CPhysical::ApplyCollisionAlt | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7dc0` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e875c` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8be8` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8d00` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8c1c` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af210` | CVehicle::AddSingleWheelParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAudioEngine::ReportCollision | CAudioEngine | DATA | Yes | Yes |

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

