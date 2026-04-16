# Function: `Remove`

> **Qualified Name:** `CMatrixLink::Remove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb38c` |
| **Signature** | `void Remove(CMatrixLink * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrixLink` |
| **Class** | `CMatrixLink` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x5eb38c` .. `0x5eb39f` |

## Function Metadata

**Comment:**

Placeable.cpp:34
DWARF DIE: a35974
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Remove(CMatrixLink * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5eb38c
 * Qualified namespace: CMatrixLink
 * Class / struct (namespace): CMatrixLink
 * Signature: void Remove(CMatrixLink * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMatrixLink * | CMatrixLink
 */

/* Placeable.cpp:34
   DWARF DIE: a35974
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Remove(CMatrixLink * this) */

void __thiscall CMatrixLink::Remove(CMatrixLink *this)

{
  this->m_pNext->m_pPrev = this->m_pPrev;
  this->m_pPrev->m_pNext = this->m_pNext;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eb38c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x5eb38c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x5eb38c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5eb38c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5eb390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 5 | `0x5eb390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5eb394` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x5eb394` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 8 | `0x5eb394` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5eb394` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5eb398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 11 | `0x5eb398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5eb39c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 22 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrixLink * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5eb38c | — |
| stmt_0 | StmtNode | load | 0x5eb38c | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5eb38c | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5eb38c | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5eb38c | 3 |
| expr_7 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_8 | StmtNode | store | 0x5eb390 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5eb390 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x58, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5eb394 | 6 |
| expr_13 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5eb394 | 7 |
| expr_15 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5eb394 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5eb394 | 9 |
| expr_19 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5eb398 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5eb398 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x60, 8) | — | — |
| stmt_24 | StmtNode | return | 0x5eb39c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5eb38c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x5eb38c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x5eb38c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 3 | 0x5eb38c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 4 | 0x5eb390 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 5 | 0x5eb390 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x58, 8) | inferred |
| 6 | 0x5eb394 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x5eb394 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 8 | 0x5eb394 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 9 | 0x5eb394 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 10 | 0x5eb398 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 11 | 0x5eb398 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x60, 8) | inferred |
| 12 | 0x5eb39c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb38c\n0x5eb39c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb38c | 0x5eb39c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb38c\n0x5eb39f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5eb38c | 0x5eb39f | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrixLink * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878f40` | — | — | INDIRECTION | No | Yes |
| `0x8d1fc8` | — | — | DATA | No | Yes |

## Class Context: `CMatrixLink`

```mermaid
classDiagram
    class CMatrixLink {
        CMatrix matrix
        CPlaceable * pPlaceable
        CMatrixLink * m_pPrev
        CMatrixLink * m_pNext
        Insert()
        Remove()
    }
    note "No inheritance relations found"
```

