# Function: `CAnimBlendAssociation`

> **Qualified Name:** `CAnimBlendAssociation::CAnimBlendAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56196c` |
| **Signature** | `void CAnimBlendAssociation(CAnimBlendAssociation * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x56196c` .. `0x5619a7` |

## Function Metadata

**Comment:**

AnimBlendAssociation.cpp:149
DWARF DIE: 829332
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CAnimBlendAssociation(CAnimBlendAssociation * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56196c
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: void CAnimBlendAssociation(CAnimBlendAssociation * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* AnimBlendAssociation.cpp:149
   DWARF DIE: 829332
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CAnimBlendAssociation(CAnimBlendAssociation * this) */

void __thiscall CAnimBlendAssociation::CAnimBlendAssociation(CAnimBlendAssociation *this)

{
  this->m_animGrp = -1;
  this->m_fTimeStep = 0.0;
  this->m_animId = -1;
  this->m_bitsFlag = 0;
  this->m_pAnimBlendNodes = (CAnimBlendNode *)0x0;
  this->m_pAnimBlendHierarchy = (CAnimBlendHierarchy *)0x0;
  this->m_cbType = ABCB_NONE;
  (this->m_list).pNext = (ListLink *)0x0;
  (this->m_list).pPrev = (ListLink *)0x0;
  this->m_fCurrentTime = 0.0;
  this->m_fSpeed = 1.0;
  this->m_fBlendAmount = 1.0;
  this->m_fBlendDelta = 0.0;
  this->_vptr_CAnimBlendAssociation = (_func_int **)&PTR__CAnimBlendAssociation_0092f510;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x561970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1 | `0x561970` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x561980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x561980` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x561980` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x561980` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x561980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0xffff, 2)` | Store value to memory address |
| 7 | `0x561980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 2)` | Store value to memory address |
| 8 | `0x56198c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x56198c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x56198c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x56198c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x561990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x561990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x561994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x561994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x561994` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x561994` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x561994` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x561994` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x56199c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x56199c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 22 | `0x56199c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x56199c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x56199c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 25 | `0x56199c` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x56199c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x56199c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x5619a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x100000b8, 8)` | Store value to memory address |
| 29 | `0x5619a0` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0x92f510, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5619a0` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5619a0` | **CAST** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 32 | `0x5619a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 60 | 82 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 14

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56196c | — |
| stmt_0 | StmtNode | store | 0x561970 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x561970 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_4 | StmtNode | store | 0x561980 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x561980 | 3 |
| expr_7 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x561980 | 4 |
| expr_9 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x561980 | 5 |
| expr_11 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_12 | StmtNode | store | 0x561980 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0xffff, 2) | — | — |
| stmt_14 | StmtNode | store | 0x561980 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | store | 0x56198c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x56198c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56198c | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56198c | 11 |
| expr_23 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | store | 0x561990 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x561990 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_28 | StmtNode | store | 0x561994 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x561994 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x561994 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x561994 | 17 |
| expr_35 | ExprNode | (unique, 0x10000048, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x561994 | 18 |
| expr_37 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x561994 | 19 |
| expr_39 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000050, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x56199c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | store | 0x56199c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x3f800000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x56199c | 22 |
| expr_45 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x56199c | 23 |
| expr_47 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_48 | StmtNode | store | 0x56199c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x3f800000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x56199c | 25 |
| expr_51 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x56199c | 26 |
| expr_53 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_54 | StmtNode | store | 0x56199c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | store | 0x5619a0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x100000b8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5619a0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0x92f510, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5619a0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5619a0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000010, 8) | — | — |
| stmt_64 | StmtNode | return | 0x5619a4 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x561970 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 1 | 0x561970 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 2 | 0x561980 | *((unique, 0x10000080, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 4) | exact |
| 3 | 0x561980 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 4 | 0x561980 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 5 | 0x561980 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 6 | 0x561980 | *((unique, 0x10000088, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0xffff, 2) | exact |
| 7 | 0x561980 | *((unique, 0x10000090, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 2) | exact |
| 8 | 0x56198c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 9 | 0x56198c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 10 | 0x56198c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x56198c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 12 | 0x561990 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 13 | 0x561990 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 14 | 0x561994 | *((unique, 0x10000048, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 8) | exact |
| 15 | 0x561994 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 16 | 0x561994 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x561994 | (unique, 0x10000048, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x561994 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x561994 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000050, 8), (const, 0x8, 8) | inferred |
| 20 | 0x56199c | *((unique, 0x10000098, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 4) | exact |
| 21 | 0x56199c | *((unique, 0x100000a8, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x3f800000, 4) | exact |
| 22 | 0x56199c | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 23 | 0x56199c | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 24 | 0x56199c | *((unique, 0x100000a0, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x3f800000, 4) | exact |
| 25 | 0x56199c | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 26 | 0x56199c | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 27 | 0x56199c | *((unique, 0x100000b0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 4) | exact |
| 28 | 0x5619a0 | *((unique, 0x10000070, 8)) = (unique, 0x100000b8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x100000b8, 8) | exact |
| 29 | 0x5619a0 | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0x92f510, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0x92f510, 8) | inferred |
| 30 | 0x5619a0 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5619a0 | (unique, 0x100000b8, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000010, 8) | inferred |
| 32 | 0x5619a4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56196c\n0x5619a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56196c | 0x5619a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56196c\n0x5619a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56196c | 0x5619a7 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875c20` | — | — | INDIRECTION | No | Yes |
| `0x8c4e50` | — | — | DATA | No | Yes |

## Class Context: `CAnimBlendAssociation`

```mermaid
classDiagram
    class CAnimBlendAssociation {
        _func_int * * _vptr$CAnimBlendAssociation
        ListLink m_list
        int16 m_iNumAnimBlendNodes
        int16 m_animGrp
        CAnimBlendNode * m_pAnimBlendNodes
        CAnimBlendAssociation()
        SetFinishCallback()
        Start()
        CAnimBlendAssociation()
        GetNode()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f500`
