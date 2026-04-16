# Function: `GetRadioStationNameKey`

> **Qualified Name:** `CAudioEngine::GetRadioStationNameKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b514` |
| **Signature** | `void GetRadioStationNameKey(CAudioEngine * this, Int8 Station, char * KeyName)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x59b514` .. `0x59b51f` |

## Function Metadata

**Comment:**

AudioEngine.cpp:602
DWARF DIE: 93d2ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetRadioStationNameKey(CAudioEngine * this, Int8 Station, char * KeyName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b514
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void GetRadioStationNameKey(CAudioEngine * this, Int8 Station, char * KeyName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRadioStationNameKey @ 0x322a70 | CAERadioTrackManager
 * TYPE: char * | char
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:602
   DWARF DIE: 93d2ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetRadioStationNameKey(CAudioEngine * this, Int8 Station, char *
   KeyName) */

void __thiscall CAudioEngine::GetRadioStationNameKey(CAudioEngine *this,Int8 Station,char *KeyName)

{
  CAERadioTrackManager::GetRadioStationNameKey(&AERadioTrackManager,Station,KeyName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b51c` | **CALL** | `` | `(ram, 0x322a70, 8), (unique, 0x10000009, 8), (register, 0x4008, 1), (...` | Direct function call |
| 1 | `0x59b51c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x59b51c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| KeyName | (register, 0x4010, 8) | ? | — | 3 | 3 | 0 |
| Station | (register, 0x4008, 1) | ? | — | 3 | 3 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| KeyName | char * | 1 |
| Station | typedef Int8 char | 1 |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b514 | — |
| stmt_0 | StmtNode | call | 0x59b51c | 0 |
| expr_1 | ExprNode | None (ram, 0x322a70, 8), (unique, 0x10000009, 8), (register, 0x4008, 1), (reg... | — | — |
| stmt_2 | StmtNode | return | 0x59b51c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59b51c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b51c | (ram, 0x322a70, 8)((unique, 0x10000009, 8), (register, 0x4008, 1), (register, 0x4010, 8)) |  | (ram, 0x322a70, 8), (unique, 0x10000009, 8), (register, 0x4008, 1),... | inferred |
| 1 | 0x59b51c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x59b51c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b514\n0x59b51c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b514 | 0x59b51c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b514\n0x59b51f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b514 | 0x59b51f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | KeyName | char * |
| parameter | Station | typedef Int8 char |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322a70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetRadioStationNameKey["GetRadioStationNameKey"]
    GetRadioStationNameKey_caller["GetRadioStationNameKey"]
    GetRadioStationNameKey_caller --> GetRadioStationNameKey
    GetRadioStationNameKey_callee["GetRadioStationNameKey"]
    GetRadioStationNameKey -->|"call"| GetRadioStationNameKey_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRadioStationNameKey` | `CAudioEngine` | `0x3279e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRadioStationNameKey` | `CAERadioTrackManager` | `0x322a70` | `0x59b51c` | No | Yes | GetRadioStationNameKey |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944da0` | — | — | DATA | No | Yes |
| `0x3279ec` | CAudioEngine::GetRadioStationNameKey | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877638` | — | — | INDIRECTION | No | Yes |
| `0x8cb710` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CAudioEngine::GetRadioStationNameKey | CAudioEngine | DATA | Yes | Yes |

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

