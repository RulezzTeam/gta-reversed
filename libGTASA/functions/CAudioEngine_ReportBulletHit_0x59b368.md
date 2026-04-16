# Function: `ReportBulletHit`

> **Qualified Name:** `CAudioEngine::ReportBulletHit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b368` |
| **Signature** | `void ReportBulletHit(CAudioEngine * this, CEntity * pHitEntity, UInt8 HitSurface, CVector * vPosition, float fAngleOfIncidence)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x59b368` .. `0x59b36f` |

## Function Metadata

**Comment:**

AudioEngine.cpp:497
DWARF DIE: 93cdf3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReportBulletHit(CAudioEngine * this, CEntity * pHitEntity, UInt8 HitSurface, CVector * vPosition, float fAngleOfIncidence)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b368
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void ReportBulletHit(CAudioEngine * this, CEntity * pHitEntity, UInt8 HitSurface, CVector * vPosition, float fAngleOfIncidence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportBulletHit @ 0x320b40 | CAECollisionAudioEntity
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:497
   DWARF DIE: 93cdf3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReportBulletHit(CAudioEngine * this, CEntity * pHitEntity, UInt8
   HitSurface, CVector * vPosition, float fAngleOfIncidence) */

void __thiscall
CAudioEngine::ReportBulletHit
          (CAudioEngine *this,CEntity *pHitEntity,UInt8 HitSurface,CVector *vPosition,
          float fAngleOfIncidence)

{
  CAECollisionAudioEntity::ReportBulletHit
            (&this->m_CollisionAudioEntity,pHitEntity,HitSurface,vPosition,fAngleOfIncidence);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59b36c` | **CALL** | `` | `(ram, 0x320b40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 2 | `0x59b36c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pHitEntity | (register, 0x4008, 8) | ? | — | 7 | 7 | 0 |
| vPosition | (register, 0x4018, 8) | ? | — | 7 | 7 | 0 |
| HitSurface | (register, 0x4010, 1) | ? | — | 7 | 7 | 0 |
| fAngleOfIncidence | (register, 0x5000, 4) | ? | — | 7 | 7 | 0 |
| this | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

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

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b368 | — |
| stmt_0 | StmtNode | assignment | 0x59b368 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59b36c | 1 |
| expr_3 | ExprNode | None (ram, 0x320b40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_4 | StmtNode | return | 0x59b36c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b368 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 1 | 0x59b36c | (ram, 0x320b40, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 8), (register, 0x5000, 4)) |  | (ram, 0x320b40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 2 | 0x59b36c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b368\n0x59b36c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b368 | 0x59b36c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b368\n0x59b36f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b368 | 0x59b36f | 2 |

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
| call_arg | callee: (ram, 0x320b40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportBulletHit["ReportBulletHit"]
    ReportBulletHit_caller["ReportBulletHit"]
    ReportBulletHit_caller --> ReportBulletHit
    ReportBulletHit_callee["ReportBulletHit"]
    ReportBulletHit -->|"call"| ReportBulletHit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportBulletHit` | `CAudioEngine` | `0x32f610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportBulletHit` | `CAECollisionAudioEntity` | `0x320b40` | `0x59b36c` | No | Yes | ReportBulletHit |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948bb8` | — | — | DATA | No | Yes |
| `0x32f61c` | CAudioEngine::ReportBulletHit | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x8775a0` | — | — | INDIRECTION | No | Yes |
| `0x8cb530` | — | — | DATA | No | Yes |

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

