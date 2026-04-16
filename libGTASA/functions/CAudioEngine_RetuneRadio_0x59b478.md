# Function: `RetuneRadio`

> **Qualified Name:** `CAudioEngine::RetuneRadio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b478` |
| **Signature** | `void RetuneRadio(CAudioEngine * this, Int8 Station)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x59b478` .. `0x59b4bf` |

## Function Metadata

**Comment:**

AudioEngine.cpp:556
DWARF DIE: 93d10e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RetuneRadio(CAudioEngine * this, Int8 Station)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b478
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void RetuneRadio(CAudioEngine * this, Int8 Station)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCutsceneTrackStatus @ 0x32d780 | CAECutsceneTrackManager
 * CALLEE: RetuneRadio @ 0x32c1e0 | CAERadioTrackManager
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef Int8 char | typedef Int8 char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:556
   DWARF DIE: 93d10e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RetuneRadio(CAudioEngine * this, Int8 Station) */

void __thiscall CAudioEngine::RetuneRadio(CAudioEngine *this,Int8 Station)

{
  Int8 IVar1;
  
                    /* Begin: inline Int8 GetBeatTrackStatus(CAudioEngine * this) */
  IVar1 = CAECutsceneTrackManager::GetCutsceneTrackStatus(&AECutsceneTrackManager);
  if (IVar1 != '\0') {
    return;
  }
  CAERadioTrackManager::RetuneRadio(&AERadioTrackManager,Station);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b490` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d780, 8), (unique, 0x10000013, 8)` | Direct function call |
| 1 | `0x59b490` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59b498` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x59b498` | **CBRANCH** | `` | `(ram, 0x59b4a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x59b4a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x59b4bc` | **CALL** | `` | `(ram, 0x32c1e0, 8), (unique, 0x1000001b, 8), (register, 0x4008, 1)` | Direct function call |
| 6 | `0x59b4bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x59b4bc` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| IVar1 | (register, 0x4000, 1) | ? | — | 21 | 24 | 3 |
| Station | (register, 0x4008, 1) | ? | — | 50 | 50 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| Station | typedef Int8 char | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b478 | — |
| block_1 | BlockNode | B1 | 0x59b4a8 | — |
| block_2 | BlockNode | B2 | 0x59b49c | — |
| stmt_0 | StmtNode | call | 0x59b490 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x32d780, 8), (unique, 0x10000013, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59b490 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59b498 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x59b498 | 3 |
| expr_7 | ExprNode | None (ram, 0x59b4a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x59b4a4 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x59b4bc | 5 |
| expr_11 | ExprNode | None (ram, 0x32c1e0, 8), (unique, 0x1000001b, 8), (register, 0x4008, 1) | — | — |
| stmt_12 | StmtNode | return | 0x59b4bc | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x59b4bc | 7 |
| expr_15 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b490 | (register, 0x4000, 1) = (ram, 0x32d780, 8)((unique, 0x10000013, 8)) | (register, 0x4000, 1) | (ram, 0x32d780, 8), (unique, 0x10000013, 8) | inferred |
| 1 | 0x59b490 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 2 | 0x59b498 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 3 | 0x59b498 | if ((unique, 0x31500, 1)) goto (ram, 0x59b4a8, 1) |  | (ram, 0x59b4a8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x59b4a4 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x59b4bc | (ram, 0x32c1e0, 8)((unique, 0x1000001b, 8), (register, 0x4008, 1)) |  | (ram, 0x32c1e0, 8), (unique, 0x1000001b, 8), (register, 0x4008, 1) | inferred |
| 6 | 0x59b4bc | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x59b4bc | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x59b478\n0x59b498"]
    BB1["Block 1\n0x59b4a8\n0x59b4bc"]
    BB2["Block 2\n0x59b49c\n0x59b4a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b478 | 0x59b498 | 0 | 2 |
| 1 | 0x59b4a8 | 0x59b4bc | 1 | 0 |
| 2 | 0x59b49c | 0x59b4a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x59b478\n0x59b49b"]
    BB1["Block 1\n0x59b49c\n0x59b4a7"]
    BB2["Block 2\n0x59b4a8\n0x59b4bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b478 | 0x59b49b | 9 |
| 1 | 0x59b49c | 0x59b4a7 | 3 |
| 2 | 0x59b4a8 | 0x59b4bf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |
| parameter | Station | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d780, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32c1e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RetuneRadio["RetuneRadio"]
    RetuneRadio_caller["RetuneRadio"]
    RetuneRadio_caller --> RetuneRadio
    GetCutsceneTrackStatus_callee["GetCutsceneTrackStatus"]
    RetuneRadio -->|"call"| GetCutsceneTrackStatus_callee
    RetuneRadio_callee["RetuneRadio"]
    RetuneRadio -->|"call"| RetuneRadio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RetuneRadio` | `CAudioEngine` | `0x32c0d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCutsceneTrackStatus` | `CAECutsceneTrackManager` | `0x32d780` | `0x59b490` | No | Yes | GetCutsceneTrackStatus |
| `RetuneRadio` | `CAERadioTrackManager` | `0x32c1e0` | `0x59b4bc` | No | Yes | RetuneRadio |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947118` | — | — | DATA | No | Yes |
| `0x32c0dc` | CAudioEngine::RetuneRadio | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x8775f8` | — | — | INDIRECTION | No | Yes |
| `0x8cb648` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAudioEngine::RetuneRadio | CAudioEngine | WRITE | Yes | Yes |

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

