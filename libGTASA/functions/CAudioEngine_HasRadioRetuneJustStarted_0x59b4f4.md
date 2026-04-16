# Function: `HasRadioRetuneJustStarted`

> **Qualified Name:** `CAudioEngine::HasRadioRetuneJustStarted`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b4f4` |
| **Signature** | `Bool8 HasRadioRetuneJustStarted(CAudioEngine * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x59b4f4` .. `0x59b4ff` |

## Function Metadata

**Comment:**

AudioEngine.cpp:587
DWARF DIE: 93d22a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 HasRadioRetuneJustStarted(CAudioEngine * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b4f4
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: Bool8 HasRadioRetuneJustStarted(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HasRadioRetuneJustStarted @ 0x32e5b0 | CAERadioTrackManager
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:587
   DWARF DIE: 93d22a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 HasRadioRetuneJustStarted(CAudioEngine * this) */

Bool8 __thiscall CAudioEngine::HasRadioRetuneJustStarted(CAudioEngine *this)

{
  Bool8 BVar1;
  
  BVar1 = CAERadioTrackManager::HasRadioRetuneJustStarted(&AERadioTrackManager);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b4fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e5b0, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x59b4fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x59b4fc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 3 | `0x59b4fc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |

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
| block_0 | BlockNode | B0 | 0x59b4f4 | — |
| stmt_0 | StmtNode | call | 0x59b4fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x32e5b0, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x59b4fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x59b4fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x59b4fc | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b4fc | (register, 0x4000, 1) = (ram, 0x32e5b0, 8)((unique, 0x10000009, 8)) | (register, 0x4000, 1) | (ram, 0x32e5b0, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x59b4fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x59b4fc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 3 | 0x59b4fc | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b4f4\n0x59b4fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b4f4 | 0x59b4fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b4f4\n0x59b4ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b4f4 | 0x59b4ff | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e5b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasRadioRetuneJustStarted["HasRadioRetuneJustStarted"]
    HasRadioRetuneJustStarted_caller["HasRadioRetuneJustStarted"]
    HasRadioRetuneJustStarted_caller --> HasRadioRetuneJustStarted
    HasRadioRetuneJustStarted_callee["HasRadioRetuneJustStarted"]
    HasRadioRetuneJustStarted -->|"call"| HasRadioRetuneJustStarted_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasRadioRetuneJustStarted` | `CAudioEngine` | `0x322bd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HasRadioRetuneJustStarted` | `CAERadioTrackManager` | `0x32e5b0` | `0x59b4fc` | No | Yes | HasRadioRetuneJustStarted |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942698` | — | — | DATA | No | Yes |
| `0x322bdc` | CAudioEngine::HasRadioRetuneJustStarted | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877620` | — | — | INDIRECTION | No | Yes |
| `0x8cb6c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CAudioEngine::HasRadioRetuneJustStarted | CAudioEngine | DATA | Yes | Yes |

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

