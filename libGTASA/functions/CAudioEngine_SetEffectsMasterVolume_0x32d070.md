# Function: `SetEffectsMasterVolume`

> **Qualified Name:** `CAudioEngine::SetEffectsMasterVolume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d070` |
| **Signature** | `void SetEffectsMasterVolume(CAudioEngine * this, Int8 Volume)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d070` .. `0x32d07f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d070
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void SetEffectsMasterVolume(CAudioEngine * this, Int8 Volume)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetEffectsMasterVolume @ 0x59b314 | CAudioEngine
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef Int8 char | typedef Int8 char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CAudioEngine::SetEffectsMasterVolume(CAudioEngine *this,Int8 Volume)

{
  SetEffectsMasterVolume(this,Volume);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d07c` | **CALL** | `` | `(ram, 0x59b314, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32d07c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Volume | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| Volume | typedef Int8 char | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d070 | — |
| stmt_0 | StmtNode | call | 0x32d07c | 0 |
| expr_1 | ExprNode | None (ram, 0x59b314, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32d07c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d07c | (ram, 0x59b314, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x59b314, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32d07c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d070\n0x32d07c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d070 | 0x32d07c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d070\n0x32d07f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d070 | 0x32d07f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |
| parameter | Volume | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b314, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEffectsMasterVolume["SetEffectsMasterVolume"]
    Menu_LoadSettings_caller["Menu_LoadSettings"]
    Menu_LoadSettings_caller --> SetEffectsMasterVolume
    CheckSliderMovement_caller["CheckSliderMovement"]
    CheckSliderMovement_caller --> SetEffectsMasterVolume
    Menu_ApplyAudioSettings_caller["Menu_ApplyAudioSettings"]
    Menu_ApplyAudioSettings_caller --> SetEffectsMasterVolume
    SetDefaultPreferences_caller["SetDefaultPreferences"]
    SetDefaultPreferences_caller --> SetEffectsMasterVolume
    CMenuManager_caller["CMenuManager"]
    CMenuManager_caller --> SetEffectsMasterVolume
    SetEffectsMasterVolume_callee["SetEffectsMasterVolume"]
    SetEffectsMasterVolume -->|"call"| SetEffectsMasterVolume_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_LoadSettings` | `—` | `0x467da0` |
| `CheckSliderMovement` | `CMenuManager` | `0x6179d8` |
| `Menu_ApplyAudioSettings` | `—` | `0x467c70` |
| `SetDefaultPreferences` | `CMenuManager` | `0x613580` |
| `CMenuManager` | `CMenuManager` | `0x6132bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetEffectsMasterVolume` | `CAudioEngine` | `0x59b314` | `0x32d07c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6134cc` | CMenuManager::CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467ca0` | Menu_ApplyAudioSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467ea8` | Menu_LoadSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613658` | CMenuManager::SetDefaultPreferences | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617a8c` | CMenuManager::CheckSliderMovement | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CAudioEngine::SetEffectsMasterVolume | CAudioEngine | DATA | Yes | Yes |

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

