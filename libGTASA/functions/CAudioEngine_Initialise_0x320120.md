# Function: `Initialise`

> **Qualified Name:** `CAudioEngine::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320120` |
| **Signature** | `Bool8 Initialise(CAudioEngine * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320120` .. `0x32012f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320120
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: Bool8 Initialise(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x6586f4 | CAudioEngine
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

Bool8 __thiscall CAudioEngine::Initialise(CAudioEngine *this)

{
  Bool8 BVar1;
  
  BVar1 = Initialise(this);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32012c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6586f4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32012c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32012c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320120 | — |
| stmt_0 | StmtNode | call | 0x32012c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6586f4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32012c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32012c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32012c | (register, 0x4000, 1) = (ram, 0x6586f4, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x6586f4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32012c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32012c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320120\n0x32012c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320120 | 0x32012c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320120\n0x32012f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320120 | 0x32012f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6586f4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    ProcessDataDownload_caller["ProcessDataDownload"]
    ProcessDataDownload_caller --> Initialise
    InitialiseCoreDataAfterRW_caller["InitialiseCoreDataAfterRW"]
    InitialiseCoreDataAfterRW_caller --> Initialise
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessDataDownload` | `—` | `0x453054` |
| `InitialiseCoreDataAfterRW` | `CGame` | `0x65c318` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CAudioEngine` | `0x6586f4` | `0x32012c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45312c` | ProcessDataDownload | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c408` | CGame::InitialiseCoreDataAfterRW | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAudioEngine::Initialise | CAudioEngine | DATA | Yes | Yes |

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

