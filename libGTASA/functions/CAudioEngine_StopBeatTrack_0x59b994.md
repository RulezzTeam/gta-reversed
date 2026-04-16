# Function: `StopBeatTrack`

> **Qualified Name:** `CAudioEngine::StopBeatTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b994` |
| **Signature** | `void StopBeatTrack(CAudioEngine * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x59b994` .. `0x59b99b` |

## Function Metadata

**Comment:**

AudioEngine.cpp:784
DWARF DIE: 93d5ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void StopBeatTrack(CAudioEngine * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b994
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void StopBeatTrack(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopCutsceneTrack @ 0x59b6d0 | CAudioEngine
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:784
   DWARF DIE: 93d5ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void StopBeatTrack(CAudioEngine * this) */

void __thiscall CAudioEngine::StopBeatTrack(CAudioEngine *this)

{
  StopCutsceneTrack(this,'\x01');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b998` | **CALL** | `` | `(ram, 0x59b6d0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 1 | `0x59b998` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b994 | — |
| stmt_0 | StmtNode | call | 0x59b998 | 0 |
| expr_1 | ExprNode | None (ram, 0x59b6d0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | return | 0x59b998 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b998 | (ram, 0x59b6d0, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x59b6d0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 1 | 0x59b998 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b994\n0x59b998"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b994 | 0x59b998 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b994\n0x59b99b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b994 | 0x59b99b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b6d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopBeatTrack["StopBeatTrack"]
    StopBeatTrack_caller["StopBeatTrack"]
    StopBeatTrack_caller --> StopBeatTrack
    StopCutsceneTrack_callee["StopCutsceneTrack"]
    StopBeatTrack -->|"call"| StopCutsceneTrack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StopBeatTrack` | `CAudioEngine` | `0x32cf70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopCutsceneTrack` | `CAudioEngine` | `0x59b6d0` | `0x59b998` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947868` | — | — | DATA | No | Yes |
| `0x32cf7c` | CAudioEngine::StopBeatTrack | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877698` | — | — | INDIRECTION | No | Yes |
| `0x8cb858` | — | — | DATA | No | Yes |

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

