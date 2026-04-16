# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexEvasiveDiveAndGetUp::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71bd4c` |
| **Signature** | `bool MakeAbortable(CTaskComplexEvasiveDiveAndGetUp * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexEvasiveDiveAndGetUp` |
| **Class** | `CTaskComplexEvasiveDiveAndGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x71bd4c` .. `0x71bda7` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:438
DWARF DIE: f50e0c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexEvasiveDiveAndGetUp * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71bd4c
 * Qualified namespace: CTaskComplexEvasiveDiveAndGetUp
 * Class / struct (namespace): CTaskComplexEvasiveDiveAndGetUp
 * Signature: bool MakeAbortable(CTaskComplexEvasiveDiveAndGetUp * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * TYPE: CTaskComplexEvasiveDiveAndGetUp * | CTaskComplexEvasiveDiveAndGetUp
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:438
   DWARF DIE: f50e0c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexEvasiveDiveAndGetUp * this, CPed * pPed,
   int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexEvasiveDiveAndGetUp::MakeAbortable
          (CTaskComplexEvasiveDiveAndGetUp *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  uint uVar1;
  CAnimBlendAssociation *pCVar2;
  
                    /* Unresolved local var: bool b@[???] */
  uVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[7])();
                    /* Begin: lexical_block_0
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
  if (((iPriority == 2) && ((uVar1 & 1) != 0)) &&
     (pCVar2 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x7f),
     pCVar2 != (CAnimBlendAssociation *)0x0)) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    pCVar2->m_fBlendDelta = -1000.0;
  }
  return (bool)((byte)uVar1 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71bd58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71bd58` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71bd58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000027, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71bd64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 4 | `0x71bd64` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71bd68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x71bd68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x71bd6c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x71bd70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 9 | `0x71bd78` | **CBRANCH** | `` | `(ram, 0x71bd98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x71bd7c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x71bd7c` | **CBRANCH** | `` | `(ram, 0x71bd98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x71bd7c` | **INT_AND** | `(unique, 0x1000001e, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 13 | `0x71bd80` | **LOAD** | `(unique, 0x1000007f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x71bd80` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71bd80` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71bd80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000067, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x71bd80` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 18 | `0x71bd88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x7f, 4)` | Direct function call |
| 19 | `0x71bd8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x71bd8c` | **CBRANCH** | `` | `(ram, 0x71bd98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x71bd94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 22 | `0x71bd94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x71bd9c` | **INT_AND** | `(unique, 0x10000087, 1)` | `(unique, 0x10000022, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0x71bd9c` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x10000087, 1)` | Type cast without changing bit representation |
| 25 | `0x71bda4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x71bda4` | **SUBPIECE** | `(unique, 0x10000022, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 173 | 173 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 176 | 176 | 0 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | 35 | 35 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 29 | 156 | 127 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 54 | 178 | 124 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEvasiveDiveAndGetUp * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 9

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71bd4c | — |
| block_1 | BlockNode | B1 | 0x71bd7c | — |
| block_2 | BlockNode | B2 | 0x71bd80 | — |
| block_3 | BlockNode | B3 | 0x71bd90 | — |
| block_4 | BlockNode | B4 | 0x71bd98 | — |
| stmt_0 | StmtNode | load | 0x71bd58 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71bd58 | 1 |
| expr_3 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71bd58 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000027, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x71bd64 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71bd64 | 4 |
| expr_9 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x71bd68 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71bd68 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x71bd6c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71bd70 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x71bd78 | 9 |
| expr_19 | ExprNode | None (ram, 0x71bd98, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x71bd7c | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001e, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x71bd7c | 11 |
| expr_23 | ExprNode | None (ram, 0x71bd98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x71bd7c | 12 |
| expr_25 | ExprNode | (unique, 0x1000001e, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | load | 0x71bd80 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71bd80 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71bd80 | 15 |
| expr_31 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71bd80 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000067, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71bd80 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_36 | StmtNode | call | 0x71bd88 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x7f... | — | — |
| stmt_38 | StmtNode | assignment | 0x71bd8c | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x71bd8c | 20 |
| expr_41 | ExprNode | None (ram, 0x71bd98, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | store | 0x71bd94 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x71bd94 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71bd9c | 23 |
| expr_47 | ExprNode | (unique, 0x10000087, 1) (unique, 0x10000022, 1), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x71bd9c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (unique, 0x10000087, 1) | — | — |
| stmt_50 | StmtNode | return | 0x71bda4 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x71bda4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000022, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71bd58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71bd58 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x71bd58 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000027, 8), (const, 0x10, 8) | inferred |
| 3 | 0x71bd64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 4 | 0x71bd64 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71bd68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x71bd68 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 7 | 0x71bd6c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x71bd70 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 9 | 0x71bd78 | if ((register, 0x108, 1)) goto (ram, 0x71bd98, 1) |  | (ram, 0x71bd98, 1), (register, 0x108, 1) | inferred |
| 10 | 0x71bd7c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000001e, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000001e, 4), (const, 0x0, 4) | inferred |
| 11 | 0x71bd7c | if ((unique, 0x30c00, 1)) goto (ram, 0x71bd98, 1) |  | (ram, 0x71bd98, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x71bd7c | (unique, 0x1000001e, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x1000001e, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 13 | 0x71bd80 | (unique, 0x1000007f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000007f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x71bd80 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x71bd80 | (unique, 0x10000067, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 16 | 0x71bd80 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000067, 8), (const, 0x20, 8) | inferred |
| 17 | 0x71bd80 | (register, 0x4000, 8) = cast((unique, 0x1000007f, 8)) | (register, 0x4000, 8) | (unique, 0x1000007f, 8) | inferred |
| 18 | 0x71bd88 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x7f, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x7f, 4) | inferred |
| 19 | 0x71bd8c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x71bd8c | if ((unique, 0x31600, 1)) goto (ram, 0x71bd98, 1) |  | (ram, 0x71bd98, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x71bd94 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 22 | 0x71bd94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 23 | 0x71bd9c | (unique, 0x10000087, 1) = int_and((unique, 0x10000022, 1), (const, 0x1, 1)) | (unique, 0x10000087, 1) | (unique, 0x10000022, 1), (const, 0x1, 1) | inferred |
| 24 | 0x71bd9c | (register, 0x4000, 1) = cast((unique, 0x10000087, 1)) | (register, 0x4000, 1) | (unique, 0x10000087, 1) | inferred |
| 25 | 0x71bda4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x71bda4 | (unique, 0x10000022, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000022, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x71bd4c\n0x71bd78"]
    BB1["Block 1\n0x71bd7c\n0x71bd7c"]
    BB2["Block 2\n0x71bd80\n0x71bd8c"]
    BB3["Block 3\n0x71bd90\n0x71bd94"]
    BB4["Block 4\n0x71bd98\n0x71bda4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71bd4c | 0x71bd78 | 0 | 2 |
| 1 | 0x71bd7c | 0x71bd7c | 1 | 2 |
| 2 | 0x71bd80 | 0x71bd8c | 1 | 2 |
| 3 | 0x71bd90 | 0x71bd94 | 1 | 1 |
| 4 | 0x71bd98 | 0x71bda4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x71bd4c\n0x71bd7b"]
    BB1["Block 1\n0x71bd7c\n0x71bd7f"]
    BB2["Block 2\n0x71bd80\n0x71bd8f"]
    BB3["Block 3\n0x71bd90\n0x71bd97"]
    BB4["Block 4\n0x71bd98\n0x71bda7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71bd4c | 0x71bd7b | 12 |
| 1 | 0x71bd7c | 0x71bd7f | 1 |
| 2 | 0x71bd80 | 0x71bd8f | 4 |
| 3 | 0x71bd90 | 0x71bd97 | 2 |
| 4 | 0x71bd98 | 0x71bda7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEvasiveDiveAndGetUp * |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    MakeAbortable -->|"call"| RpAnimBlendClumpGetAssociation_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71bd6c` | Yes | No |  |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x71bd88` | No | Yes | RpAnimBlendClumpGetAssociation |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8819b8` | — | — | INDIRECTION | No | Yes |
| `0x8f6200` | — | — | DATA | No | Yes |
| `0x937af0` | — | — | DATA | No | Yes |
| `0x937f80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEvasiveDiveAndGetUp::MakeAbortable | CTaskComplexEvasiveDiveAndGetUp | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEvasiveDiveAndGetUp`

```mermaid
classDiagram
    class CTaskComplexEvasiveDiveAndGetUp {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iUnconsciousTime
        CVector m_vDiveDir
        bool m_bAchieveHeadingFirst
        CTaskComplexEvasiveDiveAndGetUp()
        CreateTask()
        CTaskComplexEvasiveDiveAndGetUp()
        CreateTask()
        CTaskComplexEvasiveDiveAndGetUp()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937aa8`
