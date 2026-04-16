# Function: `ReportMissionAudioEvent`

> **Qualified Name:** `CAEScriptAudioEntity::ReportMissionAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323b70` |
| **Signature** | `void ReportMissionAudioEvent(CAEScriptAudioEntity * this, UInt16 Event, CPhysical * pPhysical, float fVolumeOffsetdB, float fFrequencyScaling)` |
| **Return Type** | `void` |
| **Namespace** | `CAEScriptAudioEntity` |
| **Class** | `CAEScriptAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323b70` .. `0x323b7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323b70
 * Qualified namespace: CAEScriptAudioEntity
 * Class / struct (namespace): CAEScriptAudioEntity
 * Signature: void ReportMissionAudioEvent(CAEScriptAudioEntity * this, UInt16 Event, CPhysical * pPhysical, float fVolumeOffsetdB, float fFrequencyScaling)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportMissionAudioEvent @ 0x582c38 | CAEScriptAudioEntity
 * TYPE: float | float
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CAEScriptAudioEntity * | CAEScriptAudioEntity
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CAEScriptAudioEntity::ReportMissionAudioEvent
          (CAEScriptAudioEntity *this,UInt16 Event,CPhysical *pPhysical,float fVolumeOffsetdB,
          float fFrequencyScaling)

{
  ReportMissionAudioEvent(this,Event,pPhysical,fVolumeOffsetdB,fFrequencyScaling);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323b7c` | **CALL** | `` | `(ram, 0x582c38, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x323b7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fFrequencyScaling | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| Event | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pPhysical | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fFrequencyScaling | float | 1 |
| Event | typedef UInt16 word | 1 |
| this | CAEScriptAudioEntity * | 1 |
| fVolumeOffsetdB | float | 1 |
| pPhysical | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323b70 | — |
| stmt_0 | StmtNode | call | 0x323b7c | 0 |
| expr_1 | ExprNode | None (ram, 0x582c38, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x323b7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323b7c | (ram, 0x582c38, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x582c38, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x323b7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323b70\n0x323b7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323b70 | 0x323b7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323b70\n0x323b7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323b70 | 0x323b7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fFrequencyScaling | float |
| parameter | Event | typedef UInt16 word |
| parameter | this | CAEScriptAudioEntity * |
| parameter | fVolumeOffsetdB | float |
| parameter | pPhysical | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x582c38, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportMissionAudioEvent["ReportMissionAudioEvent"]
    ReportMissionAudioEvent_caller["ReportMissionAudioEvent"]
    ReportMissionAudioEvent_caller --> ReportMissionAudioEvent
    ReportMissionAudioEvent_caller["ReportMissionAudioEvent"]
    ReportMissionAudioEvent_caller --> ReportMissionAudioEvent
    ReportMissionAudioEvent_caller["ReportMissionAudioEvent"]
    ReportMissionAudioEvent_caller --> ReportMissionAudioEvent
    ReportMissionAudioEvent_caller["ReportMissionAudioEvent"]
    ReportMissionAudioEvent_caller --> ReportMissionAudioEvent
    ReportMissionAudioEvent_callee["ReportMissionAudioEvent"]
    ReportMissionAudioEvent -->|"call"| ReportMissionAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportMissionAudioEvent` | `CAudioEngine` | `0x59baac` |
| `ReportMissionAudioEvent` | `CAudioEngine` | `0x59ba9c` |
| `ReportMissionAudioEvent` | `CAudioEngine` | `0x59babc` |
| `ReportMissionAudioEvent` | `CAudioEngine` | `0x59ba8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportMissionAudioEvent` | `CAEScriptAudioEntity` | `0x582c38` | `0x323b7c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59ba98` | CAudioEngine::ReportMissionAudioEvent | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59baa8` | CAudioEngine::ReportMissionAudioEvent | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59bab8` | CAudioEngine::ReportMissionAudioEvent | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59bac0` | CAudioEngine::ReportMissionAudioEvent | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAEScriptAudioEntity::ReportMissionAudioEvent | CAEScriptAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEScriptAudioEntity`

```mermaid
classDiagram
    class CAEScriptAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        PlayLoadedMissionAudio()
        GetMissionAudioLoadingStatus()
        GetMissionAudioEvent()
        SetMissionAudioPosition()
        IsMissionAudioSampleFinished()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f6f8`
