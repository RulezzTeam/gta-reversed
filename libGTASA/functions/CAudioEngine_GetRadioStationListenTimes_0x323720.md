# Function: `GetRadioStationListenTimes`

> **Qualified Name:** `CAudioEngine::GetRadioStationListenTimes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323720` |
| **Signature** | `Int32 * GetRadioStationListenTimes(CAudioEngine * this)` |
| **Return Type** | `Int32 *` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323720` .. `0x32372f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323720
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: Int32 * GetRadioStationListenTimes(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRadioStationListenTimes @ 0x59b520 | CAudioEngine
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: Int32 * | Int32
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

Int32 * __thiscall CAudioEngine::GetRadioStationListenTimes(CAudioEngine *this)

{
  Int32 *pIVar1;
  
  pIVar1 = GetRadioStationListenTimes(this);
  return pIVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32372c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x59b520, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32372c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pIVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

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

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323720 | — |
| stmt_0 | StmtNode | call | 0x32372c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x59b520, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32372c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32372c | (register, 0x4000, 8) = (ram, 0x59b520, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x59b520, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32372c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323720\n0x32372c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323720 | 0x32372c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323720\n0x32372f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323720 | 0x32372f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b520, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRadioStationListenTimes["GetRadioStationListenTimes"]
    PopulateFavoriteRadioStationList_caller["PopulateFavoriteRadioStationList"]
    PopulateFavoriteRadioStationList_caller --> GetRadioStationListenTimes
    ConstructStatLine_caller["ConstructStatLine"]
    ConstructStatLine_caller --> GetRadioStationListenTimes
    Init_caller["Init"]
    Init_caller --> GetRadioStationListenTimes
    GetRadioStationListenTimes_callee["GetRadioStationListenTimes"]
    GetRadioStationListenTimes -->|"call"| GetRadioStationListenTimes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PopulateFavoriteRadioStationList` | `CStats` | `0x5faa80` |
| `ConstructStatLine` | `CStats` | `0x5fbfd0` |
| `Init` | `CStats` | `0x5fa6e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRadioStationListenTimes` | `CAudioEngine` | `0x59b520` | `0x32372c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fa790` | CStats::Init | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5faa90` | CStats::PopulateFavoriteRadioStationList | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc680` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc7cc` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAudioEngine::GetRadioStationListenTimes | CAudioEngine | DATA | Yes | Yes |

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

