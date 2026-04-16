# Function: `SetRadioBassSetting`

> **Qualified Name:** `CAudioEngine::SetRadioBassSetting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b4d8` |
| **Signature** | `void SetRadioBassSetting(CAudioEngine * this, Int8 Setting)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x59b4d8` .. `0x59b4e7` |

## Function Metadata

**Comment:**

AudioEngine.cpp:572
DWARF DIE: 93d1c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetRadioBassSetting(CAudioEngine * this, Int8 Setting)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b4d8
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void SetRadioBassSetting(CAudioEngine * this, Int8 Setting)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBassSetting @ 0x3190a0 | CAERadioTrackManager
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef Int8 char | typedef Int8 char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:572
   DWARF DIE: 93d1c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetRadioBassSetting(CAudioEngine * this, Int8 Setting) */

void __thiscall CAudioEngine::SetRadioBassSetting(CAudioEngine *this,Int8 Setting)

{
  CAERadioTrackManager::SetBassSetting(&AERadioTrackManager,Setting,1.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b4e4` | **CALL** | `` | `(ram, 0x3190a0, 8), (unique, 0x10000009, 8), (register, 0x4008, 1), (...` | Direct function call |
| 1 | `0x59b4e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x59b4e4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| Setting | (register, 0x4008, 1) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| Setting | typedef Int8 char | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b4d8 | — |
| stmt_0 | StmtNode | call | 0x59b4e4 | 0 |
| expr_1 | ExprNode | None (ram, 0x3190a0, 8), (unique, 0x10000009, 8), (register, 0x4008, 1), (con... | — | — |
| stmt_2 | StmtNode | return | 0x59b4e4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59b4e4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b4e4 | (ram, 0x3190a0, 8)((unique, 0x10000009, 8), (register, 0x4008, 1), (const, 0x3f800000, 4)) |  | (ram, 0x3190a0, 8), (unique, 0x10000009, 8), (register, 0x4008, 1),... | inferred |
| 1 | 0x59b4e4 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x59b4e4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b4d8\n0x59b4e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b4d8 | 0x59b4e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b4d8\n0x59b4e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b4d8 | 0x59b4e7 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |
| parameter | Setting | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3190a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRadioBassSetting["SetRadioBassSetting"]
    SetRadioBassSetting_caller["SetRadioBassSetting"]
    SetRadioBassSetting_caller --> SetRadioBassSetting
    SetBassSetting_callee["SetBassSetting"]
    SetRadioBassSetting -->|"call"| SetBassSetting_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRadioBassSetting` | `CAudioEngine` | `0x3266d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBassSetting` | `CAERadioTrackManager` | `0x3190a0` | `0x59b4e4` | No | Yes | SetBassSetting |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944418` | — | — | DATA | No | Yes |
| `0x3266dc` | CAudioEngine::SetRadioBassSetting | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877610` | — | — | INDIRECTION | No | Yes |
| `0x8cb698` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CAudioEngine::SetRadioBassSetting | CAudioEngine | DATA | Yes | Yes |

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

