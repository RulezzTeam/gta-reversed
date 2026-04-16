# Function: `SetMissionAudioPosition`

> **Qualified Name:** `CAudioEngine::SetMissionAudioPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ba64` |
| **Signature** | `void SetMissionAudioPosition(CAudioEngine * this, UInt8 Slot, CVector * vPosition)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x59ba64` .. `0x59ba6b` |

## Function Metadata

**Comment:**

AudioEngine.cpp:958
DWARF DIE: 93dae5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetMissionAudioPosition(CAudioEngine * this, UInt8 Slot, CVector * vPosition)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59ba64
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void SetMissionAudioPosition(CAudioEngine * this, UInt8 Slot, CVector * vPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMissionAudioPosition @ 0x31e170 | CAEScriptAudioEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:958
   DWARF DIE: 93dae5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetMissionAudioPosition(CAudioEngine * this, UInt8 Slot, CVector *
   vPosition) */

void __thiscall
CAudioEngine::SetMissionAudioPosition(CAudioEngine *this,UInt8 Slot,CVector *vPosition)

{
  CAEScriptAudioEntity::SetMissionAudioPosition(&this->m_ScriptAudioEntity,Slot,vPosition);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ba64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59ba68` | **CALL** | `` | `(ram, 0x31e170, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (reg...` | Direct function call |
| 2 | `0x59ba68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Slot | (register, 0x4008, 1) | ? | — | 7 | 7 | 0 |
| this | (register, 0x4000, 8) | ? | — | 22 | 22 | 0 |
| vPosition | (register, 0x4010, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Slot | typedef UInt8 uchar | 1 |
| this | CAudioEngine * | 1 |
| vPosition | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59ba64 | — |
| stmt_0 | StmtNode | assignment | 0x59ba64 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59ba68 | 1 |
| expr_3 | ExprNode | None (ram, 0x31e170, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (regist... | — | — |
| stmt_4 | StmtNode | return | 0x59ba68 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59ba64 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 1 | 0x59ba68 | (ram, 0x31e170, 8)((unique, 0x23700, 8), (register, 0x4008, 1), (register, 0x4010, 8)) |  | (ram, 0x31e170, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (r... | inferred |
| 2 | 0x59ba68 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba64\n0x59ba68"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ba64 | 0x59ba68 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba64\n0x59ba6b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59ba64 | 0x59ba6b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Slot | typedef UInt8 uchar |
| parameter | this | CAudioEngine * |
| parameter | vPosition | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e170, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMissionAudioPosition["SetMissionAudioPosition"]
    SetMissionAudioPosition_caller["SetMissionAudioPosition"]
    SetMissionAudioPosition_caller --> SetMissionAudioPosition
    SetMissionAudioPosition_callee["SetMissionAudioPosition"]
    SetMissionAudioPosition -->|"call"| SetMissionAudioPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetMissionAudioPosition` | `CAudioEngine` | `0x3218c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMissionAudioPosition` | `CAEScriptAudioEntity` | `0x31e170` | `0x59ba68` | No | Yes | SetMissionAudioPosition |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941d10` | — | — | DATA | No | Yes |
| `0x3218cc` | CAudioEngine::SetMissionAudioPosition | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877700` | — | — | INDIRECTION | No | Yes |
| `0x8cb9a0` | — | — | DATA | No | Yes |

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

