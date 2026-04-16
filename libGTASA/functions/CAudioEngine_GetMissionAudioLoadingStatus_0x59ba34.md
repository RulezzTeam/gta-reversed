# Function: `GetMissionAudioLoadingStatus`

> **Qualified Name:** `CAudioEngine::GetMissionAudioLoadingStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ba34` |
| **Signature** | `UInt8 GetMissionAudioLoadingStatus(CAudioEngine * this, UInt8 Slot)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x59ba34` .. `0x59ba3b` |

## Function Metadata

**Comment:**

AudioEngine.cpp:927
DWARF DIE: 93d9a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: UInt8 GetMissionAudioLoadingStatus(CAudioEngine * this, UInt8 Slot)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59ba34
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: UInt8 GetMissionAudioLoadingStatus(CAudioEngine * this, UInt8 Slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMissionAudioLoadingStatus @ 0x31bcd0 | CAEScriptAudioEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:927
   DWARF DIE: 93d9a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: UInt8 GetMissionAudioLoadingStatus(CAudioEngine * this, UInt8 Slot) */

UInt8 __thiscall CAudioEngine::GetMissionAudioLoadingStatus(CAudioEngine *this,UInt8 Slot)

{
  UInt8 UVar1;
  
  UVar1 = CAEScriptAudioEntity::GetMissionAudioLoadingStatus(&this->m_ScriptAudioEntity,Slot);
  return UVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ba34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59ba38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31bcd0, 8), (unique, 0x23700, 8), (register, 0x4008, 1)` | Direct function call |
| 2 | `0x59ba38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3 | `0x59ba38` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Slot | (register, 0x4008, 1) | ? | — | 7 | 7 | 0 |
| UVar1 | (register, 0x4000, 1) | ? | — | 7 | 17 | 10 |
| this | (register, 0x4000, 8) | ? | — | 26 | 26 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Slot | typedef UInt8 uchar | 1 |
| this | CAudioEngine * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| UVar1 | typedef UInt8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59ba34 | — |
| stmt_0 | StmtNode | assignment | 0x59ba34 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59ba38 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x31bcd0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_4 | StmtNode | return | 0x59ba38 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x59ba38 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59ba34 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 1 | 0x59ba38 | (register, 0x4000, 1) = (ram, 0x31bcd0, 8)((unique, 0x23700, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x31bcd0, 8), (unique, 0x23700, 8), (register, 0x4008, 1) | inferred |
| 2 | 0x59ba38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 3 | 0x59ba38 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba34\n0x59ba38"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ba34 | 0x59ba38 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba34\n0x59ba3b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59ba34 | 0x59ba3b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Slot | typedef UInt8 uchar |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bcd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMissionAudioLoadingStatus["GetMissionAudioLoadingStatus"]
    GetMissionAudioLoadingStatus_caller["GetMissionAudioLoadingStatus"]
    GetMissionAudioLoadingStatus_caller --> GetMissionAudioLoadingStatus
    GetMissionAudioLoadingStatus_callee["GetMissionAudioLoadingStatus"]
    GetMissionAudioLoadingStatus -->|"call"| GetMissionAudioLoadingStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMissionAudioLoadingStatus` | `CAudioEngine` | `0x322550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMissionAudioLoadingStatus` | `CAEScriptAudioEntity` | `0x31bcd0` | `0x59ba38` | No | Yes | GetMissionAudioLoadingStatus |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942358` | — | — | DATA | No | Yes |
| `0x32255c` | CAudioEngine::GetMissionAudioLoadingStatus | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x8776d0` | — | — | INDIRECTION | No | Yes |
| `0x8cb910` | — | — | DATA | No | Yes |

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

