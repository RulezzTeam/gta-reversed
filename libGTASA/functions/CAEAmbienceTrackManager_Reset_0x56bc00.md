# Function: `Reset`

> **Qualified Name:** `CAEAmbienceTrackManager::Reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56bc00` |
| **Signature** | `void Reset(CAEAmbienceTrackManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAmbienceTrackManager` |
| **Class** | `CAEAmbienceTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x56bc00` .. `0x56bc17` |

## Function Metadata

**Comment:**

AEAmbienceTrackManager.cpp:194
DWARF DIE: 865eab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Reset(CAEAmbienceTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56bc00
 * Qualified namespace: CAEAmbienceTrackManager
 * Class / struct (namespace): CAEAmbienceTrackManager
 * Signature: void Reset(CAEAmbienceTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEAmbienceTrackManager * | CAEAmbienceTrackManager
 */

/* AEAmbienceTrackManager.cpp:194
   DWARF DIE: 865eab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Reset(CAEAmbienceTrackManager * this) */

void __thiscall CAEAmbienceTrackManager::Reset(CAEAmbienceTrackManager *this)

{
  this->m_bOverrideRadio = '\0';
  this->m_bLastAmbienceOverrodeRadio = '\0';
  this->m_bStartAmbienceAtBeginning = '\0';
  this->m_nAmbienceRadioStation = -1;
  this->m_nSpecialMissionAmbienceTrackID = -1;
  this->m_nPreviousAmbiencePlayTimeMs = -1;
  this->m_nPreviousAmbienceStopTimeMs = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56bc08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x56bc08` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56bc08` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56bc08` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56bc08` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x56bc08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x56bc08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x56bc08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0xff, 1)` | Store value to memory address |
| 8 | `0x56bc0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 9 | `0x56bc0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 10 | `0x56bc0c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x56bc0c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56bc10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x56bc10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x56bc14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 21 | 27 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAmbienceTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 7

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56bc00 | — |
| stmt_0 | StmtNode | store | 0x56bc08 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x56bc08 | 1 |
| expr_3 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56bc08 | 2 |
| expr_5 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56bc08 | 3 |
| expr_7 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56bc08 | 4 |
| expr_9 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_10 | StmtNode | store | 0x56bc08 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | store | 0x56bc08 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | store | 0x56bc08 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0xff, 1) | — | — |
| stmt_16 | StmtNode | store | 0x56bc0c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | store | 0x56bc0c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x56bc0c | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56bc0c | 11 |
| expr_23 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | store | 0x56bc10 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x56bc10 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | return | 0x56bc14 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56bc08 | *((unique, 0x10000018, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 1) | exact |
| 1 | 0x56bc08 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x56bc08 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 3 | 0x56bc08 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 4 | 0x56bc08 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 5 | 0x56bc08 | *((unique, 0x10000020, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 1) | exact |
| 6 | 0x56bc08 | *((unique, 0x10000028, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 1) | exact |
| 7 | 0x56bc08 | *((unique, 0x10000030, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0xff, 1) | exact |
| 8 | 0x56bc0c | *((unique, 0xef00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | exact |
| 9 | 0x56bc0c | *((unique, 0x73e00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | exact |
| 10 | 0x56bc0c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 11 | 0x56bc0c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x56bc10 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 13 | 0x56bc10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 14 | 0x56bc14 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56bc00\n0x56bc14"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56bc00 | 0x56bc14 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56bc00\n0x56bc17"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56bc00 | 0x56bc17 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAmbienceTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reset["Reset"]
    Reset_caller["Reset"]
    Reset_caller --> Reset
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAEAmbienceTrackManager` | `0x31e980` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940570` | — | — | DATA | No | Yes |
| `0x31e98c` | CAEAmbienceTrackManager::Reset | CAEAmbienceTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x876200` | — | — | INDIRECTION | No | Yes |
| `0x8c6580` | — | — | DATA | No | Yes |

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

