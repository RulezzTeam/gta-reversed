# Function: `GetRadioStationListenTimes`

> **Qualified Name:** `CAudioEngine::GetRadioStationListenTimes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b520` |
| **Signature** | `Int32 * GetRadioStationListenTimes(CAudioEngine * this)` |
| **Return Type** | `Int32 *` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x59b520` .. `0x59b52b` |

## Function Metadata

**Comment:**

AudioEngine.cpp:607
DWARF DIE: 93d2ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int32 * GetRadioStationListenTimes(CAudioEngine * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b520
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: Int32 * GetRadioStationListenTimes(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRadioStationListenTimes @ 0x32ba40 | CAERadioTrackManager
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: Int32 * | Int32
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:607
   DWARF DIE: 93d2ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int32 * GetRadioStationListenTimes(CAudioEngine * this) */

Int32 * __thiscall CAudioEngine::GetRadioStationListenTimes(CAudioEngine *this)

{
  Int32 *pIVar1;
  
  pIVar1 = CAERadioTrackManager::GetRadioStationListenTimes(&AERadioTrackManager);
  return pIVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b528` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ba40, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x59b528` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 2 | `0x59b528` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |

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
| pIVar1 | (register, 0x4000, 8) | ? | — | 3 | 4 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAudioEngine * | (register, 0x4000, 8) |
| pIVar1 | Int32 * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b520 | — |
| stmt_0 | StmtNode | call | 0x59b528 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32ba40, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x59b528 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59b528 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b528 | (register, 0x4000, 8) = (ram, 0x32ba40, 8)((unique, 0x10000009, 8)) | (register, 0x4000, 8) | (ram, 0x32ba40, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x59b528 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x59b528 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b520\n0x59b528"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b520 | 0x59b528 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b520\n0x59b52b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b520 | 0x59b52b | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ba40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRadioStationListenTimes["GetRadioStationListenTimes"]
    GetRadioStationListenTimes_caller["GetRadioStationListenTimes"]
    GetRadioStationListenTimes_caller --> GetRadioStationListenTimes
    GetRadioStationListenTimes_callee["GetRadioStationListenTimes"]
    GetRadioStationListenTimes -->|"call"| GetRadioStationListenTimes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRadioStationListenTimes` | `CAudioEngine` | `0x323720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRadioStationListenTimes` | `CAERadioTrackManager` | `0x32ba40` | `0x59b528` | No | Yes | GetRadioStationListenTimes |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942c40` | — | — | DATA | No | Yes |
| `0x32372c` | CAudioEngine::GetRadioStationListenTimes | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877640` | — | — | INDIRECTION | No | Yes |
| `0x8cb728` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CAudioEngine::GetRadioStationListenTimes | CAudioEngine | DATA | Yes | Yes |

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

