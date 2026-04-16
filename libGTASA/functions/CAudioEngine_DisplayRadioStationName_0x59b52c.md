# Function: `DisplayRadioStationName`

> **Qualified Name:** `CAudioEngine::DisplayRadioStationName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b52c` |
| **Signature** | `void DisplayRadioStationName(CAudioEngine * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x59b52c` .. `0x59b537` |

## Function Metadata

**Comment:**

AudioEngine.cpp:612
DWARF DIE: 93d314
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DisplayRadioStationName(CAudioEngine * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b52c
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void DisplayRadioStationName(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DisplayRadioStationName @ 0x321870 | CAERadioTrackManager
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:612
   DWARF DIE: 93d314
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DisplayRadioStationName(CAudioEngine * this) */

void __thiscall CAudioEngine::DisplayRadioStationName(CAudioEngine *this)

{
  CAERadioTrackManager::DisplayRadioStationName(&AERadioTrackManager);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b534` | **CALL** | `` | `(ram, 0x321870, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x59b534` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x59b534` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |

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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b52c | — |
| stmt_0 | StmtNode | call | 0x59b534 | 0 |
| expr_1 | ExprNode | None (ram, 0x321870, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x59b534 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59b534 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b534 | (ram, 0x321870, 8)((unique, 0x10000009, 8)) |  | (ram, 0x321870, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x59b534 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x59b534 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b52c\n0x59b534"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b52c | 0x59b534 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b52c\n0x59b537"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b52c | 0x59b537 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321870, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DisplayRadioStationName["DisplayRadioStationName"]
    DisplayRadioStationName_caller["DisplayRadioStationName"]
    DisplayRadioStationName_caller --> DisplayRadioStationName
    DisplayRadioStationName_callee["DisplayRadioStationName"]
    DisplayRadioStationName -->|"call"| DisplayRadioStationName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DisplayRadioStationName` | `CAudioEngine` | `0x323600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DisplayRadioStationName` | `CAERadioTrackManager` | `0x321870` | `0x59b534` | No | Yes | DisplayRadioStationName |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942bb0` | — | — | DATA | No | Yes |
| `0x32360c` | CAudioEngine::DisplayRadioStationName | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877648` | — | — | INDIRECTION | No | Yes |
| `0x8cb740` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CAudioEngine::DisplayRadioStationName | CAudioEngine | DATA | Yes | Yes |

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

