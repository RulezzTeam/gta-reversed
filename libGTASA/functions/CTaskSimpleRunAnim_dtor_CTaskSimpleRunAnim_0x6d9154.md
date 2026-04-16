# Function: `~CTaskSimpleRunAnim`

> **Qualified Name:** `CTaskSimpleRunAnim::~CTaskSimpleRunAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d9154` |
| **Signature** | `void ~CTaskSimpleRunAnim(CTaskSimpleRunAnim * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleRunAnim` |
| **Class** | `CTaskSimpleRunAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x6d9154` .. `0x6d91e3` |

## Function Metadata

**Comment:**

TaskAnims.h:137
DWARF DIE: e8c4de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleRunAnim(CTaskSimpleRunAnim * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d9154
 * Qualified namespace: CTaskSimpleRunAnim
 * Class / struct (namespace): CTaskSimpleRunAnim
 * Signature: void ~CTaskSimpleRunAnim(CTaskSimpleRunAnim * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskAnims.h:137
   DWARF DIE: e8c4de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleRunAnim(CTaskSimpleRunAnim * this) */

void __thiscall CTaskSimpleRunAnim::~CTaskSimpleRunAnim(CTaskSimpleRunAnim *this)

{
  CAnimBlendAssociation *pCVar1;
  
                    /* Begin: inline void ~CTaskSimpleAnim(CTaskSimpleAnim * this) */
  pCVar1 = (this->super_CTaskSimpleAnim).m_pAnim;
  (this->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleAnim_00933520;
  if (pCVar1 != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetFinishCallback(pCVar1,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0)
    ;
    pCVar1 = (this->super_CTaskSimpleAnim).m_pAnim;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    pCVar1->m_bitsFlag = pCVar1->m_bitsFlag | 4;
    if (((((byte)(this->super_CTaskSimpleAnim).field_0x18 >> 2 & 1) == 0) &&
        (pCVar1 = (this->super_CTaskSimpleAnim).m_pAnim, 0.0 < pCVar1->m_fBlendAmount)) &&
       (0.0 <= pCVar1->m_fBlendDelta)) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar1->m_fBlendDelta = -4.0;
    }
    (this->super_CTaskSimpleAnim).m_pAnim = (CAnimBlendAssociation *)0x0;
  }
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d9168` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6d9168` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d9168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d9174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x100000fc, 8)` | Store value to memory address |
| 4 | `0x6d9174` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x933520, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d9174` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d9174` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d9174` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d9174` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d9174` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 10 | `0x6d9178` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6d9178` | **CBRANCH** | `` | `(ram, 0x6d91cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6d9188` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000002c, 8), (...` | Direct function call |
| 13 | `0x6d9188` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d918c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6d918c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d918c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000054, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d9190` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x6d9190` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d9194` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 20 | `0x6d9198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 21 | `0x6d9198` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6d919c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x6d919c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d919c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000074, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d91a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000025, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x6d91a0` | **CBRANCH** | `` | `(ram, 0x6d91c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6d91a0` | **INT_RIGHT** | `(unique, 0x10000024, 1)` | `(unique, 0x10000104, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x6d91a0` | **INT_AND** | `(unique, 0x10000025, 1)` | `(unique, 0x10000024, 1), (const, 0x1, 1)` | Bitwise AND |
| 29 | `0x6d91a0` | **CAST** | `(unique, 0x10000104, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 30 | `0x6d91a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6d91a4` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d91a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000084, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d91a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x6d91a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d91b0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 36 | `0x6d91b0` | **CBRANCH** | `` | `(ram, 0x6d91c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6d91b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x6d91b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d91b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 40 | `0x6d91bc` | **CBRANCH** | `` | `(ram, 0x6d91c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6d91c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 42 | `0x6d91c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d91c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x6d91c8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d91c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ac, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6d91d0` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000105, 8)` | Direct function call |
| 47 | `0x6d91d0` | **CAST** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 48 | `0x6d91e0` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x6d91e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 121 | 322 | 201 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 19 | 38 | 19 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 40 | 302 | 262 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 58 | 309 | 251 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleRunAnim * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 18

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d9154 | — |
| block_1 | BlockNode | B1 | 0x6d917c | — |
| block_2 | BlockNode | B2 | 0x6d91a4 | — |
| block_3 | BlockNode | B3 | 0x6d91b4 | — |
| block_4 | BlockNode | B4 | 0x6d91c0 | — |
| block_5 | BlockNode | B5 | 0x6d91c8 | — |
| block_6 | BlockNode | B6 | 0x6d91cc | — |
| stmt_0 | StmtNode | load | 0x6d9168 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d9168 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d9168 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003c, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6d9174 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d9174 | 4 |
| expr_9 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x933520, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d9174 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d9174 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d9174 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d9174 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d9174 | 9 |
| expr_19 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000034, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d9178 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6d9178 | 11 |
| expr_23 | ExprNode | None (ram, 0x6d91cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6d9188 | 12 |
| expr_25 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000002c, 8), (con... | — | — |
| stmt_26 | StmtNode | assignment | 0x6d9188 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6d918c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d918c | 15 |
| expr_31 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d918c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000054, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6d9190 | 17 |
| expr_35 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d9190 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d9194 | 19 |
| expr_39 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_40 | StmtNode | store | 0x6d9198 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d9198 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6d919c | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d919c | 23 |
| expr_47 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d919c | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000074, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d91a0 | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000025, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x6d91a0 | 26 |
| expr_53 | ExprNode | None (ram, 0x6d91c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d91a0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000024, 1) (unique, 0x10000104, 1), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d91a0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000025, 1) (unique, 0x10000024, 1), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d91a0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000104, 1) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6d91a4 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d91a4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d91a4 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000084, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6d91a8 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d91a8 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d91b0 | 35 |
| expr_71 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x6d91b0 | 36 |
| expr_73 | ExprNode | None (ram, 0x6d91c8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6d91b4 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d91b4 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d91b8 | 39 |
| expr_79 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x6d91bc | 40 |
| expr_81 | ExprNode | None (ram, 0x6d91c8, 1), (register, 0x100, 1) | — | — |
| stmt_82 | StmtNode | store | 0x6d91c4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d91c4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_86 | StmtNode | store | 0x6d91c8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d91c8 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d91c8 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ac, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | call | 0x6d91d0 | 46 |
| expr_93 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000105, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d91d0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | call | 0x6d91e0 | 48 |
| expr_97 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | return | 0x6d91e0 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d9168 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6d9168 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d9168 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003c, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6d9174 | *((unique, 0x100000f4, 8)) = (unique, 0x100000fc, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x100000fc, 8) | exact |
| 4 | 0x6d9174 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x933520, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x933520, 8) | inferred |
| 5 | 0x6d9174 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d9174 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d9174 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6d9174 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d9174 | (unique, 0x100000fc, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000034, 8) | inferred |
| 10 | 0x6d9178 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6d9178 | if ((unique, 0x31600, 1)) goto (ram, 0x6d91cc, 1) |  | (ram, 0x6d91cc, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6d9188 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000002c, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000002c, 8),... | inferred |
| 13 | 0x6d9188 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 14 | 0x6d918c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6d918c | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6d918c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000054, 8), (const, 0x10, 8) | inferred |
| 17 | 0x6d9190 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x6d9190 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 19 | 0x6d9194 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 20 | 0x6d9198 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 21 | 0x6d9198 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 22 | 0x6d919c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x6d919c | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6d919c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000074, 8), (const, 0x18, 8) | inferred |
| 25 | 0x6d91a0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000025, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000025, 1), (const, 0x0, 1) | inferred |
| 26 | 0x6d91a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d91c8, 1) |  | (ram, 0x6d91c8, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x6d91a0 | (unique, 0x10000024, 1) = int_right((unique, 0x10000104, 1), (const, 0x2, 4)) | (unique, 0x10000024, 1) | (unique, 0x10000104, 1), (const, 0x2, 4) | inferred |
| 28 | 0x6d91a0 | (unique, 0x10000025, 1) = int_and((unique, 0x10000024, 1), (const, 0x1, 1)) | (unique, 0x10000025, 1) | (unique, 0x10000024, 1), (const, 0x1, 1) | inferred |
| 29 | 0x6d91a0 | (unique, 0x10000104, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000104, 1) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x6d91a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6d91a4 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6d91a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000084, 8), (const, 0x10, 8) | inferred |
| 33 | 0x6d91a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x6d91a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 35 | 0x6d91b0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x6d91b0 | if ((unique, 0x2b00, 1)) goto (ram, 0x6d91c8, 1) |  | (ram, 0x6d91c8, 1), (unique, 0x2b00, 1) | inferred |
| 37 | 0x6d91b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x6d91b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 39 | 0x6d91b8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x6d91bc | if ((register, 0x100, 1)) goto (ram, 0x6d91c8, 1) |  | (ram, 0x6d91c8, 1), (register, 0x100, 1) | inferred |
| 41 | 0x6d91c4 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 42 | 0x6d91c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 43 | 0x6d91c8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 44 | 0x6d91c8 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6d91c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ac, 8), (const, 0x10, 8) | inferred |
| 46 | 0x6d91d0 | (ram, 0x330470, 8)((unique, 0x10000105, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000105, 8) | inferred |
| 47 | 0x6d91d0 | (unique, 0x10000105, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8) | inferred |
| 48 | 0x6d91e0 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x6d91e0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6d9154\n0x6d9178"]
    BB1["Block 1\n0x6d917c\n0x6d91a0"]
    BB2["Block 2\n0x6d91a4\n0x6d91b0"]
    BB3["Block 3\n0x6d91b4\n0x6d91bc"]
    BB4["Block 4\n0x6d91c0\n0x6d91c4"]
    BB5["Block 5\n0x6d91c8\n0x6d91c8"]
    BB6["Block 6\n0x6d91cc\n0x6d91e0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d9154 | 0x6d9178 | 0 | 2 |
| 1 | 0x6d917c | 0x6d91a0 | 1 | 2 |
| 2 | 0x6d91a4 | 0x6d91b0 | 1 | 2 |
| 3 | 0x6d91b4 | 0x6d91bc | 1 | 2 |
| 4 | 0x6d91c0 | 0x6d91c4 | 1 | 1 |
| 5 | 0x6d91c8 | 0x6d91c8 | 4 | 1 |
| 6 | 0x6d91cc | 0x6d91e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6d9154\n0x6d917b"]
    BB1["Block 1\n0x6d917c\n0x6d91a3"]
    BB2["Block 2\n0x6d91a4\n0x6d91b3"]
    BB3["Block 3\n0x6d91b4\n0x6d91bf"]
    BB4["Block 4\n0x6d91c0\n0x6d91c7"]
    BB5["Block 5\n0x6d91c8\n0x6d91cb"]
    BB6["Block 6\n0x6d91cc\n0x6d91e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d9154 | 0x6d917b | 10 |
| 1 | 0x6d917c | 0x6d91a3 | 10 |
| 2 | 0x6d91a4 | 0x6d91b3 | 4 |
| 3 | 0x6d91b4 | 0x6d91bf | 3 |
| 4 | 0x6d91c0 | 0x6d91c7 | 2 |
| 5 | 0x6d91c8 | 0x6d91cb | 1 |
| 6 | 0x6d91cc | 0x6d91e3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleRunAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000f4, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleRunAnim["~CTaskSimpleRunAnim"]
    SetFinishCallback_callee["SetFinishCallback"]
    _CTaskSimpleRunAnim -->|"call"| SetFinishCallback_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleRunAnim -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleRunAnim -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6d9188` | No | Yes | SetFinishCallback |
| `~CTask` | `CTask` | `0x330470` | `0x6d91d0` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x6d91e0` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ebb8` | — | — | INDIRECTION | No | Yes |
| `0x8ea788` | — | — | DATA | No | Yes |
| `0x933590` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleRunAnim::~CTaskSimpleRunAnim | CTaskSimpleRunAnim | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleRunAnim`

```mermaid
classDiagram
    class CTaskSimpleRunAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AssocGroupId m_animGroup
        AnimationId m_animID
        float m_fBlendDelta
        uint16 m_iTaskType
        CTaskSimpleRunAnim()
        CTaskSimpleRunAnim()
        CTaskSimpleRunAnim()
        virtual GetTaskType()
        CTaskSimpleRunAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933578`
