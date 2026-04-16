# Function: `StartRadio`

> **Qualified Name:** `CAudioEngine::StartRadio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b418` |
| **Signature** | `void StartRadio(CAudioEngine * this, tVehicleAudioSettings * pSettings)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x59b418` .. `0x59b46b` |

## Function Metadata

**Comment:**

AudioEngine.cpp:544
DWARF DIE: 93d080
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartRadio(CAudioEngine * this, tVehicleAudioSettings * pSettings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b418
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void StartRadio(CAudioEngine * this, tVehicleAudioSettings * pSettings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCutsceneTrackStatus @ 0x32d780 | CAECutsceneTrackManager
 * CALLEE: StartRadio @ 0x31ca20 | CAERadioTrackManager
 * TYPE: tVehicleAudioSettings * | tVehicleAudioSettings
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef Int8 char | typedef Int8 char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:544
   DWARF DIE: 93d080
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartRadio(CAudioEngine * this, tVehicleAudioSettings * pSettings)
    */

void __thiscall CAudioEngine::StartRadio(CAudioEngine *this,tVehicleAudioSettings *pSettings)

{
  Int8 IVar1;
  
                    /* Begin: inline Int8 GetBeatTrackStatus(CAudioEngine * this) */
  IVar1 = CAECutsceneTrackManager::GetCutsceneTrackStatus(&AECutsceneTrackManager);
  if ((IVar1 != '\0') && (this->m_bPlayingMissionCompleteTrack == '\0')) {
    return;
  }
  CAERadioTrackManager::StartRadio(&AERadioTrackManager,pSettings);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b434` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d780, 8), (unique, 0x10000013, 8)` | Direct function call |
| 1 | `0x59b434` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59b43c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x59b43c` | **CBRANCH** | `` | `(ram, 0x59b448, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x59b440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 5 | `0x59b440` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x59b444` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x59b444` | **CBRANCH** | `` | `(ram, 0x59b460, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x59b45c` | **CALL** | `` | `(ram, 0x31ca20, 8), (unique, 0x1000001b, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x59b45c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x59b45c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x59b468` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pSettings | (register, 0x4008, 8) | ? | — | 52 | 52 | 0 |
| this | (register, 0x4000, 8) | ? | — | 111 | 111 | 0 |
| IVar1 | (register, 0x4000, 1) | ? | — | 25 | 28 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSettings | tVehicleAudioSettings * | 1 |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 29 | Edges: 28

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b418 | — |
| block_1 | BlockNode | B1 | 0x59b440 | — |
| block_2 | BlockNode | B2 | 0x59b460 | — |
| block_3 | BlockNode | B3 | 0x59b448 | — |
| stmt_0 | StmtNode | call | 0x59b434 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x32d780, 8), (unique, 0x10000013, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59b434 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59b43c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x59b43c | 3 |
| expr_7 | ExprNode | None (ram, 0x59b448, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x59b440 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x59b440 | 5 |
| expr_11 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x59b444 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x59b444 | 7 |
| expr_15 | ExprNode | None (ram, 0x59b460, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x59b45c | 8 |
| expr_17 | ExprNode | None (ram, 0x31ca20, 8), (unique, 0x1000001b, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | return | 0x59b45c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x59b45c | 10 |
| expr_21 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_22 | StmtNode | return | 0x59b468 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b434 | (register, 0x4000, 1) = (ram, 0x32d780, 8)((unique, 0x10000013, 8)) | (register, 0x4000, 1) | (ram, 0x32d780, 8), (unique, 0x10000013, 8) | inferred |
| 1 | 0x59b434 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 2 | 0x59b43c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 3 | 0x59b43c | if ((unique, 0x31500, 1)) goto (ram, 0x59b448, 1) |  | (ram, 0x59b448, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x59b440 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 5 | 0x59b440 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x59b444 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x59b444 | if ((unique, 0x31500, 1)) goto (ram, 0x59b460, 1) |  | (ram, 0x59b460, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x59b45c | (ram, 0x31ca20, 8)((unique, 0x1000001b, 8), (register, 0x4008, 8)) |  | (ram, 0x31ca20, 8), (unique, 0x1000001b, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x59b45c | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x59b45c | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 11 | 0x59b468 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x59b418\n0x59b43c"]
    BB1["Block 1\n0x59b440\n0x59b444"]
    BB2["Block 2\n0x59b460\n0x59b468"]
    BB3["Block 3\n0x59b448\n0x59b45c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b418 | 0x59b43c | 0 | 2 |
| 1 | 0x59b440 | 0x59b444 | 1 | 2 |
| 2 | 0x59b460 | 0x59b468 | 1 | 0 |
| 3 | 0x59b448 | 0x59b45c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x59b418\n0x59b43f"]
    BB1["Block 1\n0x59b440\n0x59b447"]
    BB2["Block 2\n0x59b448\n0x59b45f"]
    BB3["Block 3\n0x59b460\n0x59b46b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b418 | 0x59b43f | 10 |
| 1 | 0x59b440 | 0x59b447 | 2 |
| 2 | 0x59b448 | 0x59b45f | 6 |
| 3 | 0x59b460 | 0x59b46b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSettings | tVehicleAudioSettings * |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d780, 8) |
| call_arg | callee: (ram, 0x31ca20, 8) |
| return | ['(const, 0x0, 8)'] |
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
| `StartRadio` | `CAudioEngine` | `0x327290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCutsceneTrackStatus` | `CAECutsceneTrackManager` | `0x32d780` | `0x59b434` | No | Yes | GetCutsceneTrackStatus |
| `StartRadio` | `CAERadioTrackManager` | `0x31ca20` | `0x59b45c` | No | Yes | StartRadio |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9449f8` | — | — | DATA | No | Yes |
| `0x32729c` | CAudioEngine::StartRadio | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x8775e8` | — | — | INDIRECTION | No | Yes |
| `0x8cb610` | — | — | DATA | No | Yes |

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

