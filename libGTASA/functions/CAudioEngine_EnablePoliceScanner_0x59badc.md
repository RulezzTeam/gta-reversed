# Function: `EnablePoliceScanner`

> **Qualified Name:** `CAudioEngine::EnablePoliceScanner`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59badc` |
| **Signature** | `void EnablePoliceScanner(CAudioEngine * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x59badc` .. `0x59badf` |

## Function Metadata

**Comment:**

AudioEngine.cpp:1024
DWARF DIE: 93de48
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void EnablePoliceScanner(CAudioEngine * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59badc
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void EnablePoliceScanner(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EnableScanner @ 0x57b0dc | CAEPoliceScannerAudioEntity
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:1024
   DWARF DIE: 93de48
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void EnablePoliceScanner(CAudioEngine * this) */

void __thiscall CAudioEngine::EnablePoliceScanner(CAudioEngine *this)

{
  CAEPoliceScannerAudioEntity::EnableScanner();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32698c` | **CALL** | `` | `(ram, 0x57b0dc, 8)` | Direct function call |
| 1 | `0x32698c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326980 | — |
| stmt_0 | StmtNode | call | 0x32698c | 0 |
| expr_1 | ExprNode | None (ram, 0x57b0dc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32698c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32698c | (ram, 0x57b0dc, 8)() |  | (ram, 0x57b0dc, 8) | inferred |
| 1 | 0x32698c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326980\n0x59badc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326980 | 0x59badc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59badc\n0x59badf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59badc | 0x59badf | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57b0dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EnablePoliceScanner["EnablePoliceScanner"]
    EnableScanner_callee["EnableScanner"]
    EnablePoliceScanner -->|"call"| EnableScanner_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `EnableScanner` | `CAEPoliceScannerAudioEntity` | `0x57b0dc` | `0x32698c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877758` | — | — | INDIRECTION | No | Yes |
| `0x8cbaa8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x326980` | CAEPoliceScannerAudioEntity::EnableScanner | CAudioEngine::EnablePoliceScanner | CAudioEngine | UNCONDITIONAL_JUMP | No | Yes |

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

