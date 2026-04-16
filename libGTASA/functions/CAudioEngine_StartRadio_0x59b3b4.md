# Function: `StartRadio`

> **Qualified Name:** `CAudioEngine::StartRadio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b3b4` |
| **Signature** | `void StartRadio(CAudioEngine * this, Int8 Station, Int8 BassSetting)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x59b3b4` .. `0x59b40b` |

## Function Metadata

**Comment:**

AudioEngine.cpp:538
DWARF DIE: 93d005
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartRadio(CAudioEngine * this, Int8 Station, Int8 BassSetting)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b3b4
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void StartRadio(CAudioEngine * this, Int8 Station, Int8 BassSetting)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCutsceneTrackStatus @ 0x32d780 | CAECutsceneTrackManager
 * CALLEE: StartRadio @ 0x3278c0 | CAERadioTrackManager
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:538
   DWARF DIE: 93d005
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartRadio(CAudioEngine * this, Int8 Station, Int8 BassSetting) */

void __thiscall CAudioEngine::StartRadio(CAudioEngine *this,Int8 Station,Int8 BassSetting)

{
  Int8 IVar1;
  
                    /* Begin: inline Int8 GetBeatTrackStatus(CAudioEngine * this) */
  IVar1 = CAECutsceneTrackManager::GetCutsceneTrackStatus(&AECutsceneTrackManager);
  if (IVar1 != '\0') {
    return;
  }
  CAERadioTrackManager::StartRadio(&AERadioTrackManager,Station,BassSetting,0.0,'\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b3d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d780, 8), (unique, 0x10000013, 8)` | Direct function call |
| 1 | `0x59b3d0` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59b3d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x59b3d8` | **CBRANCH** | `` | `(ram, 0x59b3e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x59b3e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x59b408` | **CALL** | `` | `(ram, 0x3278c0, 8), (unique, 0x1000001b, 8), (register, 0x4008, 1), (...` | Direct function call |
| 6 | `0x59b408` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x59b408` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Station | (register, 0x4008, 1) | ? | — | 71 | 71 | 0 |
| BassSetting | (register, 0x4010, 1) | ? | — | 71 | 71 | 0 |
| IVar1 | (register, 0x4000, 1) | ? | — | 25 | 28 | 3 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Station | typedef Int8 char | 1 |
| BassSetting | typedef Int8 char | 1 |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b3b4 | — |
| block_1 | BlockNode | B1 | 0x59b3e8 | — |
| block_2 | BlockNode | B2 | 0x59b3dc | — |
| stmt_0 | StmtNode | call | 0x59b3d0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x32d780, 8), (unique, 0x10000013, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59b3d0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59b3d8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x59b3d8 | 3 |
| expr_7 | ExprNode | None (ram, 0x59b3e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x59b3e4 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x59b408 | 5 |
| expr_11 | ExprNode | None (ram, 0x3278c0, 8), (unique, 0x1000001b, 8), (register, 0x4008, 1), (reg... | — | — |
| stmt_12 | StmtNode | return | 0x59b408 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x59b408 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b3d0 | (register, 0x4000, 1) = (ram, 0x32d780, 8)((unique, 0x10000013, 8)) | (register, 0x4000, 1) | (ram, 0x32d780, 8), (unique, 0x10000013, 8) | inferred |
| 1 | 0x59b3d0 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 2 | 0x59b3d8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 3 | 0x59b3d8 | if ((unique, 0x31500, 1)) goto (ram, 0x59b3e8, 1) |  | (ram, 0x59b3e8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x59b3e4 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x59b408 | (ram, 0x3278c0, 8)((unique, 0x1000001b, 8), (register, 0x4008, 1), (register, 0x4010, 1), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x3278c0, 8), (unique, 0x1000001b, 8), (register, 0x4008, 1),... | inferred |
| 6 | 0x59b408 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x59b408 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x59b3b4\n0x59b3d8"]
    BB1["Block 1\n0x59b3e8\n0x59b408"]
    BB2["Block 2\n0x59b3dc\n0x59b3e4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b3b4 | 0x59b3d8 | 0 | 2 |
| 1 | 0x59b3e8 | 0x59b408 | 1 | 0 |
| 2 | 0x59b3dc | 0x59b3e4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x59b3b4\n0x59b3db"]
    BB1["Block 1\n0x59b3dc\n0x59b3e7"]
    BB2["Block 2\n0x59b3e8\n0x59b40b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b3b4 | 0x59b3db | 10 |
| 1 | 0x59b3dc | 0x59b3e7 | 3 |
| 2 | 0x59b3e8 | 0x59b40b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Station | typedef Int8 char |
| parameter | BassSetting | typedef Int8 char |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d780, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3278c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartRadio["StartRadio"]
    StartRadio_caller["StartRadio"]
    StartRadio_caller --> StartRadio
    GetCutsceneTrackStatus_callee["GetCutsceneTrackStatus"]
    StartRadio -->|"call"| GetCutsceneTrackStatus_callee
    StartRadio_callee["StartRadio"]
    StartRadio -->|"call"| StartRadio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartRadio` | `CAudioEngine` | `0x3277f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCutsceneTrackStatus` | `CAECutsceneTrackManager` | `0x32d780` | `0x59b3d0` | No | Yes | GetCutsceneTrackStatus |
| `StartRadio` | `CAERadioTrackManager` | `0x3278c0` | `0x59b408` | No | Yes | StartRadio |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944ca8` | — | — | DATA | No | Yes |
| `0x3277fc` | CAudioEngine::StartRadio | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x8775d8` | — | — | INDIRECTION | No | Yes |
| `0x8cb5d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAudioEngine::StartRadio | CAudioEngine | WRITE | Yes | Yes |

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

