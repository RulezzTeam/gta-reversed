# Function: `ReportMissionAudioEvent`

> **Qualified Name:** `CAudioEngine::ReportMissionAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3298b0` |
| **Signature** | `void ReportMissionAudioEvent(CAudioEngine * this, UInt16 Event, CObject * pObject)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3298b0` .. `0x3298bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3298b0
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void ReportMissionAudioEvent(CAudioEngine * this, UInt16 Event, CObject * pObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportMissionAudioEvent @ 0x59ba8c | CAudioEngine
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CAudioEngine::ReportMissionAudioEvent(CAudioEngine *this,UInt16 Event,CObject *pObject)

{
  ReportMissionAudioEvent(this,Event,pObject);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3298bc` | **CALL** | `` | `(ram, 0x59ba8c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x3298bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Event | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| pObject | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| Event | typedef UInt16 word | 1 |
| pObject | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3298b0 | — |
| stmt_0 | StmtNode | call | 0x3298bc | 0 |
| expr_1 | ExprNode | None (ram, 0x59ba8c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3298bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3298bc | (ram, 0x59ba8c, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 8)) |  | (ram, 0x59ba8c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x3298bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3298b0\n0x3298bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3298b0 | 0x3298bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3298b0\n0x3298bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3298b0 | 0x3298bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |
| parameter | Event | typedef UInt16 word |
| parameter | pObject | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59ba8c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportMissionAudioEvent["ReportMissionAudioEvent"]
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> ReportMissionAudioEvent
    ApplySpeed_caller["ApplySpeed"]
    ApplySpeed_caller --> ReportMissionAudioEvent
    ReportMissionAudioEvent_callee["ReportMissionAudioEvent"]
    ReportMissionAudioEvent -->|"call"| ReportMissionAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `ApplySpeed` | `CPhysical` | `0x5e1300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportMissionAudioEvent` | `CAudioEngine` | `0x59ba8c` | `0x3298bc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e191c` | CPhysical::ApplySpeed | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509988` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAudioEngine::ReportMissionAudioEvent | CAudioEngine | DATA | Yes | Yes |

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

