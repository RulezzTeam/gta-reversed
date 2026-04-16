# Function: `StopAmbienceTrack`

> **Qualified Name:** `CAEAmbienceTrackManager::StopAmbienceTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56bc18` |
| **Signature** | `void StopAmbienceTrack(CAEAmbienceTrackManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAmbienceTrackManager` |
| **Class** | `CAEAmbienceTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x56bc18` .. `0x56bc37` |

## Function Metadata

**Comment:**

AEAmbienceTrackManager.cpp:205
DWARF DIE: 865ed0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void StopAmbienceTrack(CAEAmbienceTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56bc18
 * Qualified namespace: CAEAmbienceTrackManager
 * Class / struct (namespace): CAEAmbienceTrackManager
 * Signature: void StopAmbienceTrack(CAEAmbienceTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEAmbienceTrackManager * | CAEAmbienceTrackManager
 */

/* AEAmbienceTrackManager.cpp:205
   DWARF DIE: 865ed0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void StopAmbienceTrack(CAEAmbienceTrackManager * this) */

void __thiscall CAEAmbienceTrackManager::StopAmbienceTrack(CAEAmbienceTrackManager *this)

{
  if ((uint)this->m_nAmbienceStatus < 4) {
    this->m_nAmbienceStatus = 4;
  }
  this->m_bOverrideRadio = '\0';
  this->m_bLastAmbienceOverrodeRadio = '\0';
  this->m_bStartAmbienceAtBeginning = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56bc18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x56bc18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56bc20` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000002d, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 3 | `0x56bc20` | **CBRANCH** | `` | `(ram, 0x56bc2c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56bc20` | **CAST** | `(unique, 0x1000002d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 5 | `0x56bc28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 6 | `0x56bc28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56bc2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x56bc2c` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x56bc2c` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x56bc2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000025, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x56bc30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x56bc30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x56bc34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 40 | 44 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAmbienceTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56bc18 | — |
| block_1 | BlockNode | B1 | 0x56bc24 | — |
| block_2 | BlockNode | B2 | 0x56bc2c | — |
| stmt_0 | StmtNode | load | 0x56bc18 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56bc18 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56bc20 | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000002d, 4), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x56bc20 | 3 |
| expr_7 | ExprNode | None (ram, 0x56bc2c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x56bc20 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | store | 0x56bc28 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x56bc28 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x56bc2c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001d, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x56bc2c | 8 |
| expr_17 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56bc2c | 9 |
| expr_19 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | store | 0x56bc2c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000025, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | store | 0x56bc30 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x56bc30 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_26 | StmtNode | return | 0x56bc34 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56bc18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x56bc18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x56bc20 | (unique, 0x1d00, 1) = int_less((unique, 0x1000002d, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000002d, 4), (const, 0x4, 4) | inferred |
| 3 | 0x56bc20 | if ((unique, 0x1d00, 1)) goto (ram, 0x56bc2c, 1) |  | (ram, 0x56bc2c, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x56bc20 | (unique, 0x1000002d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000002d, 4) | (unique, 0x48f00, 4) | inferred |
| 5 | 0x56bc28 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 6 | 0x56bc28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x56bc2c | *((unique, 0x1000001d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000001d, 8), (const, 0x0, 1) | exact |
| 8 | 0x56bc2c | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x56bc2c | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 10 | 0x56bc2c | *((unique, 0x10000025, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000025, 8), (const, 0x0, 1) | exact |
| 11 | 0x56bc30 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 12 | 0x56bc30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 13 | 0x56bc34 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56bc18\n0x56bc20"]
    BB1["Block 1\n0x56bc24\n0x56bc28"]
    BB2["Block 2\n0x56bc2c\n0x56bc34"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56bc18 | 0x56bc20 | 0 | 2 |
| 1 | 0x56bc24 | 0x56bc28 | 1 | 1 |
| 2 | 0x56bc2c | 0x56bc34 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56bc18\n0x56bc23"]
    BB1["Block 1\n0x56bc24\n0x56bc2b"]
    BB2["Block 2\n0x56bc2c\n0x56bc37"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56bc18 | 0x56bc23 | 3 |
| 1 | 0x56bc24 | 0x56bc2b | 2 |
| 2 | 0x56bc2c | 0x56bc37 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAmbienceTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000001d, 8) |
| global_write | addr: (unique, 0x10000025, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopAmbienceTrack["StopAmbienceTrack"]
    StopAmbienceTrack_caller["StopAmbienceTrack"]
    StopAmbienceTrack_caller --> StopAmbienceTrack
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StopAmbienceTrack` | `CAEAmbienceTrackManager` | `0x328920` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945540` | — | — | DATA | No | Yes |
| `0x32892c` | CAEAmbienceTrackManager::StopAmbienceTrack | CAEAmbienceTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x876208` | — | — | INDIRECTION | No | Yes |
| `0x8c6598` | — | — | DATA | No | Yes |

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

