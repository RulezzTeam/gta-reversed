# Function: `IsRadioOn`

> **Qualified Name:** `CAudioEngine::IsRadioOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b024` |
| **Signature** | `Bool8 IsRadioOn(CAudioEngine * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x59b024` .. `0x59b02f` |

## Function Metadata

**Comment:**

AudioEngine.cpp:582
DWARF DIE: 93c9e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 IsRadioOn(CAudioEngine * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b024
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: Bool8 IsRadioOn(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsRadioOn @ 0x3254a0 | CAERadioTrackManager
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:582
   DWARF DIE: 93c9e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 IsRadioOn(CAudioEngine * this) */

Bool8 __thiscall CAudioEngine::IsRadioOn(CAudioEngine *this)

{
  Bool8 BVar1;
  
  BVar1 = CAERadioTrackManager::IsRadioOn(&AERadioTrackManager);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b02c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3254a0, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x59b02c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x59b02c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 3 | `0x59b02c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| BVar1 | (register, 0x4000, 1) | ? | — | 3 | 8 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b024 | — |
| stmt_0 | StmtNode | call | 0x59b02c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x3254a0, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x59b02c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x59b02c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x59b02c | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b02c | (register, 0x4000, 1) = (ram, 0x3254a0, 8)((unique, 0x10000009, 8)) | (register, 0x4000, 1) | (ram, 0x3254a0, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x59b02c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x59b02c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 3 | 0x59b02c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b024\n0x59b02c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b024 | 0x59b02c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b024\n0x59b02f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b024 | 0x59b02f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3254a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsRadioOn["IsRadioOn"]
    IsRadioOn_caller["IsRadioOn"]
    IsRadioOn_caller --> IsRadioOn
    IsRadioOn_callee["IsRadioOn"]
    IsRadioOn -->|"call"| IsRadioOn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsRadioOn` | `CAudioEngine` | `0x31d3e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsRadioOn` | `CAERadioTrackManager` | `0x3254a0` | `0x59b02c` | No | Yes | IsRadioOn |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93faa0` | — | — | DATA | No | Yes |
| `0x31d3ec` | CAudioEngine::IsRadioOn | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877538` | — | — | INDIRECTION | No | Yes |
| `0x8cb3d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CAudioEngine::IsRadioOn | CAudioEngine | DATA | Yes | Yes |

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

