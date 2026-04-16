# Function: `SetRadioBassSetting`

> **Qualified Name:** `CAudioEngine::SetRadioBassSetting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3266d0` |
| **Signature** | `void SetRadioBassSetting(CAudioEngine * this, Int8 Setting)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3266d0` .. `0x3266df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3266d0
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void SetRadioBassSetting(CAudioEngine * this, Int8 Setting)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetRadioBassSetting @ 0x59b4d8 | CAudioEngine
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CAudioEngine::SetRadioBassSetting(CAudioEngine *this,Int8 Setting)

{
  SetRadioBassSetting(this,Setting);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3266dc` | **CALL** | `` | `(ram, 0x59b4d8, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x3266dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Setting | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Setting | typedef Int8 char | 1 |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3266d0 | — |
| stmt_0 | StmtNode | call | 0x3266dc | 0 |
| expr_1 | ExprNode | None (ram, 0x59b4d8, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x3266dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3266dc | (ram, 0x59b4d8, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x59b4d8, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x3266dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3266d0\n0x3266dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3266d0 | 0x3266dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3266d0\n0x3266df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3266d0 | 0x3266df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Setting | typedef Int8 char |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b4d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRadioBassSetting["SetRadioBassSetting"]
    SetVehicleUpgradeFlags_caller["SetVehicleUpgradeFlags"]
    SetVehicleUpgradeFlags_caller --> SetRadioBassSetting
    ClearVehicleUpgradeFlags_caller["ClearVehicleUpgradeFlags"]
    ClearVehicleUpgradeFlags_caller --> SetRadioBassSetting
    SetRadioBassSetting_callee["SetRadioBassSetting"]
    SetRadioBassSetting -->|"call"| SetRadioBassSetting_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetVehicleUpgradeFlags` | `CVehicle` | `0x7b01e8` |
| `ClearVehicleUpgradeFlags` | `CVehicle` | `0x7b0b08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetRadioBassSetting` | `CAudioEngine` | `0x59b4d8` | `0x3266dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b0320` | CVehicle::SetVehicleUpgradeFlags | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0c08` | CVehicle::ClearVehicleUpgradeFlags | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAudioEngine::SetRadioBassSetting | CAudioEngine | DATA | Yes | Yes |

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

