# Function: `ResetSoundEffects`

> **Qualified Name:** `CAudioEngine::ResetSoundEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329e30` |
| **Signature** | `void ResetSoundEffects(CAudioEngine * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329e30` .. `0x329e3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329e30
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void ResetSoundEffects(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetSoundEffects @ 0x59b0c0 | CAudioEngine
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CAudioEngine::ResetSoundEffects(CAudioEngine *this)

{
  ResetSoundEffects(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329e3c` | **CALL** | `` | `(ram, 0x59b0c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x329e3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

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
| block_0 | BlockNode | B0 | 0x329e30 | — |
| stmt_0 | StmtNode | call | 0x329e3c | 0 |
| expr_1 | ExprNode | None (ram, 0x59b0c0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329e3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329e3c | (ram, 0x59b0c0, 8)((register, 0x4000, 8)) |  | (ram, 0x59b0c0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x329e3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329e30\n0x329e3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329e30 | 0x329e3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329e30\n0x329e3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329e30 | 0x329e3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b0c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetSoundEffects["ResetSoundEffects"]
    InitialiseWhenRestarting_caller["InitialiseWhenRestarting"]
    InitialiseWhenRestarting_caller --> ResetSoundEffects
    ResetSoundEffects_callee["ResetSoundEffects"]
    ResetSoundEffects -->|"call"| ResetSoundEffects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseWhenRestarting` | `CGame` | `0x5d6108` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetSoundEffects` | `CAudioEngine` | `0x59b0c0` | `0x329e3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d62b0` | CGame::InitialiseWhenRestarting | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAudioEngine::ResetSoundEffects | CAudioEngine | DATA | Yes | Yes |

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

