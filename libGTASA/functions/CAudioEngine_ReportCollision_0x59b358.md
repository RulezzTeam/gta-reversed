# Function: `ReportCollision`

> **Qualified Name:** `CAudioEngine::ReportCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b358` |
| **Signature** | `void ReportCollision(CAudioEngine * this, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, CVector * vPosition, CVector * pvNormal, float fImpulseMagnitude, float fRelVelSqr, Bool8 bForceOneShot, Bool8 bForceLooping)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x59b358` .. `0x59b367` |

## Function Metadata

**Comment:**

AudioEngine.cpp:489
DWARF DIE: 93cd3f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReportCollision(CAudioEngine * this, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, CVector * vPosition, CVector * pvNormal, float fImpulseMagnitude, float fRelVelSqr, Bool8 bForceOneShot, Bool8 bForceLooping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b358
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void ReportCollision(CAudioEngine * this, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, CVector * vPosition, CVector * pvNormal, float fImpulseMagnitude, float fRelVelSqr, Bool8 bForceOneShot, Bool8 bForceLooping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportCollision @ 0x32c8d0 | CAECollisionAudioEntity
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: CEntity * | CEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CVector * | CVector
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:489
   DWARF DIE: 93cd3f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReportCollision(CAudioEngine * this, CEntity * pEntityA, CEntity *
   pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, CVector * vPosition, CVector * pvNormal, float
   fImpulseMagnitude, float fRelVelSqr, Bool8 bForceOneShot, Bool8 bForceLooping) */

void __thiscall
CAudioEngine::ReportCollision
          (CAudioEngine *this,CEntity *pEntityA,CEntity *pEntityB,UInt8 SurfaceA,UInt8 SurfaceB,
          CVector *vPosition,CVector *pvNormal,float fImpulseMagnitude,float fRelVelSqr,
          Bool8 bForceOneShot,Bool8 bForceLooping)

{
  CAECollisionAudioEntity::ReportCollision
            (&this->m_CollisionAudioEntity,pEntityA,pEntityB,SurfaceA,SurfaceB,vPosition,pvNormal,
             fImpulseMagnitude,fRelVelSqr,bForceOneShot,bForceLooping);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b35c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59b364` | **CALL** | `` | `(ram, 0x32c8d0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 2 | `0x59b364` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bForceLooping | (stack, 0x0, 1) | ? | — | 13 | 13 | 0 |
| this | (register, 0x4000, 8) | ? | — | 50 | 50 | 0 |
| pEntityA | (register, 0x4008, 8) | ? | — | 13 | 13 | 0 |
| SurfaceA | (register, 0x4018, 1) | ? | — | 13 | 13 | 0 |
| pEntityB | (register, 0x4010, 8) | ? | — | 13 | 13 | 0 |
| vPosition | (register, 0x4028, 8) | ? | — | 13 | 13 | 0 |
| SurfaceB | (register, 0x4020, 1) | ? | — | 13 | 13 | 0 |
| fImpulseMagnitude | (register, 0x5000, 4) | ? | — | 13 | 13 | 0 |
| pvNormal | (register, 0x4030, 8) | ? | — | 13 | 13 | 0 |
| bForceOneShot | (register, 0x4038, 1) | ? | — | 13 | 13 | 0 |
| fRelVelSqr | (register, 0x5020, 4) | ? | — | 13 | 13 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bForceLooping | typedef Bool8 uchar | 1 |
| this | CAudioEngine * | 1 |
| pEntityA | CEntity * | 1 |
| SurfaceA | typedef UInt8 uchar | 1 |
| pEntityB | CEntity * | 1 |
| vPosition | CVector * | 1 |
| SurfaceB | typedef UInt8 uchar | 1 |
| fImpulseMagnitude | float | 1 |
| pvNormal | CVector * | 1 |
| bForceOneShot | typedef Bool8 uchar | 1 |
| fRelVelSqr | float | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 11

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b358 | — |
| stmt_0 | StmtNode | assignment | 0x59b35c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59b364 | 1 |
| expr_3 | ExprNode | None (ram, 0x32c8d0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_4 | StmtNode | return | 0x59b364 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b35c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 1 | 0x59b364 | (ram, 0x32c8d0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4038, 1), (stack, 0x0, 1)) |  | (ram, 0x32c8d0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 2 | 0x59b364 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | bForceLooping | typedef Bool8 uchar | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b358\n0x59b364"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b358 | 0x59b364 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b358\n0x59b367"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b358 | 0x59b367 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bForceLooping | typedef Bool8 uchar |
| parameter | this | CAudioEngine * |
| parameter | pEntityA | CEntity * |
| parameter | SurfaceA | typedef UInt8 uchar |
| parameter | pEntityB | CEntity * |
| parameter | vPosition | CVector * |
| parameter | SurfaceB | typedef UInt8 uchar |
| parameter | fImpulseMagnitude | float |
| parameter | pvNormal | CVector * |
| parameter | bForceOneShot | typedef Bool8 uchar |
| parameter | fRelVelSqr | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c8d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportCollision["ReportCollision"]
    ReportCollision_caller["ReportCollision"]
    ReportCollision_caller --> ReportCollision
    ReportCollision_callee["ReportCollision"]
    ReportCollision -->|"call"| ReportCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportCollision` | `CAudioEngine` | `0x3234a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportCollision` | `CAECollisionAudioEntity` | `0x32c8d0` | `0x59b364` | No | Yes | ReportCollision |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942b00` | — | — | DATA | No | Yes |
| `0x3234ac` | CAudioEngine::ReportCollision | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877598` | — | — | INDIRECTION | No | Yes |
| `0x8cb518` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x0` | — | CAudioEngine::ReportCollision | CAudioEngine | READ | Yes | Yes |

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

