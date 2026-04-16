# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexFallAndStayDown::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x744b08` |
| **Signature** | `bool MakeAbortable(CTaskComplexFallAndStayDown * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexFallAndStayDown` |
| **Class** | `CTaskComplexFallAndStayDown` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x744b08` .. `0x744bcb` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:751
DWARF DIE: ff8ba6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexFallAndStayDown * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x744b08
 * Qualified namespace: CTaskComplexFallAndStayDown
 * Class / struct (namespace): CTaskComplexFallAndStayDown
 * Signature: bool MakeAbortable(CTaskComplexFallAndStayDown * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: CTaskComplexFallAndStayDown * | CTaskComplexFallAndStayDown
 * TYPE: CPed * | CPed
 * TYPE: undefined8 | undefined8
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:751
   DWARF DIE: ff8ba6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexFallAndStayDown * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexFallAndStayDown::MakeAbortable
          (CTaskComplexFallAndStayDown *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  int iVar1;
  CTask *pCVar2;
  undefined8 uVar3;
  
  if (iPriority == 1) {
                    /* Begin: lexical_block_0
                       Unresolved local var: bool bAbort@[???] */
    iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar1 == 0xcf) {
      return false;
    }
    pCVar2 = (this->super_CTaskComplex).m_pSubTask;
    uVar3 = 1;
  }
  else {
    if (iPriority != 2) {
      iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
      if (iVar1 != 0xcf) {
        pCVar2 = (this->super_CTaskComplex).m_pSubTask;
        (*pCVar2->_vptr_CTask[7])(pCVar2,pPed,(ulong)(uint)iPriority,pEvent);
      }
      return false;
    }
    pCVar2 = (this->super_CTaskComplex).m_pSubTask;
    uVar3 = 2;
  }
                    /* WARNING: Could not recover jumptable at 0x00744b80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*pCVar2->_vptr_CTask[7])(pCVar2,pPed,uVar3,pEvent);
  return SUB41(iVar1,0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x744b08` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000ed, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x744b08` | **CAST** | `(unique, 0x100000ed, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x744b24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3 | `0x744b2c` | **CBRANCH** | `` | `(ram, 0x744b44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x744b30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 5 | `0x744b34` | **CBRANCH** | `` | `(ram, 0x744b84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x744b38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x744b38` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x744b38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000035, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x744b3c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 10 | `0x744b40` | **BRANCH** | `` | `(ram, 0x744b64, 1)` | Unconditional jump to target address |
| 11 | `0x744b44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x744b44` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x744b44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000045, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x744b48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000055, 8)` | Load value from memory address |
| 15 | `0x744b48` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x744b4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x744b4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x744b50` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x744b54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcf, 4)` | Integer equality comparison (==) |
| 20 | `0x744b58` | **CBRANCH** | `` | `(ram, 0x744bb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x744b5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x744b5c` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x744b5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x744b60` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 25 | `0x744b64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 26 | `0x744b64` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x744b64` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x744b64` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x744b68` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x744b68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x744b80` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 32 | `0x744b80` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x744b80` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x744b84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x744b84` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x744b84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000075, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x744b88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 38 | `0x744b88` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x744b8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x744b8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x744b90` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x744b94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcf, 4)` | Integer inequality comparison (!=) |
| 43 | `0x744b98` | **CBRANCH** | `` | `(ram, 0x744bb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x744b9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x744b9c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x744b9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x744bac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 48 | `0x744bac` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x744bb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x744bb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x744bb4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 52 | `0x744bc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 53 | `0x744bc8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x744bc8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 55 | `0x744bc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEvent | (register, 0x4018, 8) | ? | — | 82 | 114 | 32 |
| iPriority | (register, 0x4010, 4) | ? | — | 33 | 377 | 344 |
| iVar1 | (register, 0x4000, 4) | ? | — | 146 | 152 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 91 | 97 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 82 | 240 | 158 |
| this | (register, 0x4000, 8) | ? | — | 354 | 365 | 11 |
| pPed | (register, 0x4008, 8) | ? | — | 82 | 114 | 32 |
| uVar3 | (register, 0x4010, 8) | ? | — | 82 | 278 | 196 |
| uVar3 | (register, 0x4010, 8) | ? | — | 54 | 278 | 224 |
| uVar3 | (register, 0x4010, 8) | ? | — | 160 | 278 | 118 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 82 | 361 | 279 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 53 | 264 | 211 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 159 | 264 | 105 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 104 | 367 | 263 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |
| this | CTaskComplexFallAndStayDown * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4010, 8) | 0x744b64 | CALLIND@0x744b80 |
| pCVar2 | (register, 0x4000, 8) | 0x744b64 | PTRSUB@0x744b64, CALLIND@0x744b80 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 34

## Decompiler AST

Nodes: 123 | Edges: 122

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x744b08 | — |
| block_1 | BlockNode | B1 | 0x744b44 | — |
| block_2 | BlockNode | B2 | 0x744bb8 | — |
| block_3 | BlockNode | B3 | 0x744b5c | — |
| block_4 | BlockNode | B4 | 0x744b30 | — |
| block_5 | BlockNode | B5 | 0x744b84 | — |
| block_6 | BlockNode | B6 | 0x744b9c | — |
| block_7 | BlockNode | B7 | 0x744bb8 | — |
| block_8 | BlockNode | B8 | 0x744b38 | — |
| block_9 | BlockNode | B9 | 0x744b64 | — |
| stmt_0 | StmtNode | assignment | 0x744b08 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (unique, 0x100000ed, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x744b08 | 1 |
| expr_3 | ExprNode | (unique, 0x100000ed, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x744b24 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x744b2c | 3 |
| expr_7 | ExprNode | None (ram, 0x744b44, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x744b30 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x744b34 | 5 |
| expr_11 | ExprNode | None (ram, 0x744b84, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x744b38 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x744b38 | 7 |
| expr_15 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x744b38 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000035, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x744b3c | 9 |
| expr_19 | ExprNode | (register, 0x4010, 8) (const, 0x2, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x744b40 | 10 |
| expr_21 | ExprNode | None (ram, 0x744b64, 1) | — | — |
| stmt_22 | StmtNode | load | 0x744b44 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x744b44 | 12 |
| expr_25 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x744b44 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000045, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | load | 0x744b48 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000055, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x744b48 | 15 |
| expr_31 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x744b4c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x744b4c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x744b50 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x744b54 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcf, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x744b58 | 20 |
| expr_41 | ExprNode | None (ram, 0x744bb8, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x744b5c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x744b5c | 22 |
| expr_45 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x744b5c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005d, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x744b60 | 24 |
| expr_49 | ExprNode | (register, 0x4010, 8) (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | load | 0x744b64 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x744b64 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x744b64 | 27 |
| expr_55 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x744b64 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x744b68 | 29 |
| expr_59 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x744b68 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x744b80 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_64 | StmtNode | return | 0x744b80 | 32 |
| expr_65 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x744b80 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x744b84 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x744b84 | 35 |
| expr_71 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x744b84 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000075, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | load | 0x744b88 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x744b88 | 38 |
| expr_77 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x744b8c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x744b8c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x744b90 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x744b94 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcf, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x744b98 | 43 |
| expr_87 | ExprNode | None (ram, 0x744bb8, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x744b9c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x744b9c | 45 |
| expr_91 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x744b9c | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008d, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | load | 0x744bac | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x744bac | 48 |
| expr_97 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x744bb0 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x744bb0 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x744bb4 | 51 |
| expr_103 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_104 | StmtNode | return | 0x744bc8 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x744bc8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x744bc8 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | return | 0x744bc8 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x744b08 | (register, 0x4010, 8) = int_zext((unique, 0x100000ed, 4)) | (register, 0x4010, 8) | (unique, 0x100000ed, 4) | inferred |
| 1 | 0x744b08 | (unique, 0x100000ed, 4) = cast((register, 0x4010, 4)) | (unique, 0x100000ed, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x744b24 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 3 | 0x744b2c | if ((register, 0x108, 1)) goto (ram, 0x744b44, 1) |  | (ram, 0x744b44, 1), (register, 0x108, 1) | inferred |
| 4 | 0x744b30 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 5 | 0x744b34 | if ((register, 0x108, 1)) goto (ram, 0x744b84, 1) |  | (ram, 0x744b84, 1), (register, 0x108, 1) | inferred |
| 6 | 0x744b38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x744b38 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x744b38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000035, 8), (const, 0x10, 8) | inferred |
| 9 | 0x744b3c | (register, 0x4010, 8) = copy((const, 0x2, 8)) | (register, 0x4010, 8) | (const, 0x2, 8) | inferred |
| 10 | 0x744b40 | branch((ram, 0x744b64, 1)) |  | (ram, 0x744b64, 1) | inferred |
| 11 | 0x744b44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x744b44 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x744b44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000045, 8), (const, 0x10, 8) | inferred |
| 14 | 0x744b48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000055, 8) | exact |
| 15 | 0x744b48 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x744b4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x744b4c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 18 | 0x744b50 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 19 | 0x744b54 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcf, 4) | inferred |
| 20 | 0x744b58 | if ((register, 0x108, 1)) goto (ram, 0x744bb8, 1) |  | (ram, 0x744bb8, 1), (register, 0x108, 1) | inferred |
| 21 | 0x744b5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x744b5c | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x744b5c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005d, 8), (const, 0x10, 8) | inferred |
| 24 | 0x744b60 | (register, 0x4010, 8) = copy((const, 0x1, 8)) | (register, 0x4010, 8) | (const, 0x1, 8) | inferred |
| 25 | 0x744b64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 26 | 0x744b64 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x744b64 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 28 | 0x744b64 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x744b68 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x744b68 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 31 | 0x744b80 | (register, 0x4000, 4) = (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 32 | 0x744b80 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 33 | 0x744b80 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 34 | 0x744b84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x744b84 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x744b84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000075, 8), (const, 0x10, 8) | inferred |
| 37 | 0x744b88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 38 | 0x744b88 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x744b8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x744b8c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 41 | 0x744b90 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 42 | 0x744b94 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcf, 4) | inferred |
| 43 | 0x744b98 | if ((register, 0x108, 1)) goto (ram, 0x744bb8, 1) |  | (ram, 0x744bb8, 1), (register, 0x108, 1) | inferred |
| 44 | 0x744b9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x744b9c | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x744b9c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008d, 8), (const, 0x10, 8) | inferred |
| 47 | 0x744bac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 48 | 0x744bac | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x744bb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x744bb0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 51 | 0x744bb4 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 52 | 0x744bc8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 53 | 0x744bc8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x744bc8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 55 | 0x744bc8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x744b08\n0x744b2c"]
    BB1["Block 1\n0x744b44\n0x744b58"]
    BB2["Block 2\n0x744bb8\n0x744bc8"]
    BB3["Block 3\n0x744b5c\n0x744b60"]
    BB4["Block 4\n0x744b30\n0x744b34"]
    BB5["Block 5\n0x744b84\n0x744b98"]
    BB6["Block 6\n0x744b9c\n0x744bb4"]
    BB7["Block 7\n0x744bb8\n0x744bc8"]
    BB8["Block 8\n0x744b38\n0x744b40"]
    BB9["Block 9\n0x744b64\n0x744b80"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB7
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x744b08 | 0x744b2c | 0 | 2 |
| 1 | 0x744b44 | 0x744b58 | 1 | 2 |
| 2 | 0x744bb8 | 0x744bc8 | 1 | 0 |
| 3 | 0x744b5c | 0x744b60 | 1 | 1 |
| 4 | 0x744b30 | 0x744b34 | 1 | 2 |
| 5 | 0x744b84 | 0x744b98 | 1 | 2 |
| 6 | 0x744b9c | 0x744bb4 | 1 | 1 |
| 7 | 0x744bb8 | 0x744bc8 | 2 | 0 |
| 8 | 0x744b38 | 0x744b40 | 1 | 1 |
| 9 | 0x744b64 | 0x744b80 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x744b08\n0x744b2f"]
    BB1["Block 1\n0x744b30\n0x744b37"]
    BB2["Block 2\n0x744b38\n0x744b43"]
    BB3["Block 3\n0x744b44\n0x744b5b"]
    BB4["Block 4\n0x744b5c\n0x744b63"]
    BB5["Block 5\n0x744b64\n0x744b83"]
    BB6["Block 6\n0x744b84\n0x744b9b"]
    BB7["Block 7\n0x744b9c\n0x744bb7"]
    BB8["Block 8\n0x744bb8\n0x744bcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x744b08 | 0x744b2f | 10 |
| 1 | 0x744b30 | 0x744b37 | 2 |
| 2 | 0x744b38 | 0x744b43 | 3 |
| 3 | 0x744b44 | 0x744b5b | 6 |
| 4 | 0x744b5c | 0x744b63 | 2 |
| 5 | 0x744b64 | 0x744b83 | 8 |
| 6 | 0x744b84 | 0x744b9b | 6 |
| 7 | 0x744b9c | 0x744bb7 | 7 |
| 8 | 0x744bb8 | 0x744bcb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |
| 4 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |
| parameter | this | CTaskComplexFallAndStayDown * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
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
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x744b50` | Yes | No |  |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x744b80` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x744b90` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x744bb4` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8834a0` | — | — | INDIRECTION | No | Yes |
| `0x8fd100` | — | — | DATA | No | Yes |
| `0x93a378` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFallAndStayDown::MakeAbortable | CTaskComplexFallAndStayDown | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFallAndStayDown`

```mermaid
classDiagram
    class CTaskComplexFallAndStayDown {
        CTaskComplex super_CTaskComplex
        AnimationId m_animID
        AssocGroupId m_animGroup
        CTaskComplexFallAndStayDown()
        CreateTask()
        CreateTask()
        CTaskComplexFallAndStayDown()
        CTaskComplexFallAndStayDown()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a330`
