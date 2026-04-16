# Function: `StopPoliceScanner`

> **Qualified Name:** `CAudioEngine::StopPoliceScanner`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59bae0` |
| **Signature** | `void StopPoliceScanner(CAudioEngine * this, Bool8 bInstantStop)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x59bae0` .. `0x59bae7` |

## Function Metadata

**Comment:**

AudioEngine.cpp:1029
DWARF DIE: 93de6e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void StopPoliceScanner(CAudioEngine * this, Bool8 bInstantStop)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59bae0
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void StopPoliceScanner(CAudioEngine * this, Bool8 bInstantStop)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopScanner @ 0x3241d0 | CAEPoliceScannerAudioEntity
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:1029
   DWARF DIE: 93de6e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void StopPoliceScanner(CAudioEngine * this, Bool8 bInstantStop) */

void __thiscall CAudioEngine::StopPoliceScanner(CAudioEngine *this,Bool8 bInstantStop)

{
  CAEPoliceScannerAudioEntity::StopScanner(bInstantStop);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59bae4` | **CALL** | `` | `(ram, 0x3241d0, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x59bae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| bInstantStop | (register, 0x4008, 1) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| bInstantStop | typedef Bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59bae0 | — |
| stmt_0 | StmtNode | call | 0x59bae4 | 0 |
| expr_1 | ExprNode | None (ram, 0x3241d0, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x59bae4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59bae4 | (ram, 0x3241d0, 8)((register, 0x4008, 1)) |  | (ram, 0x3241d0, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x59bae4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59bae0\n0x59bae4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59bae0 | 0x59bae4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59bae0\n0x59bae7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59bae0 | 0x59bae7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |
| parameter | bInstantStop | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3241d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopPoliceScanner["StopPoliceScanner"]
    StopPoliceScanner_caller["StopPoliceScanner"]
    StopPoliceScanner_caller --> StopPoliceScanner
    StopScanner_callee["StopScanner"]
    StopPoliceScanner -->|"call"| StopScanner_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StopPoliceScanner` | `CAudioEngine` | `0x31f0f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopScanner` | `CAEPoliceScannerAudioEntity` | `0x3241d0` | `0x59bae4` | No | Yes | StopScanner |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940928` | — | — | DATA | No | Yes |
| `0x31f0fc` | CAudioEngine::StopPoliceScanner | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877760` | — | — | INDIRECTION | No | Yes |
| `0x8cbac0` | — | — | DATA | No | Yes |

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

