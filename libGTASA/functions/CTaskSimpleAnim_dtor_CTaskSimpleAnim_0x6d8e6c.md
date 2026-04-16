# Function: `~CTaskSimpleAnim`

> **Qualified Name:** `CTaskSimpleAnim::~CTaskSimpleAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d8e6c` |
| **Signature** | `void ~CTaskSimpleAnim(CTaskSimpleAnim * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleAnim` |
| **Class** | `CTaskSimpleAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x6d8e6c` .. `0x6d8ef3` |

## Function Metadata

**Comment:**

TaskAnims.cpp:27
DWARF DIE: e8c083
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleAnim(CTaskSimpleAnim * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d8e6c
 * Qualified namespace: CTaskSimpleAnim
 * Class / struct (namespace): CTaskSimpleAnim
 * Signature: void ~CTaskSimpleAnim(CTaskSimpleAnim * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CTaskSimpleAnim * | CTaskSimpleAnim
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* TaskAnims.cpp:27
   DWARF DIE: e8c083
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleAnim(CTaskSimpleAnim * this) */

void __thiscall CTaskSimpleAnim::~CTaskSimpleAnim(CTaskSimpleAnim *this)

{
  CAnimBlendAssociation *pCVar1;
  
  pCVar1 = this->m_pAnim;
  (this->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleAnim_00933520;
  if (pCVar1 != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetFinishCallback(pCVar1,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0)
    ;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag | 4;
    if (((((byte)this->field_0x18 >> 2 & 1) == 0) &&
        (pCVar1 = this->m_pAnim, 0.0 < pCVar1->m_fBlendAmount)) && (0.0 <= pCVar1->m_fBlendDelta)) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar1->m_fBlendDelta = -4.0;
    }
    this->m_pAnim = (CAnimBlendAssociation *)0x0;
  }
  CTask::~CTask((CTask *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d8e80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6d8e80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d8e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x1000009b, 8)` | Store value to memory address |
| 3 | `0x6d8e8c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x933520, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d8e8c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d8e8c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d8e8c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d8e8c` | **CAST** | `(unique, 0x1000009b, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 8 | `0x6d8e90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6d8e90` | **CBRANCH** | `` | `(ram, 0x6d8ee4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6d8ea0` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000023, 8), (...` | Direct function call |
| 11 | `0x6d8ea0` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d8ea4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6d8ea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d8ea8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x6d8ea8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d8eac` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 17 | `0x6d8eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 18 | `0x6d8eb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d8eb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x6d8eb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d8eb8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x6d8eb8` | **CBRANCH** | `` | `(ram, 0x6d8ee0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6d8eb8` | **INT_RIGHT** | `(unique, 0x1000001b, 1)` | `(unique, 0x100000a3, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x6d8eb8` | **INT_AND** | `(unique, 0x1000001c, 1)` | `(unique, 0x1000001b, 1), (const, 0x1, 1)` | Bitwise AND |
| 25 | `0x6d8eb8` | **CAST** | `(unique, 0x100000a3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 26 | `0x6d8ebc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6d8ebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d8ec0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x6d8ec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d8ec8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 31 | `0x6d8ec8` | **CBRANCH** | `` | `(ram, 0x6d8ee0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6d8ecc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x6d8ecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d8ed0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 35 | `0x6d8ed4` | **CBRANCH** | `` | `(ram, 0x6d8ee0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6d8edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 37 | `0x6d8edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d8ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x6d8ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6d8ef0` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x100000a4, 8)` | Direct function call |
| 41 | `0x6d8ef0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x6d8ef0` | **CAST** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this | (register, 0x4000, 8) | ? | — | 270 | 285 | 15 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 19 | 38 | 19 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 58 | 279 | 221 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleAnim * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 14

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d8e6c | — |
| block_1 | BlockNode | B1 | 0x6d8e94 | — |
| block_2 | BlockNode | B2 | 0x6d8ebc | — |
| block_3 | BlockNode | B3 | 0x6d8ecc | — |
| block_4 | BlockNode | B4 | 0x6d8ed8 | — |
| block_5 | BlockNode | B5 | 0x6d8ee0 | — |
| block_6 | BlockNode | B6 | 0x6d8ee4 | — |
| stmt_0 | StmtNode | load | 0x6d8e80 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d8e80 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6d8e8c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x1000009b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d8e8c | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x933520, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d8e8c | 4 |
| expr_9 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d8e8c | 5 |
| expr_11 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d8e8c | 6 |
| expr_13 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d8e8c | 7 |
| expr_15 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d8e90 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6d8e90 | 9 |
| expr_19 | ExprNode | None (ram, 0x6d8ee4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6d8ea0 | 10 |
| expr_21 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000023, 8), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x6d8ea0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6d8ea4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d8ea4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6d8ea8 | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d8ea8 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d8eac | 16 |
| expr_33 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_34 | StmtNode | store | 0x6d8eb0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d8eb0 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6d8eb4 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d8eb4 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d8eb8 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001c, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x6d8eb8 | 22 |
| expr_45 | ExprNode | None (ram, 0x6d8ee0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d8eb8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x100000a3, 1), (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d8eb8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x1000001b, 1), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d8eb8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | load | 0x6d8ebc | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d8ebc | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6d8ec0 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d8ec0 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d8ec8 | 30 |
| expr_61 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x6d8ec8 | 31 |
| expr_63 | ExprNode | None (ram, 0x6d8ee0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6d8ecc | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d8ecc | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d8ed0 | 34 |
| expr_69 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6d8ed4 | 35 |
| expr_71 | ExprNode | None (ram, 0x6d8ee0, 1), (register, 0x100, 1) | — | — |
| stmt_72 | StmtNode | store | 0x6d8edc | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d8edc | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6d8ee0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d8ee0 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | call | 0x6d8ef0 | 40 |
| expr_81 | ExprNode | None (ram, 0x330470, 8), (unique, 0x100000a4, 8) | — | — |
| stmt_82 | StmtNode | return | 0x6d8ef0 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d8ef0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d8e80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6d8e80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6d8e8c | *((unique, 0x10000093, 8)) = (unique, 0x1000009b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x1000009b, 8) | exact |
| 3 | 0x6d8e8c | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x933520, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x933520, 8) | inferred |
| 4 | 0x6d8e8c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d8e8c | (unique, 0x1000008b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d8e8c | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d8e8c | (unique, 0x1000009b, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0x1000009b, 8) | (unique, 0x1000002b, 8) | inferred |
| 8 | 0x6d8e90 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d8e90 | if ((unique, 0x31600, 1)) goto (ram, 0x6d8ee4, 1) |  | (ram, 0x6d8ee4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6d8ea0 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000023, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000023, 8),... | inferred |
| 11 | 0x6d8ea0 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 12 | 0x6d8ea4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6d8ea4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6d8ea8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x6d8ea8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 16 | 0x6d8eac | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 17 | 0x6d8eb0 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 18 | 0x6d8eb0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 19 | 0x6d8eb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x6d8eb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x6d8eb8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001c, 1), (const, 0x0, 1) | inferred |
| 22 | 0x6d8eb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d8ee0, 1) |  | (ram, 0x6d8ee0, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x6d8eb8 | (unique, 0x1000001b, 1) = int_right((unique, 0x100000a3, 1), (const, 0x2, 4)) | (unique, 0x1000001b, 1) | (unique, 0x100000a3, 1), (const, 0x2, 4) | inferred |
| 24 | 0x6d8eb8 | (unique, 0x1000001c, 1) = int_and((unique, 0x1000001b, 1), (const, 0x1, 1)) | (unique, 0x1000001c, 1) | (unique, 0x1000001b, 1), (const, 0x1, 1) | inferred |
| 25 | 0x6d8eb8 | (unique, 0x100000a3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000a3, 1) | (unique, 0x4a100, 1) | inferred |
| 26 | 0x6d8ebc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6d8ebc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 28 | 0x6d8ec0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x6d8ec0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 30 | 0x6d8ec8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x6d8ec8 | if ((unique, 0x2b00, 1)) goto (ram, 0x6d8ee0, 1) |  | (ram, 0x6d8ee0, 1), (unique, 0x2b00, 1) | inferred |
| 32 | 0x6d8ecc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x6d8ecc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 34 | 0x6d8ed0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x6d8ed4 | if ((register, 0x100, 1)) goto (ram, 0x6d8ee0, 1) |  | (ram, 0x6d8ee0, 1), (register, 0x100, 1) | inferred |
| 36 | 0x6d8edc | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 37 | 0x6d8edc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 38 | 0x6d8ee0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 39 | 0x6d8ee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 40 | 0x6d8ef0 | (ram, 0x330470, 8)((unique, 0x100000a4, 8)) |  | (ram, 0x330470, 8), (unique, 0x100000a4, 8) | inferred |
| 41 | 0x6d8ef0 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x6d8ef0 | (unique, 0x100000a4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8e6c\n0x6d8e90"]
    BB1["Block 1\n0x6d8e94\n0x6d8eb8"]
    BB2["Block 2\n0x6d8ebc\n0x6d8ec8"]
    BB3["Block 3\n0x6d8ecc\n0x6d8ed4"]
    BB4["Block 4\n0x6d8ed8\n0x6d8edc"]
    BB5["Block 5\n0x6d8ee0\n0x6d8ee0"]
    BB6["Block 6\n0x6d8ee4\n0x6d8ef0"]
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
| 0 | 0x6d8e6c | 0x6d8e90 | 0 | 2 |
| 1 | 0x6d8e94 | 0x6d8eb8 | 1 | 2 |
| 2 | 0x6d8ebc | 0x6d8ec8 | 1 | 2 |
| 3 | 0x6d8ecc | 0x6d8ed4 | 1 | 2 |
| 4 | 0x6d8ed8 | 0x6d8edc | 1 | 1 |
| 5 | 0x6d8ee0 | 0x6d8ee0 | 4 | 1 |
| 6 | 0x6d8ee4 | 0x6d8ef0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8e6c\n0x6d8e93"]
    BB1["Block 1\n0x6d8e94\n0x6d8ebb"]
    BB2["Block 2\n0x6d8ebc\n0x6d8ecb"]
    BB3["Block 3\n0x6d8ecc\n0x6d8ed7"]
    BB4["Block 4\n0x6d8ed8\n0x6d8edf"]
    BB5["Block 5\n0x6d8ee0\n0x6d8ee3"]
    BB6["Block 6\n0x6d8ee4\n0x6d8ef3"]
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
| 0 | 0x6d8e6c | 0x6d8e93 | 10 |
| 1 | 0x6d8e94 | 0x6d8ebb | 10 |
| 2 | 0x6d8ebc | 0x6d8ecb | 4 |
| 3 | 0x6d8ecc | 0x6d8ed7 | 3 |
| 4 | 0x6d8ed8 | 0x6d8edf | 2 |
| 5 | 0x6d8ee0 | 0x6d8ee3 | 1 |
| 6 | 0x6d8ee4 | 0x6d8ef3 | 4 |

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
| parameter | this | CTaskSimpleAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000093, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleAnim["~CTaskSimpleAnim"]
    _CTaskSimpleAnim_caller["~CTaskSimpleAnim"]
    _CTaskSimpleAnim_caller --> _CTaskSimpleAnim
    SetFinishCallback_callee["SetFinishCallback"]
    _CTaskSimpleAnim -->|"call"| SetFinishCallback_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleAnim -->|"call"| _CTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskSimpleAnim` | `CTaskSimpleAnim` | `0x320c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6d8ea0` | No | Yes | SetFinishCallback |
| `~CTask` | `CTask` | `0x330470` | `0x6d8ef0` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9416f0` | — | — | DATA | No | Yes |
| `0x320c8c` | CTaskSimpleAnim::~CTaskSimpleAnim | CTaskSimpleAnim | COMPUTED_CALL | Yes | Yes |
| `0x87eb90` | — | — | INDIRECTION | No | Yes |
| `0x8ea6e8` | — | — | DATA | No | Yes |
| `0x92c180` | — | — | DATA | No | Yes |
| `0x92c110` | — | — | DATA | No | Yes |
| `0x92c030` | — | — | DATA | No | Yes |
| `0x92c1f0` | — | — | DATA | No | Yes |
| `0x92c0a0` | — | — | DATA | No | Yes |
| `0x931230` | — | — | DATA | No | Yes |
| `0x9312a0` | — | — | DATA | No | Yes |
| `0x931310` | — | — | DATA | No | Yes |
| `0x931380` | — | — | DATA | No | Yes |
| `0x9313f0` | — | — | DATA | No | Yes |
| `0x931460` | — | — | DATA | No | Yes |
| `0x9314d0` | — | — | DATA | No | Yes |
| `0x931540` | — | — | DATA | No | Yes |
| `0x9315b0` | — | — | DATA | No | Yes |
| `0x931620` | — | — | DATA | No | Yes |
| `0x931690` | — | — | DATA | No | Yes |
| `0x931700` | — | — | DATA | No | Yes |
| `0x931770` | — | — | DATA | No | Yes |
| `0x9317e0` | — | — | DATA | No | Yes |
| `0x931850` | — | — | DATA | No | Yes |
| `0x933520` | — | — | DATA | No | Yes |
| `0x933588` | — | — | DATA | No | Yes |
| `0x9335f0` | — | — | DATA | No | Yes |
| `0x933658` | — | — | DATA | No | Yes |
| `0x9336c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleAnim::~CTaskSimpleAnim | CTaskSimpleAnim | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleAnim`

```mermaid
classDiagram
    class CTaskSimpleAnim {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        MakeAbortable()
        ~CTaskSimpleAnim()
        CTaskSimpleAnim()
        CTaskSimpleAnim()
        virtual ~CTaskSimpleAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933510`
