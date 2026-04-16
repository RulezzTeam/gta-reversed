# Function: `Shutdown`

> **Qualified Name:** `CMatrixLinkList::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb4c4` |
| **Signature** | `void Shutdown(CMatrixLinkList * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrixLinkList` |
| **Class** | `CMatrixLinkList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x5eb4c4` .. `0x5eb523` |

## Function Metadata

**Comment:**

Placeable.cpp:66
DWARF DIE: a35a69
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Shutdown(CMatrixLinkList * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5eb4c4
 * Qualified namespace: CMatrixLinkList
 * Class / struct (namespace): CMatrixLinkList
 * Signature: void Shutdown(CMatrixLinkList * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: CMatrixLink * | CMatrixLink
 * TYPE: CMatrixLinkList * | CMatrixLinkList
 * TYPE: long | long
 */

/* Placeable.cpp:66
   DWARF DIE: a35a69
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Shutdown(CMatrixLinkList * this) */

void __thiscall CMatrixLinkList::Shutdown(CMatrixLinkList *this)

{
  CMatrixLink *pCVar1;
  CMatrixLink *pCVar2;
  long lVar3;
  
  pCVar2 = this->m_pStore;
  if (pCVar2 != (CMatrixLink *)0x0) {
    pCVar1 = pCVar2[-1].m_pNext;
    if (pCVar1 != (CMatrixLink *)0x0) {
      lVar3 = (long)pCVar1 * 0x68;
      do {
                    /* Begin: inline void ~CMatrixLink(CMatrixLink * this) */
        CMatrix::~CMatrix((CMatrix *)((long)&pCVar2[-1].matrix.xx + lVar3));
        lVar3 = lVar3 + -0x68;
      } while (lVar3 != 0);
    }
    operator_delete__(&pCVar2[-1].m_pNext);
  }
  this->m_pStore = (CMatrixLink *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eb4d8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5eb4d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5eb4dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5eb4dc` | **CBRANCH** | `` | `(ram, 0x5eb510, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5eb4e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 5 | `0x5eb4e4` | **PTRADD** | `(unique, 0x1000002c, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5eb4e4` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000002c, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5eb4e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x5eb4e8` | **CBRANCH** | `` | `(ram, 0x5eb508, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5eb4f0` | **INT_MULT** | `(register, 0x40b0, 8)` | `(unique, 0x10000074, 8), (const, 0x68, 8)` | Integer multiplication |
| 10 | `0x5eb4f0` | **CAST** | `(unique, 0x10000074, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 11 | `0x5eb4f4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x5eb4f8` | **PTRADD** | `(unique, 0x10000044, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x5eb4f8` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5eb4f8` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5eb4f8` | **INT_ADD** | `(unique, 0x10000084, 8)` | `(unique, 0x1000007c, 8), (register, 0x40b0, 8)` | Integer addition |
| 16 | `0x5eb4f8` | **CAST** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 17 | `0x5eb4f8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 18 | `0x5eb4fc` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x5eb500` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffff98, 8)` | Integer addition |
| 20 | `0x5eb504` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x5eb504` | **CBRANCH** | `` | `(ram, 0x5eb4f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5eb50c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x40a0, 8)` | Direct function call |
| 23 | `0x5eb510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x5eb510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5eb520` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | ? | — | 32 | 182 | 150 |
| this | (register, 0x4000, 8) | ? | — | 172 | 179 | 7 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 47 | 181 | 134 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 36 | 133 | 97 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 47 | 133 | 86 |
| pCVar2 | (register, 0x40a8, 8) | ? | — | 27 | 176 | 149 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrixLinkList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40b0, 8) | 0x5eb4f4 | INT_ADD@0x5eb4f8, INT_ADD@0x5eb500 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5eb4c4 | — |
| block_1 | BlockNode | B1 | 0x5eb4e0 | — |
| block_2 | BlockNode | B2 | 0x5eb4ec | — |
| block_3 | BlockNode | B3 | 0x5eb4f4 | — |
| block_4 | BlockNode | B4 | 0x5eb508 | — |
| block_5 | BlockNode | B5 | 0x5eb510 | — |
| stmt_0 | StmtNode | load | 0x5eb4d8 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5eb4d8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x270, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5eb4dc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5eb4dc | 3 |
| expr_7 | ExprNode | None (ram, 0x5eb510, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5eb4e4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5eb4e4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002c, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_12 | StmtNode | assignment | 0x5eb4e4 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000002c, 8), (const, 0x60, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5eb4e8 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x5eb4e8 | 8 |
| expr_17 | ExprNode | None (ram, 0x5eb508, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5eb4f0 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000074, 8), (const, 0x68, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5eb4f0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000074, 8) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5eb4f4 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5eb4f8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000044, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_26 | StmtNode | assignment | 0x5eb4f8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5eb4f8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5eb4f8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000007c, 8), (register, 0x40b0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5eb4f8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000064, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5eb4f8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x10000084, 8) | — | — |
| stmt_36 | StmtNode | call | 0x5eb4fc | 18 |
| expr_37 | ExprNode | None (ram, 0x320820, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5eb500 | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5eb504 | 20 |
| expr_41 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5eb504 | 21 |
| expr_43 | ExprNode | None (ram, 0x5eb4f4, 1), (unique, 0x31400, 1) | — | — |
| stmt_44 | StmtNode | call | 0x5eb50c | 22 |
| expr_45 | ExprNode | None (ram, 0x31de60, 8), (register, 0x40a0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x5eb510 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5eb510 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x270, 8) | — | — |
| stmt_50 | StmtNode | return | 0x5eb520 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5eb4d8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5eb4d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x270, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x270, 8) | inferred |
| 2 | 0x5eb4dc | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5eb4dc | if ((unique, 0x31600, 1)) goto (ram, 0x5eb510, 1) |  | (ram, 0x5eb510, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5eb4e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 5 | 0x5eb4e4 | (unique, 0x1000002c, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x68, 8)) | (unique, 0x1000002c, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x68... | inferred |
| 6 | 0x5eb4e4 | (register, 0x40a0, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x60, 8)) | (register, 0x40a0, 8) | (unique, 0x1000002c, 8), (const, 0x60, 8) | inferred |
| 7 | 0x5eb4e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5eb4e8 | if ((unique, 0x31600, 1)) goto (ram, 0x5eb508, 1) |  | (ram, 0x5eb508, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x5eb4f0 | (register, 0x40b0, 8) = int_mult((unique, 0x10000074, 8), (const, 0x68, 8)) | (register, 0x40b0, 8) | (unique, 0x10000074, 8), (const, 0x68, 8) | inferred |
| 10 | 0x5eb4f0 | (unique, 0x10000074, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000074, 8) | (register, 0x4040, 8) | inferred |
| 11 | 0x5eb4f4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 12 | 0x5eb4f8 | (unique, 0x10000044, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x68, 8)) | (unique, 0x10000044, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x68... | inferred |
| 13 | 0x5eb4f8 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5eb4f8 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5eb4f8 | (unique, 0x10000084, 8) = (unique, 0x1000007c, 8) + (register, 0x40b0, 8) | (unique, 0x10000084, 8) | (unique, 0x1000007c, 8), (register, 0x40b0, 8) | exact |
| 16 | 0x5eb4f8 | (unique, 0x1000007c, 8) = cast((unique, 0x10000064, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000064, 8) | inferred |
| 17 | 0x5eb4f8 | (register, 0x4000, 8) = cast((unique, 0x10000084, 8)) | (register, 0x4000, 8) | (unique, 0x10000084, 8) | inferred |
| 18 | 0x5eb4fc | (ram, 0x320820, 8)((register, 0x4000, 8)) |  | (ram, 0x320820, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x5eb500 | (register, 0x40b0, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffff98, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffff98, 8) | exact |
| 20 | 0x5eb504 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5eb504 | if ((unique, 0x31400, 1)) goto (ram, 0x5eb4f4, 1) |  | (ram, 0x5eb4f4, 1), (unique, 0x31400, 1) | inferred |
| 22 | 0x5eb50c | (ram, 0x31de60, 8)((register, 0x40a0, 8)) |  | (ram, 0x31de60, 8), (register, 0x40a0, 8) | inferred |
| 23 | 0x5eb510 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 24 | 0x5eb510 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x270, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x270, 8) | inferred |
| 25 | 0x5eb520 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb4c4\n0x5eb4dc"]
    BB1["Block 1\n0x5eb4e0\n0x5eb4e8"]
    BB2["Block 2\n0x5eb4ec\n0x5eb4f0"]
    BB3["Block 3\n0x5eb4f4\n0x5eb504"]
    BB4["Block 4\n0x5eb508\n0x5eb50c"]
    BB5["Block 5\n0x5eb510\n0x5eb520"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb4c4 | 0x5eb4dc | 0 | 2 |
| 1 | 0x5eb4e0 | 0x5eb4e8 | 1 | 2 |
| 2 | 0x5eb4ec | 0x5eb4f0 | 1 | 1 |
| 3 | 0x5eb4f4 | 0x5eb504 | 2 | 2 |
| 4 | 0x5eb508 | 0x5eb50c | 2 | 1 |
| 5 | 0x5eb510 | 0x5eb520 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb4c4\n0x5eb4df"]
    BB1["Block 1\n0x5eb4e0\n0x5eb4eb"]
    BB2["Block 2\n0x5eb4ec\n0x5eb4f3"]
    BB3["Block 3\n0x5eb4f4\n0x5eb507"]
    BB4["Block 4\n0x5eb508\n0x5eb50f"]
    BB5["Block 5\n0x5eb510\n0x5eb523"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5eb4c4 | 0x5eb4df | 7 |
| 1 | 0x5eb4e0 | 0x5eb4eb | 3 |
| 2 | 0x5eb4ec | 0x5eb4f3 | 2 |
| 3 | 0x5eb4f4 | 0x5eb507 | 5 |
| 4 | 0x5eb508 | 0x5eb50f | 2 |
| 5 | 0x5eb510 | 0x5eb523 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrixLinkList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    _CMatrix_callee["~CMatrix"]
    Shutdown -->|"call"| _CMatrix_callee
    operator_delete___callee["operator.delete[]"]
    Shutdown -->|"call"| operator_delete___callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5eb4fc` | No | Yes | ~CMatrix |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5eb50c` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878f50` | — | — | INDIRECTION | No | Yes |
| `0x8d2000` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMatrixLinkList::Shutdown | CMatrixLinkList | WRITE | Yes | Yes |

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

