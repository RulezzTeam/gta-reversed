# Function: `Init`

> **Qualified Name:** `CStreamingInfo::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x491114` |
| **Signature** | `void Init(CStreamingInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CStreamingInfo` |
| **Class** | `CStreamingInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x491114` .. `0x49112f` |

## Function Metadata

**Comment:**

streaming.cpp:225
DWARF DIE: 47cf28
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Init(CStreamingInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x491114
 * Qualified namespace: CStreamingInfo
 * Class / struct (namespace): CStreamingInfo
 * Signature: void Init(CStreamingInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CStreamingInfo * | CStreamingInfo
 */

/* streaming.cpp:225
   DWARF DIE: 47cf28
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Init(CStreamingInfo * this) */

void __thiscall CStreamingInfo::Init(CStreamingInfo *this)

{
  *(undefined2 *)((long)&this->m_cdSize + 3) = 0;
  this->m_nextIndex = -1;
  this->m_prevIndex = -1;
  this->m_nextModelOnCd = -1;
  *(undefined8 *)&this->m_image = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49111c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2)` | Store value to memory address |
| 1 | `0x49111c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x49111c` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0x3, 8)` | Integer addition |
| 3 | `0x49111c` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 4 | `0x49111c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 5 | `0x491120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0xffff, 2)` | Store value to memory address |
| 6 | `0x491120` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x491120` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x491120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0xffff, 2)` | Store value to memory address |
| 9 | `0x491124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 10 | `0x491124` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x491128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x491128` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x491128` | **CAST** | `(unique, 0x10000040, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 14 | `0x49112c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 29 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStreamingInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x491114 | — |
| stmt_0 | StmtNode | store | 0x49111c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x49111c | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49111c | 2 |
| expr_5 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0x3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49111c | 3 |
| expr_7 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x49111c | 4 |
| expr_9 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000038, 8) | — | — |
| stmt_10 | StmtNode | store | 0x491120 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0xffff, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x491120 | 6 |
| expr_13 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x491120 | 7 |
| expr_15 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | store | 0x491120 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0xffff, 2) | — | — |
| stmt_18 | StmtNode | store | 0x491124 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x491124 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | store | 0x491128 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x491128 | 12 |
| expr_25 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x7, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x491128 | 13 |
| expr_27 | ExprNode | (unique, 0x10000040, 8) (unique, 0xcb00, 8) | — | — |
| stmt_28 | StmtNode | return | 0x49112c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49111c | *((unique, 0xcb00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2) | exact |
| 1 | 0x49111c | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 2 | 0x49111c | (unique, 0x10000038, 8) = (unique, 0x10000030, 8) + (const, 0x3, 8) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0x3, 8) | exact |
| 3 | 0x49111c | (unique, 0x10000030, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000000, 8) | inferred |
| 4 | 0x49111c | (unique, 0xcb00, 8) = cast((unique, 0x10000038, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000038, 8) | inferred |
| 5 | 0x491120 | *((unique, 0x10000020, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0xffff, 2) | exact |
| 6 | 0x491120 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x491120 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 8 | 0x491120 | *((unique, 0x10000028, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0xffff, 2) | exact |
| 9 | 0x491124 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 10 | 0x491124 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 11 | 0x491128 | *((unique, 0x10000040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 8) | exact |
| 12 | 0x491128 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x7, 8) | inferred |
| 13 | 0x491128 | (unique, 0x10000040, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000040, 8) | (unique, 0xcb00, 8) | inferred |
| 14 | 0x49112c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x491114\n0x49112c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x491114 | 0x49112c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x491114\n0x49112f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x491114 | 0x49112f | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStreamingInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CStreamingInfo` | `0x32dc30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947ec8` | — | — | DATA | No | Yes |
| `0x32dc3c` | CStreamingInfo::Init | CStreamingInfo | COMPUTED_CALL | Yes | Yes |
| `0x870920` | — | — | INDIRECTION | No | Yes |
| `0x8afb28` | — | — | DATA | No | Yes |

## Class Context: `CStreamingInfo`

```mermaid
classDiagram
    class CStreamingInfo {
        int16 m_nextIndex
        int16 m_prevIndex
        int16 m_nextModelOnCd
        uint8 m_flags
        uint8 m_image
        SetCdPosnAndSize()
        Init()
        GetCdPosnAndSize()
        Init()
        AddToList()
    }
    note "No inheritance relations found"
```

