# Function: `RetuneRadio`

> **Qualified Name:** `CAudioEngine::RetuneRadio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c0d0` |
| **Signature** | `void RetuneRadio(CAudioEngine * this, Int8 Station)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c0d0` .. `0x32c0df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c0d0
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void RetuneRadio(CAudioEngine * this, Int8 Station)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RetuneRadio @ 0x59b478 | CAudioEngine
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef Int8 char | typedef Int8 char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CAudioEngine::RetuneRadio(CAudioEngine *this,Int8 Station)

{
  RetuneRadio(this,Station);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c0dc` | **CALL** | `` | `(ram, 0x59b478, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32c0dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Station | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| Station | typedef Int8 char | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c0d0 | — |
| stmt_0 | StmtNode | call | 0x32c0dc | 0 |
| expr_1 | ExprNode | None (ram, 0x59b478, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32c0dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c0dc | (ram, 0x59b478, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x59b478, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32c0dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c0d0\n0x32c0dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c0d0 | 0x32c0dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c0d0\n0x32c0df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c0d0 | 0x32c0df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |
| parameter | Station | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b478, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RetuneRadio["RetuneRadio"]
    AudioScreen_caller["AudioScreen"]
    AudioScreen_caller --> RetuneRadio
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> RetuneRadio
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> RetuneRadio
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> RetuneRadio
    OnRestoreDefaults_caller["OnRestoreDefaults"]
    OnRestoreDefaults_caller --> RetuneRadio
    FUN_00462008_caller["FUN_00462008"]
    FUN_00462008_caller --> RetuneRadio
    RetuneRadio_callee["RetuneRadio"]
    RetuneRadio -->|"call"| RetuneRadio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AudioScreen` | `AudioScreen` | `0x463768` |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `HandleInput` | `AudioScreen::RadioSelection` | `0x464664` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `OnRestoreDefaults` | `AudioScreen` | `0x463af8` |
| `FUN_00462008` | `—` | `0x462008` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RetuneRadio` | `CAudioEngine` | `0x59b478` | `0x32c0dc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x463958` | AudioScreen::AudioScreen | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463b20` | AudioScreen::OnRestoreDefaults | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464708` | AudioScreen::RadioSelection::HandleInput | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462274` | FUN_00462008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51aecc` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b7d8` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CAudioEngine::RetuneRadio | CAudioEngine | DATA | Yes | Yes |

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

