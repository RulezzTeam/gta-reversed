# Function: `StartLoadingTune`

> **Qualified Name:** `CAudioEngine::StartLoadingTune`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59bae8` |
| **Signature** | `void StartLoadingTune(CAudioEngine * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x59bae8` .. `0x59bb13` |

## Function Metadata

**Comment:**

AudioEngine.cpp:1035
DWARF DIE: 93dea6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartLoadingTune(CAudioEngine * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59bae8
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void StartLoadingTune(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAudioEvent @ 0x327490 | CAEFrontendAudioEntity
 * CALLEE: Service @ 0x320760 | CAESoundManager
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:1035
   DWARF DIE: 93dea6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartLoadingTune(CAudioEngine * this) */

void __thiscall CAudioEngine::StartLoadingTune(CAudioEngine *this)

{
  CAEFrontendAudioEntity::AddAudioEvent(&this->m_FrontendAudioEntity,0x32,0.0,1.0);
  CAESoundManager::Service(&AESoundManager);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59baf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59bb00` | **CALL** | `` | `(ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x32, 4), (const, 0...` | Direct function call |
| 2 | `0x59bb10` | **CALL** | `` | `(ram, 0x320760, 8), (unique, 0x10000012, 8)` | Direct function call |
| 3 | `0x59bb10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x59bb10` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 82 | 82 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59bae8 | — |
| stmt_0 | StmtNode | assignment | 0x59baf0 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59bb00 | 1 |
| expr_3 | ExprNode | None (ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x32, 4), (const, 0x0,... | — | — |
| stmt_4 | StmtNode | call | 0x59bb10 | 2 |
| expr_5 | ExprNode | None (ram, 0x320760, 8), (unique, 0x10000012, 8) | — | — |
| stmt_6 | StmtNode | return | 0x59bb10 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x59bb10 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59baf0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 1 | 0x59bb00 | (ram, 0x327490, 8)((unique, 0x23700, 8), (const, 0x32, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x32, 4), (const,... | inferred |
| 2 | 0x59bb10 | (ram, 0x320760, 8)((unique, 0x10000012, 8)) |  | (ram, 0x320760, 8), (unique, 0x10000012, 8) | inferred |
| 3 | 0x59bb10 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x59bb10 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59bae8\n0x59bb10"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59bae8 | 0x59bb10 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59bae8\n0x59bb13"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59bae8 | 0x59bb13 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327490, 8) |
| call_arg | callee: (ram, 0x320760, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartLoadingTune["StartLoadingTune"]
    StartLoadingTune_caller["StartLoadingTune"]
    StartLoadingTune_caller --> StartLoadingTune
    AddAudioEvent_callee["AddAudioEvent"]
    StartLoadingTune -->|"call"| AddAudioEvent_callee
    Service_callee["Service"]
    StartLoadingTune -->|"call"| Service_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartLoadingTune` | `CAudioEngine` | `0x32a4d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x327490` | `0x59bb00` | No | Yes | AddAudioEvent |
| `Service` | `CAESoundManager` | `0x320760` | `0x59bb10` | No | Yes | Service |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946318` | — | — | DATA | No | Yes |
| `0x32a4dc` | CAudioEngine::StartLoadingTune | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877768` | — | — | INDIRECTION | No | Yes |
| `0x8cbad8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CAudioEngine::StartLoadingTune | CAudioEngine | WRITE | Yes | Yes |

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

