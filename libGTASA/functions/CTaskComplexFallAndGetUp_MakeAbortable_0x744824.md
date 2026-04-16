# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexFallAndGetUp::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x744824` |
| **Signature** | `bool MakeAbortable(CTaskComplexFallAndGetUp * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexFallAndGetUp` |
| **Class** | `CTaskComplexFallAndGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x744824` .. `0x7448e3` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:616
DWARF DIE: ff8672
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexFallAndGetUp * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x744824
 * Qualified namespace: CTaskComplexFallAndGetUp
 * Class / struct (namespace): CTaskComplexFallAndGetUp
 * Signature: bool MakeAbortable(CTaskComplexFallAndGetUp * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTaskComplexFallAndGetUp * | CTaskComplexFallAndGetUp
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 * TYPE: undefined8 | undefined8
 * TYPE: _func_int * * | _func_int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:616
   DWARF DIE: ff8672
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexFallAndGetUp * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexFallAndGetUp::MakeAbortable
          (CTaskComplexFallAndGetUp *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  int iVar1;
  CTask *pCVar2;
  undefined8 uVar3;
  _func_int **pp_Var4;
  
  if (iPriority == 2) {
    pCVar2 = (this->super_CTaskComplex).m_pSubTask;
    pp_Var4 = pCVar2->_vptr_CTask;
    uVar3 = 2;
LAB_00744854:
                    /* WARNING: Could not recover jumptable at 0x0074486c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*pp_Var4[7])(pCVar2,pPed,uVar3,pEvent);
    return SUB41(iVar1,0);
  }
  if ((pPed->m_nPedState != PED_ARRESTED) && (((byte)(pPed->m_nPedFlags).field_0x8 >> 6 & 1) == 0))
  {
    pCVar2 = (this->super_CTaskComplex).m_pSubTask;
    if (iPriority == 1) {
      pp_Var4 = pCVar2->_vptr_CTask;
      uVar3 = 1;
      goto LAB_00744854;
    }
    iVar1 = (*pCVar2->_vptr_CTask[5])();
    if (iVar1 != 0xcf) {
      pCVar2 = (this->super_CTaskComplex).m_pSubTask;
      this->m_iDownTime = 0;
      (*pCVar2->_vptr_CTask[7])(pCVar2,pPed,(ulong)(uint)iPriority,pEvent);
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x744824` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000e2, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x744824` | **CAST** | `(unique, 0x100000e2, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x744840` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3 | `0x744848` | **CBRANCH** | `` | `(ram, 0x744870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x74484c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x74484c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74484c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x744850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 8 | `0x744850` | **COPY** | `(unique, 0x10000032, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 9 | `0x744850` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x744854` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x744854` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x744854` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000032, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x744854` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x744854` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x74486c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 16 | `0x74486c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x74486c` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x744870` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x744870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x744874` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| 21 | `0x744878` | **CBRANCH** | `` | `(ram, 0x7448d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x74487c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x74487c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x74487c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x744880` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x744880` | **CBRANCH** | `` | `(ram, 0x7448d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x744880` | **INT_RIGHT** | `(unique, 0x1000002b, 1)` | `(unique, 0x100000e6, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x744880` | **INT_AND** | `(unique, 0x1000002c, 1)` | `(unique, 0x1000002b, 1), (const, 0x1, 1)` | Bitwise AND |
| 29 | `0x744880` | **CAST** | `(unique, 0x100000e6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 30 | `0x744884` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x744884` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x744884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x744888` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 34 | `0x74488c` | **CBRANCH** | `` | `(ram, 0x74489c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x744890` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 36 | `0x744890` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x744894` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 38 | `0x744898` | **BRANCH** | `` | `(ram, 0x744854, 1)` | Unconditional jump to target address |
| 39 | `0x74489c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 40 | `0x74489c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7448a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x7448a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7448a4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x7448a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcf, 4)` | Integer inequality comparison (!=) |
| 45 | `0x7448ac` | **CBRANCH** | `` | `(ram, 0x7448d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7448b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x7448b0` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7448b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7448b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x7448b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7448c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 52 | `0x7448c0` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7448c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x7448c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x7448cc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 56 | `0x7448e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 57 | `0x7448e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 342 | 354 | 12 |
| iVar1 | (register, 0x4000, 4) | ? | — | 116 | 122 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 69 | 248 | 179 |
| pPed | (register, 0x4008, 8) | ? | — | 69 | 346 | 277 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 69 | 265 | 196 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 42 | 344 | 302 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 93 | 351 | 258 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 129 | 355 | 226 |
| pEvent | (register, 0x4018, 8) | ? | — | 69 | 142 | 73 |
| uVar3 | (unique, 0x10000032, 8) | ? | — | 276 | 341 | 65 |
| uVar3 | (register, 0x4010, 8) | ? | — | 69 | 276 | 207 |
| uVar3 | (register, 0x4010, 8) | ? | — | 108 | 276 | 168 |
| iPriority | (register, 0x4010, 4) | ? | — | 33 | 363 | 330 |
| pp_Var4 | (register, 0x4040, 8) | ? | — | 293 | 357 | 64 |
| pp_Var4 | (register, 0x4040, 8) | ? | — | 44 | 293 | 249 |
| pp_Var4 | (register, 0x4040, 8) | ? | — | 107 | 293 | 186 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFallAndGetUp * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | 0x744854 | CALLIND@0x74486c |
| uVar3 | (register, 0x4010, 8) | 0x744854 | CALLIND@0x74486c |
| pp_Var4 | (register, 0x4040, 8) | 0x744854 | PTRADD@0x744854 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 41

## Decompiler AST

Nodes: 127 | Edges: 126

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x744824 | — |
| block_1 | BlockNode | B1 | 0x744870 | — |
| block_2 | BlockNode | B2 | 0x74487c | — |
| block_3 | BlockNode | B3 | 0x744884 | — |
| block_4 | BlockNode | B4 | 0x74489c | — |
| block_5 | BlockNode | B5 | 0x7448b0 | — |
| block_6 | BlockNode | B6 | 0x7448d0 | — |
| block_7 | BlockNode | B7 | 0x744890 | — |
| block_8 | BlockNode | B8 | 0x74484c | — |
| block_9 | BlockNode | B9 | 0x744854 | — |
| stmt_0 | StmtNode | assignment | 0x744824 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (unique, 0x100000e2, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x744824 | 1 |
| expr_3 | ExprNode | (unique, 0x100000e2, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x744840 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x744848 | 3 |
| expr_7 | ExprNode | None (ram, 0x744870, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x74484c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74484c | 5 |
| expr_11 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74484c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003a, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x744850 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x744850 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (const, 0x2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x744850 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x744854 | 10 |
| expr_21 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x744854 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x744854 | 12 |
| expr_25 | ExprNode | (register, 0x4010, 8) (unique, 0x10000032, 8), (register, 0x4010, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x744854 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x744854 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x74486c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_32 | StmtNode | return | 0x74486c | 16 |
| expr_33 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x74486c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x744870 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x744870 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x54c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x744874 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3f, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x744878 | 21 |
| expr_43 | ExprNode | None (ram, 0x7448d0, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x74487c | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74487c | 23 |
| expr_47 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74487c | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x744880 | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002c, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x744880 | 26 |
| expr_53 | ExprNode | None (ram, 0x7448d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x744880 | 27 |
| expr_55 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x100000e6, 1), (const, 0x6, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x744880 | 28 |
| expr_57 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x1000002b, 1), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x744880 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | load | 0x744884 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x744884 | 31 |
| expr_63 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x744884 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006a, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x744888 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x74488c | 34 |
| expr_69 | ExprNode | None (ram, 0x74489c, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x744890 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x744890 | 36 |
| expr_73 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x744894 | 37 |
| expr_75 | ExprNode | (register, 0x4010, 8) (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x744898 | 38 |
| expr_77 | ExprNode | None (ram, 0x744854, 1) | — | — |
| stmt_78 | StmtNode | load | 0x74489c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x74489c | 40 |
| expr_81 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7448a0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7448a0 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x7448a4 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7448a8 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcf, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x7448ac | 45 |
| expr_91 | ExprNode | None (ram, 0x7448d0, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | load | 0x7448b0 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7448b0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7448b0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008a, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | store | 0x7448b4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7448b4 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | load | 0x7448c0 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7448c0 | 52 |
| expr_105 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x7448c8 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7448c8 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x7448cc | 55 |
| expr_111 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_112 | StmtNode | return | 0x7448e0 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7448e0 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x744824 | (register, 0x4010, 8) = int_zext((unique, 0x100000e2, 4)) | (register, 0x4010, 8) | (unique, 0x100000e2, 4) | inferred |
| 1 | 0x744824 | (unique, 0x100000e2, 4) = cast((register, 0x4010, 4)) | (unique, 0x100000e2, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x744840 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 3 | 0x744848 | if ((register, 0x108, 1)) goto (ram, 0x744870, 1) |  | (ram, 0x744870, 1), (register, 0x108, 1) | inferred |
| 4 | 0x74484c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x74484c | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x74484c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003a, 8), (const, 0x10, 8) | inferred |
| 7 | 0x744850 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 8 | 0x744850 | (unique, 0x10000032, 8) = copy((const, 0x2, 8)) | (unique, 0x10000032, 8) | (const, 0x2, 8) | inferred |
| 9 | 0x744850 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x744854 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x744854 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x744854 | (register, 0x4010, 8) = phi((unique, 0x10000032, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (unique, 0x10000032, 8), (register, 0x4010, 8) | inferred |
| 13 | 0x744854 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 14 | 0x744854 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 15 | 0x74486c | (register, 0x4000, 4) = (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 16 | 0x74486c | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 17 | 0x74486c | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 18 | 0x744870 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x744870 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x54c, 8) | inferred |
| 20 | 0x744874 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3f, 4) | inferred |
| 21 | 0x744878 | if ((register, 0x108, 1)) goto (ram, 0x7448d0, 1) |  | (ram, 0x7448d0, 1), (register, 0x108, 1) | inferred |
| 22 | 0x74487c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x74487c | (unique, 0x1000005a, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000005a, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 24 | 0x74487c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | inferred |
| 25 | 0x744880 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002c, 1), (const, 0x0, 1) | inferred |
| 26 | 0x744880 | if ((unique, 0x30c00, 1)) goto (ram, 0x7448d0, 1) |  | (ram, 0x7448d0, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x744880 | (unique, 0x1000002b, 1) = int_right((unique, 0x100000e6, 1), (const, 0x6, 4)) | (unique, 0x1000002b, 1) | (unique, 0x100000e6, 1), (const, 0x6, 4) | inferred |
| 28 | 0x744880 | (unique, 0x1000002c, 1) = int_and((unique, 0x1000002b, 1), (const, 0x1, 1)) | (unique, 0x1000002c, 1) | (unique, 0x1000002b, 1), (const, 0x1, 1) | inferred |
| 29 | 0x744880 | (unique, 0x100000e6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000e6, 1) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x744884 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x744884 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x744884 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006a, 8), (const, 0x10, 8) | inferred |
| 33 | 0x744888 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 34 | 0x74488c | if ((register, 0x108, 1)) goto (ram, 0x74489c, 1) |  | (ram, 0x74489c, 1), (register, 0x108, 1) | inferred |
| 35 | 0x744890 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 36 | 0x744890 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x744894 | (register, 0x4010, 8) = copy((const, 0x1, 8)) | (register, 0x4010, 8) | (const, 0x1, 8) | inferred |
| 38 | 0x744898 | branch((ram, 0x744854, 1)) |  | (ram, 0x744854, 1) | inferred |
| 39 | 0x74489c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 40 | 0x74489c | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7448a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x7448a0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 43 | 0x7448a4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 44 | 0x7448a8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcf, 4) | inferred |
| 45 | 0x7448ac | if ((register, 0x108, 1)) goto (ram, 0x7448d0, 1) |  | (ram, 0x7448d0, 1), (register, 0x108, 1) | inferred |
| 46 | 0x7448b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x7448b0 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7448b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008a, 8), (const, 0x10, 8) | inferred |
| 49 | 0x7448b4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 50 | 0x7448b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 51 | 0x7448c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 52 | 0x7448c0 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7448c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x7448c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 55 | 0x7448cc | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 56 | 0x7448e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 57 | 0x7448e0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x744824\n0x744848"]
    BB1["Block 1\n0x744870\n0x744878"]
    BB2["Block 2\n0x74487c\n0x744880"]
    BB3["Block 3\n0x744884\n0x74488c"]
    BB4["Block 4\n0x74489c\n0x7448ac"]
    BB5["Block 5\n0x7448b0\n0x7448cc"]
    BB6["Block 6\n0x7448d0\n0x7448e0"]
    BB7["Block 7\n0x744890\n0x744898"]
    BB8["Block 8\n0x74484c\n0x744850"]
    BB9["Block 9\n0x744854\n0x74486c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x744824 | 0x744848 | 0 | 2 |
| 1 | 0x744870 | 0x744878 | 1 | 2 |
| 2 | 0x74487c | 0x744880 | 1 | 2 |
| 3 | 0x744884 | 0x74488c | 1 | 2 |
| 4 | 0x74489c | 0x7448ac | 1 | 2 |
| 5 | 0x7448b0 | 0x7448cc | 1 | 1 |
| 6 | 0x7448d0 | 0x7448e0 | 4 | 0 |
| 7 | 0x744890 | 0x744898 | 1 | 1 |
| 8 | 0x74484c | 0x744850 | 1 | 1 |
| 9 | 0x744854 | 0x74486c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x744824\n0x74484b"]
    BB1["Block 1\n0x74484c\n0x744853"]
    BB2["Block 2\n0x744854\n0x74486f"]
    BB3["Block 3\n0x744870\n0x74487b"]
    BB4["Block 4\n0x74487c\n0x744883"]
    BB5["Block 5\n0x744884\n0x74488f"]
    BB6["Block 6\n0x744890\n0x74489b"]
    BB7["Block 7\n0x74489c\n0x7448af"]
    BB8["Block 8\n0x7448b0\n0x7448cf"]
    BB9["Block 9\n0x7448d0\n0x7448e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB2
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x744824 | 0x74484b | 10 |
| 1 | 0x74484c | 0x744853 | 2 |
| 2 | 0x744854 | 0x74486f | 7 |
| 3 | 0x744870 | 0x74487b | 3 |
| 4 | 0x74487c | 0x744883 | 2 |
| 5 | 0x744884 | 0x74488f | 3 |
| 6 | 0x744890 | 0x74489b | 3 |
| 7 | 0x74489c | 0x7448af | 5 |
| 8 | 0x7448b0 | 0x7448cf | 8 |
| 9 | 0x7448d0 | 0x7448e3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 3 | 7 |
| 0 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFallAndGetUp * |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x74486c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7448a4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7448cc` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883458` | — | — | INDIRECTION | No | Yes |
| `0x8fcfd8` | — | — | DATA | No | Yes |
| `0x93a300` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFallAndGetUp::MakeAbortable | CTaskComplexFallAndGetUp | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFallAndGetUp`

```mermaid
classDiagram
    class CTaskComplexFallAndGetUp {
        CTaskComplex super_CTaskComplex
        AnimationId m_animID
        AssocGroupId m_animGroup
        int m_iDownTime
        CreateTask()
        CTaskComplexFallAndGetUp()
        IsFalling()
        CTaskComplexFallAndGetUp()
        SetDownTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a2b8`
