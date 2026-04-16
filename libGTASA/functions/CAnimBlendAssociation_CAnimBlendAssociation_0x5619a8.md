# Function: `CAnimBlendAssociation`

> **Qualified Name:** `CAnimBlendAssociation::CAnimBlendAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5619a8` |
| **Signature** | `void CAnimBlendAssociation(CAnimBlendAssociation * this, RpClump * pClump, CAnimBlendHierarchy * pAnimBlendHierarchy)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x5619a8` .. `0x5619e7` |

## Function Metadata

**Comment:**

AnimBlendAssociation.cpp:172
DWARF DIE: 82936e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CAnimBlendAssociation(CAnimBlendAssociation * this, RpClump * pClump, CAnimBlendHierarchy * pAnimBlendHierarchy)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5619a8
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: void CAnimBlendAssociation(CAnimBlendAssociation * this, RpClump * pClump, CAnimBlendHierarchy * pAnimBlendHierarchy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x5619e8 | CAnimBlendAssociation
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: RpClump * | RpClump
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 */

/* AnimBlendAssociation.cpp:172
   DWARF DIE: 82936e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CAnimBlendAssociation(CAnimBlendAssociation * this, RpClump *
   pClump, CAnimBlendHierarchy * pAnimBlendHierarchy) */

void __thiscall
CAnimBlendAssociation::CAnimBlendAssociation
          (CAnimBlendAssociation *this,RpClump *pClump,CAnimBlendHierarchy *pAnimBlendHierarchy)

{
  this->m_pAnimBlendNodes = (CAnimBlendNode *)0x0;
  this->m_fTimeStep = 0.0;
  this->m_bitsFlag = 0;
  this->m_cbType = ABCB_NONE;
  (this->m_list).pNext = (ListLink *)0x0;
  (this->m_list).pPrev = (ListLink *)0x0;
  this->m_animGrp = -1;
  this->m_animId = -1;
  this->m_fCurrentTime = 0.0;
  this->m_fSpeed = 1.0;
  this->m_fBlendAmount = 1.0;
  this->m_fBlendDelta = 0.0;
  this->_vptr_CAnimBlendAssociation = (_func_int **)&PTR__CAnimBlendAssociation_0092f510;
  Init(this,pClump,pAnimBlendHierarchy);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5619c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x5619c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5619c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x5619c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5619c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 5 | `0x5619c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5619cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x5619cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5619d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000049, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x5619d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x5619d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5619d0` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5619d0` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5619d0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000051, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5619d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 15 | `0x5619d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5619d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 17 | `0x5619d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5619dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x5619dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 20 | `0x5619dc` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5619dc` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5619dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 23 | `0x5619dc` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5619dc` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5619dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x5619e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (unique, 0x100000b1, 8)` | Store value to memory address |
| 27 | `0x5619e0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x92f510, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5619e0` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5619e0` | **CAST** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 30 | `0x5619e4` | **CALL** | `` | `(ram, 0x5619e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 31 | `0x5619e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 49 | 97 | 48 |
| pClump | (register, 0x4008, 8) | ? | — | 49 | 49 | 0 |
| pAnimBlendHierarchy | (register, 0x4010, 8) | ? | — | 49 | 49 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendAssociation * | 1 |
| pClump | RpClump * | 1 |
| pAnimBlendHierarchy | CAnimBlendHierarchy * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 16

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5619a8 | — |
| stmt_0 | StmtNode | store | 0x5619c0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5619c0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5619c4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5619c4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | store | 0x5619c8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x5619c8 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5619cc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5619cc | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_16 | StmtNode | store | 0x5619d0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x5619d0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5619d0 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5619d0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000049, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5619d0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5619d0 | 13 |
| expr_27 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000051, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x5619d4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x5619d4 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_32 | StmtNode | store | 0x5619d8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x5619d8 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_36 | StmtNode | store | 0x5619dc | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | store | 0x5619dc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x3f800000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5619dc | 20 |
| expr_41 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5619dc | 21 |
| expr_43 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5619dc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x3f800000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5619dc | 23 |
| expr_47 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5619dc | 24 |
| expr_49 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_50 | StmtNode | store | 0x5619dc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | store | 0x5619e0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000081, 8), (unique, 0x100000b1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5619e0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x92f510, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5619e0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5619e0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000019, 8) | — | — |
| stmt_60 | StmtNode | call | 0x5619e4 | 30 |
| expr_61 | ExprNode | None (ram, 0x5619e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_62 | StmtNode | return | 0x5619e4 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5619c0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 1 | 0x5619c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x5619c4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 3 | 0x5619c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 4 | 0x5619c8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 5 | 0x5619c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 6 | 0x5619cc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 7 | 0x5619cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 8 | 0x5619d0 | *((unique, 0x10000049, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000049, 8), (const, 0x0, 8) | exact |
| 9 | 0x5619d0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 10 | 0x5619d0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x5619d0 | (unique, 0x10000049, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5619d0 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x5619d0 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000051, 8), (const, 0x8, 8) | inferred |
| 14 | 0x5619d4 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 15 | 0x5619d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 16 | 0x5619d8 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 17 | 0x5619d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 18 | 0x5619dc | *((unique, 0x10000091, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4) | exact |
| 19 | 0x5619dc | *((unique, 0x100000a1, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x3f800000, 4) | exact |
| 20 | 0x5619dc | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 21 | 0x5619dc | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 22 | 0x5619dc | *((unique, 0x10000099, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x3f800000, 4) | exact |
| 23 | 0x5619dc | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 24 | 0x5619dc | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 25 | 0x5619dc | *((unique, 0x100000a9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 4) | exact |
| 26 | 0x5619e0 | *((unique, 0x10000081, 8)) = (unique, 0x100000b1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (unique, 0x100000b1, 8) | exact |
| 27 | 0x5619e0 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x92f510, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x92f510, 8) | inferred |
| 28 | 0x5619e0 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5619e0 | (unique, 0x100000b1, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000019, 8) | inferred |
| 30 | 0x5619e4 | (ram, 0x5619e8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x5619e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 31 | 0x5619e4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5619a8\n0x5619e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5619a8 | 0x5619e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5619a8\n0x5619e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5619a8 | 0x5619e7 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendAssociation * |
| parameter | pClump | RpClump * |
| parameter | pAnimBlendHierarchy | CAnimBlendHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000049, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0x100000a1, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| global_write | addr: (unique, 0x100000a9, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| call_arg | callee: (ram, 0x5619e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAnimBlendAssociation["CAnimBlendAssociation"]
    CAnimBlendAssociation_caller["CAnimBlendAssociation"]
    CAnimBlendAssociation_caller --> CAnimBlendAssociation
    Init_callee["Init"]
    CAnimBlendAssociation -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAnimBlendAssociation` | `CAnimBlendAssociation` | `0x31c2d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CAnimBlendAssociation` | `0x5619e8` | `0x5619e4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f218` | — | — | DATA | No | Yes |
| `0x31c2dc` | CAnimBlendAssociation::CAnimBlendAssociation | CAnimBlendAssociation | COMPUTED_CALL | Yes | Yes |
| `0x875c28` | — | — | INDIRECTION | No | Yes |
| `0x8c4e68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CAnimBlendAssociation::CAnimBlendAssociation | CAnimBlendAssociation | DATA | Yes | Yes |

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
