# Function: `SetRadioAutoRetuneOnOff`

> **Qualified Name:** `CAudioEngine::SetRadioAutoRetuneOnOff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f1f0` |
| **Signature** | `void SetRadioAutoRetuneOnOff(CAudioEngine * this, Bool8 On)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f1f0` .. `0x31f1ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f1f0
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void SetRadioAutoRetuneOnOff(CAudioEngine * this, Bool8 On)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetRadioAutoRetuneOnOff @ 0x59b4c0 | CAudioEngine
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CAudioEngine::SetRadioAutoRetuneOnOff(CAudioEngine *this,Bool8 On)

{
  SetRadioAutoRetuneOnOff(this,On);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f1fc` | **CALL** | `` | `(ram, 0x59b4c0, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x31f1fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| On | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| On | typedef Bool8 uchar | 1 |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f1f0 | — |
| stmt_0 | StmtNode | call | 0x31f1fc | 0 |
| expr_1 | ExprNode | None (ram, 0x59b4c0, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31f1fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f1fc | (ram, 0x59b4c0, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x59b4c0, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x31f1fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f1f0\n0x31f1fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f1f0 | 0x31f1fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f1f0\n0x31f1ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f1f0 | 0x31f1ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | On | typedef Bool8 uchar |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b4c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRadioAutoRetuneOnOff["SetRadioAutoRetuneOnOff"]
    Menu_LoadSettings_caller["Menu_LoadSettings"]
    Menu_LoadSettings_caller --> SetRadioAutoRetuneOnOff
    Menu_ApplyAudioSettings_caller["Menu_ApplyAudioSettings"]
    Menu_ApplyAudioSettings_caller --> SetRadioAutoRetuneOnOff
    ProcessMenuOptions_caller["ProcessMenuOptions"]
    ProcessMenuOptions_caller --> SetRadioAutoRetuneOnOff
    SetDefaultPreferences_caller["SetDefaultPreferences"]
    SetDefaultPreferences_caller --> SetRadioAutoRetuneOnOff
    CMenuManager_caller["CMenuManager"]
    CMenuManager_caller --> SetRadioAutoRetuneOnOff
    SetRadioAutoRetuneOnOff_callee["SetRadioAutoRetuneOnOff"]
    SetRadioAutoRetuneOnOff -->|"call"| SetRadioAutoRetuneOnOff_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_LoadSettings` | `—` | `0x467da0` |
| `Menu_ApplyAudioSettings` | `—` | `0x467c70` |
| `ProcessMenuOptions` | `CMenuManager` | `0x617504` |
| `SetDefaultPreferences` | `CMenuManager` | `0x613580` |
| `CMenuManager` | `CMenuManager` | `0x6132bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetRadioAutoRetuneOnOff` | `CAudioEngine` | `0x59b4c0` | `0x31f1fc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6134e4` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467ec0` | Menu_LoadSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467cc0` | Menu_ApplyAudioSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6178fc` | CMenuManager::ProcessMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613678` | CMenuManager::SetDefaultPreferences | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CAudioEngine::SetRadioAutoRetuneOnOff | CAudioEngine | DATA | Yes | Yes |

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

