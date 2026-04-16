# Function: `RpAnimBlendGetNextAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56adc0` |
| **Signature** | `CAnimBlendAssociation * RpAnimBlendGetNextAssociation(CAnimBlendAssociation * pAssociation, uint32 flag)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x56adc0` .. `0x56adf3` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:771
DWARF DIE: 85d121
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56adc0
 * Signature: CAnimBlendAssociation * RpAnimBlendGetNextAssociation(CAnimBlendAssociation * pAssociation, uint32 flag)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ListLink * | ListLink
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* RpAnimBlendClump.cpp:771
   DWARF DIE: 85d121
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CAnimBlendAssociation *
RpAnimBlendGetNextAssociation(CAnimBlendAssociation *pAssociation,uint32 flag)

{
  ListLink *pLVar1;
  
                    /* Unresolved local var: ListLink * pList@[???] */
  pLVar1 = (pAssociation->m_list).pNext;
  if (pLVar1 == (ListLink *)0x0) {
    return (CAnimBlendAssociation *)0x0;
  }
  do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Begin: inline bool IsFlagSet(CAnimBlendAssociation * this, uint32 flag) */
    if ((*(ushort *)((long)&pLVar1[3].pPrev + 6) & flag) != 0) {
      return (CAnimBlendAssociation *)&pLVar1[-1].pPrev;
    }
    pLVar1 = pLVar1->pNext;
  } while (pLVar1 != (ListLink *)0x0);
  return (CAnimBlendAssociation *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56adc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000010, 8)` | Load value from memory address |
| 1 | `0x56adc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56adc0` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56adc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x56adc4` | **CBRANCH** | `` | `(ram, 0x56ade4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x56adc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x56adc8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x56adc8` | **PTRADD** | `(unique, 0x10000020, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x56adc8` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x56adc8` | **INT_ADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x6, 8)` | Integer addition |
| 10 | `0x56adc8` | **CAST** | `(unique, 0x10000050, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 11 | `0x56adc8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 12 | `0x56adcc` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4048, 4), (register, 0x4008, 4)` | Bitwise AND |
| 13 | `0x56adcc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x56add0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x56add0` | **CBRANCH** | `` | `(ram, 0x56adec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x56add4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 17 | `0x56add4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x56add8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x56add8` | **CBRANCH** | `` | `(ram, 0x56adc8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x56addc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x56ade0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x56ade4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x56ade8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x56adec` | **PTRADD** | `(unique, 0x10000040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x56adec` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x56adf0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000060, 8)` | Return from current function |
| 27 | `0x56adf0` | **CAST** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLVar1 | (register, 0x4040, 8) | ? | — | 33 | 47 | 14 |
| pLVar1 | (register, 0x4040, 8) | ? | — | 1 | 33 | 32 |
| pLVar1 | (register, 0x4040, 8) | ? | — | 12 | 33 | 21 |
| flag | (register, 0x4008, 4) | ? | — | 7 | 7 | 0 |
| pAssociation | (register, 0x4000, 8) | ? | — | 40 | 40 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flag | typedef uint32 dword | 1 |
| pAssociation | CAnimBlendAssociation * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAssociation | CAnimBlendAssociation * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pLVar1 | (register, 0x4040, 8) | 0x56adc8 | PTRADD@0x56adc8, PTRADD@0x56adec, PTRSUB@0x56add4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56adc0 | — |
| block_1 | BlockNode | B1 | 0x56ade4 | — |
| block_2 | BlockNode | B2 | 0x56adc8 | — |
| block_3 | BlockNode | B3 | 0x56adec | — |
| block_4 | BlockNode | B4 | 0x56add4 | — |
| block_5 | BlockNode | B5 | 0x56addc | — |
| stmt_0 | StmtNode | load | 0x56adc0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000010, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56adc0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56adc0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56adc4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x56adc4 | 4 |
| expr_9 | ExprNode | None (ram, 0x56ade4, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x56adc8 | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56adc8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56adc8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56adc8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56adc8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x6, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56adc8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000028, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56adc8 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000058, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56adcc | 12 |
| expr_25 | ExprNode | (unique, 0x24900, 4) (register, 0x4048, 4), (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x56adcc | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x56add0 | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x56add0 | 15 |
| expr_31 | ExprNode | None (ram, 0x56adec, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | load | 0x56add4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56add4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000038, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56add8 | 18 |
| expr_37 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x56add8 | 19 |
| expr_39 | ExprNode | None (ram, 0x56adc8, 1), (unique, 0x31400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x56addc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | return | 0x56ade0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56ade4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | return | 0x56ade8 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x56adec | 24 |
| expr_49 | ExprNode | (unique, 0x10000040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_50 | StmtNode | assignment | 0x56adec | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x10000040, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | return | 0x56adf0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (unique, 0x10000060, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x56adf0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56adc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000010, 8) | exact |
| 1 | 0x56adc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x56adc0 | (unique, 0x10000010, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56adc4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x56adc4 | if ((unique, 0x31600, 1)) goto (ram, 0x56ade4, 1) |  | (ram, 0x56ade4, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x56adc8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x56adc8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 7 | 0x56adc8 | (unique, 0x10000020, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000020, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 8 | 0x56adc8 | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x8, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x8, 8) | inferred |
| 9 | 0x56adc8 | (unique, 0x10000058, 8) = (unique, 0x10000050, 8) + (const, 0x6, 8) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x6, 8) | exact |
| 10 | 0x56adc8 | (unique, 0x10000050, 8) = cast((unique, 0x10000028, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000028, 8) | inferred |
| 11 | 0x56adc8 | (unique, 0xbe00, 8) = cast((unique, 0x10000058, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000058, 8) | inferred |
| 12 | 0x56adcc | (unique, 0x24900, 4) = int_and((register, 0x4048, 4), (register, 0x4008, 4)) | (unique, 0x24900, 4) | (register, 0x4048, 4), (register, 0x4008, 4) | inferred |
| 13 | 0x56adcc | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 14 | 0x56add0 | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 15 | 0x56add0 | if ((unique, 0x31300, 1)) goto (ram, 0x56adec, 1) |  | (ram, 0x56adec, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x56add4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 17 | 0x56add4 | (unique, 0x10000038, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x56add8 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x56add8 | if ((unique, 0x31400, 1)) goto (ram, 0x56adc8, 1) |  | (ram, 0x56adc8, 1), (unique, 0x31400, 1) | inferred |
| 20 | 0x56addc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x56ade0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x56ade4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x56ade8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x56adec | (unique, 0x10000040, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x10000040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 25 | 0x56adec | (register, 0x4000, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x8, 8)) | (register, 0x4000, 8) | (unique, 0x10000040, 8), (const, 0x8, 8) | inferred |
| 26 | 0x56adf0 | return (unique, 0x10000060, 8) |  | (const, 0x0, 8), (unique, 0x10000060, 8) | inferred |
| 27 | 0x56adf0 | (unique, 0x10000060, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x56adc0\n0x56adc4"]
    BB1["Block 1\n0x56ade4\n0x56ade8"]
    BB2["Block 2\n0x56adc8\n0x56add0"]
    BB3["Block 3\n0x56adec\n0x56adf0"]
    BB4["Block 4\n0x56add4\n0x56add8"]
    BB5["Block 5\n0x56addc\n0x56ade0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56adc0 | 0x56adc4 | 0 | 2 |
| 1 | 0x56ade4 | 0x56ade8 | 1 | 0 |
| 2 | 0x56adc8 | 0x56add0 | 2 | 2 |
| 3 | 0x56adec | 0x56adf0 | 1 | 0 |
| 4 | 0x56add4 | 0x56add8 | 1 | 2 |
| 5 | 0x56addc | 0x56ade0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x56adc0\n0x56adc7"]
    BB1["Block 1\n0x56adc8\n0x56add3"]
    BB2["Block 2\n0x56add4\n0x56addb"]
    BB3["Block 3\n0x56addc\n0x56ade3"]
    BB4["Block 4\n0x56ade4\n0x56adeb"]
    BB5["Block 5\n0x56adec\n0x56adf3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56adc0 | 0x56adc7 | 2 |
| 1 | 0x56adc8 | 0x56add3 | 3 |
| 2 | 0x56add4 | 0x56addb | 2 |
| 3 | 0x56addc | 0x56ade3 | 2 |
| 4 | 0x56ade4 | 0x56adeb | 2 |
| 5 | 0x56adec | 0x56adf3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flag | typedef uint32 dword |
| parameter | pAssociation | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000060 |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendGetNextAssociation["RpAnimBlendGetNextAssociation"]
    RpAnimBlendGetNextAssociation_caller["RpAnimBlendGetNextAssociation"]
    RpAnimBlendGetNextAssociation_caller --> RpAnimBlendGetNextAssociation
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendGetNextAssociation` | `—` | `0x319670` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dbe8` | — | — | DATA | No | Yes |
| `0x31967c` | RpAnimBlendGetNextAssociation | — | COMPUTED_CALL | Yes | Yes |
| `0x876180` | — | — | INDIRECTION | No | Yes |
| `0x8c63b0` | — | — | DATA | No | Yes |
