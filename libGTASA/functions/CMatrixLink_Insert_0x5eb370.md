# Function: `Insert`

> **Qualified Name:** `CMatrixLink::Insert`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb370` |
| **Signature** | `void Insert(CMatrixLink * this, CMatrixLink * pLink)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrixLink` |
| **Class** | `CMatrixLink` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x5eb370` .. `0x5eb38b` |

## Function Metadata

**Comment:**

Placeable.cpp:23
DWARF DIE: a3594e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Insert(CMatrixLink * this, CMatrixLink * pLink)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5eb370
 * Qualified namespace: CMatrixLink
 * Class / struct (namespace): CMatrixLink
 * Signature: void Insert(CMatrixLink * this, CMatrixLink * pLink)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMatrixLink * | CMatrixLink
 */

/* Placeable.cpp:23
   DWARF DIE: a3594e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Insert(CMatrixLink * this, CMatrixLink * pLink) */

void __thiscall CMatrixLink::Insert(CMatrixLink *this,CMatrixLink *pLink)

{
  pLink->m_pNext = this->m_pNext;
  this->m_pNext->m_pPrev = pLink;
  pLink->m_pPrev = this;
  this->m_pNext = pLink;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eb370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5eb370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5eb374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 3 | `0x5eb374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5eb378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5eb378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5eb37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 7 | `0x5eb37c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5eb380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 9 | `0x5eb380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5eb384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 11 | `0x5eb384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5eb388` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pLink | (register, 0x4008, 8) | ? | — | 7 | 18 | 11 |
| this | (register, 0x4000, 8) | ? | — | 9 | 19 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLink | CMatrixLink * | 1 |
| this | CMatrixLink * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5eb370 | — |
| stmt_0 | StmtNode | load | 0x5eb370 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5eb370 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5eb374 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5eb374 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5eb378 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5eb378 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5eb37c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5eb37c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_16 | StmtNode | store | 0x5eb380 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5eb380 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x58, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5eb384 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5eb384 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_24 | StmtNode | return | 0x5eb388 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5eb370 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5eb370 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 2 | 0x5eb374 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 3 | 0x5eb374 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 4 | 0x5eb378 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5eb378 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 6 | 0x5eb37c | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 7 | 0x5eb37c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 8 | 0x5eb380 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 9 | 0x5eb380 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x58, 8) | inferred |
| 10 | 0x5eb384 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 11 | 0x5eb384 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 12 | 0x5eb388 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb370\n0x5eb388"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb370 | 0x5eb388 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb370\n0x5eb38b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5eb370 | 0x5eb38b | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLink | CMatrixLink * |
| parameter | this | CMatrixLink * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878f38` | — | — | INDIRECTION | No | Yes |
| `0x8d1fb0` | — | — | DATA | No | Yes |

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

