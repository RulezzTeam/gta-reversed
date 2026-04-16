# Function: `GetRadioStationName`

> **Qualified Name:** `CAudioEngine::GetRadioStationName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b508` |
| **Signature** | `GxtChar * GetRadioStationName(CAudioEngine * this, Int8 Station)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x59b508` .. `0x59b513` |

## Function Metadata

**Comment:**

AudioEngine.cpp:597
DWARF DIE: 93d278
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: GxtChar * GetRadioStationName(CAudioEngine * this, Int8 Station)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b508
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: GxtChar * GetRadioStationName(CAudioEngine * this, Int8 Station)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRadioStationName @ 0x327aa0 | CAERadioTrackManager
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: GxtChar * | GxtChar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:597
   DWARF DIE: 93d278
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: GxtChar * GetRadioStationName(CAudioEngine * this, Int8 Station) */

GxtChar * __thiscall CAudioEngine::GetRadioStationName(CAudioEngine *this,Int8 Station)

{
  GxtChar *pGVar1;
  
  pGVar1 = CAERadioTrackManager::GetRadioStationName(&AERadioTrackManager,Station);
  return pGVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b510` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327aa0, 8), (unique, 0x10000009, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x59b510` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 2 | `0x59b510` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Station | (register, 0x4008, 1) | ? | — | 3 | 3 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pGVar1 | (register, 0x4000, 8) | ? | — | 3 | 4 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Station | typedef Int8 char | 1 |
| this | CAudioEngine * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAudioEngine * | (register, 0x4000, 8) |
| pGVar1 | GxtChar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b508 | — |
| stmt_0 | StmtNode | call | 0x59b510 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327aa0, 8), (unique, 0x10000009, 8), (register,... | — | — |
| stmt_2 | StmtNode | return | 0x59b510 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59b510 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b510 | (register, 0x4000, 8) = (ram, 0x327aa0, 8)((unique, 0x10000009, 8), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x327aa0, 8), (unique, 0x10000009, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x59b510 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x59b510 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b508\n0x59b510"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b508 | 0x59b510 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b508\n0x59b513"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b508 | 0x59b513 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Station | typedef Int8 char |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRadioStationName["GetRadioStationName"]
    GetRadioStationName_callee["GetRadioStationName"]
    GetRadioStationName -->|"call"| GetRadioStationName_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRadioStationName` | `CAERadioTrackManager` | `0x327aa0` | `0x59b510` | No | Yes | GetRadioStationName |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877630` | — | — | INDIRECTION | No | Yes |
| `0x8cb6f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CAudioEngine::GetRadioStationName | CAudioEngine | DATA | Yes | Yes |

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

