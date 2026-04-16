# Function: `~CTaskSimpleDuck`

> **Qualified Name:** `CTaskSimpleDuck::~CTaskSimpleDuck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x760978` |
| **Signature** | `void ~CTaskSimpleDuck(CTaskSimpleDuck * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDuck` |
| **Class** | `CTaskSimpleDuck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x760978` .. `0x760a27` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1664
DWARF DIE: 106888c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleDuck(CTaskSimpleDuck * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x760978
 * Qualified namespace: CTaskSimpleDuck
 * Class / struct (namespace): CTaskSimpleDuck
 * Signature: void ~CTaskSimpleDuck(CTaskSimpleDuck * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 */

/* TaskSecondary.cpp:1664
   DWARF DIE: 106888c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleDuck(CTaskSimpleDuck * this) */

void __thiscall CTaskSimpleDuck::~CTaskSimpleDuck(CTaskSimpleDuck *this)

{
  CAnimBlendAssociation *pCVar1;
  
  pCVar1 = this->m_pDuckAnim;
  (this->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleDuck_0093b258;
  if (pCVar1 != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetFinishCallback(pCVar1,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0)
    ;
    pCVar1 = this->m_pDuckAnim;
    if (((0.0 < pCVar1->m_fBlendAmount) && (0.0 <= pCVar1->m_fBlendDelta)) &&
       (((byte)pCVar1->m_bitsFlag >> 4 & 1) != 0)) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar1->m_fBlendDelta = -8.0;
    }
  }
  if (this->m_pMoveAnim != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetFinishCallback
              (this->m_pMoveAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
    pCVar1 = this->m_pMoveAnim;
    if ((0.0 < pCVar1->m_fBlendAmount) && (0.0 <= pCVar1->m_fBlendDelta)) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar1->m_fBlendDelta = -8.0;
    }
  }
  CTask::~CTask((CTask *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76098c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x76098c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x760998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (unique, 0x100000c4, 8)` | Store value to memory address |
| 3 | `0x760998` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0x93b258, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x760998` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x760998` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x760998` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x760998` | **CAST** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 8 | `0x76099c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x76099c` | **CBRANCH** | `` | `(ram, 0x7609dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7609ac` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000003a, 8), (...` | Direct function call |
| 11 | `0x7609ac` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7609b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x7609b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7609b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x7609b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7609bc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 17 | `0x7609bc` | **CBRANCH** | `` | `(ram, 0x7609dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7609c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x7609c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7609c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 21 | `0x7609c8` | **CBRANCH** | `` | `(ram, 0x7609dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7609cc` | **LOAD** | `(unique, 0x100000c2, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x7609cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7609cc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000c2, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x7609d0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x7609d0` | **CBRANCH** | `` | `(ram, 0x7609dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7609d0` | **INT_RIGHT** | `(unique, 0x1000002d, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x7609d0` | **INT_AND** | `(unique, 0x1000002e, 1)` | `(unique, 0x1000002d, 1), (const, 0x1, 1)` | Bitwise AND |
| 29 | `0x7609d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 30 | `0x7609d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7609dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x7609dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7609e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x7609e0` | **CBRANCH** | `` | `(ram, 0x760a18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7609f0` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000042, 8), (...` | Direct function call |
| 36 | `0x7609f0` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7609f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x7609f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7609f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x7609f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x760a00` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 42 | `0x760a00` | **CBRANCH** | `` | `(ram, 0x760a18, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x760a04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x760a04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x760a08` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 46 | `0x760a0c` | **CBRANCH** | `` | `(ram, 0x760a18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 47 | `0x760a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 48 | `0x760a14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x760a24` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x100000cc, 8)` | Direct function call |
| 50 | `0x760a24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x760a24` | **CAST** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 19 | 38 | 19 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 40 | 367 | 327 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 106 | 372 | 266 |
| this | (register, 0x4000, 8) | ? | — | 361 | 377 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDuck * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 18

## Decompiler AST

Nodes: 115 | Edges: 114

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x760978 | — |
| block_1 | BlockNode | B1 | 0x7609a0 | — |
| block_2 | BlockNode | B2 | 0x7609c0 | — |
| block_3 | BlockNode | B3 | 0x7609cc | — |
| block_4 | BlockNode | B4 | 0x7609d4 | — |
| block_5 | BlockNode | B5 | 0x7609dc | — |
| block_6 | BlockNode | B6 | 0x7609e4 | — |
| block_7 | BlockNode | B7 | 0x760a04 | — |
| block_8 | BlockNode | B8 | 0x760a10 | — |
| block_9 | BlockNode | B9 | 0x760a18 | — |
| stmt_0 | StmtNode | load | 0x76098c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76098c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | store | 0x760998 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (unique, 0x100000c4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x760998 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0x93b258, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x760998 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x760998 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x760998 | 6 |
| expr_13 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x760998 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76099c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x76099c | 9 |
| expr_19 | ExprNode | None (ram, 0x7609dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x7609ac | 10 |
| expr_21 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000003a, 8), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x7609ac | 11 |
| expr_23 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7609b0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7609b0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7609b4 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7609b4 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7609bc | 16 |
| expr_33 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7609bc | 17 |
| expr_35 | ExprNode | None (ram, 0x7609dc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_36 | StmtNode | load | 0x7609c0 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7609c0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7609c4 | 20 |
| expr_41 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x7609c8 | 21 |
| expr_43 | ExprNode | None (ram, 0x7609dc, 1), (register, 0x100, 1) | — | — |
| stmt_44 | StmtNode | load | 0x7609cc | 22 |
| expr_45 | ExprNode | (unique, 0x100000c2, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7609cc | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7609cc | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000c2, 2), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7609d0 | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002e, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x7609d0 | 26 |
| expr_53 | ExprNode | None (ram, 0x7609dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7609d0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7609d0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x1000002d, 1), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | store | 0x7609d8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7609d8 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7609dc | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7609dc | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7609e0 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x7609e0 | 34 |
| expr_69 | ExprNode | None (ram, 0x760a18, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x7609f0 | 35 |
| expr_71 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000042, 8), (con... | — | — |
| stmt_72 | StmtNode | assignment | 0x7609f0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7609f4 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7609f4 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | load | 0x7609f8 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7609f8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x760a00 | 41 |
| expr_83 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x760a00 | 42 |
| expr_85 | ExprNode | None (ram, 0x760a18, 1), (unique, 0x2b00, 1) | — | — |
| stmt_86 | StmtNode | load | 0x760a04 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x760a04 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x760a08 | 45 |
| expr_91 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x760a0c | 46 |
| expr_93 | ExprNode | None (ram, 0x760a18, 1), (register, 0x100, 1) | — | — |
| stmt_94 | StmtNode | store | 0x760a14 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x760a14 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_98 | StmtNode | call | 0x760a24 | 49 |
| expr_99 | ExprNode | None (ram, 0x330470, 8), (unique, 0x100000cc, 8) | — | — |
| stmt_100 | StmtNode | return | 0x760a24 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x760a24 | 51 |
| expr_103 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76098c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x76098c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x760998 | *((unique, 0x100000ba, 8)) = (unique, 0x100000c4, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (unique, 0x100000c4, 8) | exact |
| 3 | 0x760998 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0x93b258, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0x93b258, 8) | inferred |
| 4 | 0x760998 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x760998 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x760998 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 7 | 0x760998 | (unique, 0x100000c4, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000004a, 8) | inferred |
| 8 | 0x76099c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x76099c | if ((unique, 0x31600, 1)) goto (ram, 0x7609dc, 1) |  | (ram, 0x7609dc, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x7609ac | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000003a, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000003a, 8),... | inferred |
| 11 | 0x7609ac | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 12 | 0x7609b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x7609b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x7609b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x7609b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 16 | 0x7609bc | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x7609bc | if ((unique, 0x2b00, 1)) goto (ram, 0x7609dc, 1) |  | (ram, 0x7609dc, 1), (unique, 0x2b00, 1) | inferred |
| 18 | 0x7609c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x7609c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 20 | 0x7609c4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x7609c8 | if ((register, 0x100, 1)) goto (ram, 0x7609dc, 1) |  | (ram, 0x7609dc, 1), (register, 0x100, 1) | inferred |
| 22 | 0x7609cc | (unique, 0x100000c2, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000c2, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x7609cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 24 | 0x7609cc | (unique, 0x4a100, 1) = subpiece((unique, 0x100000c2, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000c2, 2), (const, 0x0, 4) | inferred |
| 25 | 0x7609d0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002e, 1), (const, 0x0, 1) | inferred |
| 26 | 0x7609d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7609dc, 1) |  | (ram, 0x7609dc, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x7609d0 | (unique, 0x1000002d, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000002d, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 28 | 0x7609d0 | (unique, 0x1000002e, 1) = int_and((unique, 0x1000002d, 1), (const, 0x1, 1)) | (unique, 0x1000002e, 1) | (unique, 0x1000002d, 1), (const, 0x1, 1) | inferred |
| 29 | 0x7609d8 | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 30 | 0x7609d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 31 | 0x7609dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x7609dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 33 | 0x7609e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7609e0 | if ((unique, 0x31600, 1)) goto (ram, 0x760a18, 1) |  | (ram, 0x760a18, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x7609f0 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000042, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000042, 8),... | inferred |
| 36 | 0x7609f0 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 37 | 0x7609f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x7609f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 39 | 0x7609f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x7609f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 41 | 0x760a00 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x760a00 | if ((unique, 0x2b00, 1)) goto (ram, 0x760a18, 1) |  | (ram, 0x760a18, 1), (unique, 0x2b00, 1) | inferred |
| 43 | 0x760a04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x760a04 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 45 | 0x760a08 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x760a0c | if ((register, 0x100, 1)) goto (ram, 0x760a18, 1) |  | (ram, 0x760a18, 1), (register, 0x100, 1) | inferred |
| 47 | 0x760a14 | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 48 | 0x760a14 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 49 | 0x760a24 | (ram, 0x330470, 8)((unique, 0x100000cc, 8)) |  | (ram, 0x330470, 8), (unique, 0x100000cc, 8) | inferred |
| 50 | 0x760a24 | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x760a24 | (unique, 0x100000cc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x760978\n0x76099c"]
    BB1["Block 1\n0x7609a0\n0x7609bc"]
    BB2["Block 2\n0x7609c0\n0x7609c8"]
    BB3["Block 3\n0x7609cc\n0x7609d0"]
    BB4["Block 4\n0x7609d4\n0x7609d8"]
    BB5["Block 5\n0x7609dc\n0x7609e0"]
    BB6["Block 6\n0x7609e4\n0x760a00"]
    BB7["Block 7\n0x760a04\n0x760a0c"]
    BB8["Block 8\n0x760a10\n0x760a14"]
    BB9["Block 9\n0x760a18\n0x760a24"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x760978 | 0x76099c | 0 | 2 |
| 1 | 0x7609a0 | 0x7609bc | 1 | 2 |
| 2 | 0x7609c0 | 0x7609c8 | 1 | 2 |
| 3 | 0x7609cc | 0x7609d0 | 1 | 2 |
| 4 | 0x7609d4 | 0x7609d8 | 1 | 1 |
| 5 | 0x7609dc | 0x7609e0 | 5 | 2 |
| 6 | 0x7609e4 | 0x760a00 | 1 | 2 |
| 7 | 0x760a04 | 0x760a0c | 1 | 2 |
| 8 | 0x760a10 | 0x760a14 | 1 | 1 |
| 9 | 0x760a18 | 0x760a24 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x760978\n0x76099f"]
    BB1["Block 1\n0x7609a0\n0x7609bf"]
    BB2["Block 2\n0x7609c0\n0x7609cb"]
    BB3["Block 3\n0x7609cc\n0x7609d3"]
    BB4["Block 4\n0x7609d4\n0x7609db"]
    BB5["Block 5\n0x7609dc\n0x7609e3"]
    BB6["Block 6\n0x7609e4\n0x760a03"]
    BB7["Block 7\n0x760a04\n0x760a0f"]
    BB8["Block 8\n0x760a10\n0x760a17"]
    BB9["Block 9\n0x760a18\n0x760a27"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x760978 | 0x76099f | 10 |
| 1 | 0x7609a0 | 0x7609bf | 8 |
| 2 | 0x7609c0 | 0x7609cb | 3 |
| 3 | 0x7609cc | 0x7609d3 | 2 |
| 4 | 0x7609d4 | 0x7609db | 2 |
| 5 | 0x7609dc | 0x7609e3 | 2 |
| 6 | 0x7609e4 | 0x760a03 | 8 |
| 7 | 0x760a04 | 0x760a0f | 3 |
| 8 | 0x760a10 | 0x760a17 | 2 |
| 9 | 0x760a18 | 0x760a27 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDuck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000ba, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleDuck["~CTaskSimpleDuck"]
    _CTaskSimpleDuck_caller["~CTaskSimpleDuck"]
    _CTaskSimpleDuck_caller --> _CTaskSimpleDuck
    _CTaskSimpleDuckWhileShotsWhizzing_caller["~CTaskSimpleDuckWhileShotsWhizzing"]
    _CTaskSimpleDuckWhileShotsWhizzing_caller --> _CTaskSimpleDuck
    SetFinishCallback_callee["SetFinishCallback"]
    _CTaskSimpleDuck -->|"call"| SetFinishCallback_callee
    SetFinishCallback_callee["SetFinishCallback"]
    _CTaskSimpleDuck -->|"call"| SetFinishCallback_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleDuck -->|"call"| _CTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskSimpleDuck` | `CTaskSimpleDuck` | `0x760a28` |
| `~CTaskSimpleDuckWhileShotsWhizzing` | `CTaskSimpleDuckWhileShotsWhizzing` | `0x761610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x7609ac` | No | Yes | SetFinishCallback |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x7609f0` | No | Yes | SetFinishCallback |
| `~CTask` | `CTask` | `0x330470` | `0x760a24` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884028` | — | — | INDIRECTION | No | Yes |
| `0x900318` | — | — | DATA | No | Yes |
| `0x760a38` | CTaskSimpleDuck::~CTaskSimpleDuck | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761620` | CTaskSimpleDuckWhileShotsWhizzing::~CTaskSimpleDuckWhileShotsWhizzing | CTaskSimpleDuckWhileShotsWhizzing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x93b258` | — | — | DATA | No | Yes |
| `0x93b2c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleDuck::~CTaskSimpleDuck | CTaskSimpleDuck | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDuck`

```mermaid
classDiagram
    class CTaskSimpleDuck {
        CTaskSimple super_CTaskSimple
        uint32 m_nStartTime
        uint16 m_nLengthOfDuck
        int16 m_nShotWhizzingCounter
        CAnimBlendAssociation * m_pDuckAnim
        ControlDuckMove()
        CanPedDuck()
        SetControlType()
        AbortBecauseOfOtherDuck()
        ForceStopMove()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b248`
