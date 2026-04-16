# Function: `ReportWaterSplash`

> **Qualified Name:** `CAudioEngine::ReportWaterSplash`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b38c` |
| **Signature** | `void ReportWaterSplash(CAudioEngine * this, CVector vPosition, float fForcedVolumeOffsetdB)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x59b38c` .. `0x59b393` |

## Function Metadata

**Comment:**

AudioEngine.cpp:518
DWARF DIE: 93cf21
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReportWaterSplash(CAudioEngine * this, CVector vPosition, float fForcedVolumeOffsetdB)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b38c
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void ReportWaterSplash(CAudioEngine * this, CVector vPosition, float fForcedVolumeOffsetdB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportWaterSplash @ 0x324390 | CAECollisionAudioEntity
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:518
   DWARF DIE: 93cf21
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReportWaterSplash(CAudioEngine * this, CVector vPosition, float
   fForcedVolumeOffsetdB) */

void __thiscall
CAudioEngine::ReportWaterSplash(CAudioEngine *this,CVector vPosition,float fForcedVolumeOffsetdB)

{
  CAECollisionAudioEntity::ReportWaterSplash
            (&this->m_CollisionAudioEntity,vPosition,fForcedVolumeOffsetdB);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b38c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59b390` | **CALL** | `` | `(ram, 0x324390, 8), (unique, 0x23700, 8), (VARIABLE, 0x0, 12), (regis...` | Direct function call |
| 2 | `0x59b390` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vPosition | (VARIABLE, 0x0, 12) | ? | — | 7 | 7 | 0 |
| fForcedVolumeOffsetdB | (register, 0x5060, 4) | ? | — | 7 | 7 | 0 |
| this | (register, 0x4000, 8) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vPosition | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| fForcedVolumeOffsetdB | float | 1 |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b38c | — |
| stmt_0 | StmtNode | assignment | 0x59b38c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59b390 | 1 |
| expr_3 | ExprNode | None (ram, 0x324390, 8), (unique, 0x23700, 8), (VARIABLE, 0x0, 12), (register... | — | — |
| stmt_4 | StmtNode | return | 0x59b390 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b38c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 1 | 0x59b390 | (ram, 0x324390, 8)((unique, 0x23700, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4)) |  | (ram, 0x324390, 8), (unique, 0x23700, 8), (VARIABLE, 0x0, 12), (reg... | inferred |
| 2 | 0x59b390 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b38c\n0x59b390"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b38c | 0x59b390 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b38c\n0x59b393"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b38c | 0x59b393 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vPosition | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | fForcedVolumeOffsetdB | float |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324390, 8) |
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
| `ReportWaterSplash` | `CAudioEngine` | `0x31f9c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportWaterSplash` | `CAECollisionAudioEntity` | `0x324390` | `0x59b390` | No | Yes | ReportWaterSplash |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940d90` | — | — | DATA | No | Yes |
| `0x31f9cc` | CAudioEngine::ReportWaterSplash | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x8775c0` | — | — | INDIRECTION | No | Yes |
| `0x8cb590` | — | — | DATA | No | Yes |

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

