# Function: `PlaySpecialMissionAmbienceTrack`

> **Qualified Name:** `CAEAmbienceTrackManager::PlaySpecialMissionAmbienceTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56bc84` |
| **Signature** | `void PlaySpecialMissionAmbienceTrack(CAEAmbienceTrackManager * this, int TrackID)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAmbienceTrackManager` |
| **Class** | `CAEAmbienceTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x56bc84` .. `0x56bc8b` |

## Function Metadata

**Comment:**

AEAmbienceTrackManager.cpp:268
DWARF DIE: 865f69
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PlaySpecialMissionAmbienceTrack(CAEAmbienceTrackManager * this, int TrackID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56bc84
 * Qualified namespace: CAEAmbienceTrackManager
 * Class / struct (namespace): CAEAmbienceTrackManager
 * Signature: void PlaySpecialMissionAmbienceTrack(CAEAmbienceTrackManager * this, int TrackID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEAmbienceTrackManager * | CAEAmbienceTrackManager
 * TYPE: int | int
 */

/* AEAmbienceTrackManager.cpp:268
   DWARF DIE: 865f69
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PlaySpecialMissionAmbienceTrack(CAEAmbienceTrackManager * this,
   int TrackID) */

void __thiscall
CAEAmbienceTrackManager::PlaySpecialMissionAmbienceTrack(CAEAmbienceTrackManager *this,int TrackID)

{
  this->m_nSpecialMissionAmbienceTrackID = TrackID;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56bc84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 1 | `0x56bc84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56bc88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 8 | 8 | 0 |
| TrackID | (register, 0x4008, 4) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAmbienceTrackManager * | 1 |
| TrackID | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56bc84 | — |
| stmt_0 | StmtNode | store | 0x56bc84 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x56bc84 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | return | 0x56bc88 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56bc84 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 1 | 0x56bc84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 2 | 0x56bc88 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56bc84\n0x56bc88"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56bc84 | 0x56bc88 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56bc84\n0x56bc8b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56bc84 | 0x56bc8b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAmbienceTrackManager * |
| parameter | TrackID | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlaySpecialMissionAmbienceTrack["PlaySpecialMissionAmbienceTrack"]
    PlaySpecialMissionAmbienceTrack_caller["PlaySpecialMissionAmbienceTrack"]
    PlaySpecialMissionAmbienceTrack_caller --> PlaySpecialMissionAmbienceTrack
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaySpecialMissionAmbienceTrack` | `CAEAmbienceTrackManager` | `0x325b60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943e60` | — | — | DATA | No | Yes |
| `0x325b6c` | CAEAmbienceTrackManager::PlaySpecialMissionAmbienceTrack | CAEAmbienceTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x876228` | — | — | INDIRECTION | No | Yes |
| `0x8c65f8` | — | — | DATA | No | Yes |

## Class Context: `CAEAmbienceTrackManager`

```mermaid
classDiagram
    class CAEAmbienceTrackManager {
        Bool8 m_bOverrideRadio
        Bool8 m_bLastAmbienceOverrodeRadio
        Bool8 m_bStartAmbienceAtBeginning
        Int8 m_nAmbienceRadioStation
        int m_nHardwareClientHandle
        Service()
        Reset()
        StopSpecialMissionAmbienceTrack()
        IsAmbienceRadioActive()
        PlaySpecialMissionAmbienceTrack()
    }
    note "No inheritance relations found"
```

