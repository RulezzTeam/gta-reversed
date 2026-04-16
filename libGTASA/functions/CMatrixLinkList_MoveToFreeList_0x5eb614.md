# Function: `MoveToFreeList`

> **Qualified Name:** `CMatrixLinkList::MoveToFreeList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb614` |
| **Signature** | `void MoveToFreeList(CMatrixLinkList * this, CMatrixLink * pLink)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrixLinkList` |
| **Class** | `CMatrixLinkList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x5eb614` .. `0x5eb643` |

## Function Metadata

**Comment:**

Placeable.cpp:118
DWARF DIE: a35c47
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void MoveToFreeList(CMatrixLinkList * this, CMatrixLink * pLink)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5eb614
 * Qualified namespace: CMatrixLinkList
 * Class / struct (namespace): CMatrixLinkList
 * Signature: void MoveToFreeList(CMatrixLinkList * this, CMatrixLink * pLink)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMatrixLink * | CMatrixLink
 * TYPE: CMatrixLinkList * | CMatrixLinkList
 */

/* Placeable.cpp:118
   DWARF DIE: a35c47
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void MoveToFreeList(CMatrixLinkList * this, CMatrixLink * pLink) */

void __thiscall CMatrixLinkList::MoveToFreeList(CMatrixLinkList *this,CMatrixLink *pLink)

{
                    /* Begin: inline void Remove(CMatrixLink * this) */
  pLink->m_pNext->m_pPrev = pLink->m_pPrev;
  pLink->m_pPrev->m_pNext = pLink->m_pNext;
                    /* Begin: inline void Insert(CMatrixLink * this, CMatrixLink * pLink) */
  pLink->m_pNext = (this->m_firstFreeLink).m_pNext;
  ((this->m_firstFreeLink).m_pNext)->m_pPrev = pLink;
  pLink->m_pPrev = &this->m_firstFreeLink;
  (this->m_firstFreeLink).m_pNext = pLink;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eb614` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x5eb614` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x5eb614` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5eb614` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5eb618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 5 | `0x5eb618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5eb61c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x5eb61c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 8 | `0x5eb61c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5eb61c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5eb620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 11 | `0x5eb620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5eb624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x5eb624` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5eb624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000030, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5eb628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5eb62c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 17 | `0x5eb62c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5eb630` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x5eb630` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5eb630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000050, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5eb634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 22 | `0x5eb634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5eb638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 24 | `0x5eb638` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5eb63c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 26 | `0x5eb63c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5eb63c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000070, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5eb640` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pLink | (register, 0x4008, 8) | ? | — | 30 | 50 | 20 |
| this | (register, 0x4000, 8) | ? | — | 43 | 51 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLink | CMatrixLink * | 1 |
| this | CMatrixLinkList * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 12

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5eb614 | — |
| stmt_0 | StmtNode | load | 0x5eb614 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5eb614 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5eb614 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x58, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5eb614 | 3 |
| expr_7 | ExprNode | (unique, 0x48500, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_8 | StmtNode | store | 0x5eb618 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5eb618 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x58, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5eb61c | 6 |
| expr_13 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5eb61c | 7 |
| expr_15 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5eb61c | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x58, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5eb61c | 9 |
| expr_19 | ExprNode | (unique, 0x48500, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5eb620 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5eb620 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x60, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5eb624 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5eb624 | 13 |
| expr_27 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5eb624 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000030, 8), (const, 0x60, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5eb628 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x5eb62c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5eb62c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5eb630 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5eb630 | 19 |
| expr_39 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5eb630 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000050, 8), (const, 0x60, 8) | — | — |
| stmt_42 | StmtNode | store | 0x5eb634 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5eb634 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_46 | StmtNode | store | 0x5eb638 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5eb638 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x58, 8) | — | — |
| stmt_50 | StmtNode | store | 0x5eb63c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5eb63c | 26 |
| expr_53 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5eb63c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000070, 8), (const, 0x60, 8) | — | — |
| stmt_56 | StmtNode | return | 0x5eb640 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5eb614 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x5eb614 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x5eb614 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x58, 8) | inferred |
| 3 | 0x5eb614 | (unique, 0x48500, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 4 | 0x5eb618 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 5 | 0x5eb618 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x58, 8) | inferred |
| 6 | 0x5eb61c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x5eb61c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 8 | 0x5eb61c | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x58, 8) | inferred |
| 9 | 0x5eb61c | (unique, 0x48500, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 10 | 0x5eb620 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 11 | 0x5eb620 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x60, 8) | inferred |
| 12 | 0x5eb624 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x5eb624 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 14 | 0x5eb624 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x10000030, 8), (const, 0x60, 8) | inferred |
| 15 | 0x5eb628 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 16 | 0x5eb62c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 17 | 0x5eb62c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 18 | 0x5eb630 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x5eb630 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 20 | 0x5eb630 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x10000050, 8), (const, 0x60, 8) | inferred |
| 21 | 0x5eb634 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 22 | 0x5eb634 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 23 | 0x5eb638 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 24 | 0x5eb638 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x58, 8) | inferred |
| 25 | 0x5eb63c | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 26 | 0x5eb63c | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 27 | 0x5eb63c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x10000070, 8), (const, 0x60, 8) | inferred |
| 28 | 0x5eb640 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb614\n0x5eb640"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb614 | 0x5eb640 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb614\n0x5eb643"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5eb614 | 0x5eb643 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLink | CMatrixLink * |
| parameter | this | CMatrixLinkList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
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
| `0x878f78` | — | — | INDIRECTION | No | Yes |
| `0x8d2088` | — | — | DATA | No | Yes |

## Class Context: `CMatrixLinkList`

```mermaid
classDiagram
    class CMatrixLinkList {
        CMatrixLink m_firstLink1
        CMatrixLink m_lastLink1
        CMatrixLink m_firstLink2
        CMatrixLink m_lastLink2
        CMatrixLink m_firstFreeLink
        Init()
        Shutdown()
        AddToList1()
        AddToList2()
        MoveToList1()
    }
    note "No inheritance relations found"
```

