# Function: `ReportWaterSplash`

> **Qualified Name:** `CAudioEngine::ReportWaterSplash`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b384` |
| **Signature** | `void ReportWaterSplash(CAudioEngine * this, CPhysical * pPhysical, float fForcedVolumeOffsetdB, Bool8 bForceSplash)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x59b384` .. `0x59b38b` |

## Function Metadata

**Comment:**

AudioEngine.cpp:513
DWARF DIE: 93cece
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReportWaterSplash(CAudioEngine * this, CPhysical * pPhysical, float fForcedVolumeOffsetdB, Bool8 bForceSplash)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b384
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void ReportWaterSplash(CAudioEngine * this, CPhysical * pPhysical, float fForcedVolumeOffsetdB, Bool8 bForceSplash)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportWaterSplash @ 0x32cb20 | CAECollisionAudioEntity
 * TYPE: float | float
 * TYPE: CPhysical * | CPhysical
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:513
   DWARF DIE: 93cece
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReportWaterSplash(CAudioEngine * this, CPhysical * pPhysical,
   float fForcedVolumeOffsetdB, Bool8 bForceSplash) */

void __thiscall
CAudioEngine::ReportWaterSplash
          (CAudioEngine *this,CPhysical *pPhysical,float fForcedVolumeOffsetdB,Bool8 bForceSplash)

{
  CAECollisionAudioEntity::ReportWaterSplash
            (&this->m_CollisionAudioEntity,pPhysical,fForcedVolumeOffsetdB,bForceSplash);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b384` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59b388` | **CALL** | `` | `(ram, 0x32cb20, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 2 | `0x59b388` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fForcedVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 7 | 7 | 0 |
| pPhysical | (register, 0x4008, 8) | ? | — | 7 | 7 | 0 |
| bForceSplash | (register, 0x4010, 1) | ? | — | 7 | 7 | 0 |
| this | (register, 0x4000, 8) | ? | — | 23 | 23 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fForcedVolumeOffsetdB | float | 1 |
| pPhysical | CPhysical * | 1 |
| bForceSplash | typedef Bool8 uchar | 1 |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b384 | — |
| stmt_0 | StmtNode | assignment | 0x59b384 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59b388 | 1 |
| expr_3 | ExprNode | None (ram, 0x32cb20, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_4 | StmtNode | return | 0x59b388 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b384 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 1 | 0x59b388 | (ram, 0x32cb20, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 1)) |  | (ram, 0x32cb20, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 2 | 0x59b388 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b384\n0x59b388"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b384 | 0x59b388 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b384\n0x59b38b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b384 | 0x59b38b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fForcedVolumeOffsetdB | float |
| parameter | pPhysical | CPhysical * |
| parameter | bForceSplash | typedef Bool8 uchar |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cb20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportWaterSplash["ReportWaterSplash"]
    ReportWaterSplash_caller["ReportWaterSplash"]
    ReportWaterSplash_caller --> ReportWaterSplash
    ReportWaterSplash_callee["ReportWaterSplash"]
    ReportWaterSplash -->|"call"| ReportWaterSplash_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportWaterSplash` | `CAudioEngine` | `0x31dc20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportWaterSplash` | `CAECollisionAudioEntity` | `0x32cb20` | `0x59b388` | No | Yes | ReportWaterSplash |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fec0` | — | — | DATA | No | Yes |
| `0x31dc2c` | CAudioEngine::ReportWaterSplash | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x8775b8` | — | — | INDIRECTION | No | Yes |
| `0x8cb578` | — | — | DATA | No | Yes |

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

