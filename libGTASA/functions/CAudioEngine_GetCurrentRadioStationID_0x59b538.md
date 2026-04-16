# Function: `GetCurrentRadioStationID`

> **Qualified Name:** `CAudioEngine::GetCurrentRadioStationID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b538` |
| **Signature** | `Int8 GetCurrentRadioStationID(CAudioEngine * this)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x59b538` .. `0x59b543` |

## Function Metadata

**Comment:**

AudioEngine.cpp:617
DWARF DIE: 93d33a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int8 GetCurrentRadioStationID(CAudioEngine * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b538
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: Int8 GetCurrentRadioStationID(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentRadioStationID @ 0x31a360 | CAERadioTrackManager
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef Int8 char | typedef Int8 char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:617
   DWARF DIE: 93d33a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int8 GetCurrentRadioStationID(CAudioEngine * this) */

Int8 __thiscall CAudioEngine::GetCurrentRadioStationID(CAudioEngine *this)

{
  Int8 IVar1;
  
  IVar1 = CAERadioTrackManager::GetCurrentRadioStationID(&AERadioTrackManager);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b540` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a360, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x59b540` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x59b540` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 3 | `0x59b540` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |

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
| IVar1 | (register, 0x4000, 1) | ? | — | 3 | 8 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int8 char | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b538 | — |
| stmt_0 | StmtNode | call | 0x59b540 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31a360, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x59b540 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x59b540 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x59b540 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b540 | (register, 0x4000, 1) = (ram, 0x31a360, 8)((unique, 0x10000009, 8)) | (register, 0x4000, 1) | (ram, 0x31a360, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x59b540 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x59b540 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 3 | 0x59b540 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b538\n0x59b540"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b538 | 0x59b540 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b538\n0x59b543"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b538 | 0x59b543 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a360, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentRadioStationID["GetCurrentRadioStationID"]
    GetCurrentRadioStationID_caller["GetCurrentRadioStationID"]
    GetCurrentRadioStationID_caller --> GetCurrentRadioStationID
    GetCurrentRadioStationID_callee["GetCurrentRadioStationID"]
    GetCurrentRadioStationID -->|"call"| GetCurrentRadioStationID_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCurrentRadioStationID` | `CAudioEngine` | `0x32e3d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentRadioStationID` | `CAERadioTrackManager` | `0x31a360` | `0x59b540` | No | Yes | GetCurrentRadioStationID |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948298` | — | — | DATA | No | Yes |
| `0x32e3dc` | CAudioEngine::GetCurrentRadioStationID | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877650` | — | — | INDIRECTION | No | Yes |
| `0x8cb758` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CAudioEngine::GetCurrentRadioStationID | CAudioEngine | DATA | Yes | Yes |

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

