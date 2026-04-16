# Function: `SetBassEnhanceOnOff`

> **Qualified Name:** `CAudioEngine::SetBassEnhanceOnOff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b4cc` |
| **Signature** | `void SetBassEnhanceOnOff(CAudioEngine * this, Bool8 On)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x59b4cc` .. `0x59b4d7` |

## Function Metadata

**Comment:**

AudioEngine.cpp:567
DWARF DIE: 93d18e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetBassEnhanceOnOff(CAudioEngine * this, Bool8 On)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b4cc
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void SetBassEnhanceOnOff(CAudioEngine * this, Bool8 On)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBassEnhanceOnOff @ 0x32ffb0 | CAERadioTrackManager
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:567
   DWARF DIE: 93d18e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetBassEnhanceOnOff(CAudioEngine * this, Bool8 On) */

void __thiscall CAudioEngine::SetBassEnhanceOnOff(CAudioEngine *this,Bool8 On)

{
  CAERadioTrackManager::SetBassEnhanceOnOff(&AERadioTrackManager,On);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b4d4` | **CALL** | `` | `(ram, 0x32ffb0, 8), (unique, 0x10000009, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x59b4d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x59b4d4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| On | (register, 0x4008, 1) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| On | typedef Bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b4cc | — |
| stmt_0 | StmtNode | call | 0x59b4d4 | 0 |
| expr_1 | ExprNode | None (ram, 0x32ffb0, 8), (unique, 0x10000009, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x59b4d4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59b4d4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b4d4 | (ram, 0x32ffb0, 8)((unique, 0x10000009, 8), (register, 0x4008, 1)) |  | (ram, 0x32ffb0, 8), (unique, 0x10000009, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x59b4d4 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x59b4d4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b4cc\n0x59b4d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b4cc | 0x59b4d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b4cc\n0x59b4d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b4cc | 0x59b4d7 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |
| parameter | On | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ffb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBassEnhanceOnOff["SetBassEnhanceOnOff"]
    SetBassEnhanceOnOff_caller["SetBassEnhanceOnOff"]
    SetBassEnhanceOnOff_caller --> SetBassEnhanceOnOff
    SetBassEnhanceOnOff_callee["SetBassEnhanceOnOff"]
    SetBassEnhanceOnOff -->|"call"| SetBassEnhanceOnOff_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBassEnhanceOnOff` | `CAudioEngine` | `0x31eac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBassEnhanceOnOff` | `CAERadioTrackManager` | `0x32ffb0` | `0x59b4d4` | No | Yes | SetBassEnhanceOnOff |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940610` | — | — | DATA | No | Yes |
| `0x31eacc` | CAudioEngine::SetBassEnhanceOnOff | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877608` | — | — | INDIRECTION | No | Yes |
| `0x8cb680` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CAudioEngine::SetBassEnhanceOnOff | CAudioEngine | DATA | Yes | Yes |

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

