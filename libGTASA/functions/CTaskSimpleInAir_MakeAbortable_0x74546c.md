# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleInAir::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74546c` |
| **Signature** | `bool MakeAbortable(CTaskSimpleInAir * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleInAir` |
| **Class** | `CTaskSimpleInAir` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x74546c` .. `0x74554f` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:1041
DWARF DIE: ffa5b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleInAir * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74546c
 * Qualified namespace: CTaskSimpleInAir
 * Class / struct (namespace): CTaskSimpleInAir
 * Signature: bool MakeAbortable(CTaskSimpleInAir * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskSimpleInAir * | CTaskSimpleInAir
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:1041
   DWARF DIE: ffa5b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleInAir * this, CPed * pPed, int iPriority,
   CEvent * pEvent) */

bool __thiscall
CTaskSimpleInAir::MakeAbortable(CTaskSimpleInAir *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  int iVar2;
  
                    /* Unresolved local var: bool bAbort@[???] */
  if ((iPriority == 2) ||
     ((iPriority == 1 &&
      ((((byte)(pPed->m_nPedFlags).field_0x6 >> 3 & 1) != 0 ||
       ((pEvent != (CEvent *)0x0 &&
        (((iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar2 == 0x20 &&
          (iVar2 = (*pEvent->_vptr_CEvent[3])(pEvent), iVar2 == 0x47)) ||
         (iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar2 == 0x5d)))))))))) {
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pAnim->m_fBlendDelta = -8.0;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag | 4;
      CAnimBlendAssociation::SetFinishCallback
                (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      this->m_pAnim = (CAnimBlendAssociation *)0x0;
    }
    bVar1 = true;
    *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags & 0xfffffffffffffdff;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x745484` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x74548c` | **CBRANCH** | `` | `(ram, 0x7454ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x745490` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3 | `0x745494` | **CBRANCH** | `` | `(ram, 0x74553c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x745498` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x745498` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x745498` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000047, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74549c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000039, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x74549c` | **CBRANCH** | `` | `(ram, 0x7454ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x74549c` | **INT_RIGHT** | `(unique, 0x10000038, 1)` | `(unique, 0x100000cf, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x74549c` | **INT_AND** | `(unique, 0x10000039, 1)` | `(unique, 0x10000038, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x74549c` | **CAST** | `(unique, 0x100000cf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 12 | `0x7454a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x7454a0` | **CBRANCH** | `` | `(ram, 0x74553c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7454a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000057, 8)` | Load value from memory address |
| 15 | `0x7454a4` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7454ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x7454ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7454b0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x7454b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 20 | `0x7454b8` | **CBRANCH** | `` | `(ram, 0x7454d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7454bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8)` | Load value from memory address |
| 22 | `0x7454bc` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7454c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x7454c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7454c8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x7454cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x47, 4)` | Integer equality comparison (==) |
| 27 | `0x7454d0` | **CBRANCH** | `` | `(ram, 0x7454ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7454d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 29 | `0x7454d4` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7454dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x7454dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7454e0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x7454e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5d, 4)` | Integer equality comparison (==) |
| 34 | `0x7454e8` | **CBRANCH** | `` | `(ram, 0x74553c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7454ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x7454ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7454f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x7454f0` | **CBRANCH** | `` | `(ram, 0x745524, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7454f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 40 | `0x7454f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7454fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x7454fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x745508` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x745508` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x74550c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 46 | `0x745510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 47 | `0x745510` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x745514` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x745514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x74551c` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000003f, 8), (...` | Direct function call |
| 51 | `0x74551c` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x745520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 53 | `0x745520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x745524` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x745528` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 56 | `0x745528` | **CAST** | `(unique, 0x100000d0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 57 | `0x74552c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 58 | `0x745530` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffdff, 8)` | Bitwise AND |
| 59 | `0x745534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (register, 0x4048, 8)` | Store value to memory address |
| 60 | `0x745534` | **CAST** | `(unique, 0x100000d8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 61 | `0x745538` | **BRANCH** | `` | `(ram, 0x745540, 1)` | Unconditional jump to target address |
| 62 | `0x74553c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x745540` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x74554c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 65 | `0x74554c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 328 | 492 | 164 |
| bVar1 | (register, 0x4000, 1) | ? | — | 490 | 492 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 491 | 492 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 65 | 71 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 85 | 91 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 104 | 110 | 6 |
| iPriority | (register, 0x4010, 4) | ? | — | 29 | 41 | 12 |
| pPed | (register, 0x4008, 8) | ? | — | 494 | 506 | 12 |
| pEvent | (register, 0x4018, 8) | ? | — | 56 | 498 | 442 |
| this | (register, 0x4000, 8) | ? | — | 499 | 505 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskSimpleInAir * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x745540 | COPY@0x74554c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 27

## Decompiler AST

Nodes: 145 | Edges: 144

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74546c | — |
| block_1 | BlockNode | B1 | 0x745490 | — |
| block_2 | BlockNode | B2 | 0x745498 | — |
| block_3 | BlockNode | B3 | 0x7454a0 | — |
| block_4 | BlockNode | B4 | 0x7454a4 | — |
| block_5 | BlockNode | B5 | 0x7454bc | — |
| block_6 | BlockNode | B6 | 0x7454d4 | — |
| block_7 | BlockNode | B7 | 0x74553c | — |
| block_8 | BlockNode | B8 | 0x7454ec | — |
| block_9 | BlockNode | B9 | 0x7454f4 | — |
| block_10 | BlockNode | B10 | 0x745524 | — |
| block_11 | BlockNode | B11 | 0x745540 | — |
| stmt_0 | StmtNode | assignment | 0x745484 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x74548c | 1 |
| expr_3 | ExprNode | None (ram, 0x7454ec, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x745490 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x745494 | 3 |
| expr_7 | ExprNode | None (ram, 0x74553c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x745498 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x745498 | 5 |
| expr_11 | ExprNode | (unique, 0x10000047, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x745498 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000047, 8), (const, 0x6, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74549c | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000039, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x74549c | 8 |
| expr_17 | ExprNode | None (ram, 0x7454ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x74549c | 9 |
| expr_19 | ExprNode | (unique, 0x10000038, 1) (unique, 0x100000cf, 1), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x74549c | 10 |
| expr_21 | ExprNode | (unique, 0x10000039, 1) (unique, 0x10000038, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x74549c | 11 |
| expr_23 | ExprNode | (unique, 0x100000cf, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7454a0 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7454a0 | 13 |
| expr_27 | ExprNode | None (ram, 0x74553c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7454a4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000057, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7454a4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000057, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7454ac | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7454ac | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x7454b0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7454b4 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x20, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x7454b8 | 20 |
| expr_41 | ExprNode | None (ram, 0x7454d4, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x7454bc | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7454bc | 22 |
| expr_45 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7454c4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7454c4 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x7454c8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7454cc | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x47, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7454d0 | 27 |
| expr_55 | ExprNode | None (ram, 0x7454ec, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x7454d4 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7454d4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000067, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7454dc | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7454dc | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x7454e0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7454e4 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x5d, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x7454e8 | 34 |
| expr_69 | ExprNode | None (ram, 0x74553c, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x7454ec | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7454ec | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7454f0 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x7454f0 | 38 |
| expr_77 | ExprNode | None (ram, 0x745524, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | store | 0x7454f8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7454f8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7454fc | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7454fc | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | load | 0x745508 | 43 |
| expr_87 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x745508 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74550c | 45 |
| expr_91 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_92 | StmtNode | store | 0x745510 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x745510 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_96 | StmtNode | load | 0x745514 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x745514 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_100 | StmtNode | call | 0x74551c | 50 |
| expr_101 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000003f, 8), (con... | — | — |
| stmt_102 | StmtNode | assignment | 0x74551c | 51 |
| expr_103 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_104 | StmtNode | store | 0x745520 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x745520 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x745524 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_110 | StmtNode | load | 0x745528 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x745528 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x74552c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x745530 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffffffffffffdff, 8) | — | — |
| stmt_118 | StmtNode | store | 0x745534 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (register, 0x4048, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x745534 | 60 |
| expr_121 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x745538 | 61 |
| expr_123 | ExprNode | None (ram, 0x745540, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x74553c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x745540 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | return | 0x74554c | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x74554c | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x745484 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x74548c | if ((register, 0x108, 1)) goto (ram, 0x7454ec, 1) |  | (ram, 0x7454ec, 1), (register, 0x108, 1) | inferred |
| 2 | 0x745490 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 3 | 0x745494 | if ((register, 0x108, 1)) goto (ram, 0x74553c, 1) |  | (ram, 0x74553c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x745498 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x745498 | (unique, 0x10000047, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000047, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 6 | 0x745498 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000047, 8), (const, 0x6, 8) | inferred |
| 7 | 0x74549c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000039, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000039, 1), (const, 0x0, 1) | inferred |
| 8 | 0x74549c | if ((unique, 0x30c00, 1)) goto (ram, 0x7454ec, 1) |  | (ram, 0x7454ec, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x74549c | (unique, 0x10000038, 1) = int_right((unique, 0x100000cf, 1), (const, 0x3, 4)) | (unique, 0x10000038, 1) | (unique, 0x100000cf, 1), (const, 0x3, 4) | inferred |
| 10 | 0x74549c | (unique, 0x10000039, 1) = int_and((unique, 0x10000038, 1), (const, 0x1, 1)) | (unique, 0x10000039, 1) | (unique, 0x10000038, 1), (const, 0x1, 1) | inferred |
| 11 | 0x74549c | (unique, 0x100000cf, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000cf, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x7454a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7454a0 | if ((unique, 0x31600, 1)) goto (ram, 0x74553c, 1) |  | (ram, 0x74553c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x7454a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000057, 8) | exact |
| 15 | 0x7454a4 | (unique, 0x10000057, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7454ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x7454ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 18 | 0x7454b0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 19 | 0x7454b4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x20, 4) | inferred |
| 20 | 0x7454b8 | if ((register, 0x108, 1)) goto (ram, 0x7454d4, 1) |  | (ram, 0x7454d4, 1), (register, 0x108, 1) | inferred |
| 21 | 0x7454bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005f, 8) | exact |
| 22 | 0x7454bc | (unique, 0x1000005f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7454c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x7454c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 25 | 0x7454c8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 26 | 0x7454cc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x47, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x47, 4) | inferred |
| 27 | 0x7454d0 | if ((register, 0x108, 1)) goto (ram, 0x7454ec, 1) |  | (ram, 0x7454ec, 1), (register, 0x108, 1) | inferred |
| 28 | 0x7454d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 29 | 0x7454d4 | (unique, 0x10000067, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7454dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x7454dc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 32 | 0x7454e0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 33 | 0x7454e4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x5d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x5d, 4) | inferred |
| 34 | 0x7454e8 | if ((register, 0x108, 1)) goto (ram, 0x74553c, 1) |  | (ram, 0x74553c, 1), (register, 0x108, 1) | inferred |
| 35 | 0x7454ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x7454ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 37 | 0x7454f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7454f0 | if ((unique, 0x31600, 1)) goto (ram, 0x745524, 1) |  | (ram, 0x745524, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x7454f8 | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 40 | 0x7454f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 41 | 0x7454fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x7454fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 43 | 0x745508 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x745508 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 45 | 0x74550c | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 46 | 0x745510 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 47 | 0x745510 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 48 | 0x745514 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x745514 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 50 | 0x74551c | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000003f, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000003f, 8),... | inferred |
| 51 | 0x74551c | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 52 | 0x745520 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 53 | 0x745520 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 54 | 0x745524 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 55 | 0x745528 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 56 | 0x745528 | (unique, 0x100000d0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d0, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x74552c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 58 | 0x745530 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffdff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffdff, 8) | inferred |
| 59 | 0x745534 | *((unique, 0x100000d8, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (register, 0x4048, 8) | exact |
| 60 | 0x745534 | (unique, 0x100000d8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d8, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x745538 | branch((ram, 0x745540, 1)) |  | (ram, 0x745540, 1) | inferred |
| 62 | 0x74553c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x745540 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 64 | 0x74554c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 65 | 0x74554c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x74546c\n0x74548c"]
    BB1["Block 1\n0x745490\n0x745494"]
    BB2["Block 2\n0x745498\n0x74549c"]
    BB3["Block 3\n0x7454a0\n0x7454a0"]
    BB4["Block 4\n0x7454a4\n0x7454b8"]
    BB5["Block 5\n0x7454bc\n0x7454d0"]
    BB6["Block 6\n0x7454d4\n0x7454e8"]
    BB7["Block 7\n0x74553c\n0x74553c"]
    BB8["Block 8\n0x7454ec\n0x7454f0"]
    BB9["Block 9\n0x7454f4\n0x745520"]
    BB10["Block 10\n0x745524\n0x745538"]
    BB11["Block 11\n0x745540\n0x74554c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74546c | 0x74548c | 0 | 2 |
| 1 | 0x745490 | 0x745494 | 1 | 2 |
| 2 | 0x745498 | 0x74549c | 1 | 2 |
| 3 | 0x7454a0 | 0x7454a0 | 1 | 2 |
| 4 | 0x7454a4 | 0x7454b8 | 1 | 2 |
| 5 | 0x7454bc | 0x7454d0 | 1 | 2 |
| 6 | 0x7454d4 | 0x7454e8 | 2 | 2 |
| 7 | 0x74553c | 0x74553c | 3 | 1 |
| 8 | 0x7454ec | 0x7454f0 | 4 | 2 |
| 9 | 0x7454f4 | 0x745520 | 1 | 1 |
| 10 | 0x745524 | 0x745538 | 2 | 1 |
| 11 | 0x745540 | 0x74554c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x74546c\n0x74548f"]
    BB1["Block 1\n0x745490\n0x745497"]
    BB2["Block 2\n0x745498\n0x74549f"]
    BB3["Block 3\n0x7454a0\n0x7454a3"]
    BB4["Block 4\n0x7454a4\n0x7454bb"]
    BB5["Block 5\n0x7454bc\n0x7454d3"]
    BB6["Block 6\n0x7454d4\n0x7454eb"]
    BB7["Block 7\n0x7454ec\n0x7454f3"]
    BB8["Block 8\n0x7454f4\n0x745523"]
    BB9["Block 9\n0x745524\n0x74553b"]
    BB10["Block 10\n0x74553c\n0x74553f"]
    BB11["Block 11\n0x745540\n0x74554f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74546c | 0x74548f | 9 |
| 1 | 0x745490 | 0x745497 | 2 |
| 2 | 0x745498 | 0x74549f | 2 |
| 3 | 0x7454a0 | 0x7454a3 | 1 |
| 4 | 0x7454a4 | 0x7454bb | 6 |
| 5 | 0x7454bc | 0x7454d3 | 6 |
| 6 | 0x7454d4 | 0x7454eb | 6 |
| 7 | 0x7454ec | 0x7454f3 | 2 |
| 8 | 0x7454f4 | 0x745523 | 12 |
| 9 | 0x745524 | 0x74553b | 6 |
| 10 | 0x74553c | 0x74553f | 1 |
| 11 | 0x745540 | 0x74554f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 1 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskSimpleInAir * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    SetFinishCallback_callee["SetFinishCallback"]
    MakeAbortable -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7454b0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7454c8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7454e0` | Yes | No |  |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x74551c` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883510` | — | — | INDIRECTION | No | Yes |
| `0x8fd2d8` | — | — | DATA | No | Yes |
| `0x93a468` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleInAir::MakeAbortable | CTaskSimpleInAir | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleInAir`

```mermaid
classDiagram
    class CTaskSimpleInAir {
        CTaskSimple super_CTaskSimple
        CVector m_vecEdge
        float m_fEdgeHeading
        uint8 m_nEdgeSurfaceType
        CAnimBlendAssociation * m_pAnim
        ApplyRollAndPitch()
        CTaskSimpleInAir()
        CreateTask()
        CreateTask()
        CTaskSimpleInAir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a420`
