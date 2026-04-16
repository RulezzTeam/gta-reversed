# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexDie::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f0bf0` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexDie * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDie` |
| **Class** | `CTaskComplexDie` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x6f0bf0` .. `0x6f0c9f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:881
DWARF DIE: ed38bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexDie * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f0bf0
 * Qualified namespace: CTaskComplexDie
 * Class / struct (namespace): CTaskComplexDie
 * Signature: CTask * CreateNextSubTask(CTaskComplexDie * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: CTaskComplexDie * | CTaskComplexDie
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:881
   DWARF DIE: ed38bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexDie * this, CPed * pPed) */

CTask * __thiscall CTaskComplexDie::CreateNextSubTask(CTaskComplexDie *this,CPed *pPed)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  CTask *this_00;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar2 - 0xd4U < 5 && iVar2 - 0xd4U != 2) {
    puVar1 = &(pPed->m_nPedFlags).field_0x8;
    this_00 = (CTask *)0x0;
    *(ulong *)puVar1 = *(ulong *)puVar1 | 0x100;
  }
  else if (iVar2 == 0x2c0) {
    if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x006f0c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
      return (CTask *)(ulong)uVar3;
    }
    this_00 = CTask::operator_new(0x10);
                    /* Begin: inline void CTaskSimpleDrownInCar(CTaskSimpleDrownInCar * this) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleDrownInCar_00934758;
  }
  else {
    this_00 = (CTask *)0x0;
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f0c00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f0c00` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f0c00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000049, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f0c08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 4 | `0x6f0c08` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f0c0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6f0c0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6f0c10` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x6f0c14` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xd4, 4)` | Integer subtraction |
| 9 | `0x6f0c1c` | **INT_LESS** | `(unique, 0x3900, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 10 | `0x6f0c1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 11 | `0x6f0c20` | **BOOL_AND** | `(unique, 0x1400, 1)` | `(unique, 0x3900, 1), (register, 0x108, 1)` | Boolean AND |
| 12 | `0x6f0c20` | **CBRANCH** | `` | `(ram, 0x6f0c50, 1), (unique, 0x1400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6f0c24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 14 | `0x6f0c28` | **CBRANCH** | `` | `(ram, 0x6f0c68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6f0c2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x6f0c2c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f0c2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000061, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f0c30` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x6f0c30` | **CBRANCH** | `` | `(ram, 0x6f0c70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6f0c30` | **INT_AND** | `(unique, 0x1000003c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0x6f0c34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 22 | `0x6f0c34` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f0c34` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f0c34` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f0c44` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6f0c44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6f0c4c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x6f0c4c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 29 | `0x6f0c4c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 30 | `0x6f0c4c` | **INT_ZEXT** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x6f0c4c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 32 | `0x6f0c50` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f0c50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000079, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f0c54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 35 | `0x6f0c54` | **CAST** | `(unique, 0x100000d1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x6f0c58` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x6f0c5c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x100, 8)` | Bitwise OR |
| 38 | `0x6f0c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (register, 0x4048, 8)` | Store value to memory address |
| 39 | `0x6f0c60` | **CAST** | `(unique, 0x100000d9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x6f0c64` | **BRANCH** | `` | `(ram, 0x6f0c90, 1)` | Unconditional jump to target address |
| 41 | `0x6f0c68` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x6f0c6c` | **BRANCH** | `` | `(ram, 0x6f0c90, 1)` | Unconditional jump to target address |
| 43 | `0x6f0c74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x10, 8)` | Direct function call |
| 44 | `0x6f0c7c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000e9, 8)` | Direct function call |
| 45 | `0x6f0c7c` | **CAST** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 46 | `0x6f0c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8), (unique, 0x100000f9, 8)` | Store value to memory address |
| 47 | `0x6f0c8c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0x934758, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f0c8c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6f0c8c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6f0c8c` | **CAST** | `(unique, 0x10000089, 8)` | `(unique, 0x100000f1, 8)` | Type cast without changing bit representation |
| 51 | `0x6f0c8c` | **CAST** | `(unique, 0x100000f9, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 52 | `0x6f0c90` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6f0c94` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 54 | `0x6f0c9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_AND | Boolean AND |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 107 | 320 | 213 |
| uVar3 | (register, 0x4000, 4) | ? | — | 107 | 245 | 138 |
| this_00 | (register, 0x4000, 8) | ? | — | 110 | 334 | 224 |
| this_00 | (register, 0x4098, 8) | ? | — | 132 | 277 | 145 |
| this_00 | (register, 0x4098, 8) | ? | — | 142 | 277 | 135 |
| this_00 | (register, 0x4098, 8) | ? | — | 153 | 277 | 124 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 327 | 332 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 29 | 72 | 43 |
| this | (register, 0x4000, 8) | ? | — | 107 | 319 | 212 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexDie * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexDie * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x6f0c90 | COPY@0x6f0c94 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 119 | Edges: 118

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f0bf0 | — |
| block_1 | BlockNode | B1 | 0x6f0c50 | — |
| block_2 | BlockNode | B2 | 0x6f0c24 | — |
| block_3 | BlockNode | B3 | 0x6f0c68 | — |
| block_4 | BlockNode | B4 | 0x6f0c2c | — |
| block_5 | BlockNode | B5 | 0x6f0c34 | — |
| block_6 | BlockNode | B6 | 0x6f0c70 | — |
| block_7 | BlockNode | B7 | 0x6f0c90 | — |
| stmt_0 | StmtNode | load | 0x6f0c00 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f0c00 | 1 |
| expr_3 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f0c00 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000049, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6f0c08 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f0c08 | 4 |
| expr_9 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6f0c0c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f0c0c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6f0c10 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f0c14 | 8 |
| expr_17 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0xd4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f0c1c | 9 |
| expr_19 | ExprNode | (unique, 0x3900, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f0c1c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f0c20 | 11 |
| expr_23 | ExprNode | (unique, 0x1400, 1) (unique, 0x3900, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x6f0c20 | 12 |
| expr_25 | ExprNode | None (ram, 0x6f0c50, 1), (unique, 0x1400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f0c24 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6f0c28 | 14 |
| expr_29 | ExprNode | None (ram, 0x6f0c68, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6f0c2c | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f0c2c | 16 |
| expr_33 | ExprNode | (unique, 0x10000061, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f0c2c | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000061, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f0c30 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003c, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x6f0c30 | 19 |
| expr_39 | ExprNode | None (ram, 0x6f0c70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f0c30 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6f0c34 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f0c34 | 22 |
| expr_45 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f0c34 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f0c34 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6f0c44 | 25 |
| expr_51 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f0c44 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6f0c4c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_56 | StmtNode | return | 0x6f0c4c | 28 |
| expr_57 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f0c4c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f0c4c | 30 |
| expr_61 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f0c4c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f0c50 | 32 |
| expr_65 | ExprNode | (unique, 0x10000079, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f0c50 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000079, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6f0c54 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f0c54 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f0c58 | 36 |
| expr_73 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f0c5c | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x100, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6f0c60 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (register, 0x4048, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f0c60 | 39 |
| expr_79 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6f0c64 | 40 |
| expr_81 | ExprNode | None (ram, 0x6f0c90, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f0c68 | 41 |
| expr_83 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6f0c6c | 42 |
| expr_85 | ExprNode | None (ram, 0x6f0c90, 1) | — | — |
| stmt_86 | StmtNode | call | 0x6f0c74 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | call | 0x6f0c7c | 44 |
| expr_89 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000e9, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f0c7c | 45 |
| expr_91 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6f0c8c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b9, 8), (unique, 0x100000f9, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f0c8c | 47 |
| expr_95 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0x934758, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f0c8c | 48 |
| expr_97 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f0c8c | 49 |
| expr_99 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f0c8c | 50 |
| expr_101 | ExprNode | (unique, 0x10000089, 8) (unique, 0x100000f1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f0c8c | 51 |
| expr_103 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x10000041, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f0c90 | 52 |
| expr_105 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_106 | StmtNode | assignment | 0x6f0c94 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_108 | StmtNode | return | 0x6f0c9c | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f0c00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f0c00 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f0c00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000049, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f0c08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 4 | 0x6f0c08 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f0c0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6f0c0c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6f0c10 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x6f0c14 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0xd4, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xd4, 4) | exact |
| 9 | 0x6f0c1c | (unique, 0x3900, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (unique, 0x3900, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 10 | 0x6f0c1c | (register, 0x108, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 11 | 0x6f0c20 | (unique, 0x1400, 1) = bool_and((unique, 0x3900, 1), (register, 0x108, 1)) | (unique, 0x1400, 1) | (unique, 0x3900, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6f0c20 | if ((unique, 0x1400, 1)) goto (ram, 0x6f0c50, 1) |  | (ram, 0x6f0c50, 1), (unique, 0x1400, 1) | inferred |
| 13 | 0x6f0c24 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 14 | 0x6f0c28 | if ((register, 0x108, 1)) goto (ram, 0x6f0c68, 1) |  | (ram, 0x6f0c68, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6f0c2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x6f0c2c | (unique, 0x10000061, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000061, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 17 | 0x6f0c2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000061, 8), (const, 0x1, 8) | inferred |
| 18 | 0x6f0c30 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000003c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003c, 1), (const, 0x0, 1) | inferred |
| 19 | 0x6f0c30 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f0c70, 1) |  | (ram, 0x6f0c70, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x6f0c30 | (unique, 0x1000003c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000003c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 21 | 0x6f0c34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 22 | 0x6f0c34 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f0c34 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6f0c34 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6f0c44 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6f0c44 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6f0c4c | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x6f0c4c | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 29 | 0x6f0c4c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x6f0c4c | (unique, 0x100000e1, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000e1, 8) | (register, 0x4000, 4) | inferred |
| 31 | 0x6f0c4c | (register, 0x4000, 8) = cast((unique, 0x100000e1, 8)) | (register, 0x4000, 8) | (unique, 0x100000e1, 8) | inferred |
| 32 | 0x6f0c50 | (unique, 0x10000079, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000079, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 33 | 0x6f0c50 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000079, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6f0c54 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 35 | 0x6f0c54 | (unique, 0x100000d1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d1, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x6f0c58 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x6f0c5c | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 38 | 0x6f0c60 | *((unique, 0x100000d9, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (register, 0x4048, 8) | exact |
| 39 | 0x6f0c60 | (unique, 0x100000d9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d9, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x6f0c64 | branch((ram, 0x6f0c90, 1)) |  | (ram, 0x6f0c90, 1) | inferred |
| 41 | 0x6f0c68 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x6f0c6c | branch((ram, 0x6f0c90, 1)) |  | (ram, 0x6f0c90, 1) | inferred |
| 43 | 0x6f0c74 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x10, 8) | inferred |
| 44 | 0x6f0c7c | (ram, 0x32b7f0, 8)((unique, 0x100000e9, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000e9, 8) | inferred |
| 45 | 0x6f0c7c | (unique, 0x100000e9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x6f0c8c | *((unique, 0x100000b9, 8)) = (unique, 0x100000f9, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b9, 8), (unique, 0x100000f9, 8) | exact |
| 47 | 0x6f0c8c | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0x934758, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0x934758, 8) | inferred |
| 48 | 0x6f0c8c | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6f0c8c | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6f0c8c | (unique, 0x10000089, 8) = cast((unique, 0x100000f1, 8)) | (unique, 0x10000089, 8) | (unique, 0x100000f1, 8) | inferred |
| 51 | 0x6f0c8c | (unique, 0x100000f9, 8) = cast((unique, 0x10000041, 8)) | (unique, 0x100000f9, 8) | (unique, 0x10000041, 8) | inferred |
| 52 | 0x6f0c90 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 53 | 0x6f0c94 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 54 | 0x6f0c9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0bf0\n0x6f0c20"]
    BB1["Block 1\n0x6f0c50\n0x6f0c64"]
    BB2["Block 2\n0x6f0c24\n0x6f0c28"]
    BB3["Block 3\n0x6f0c68\n0x6f0c6c"]
    BB4["Block 4\n0x6f0c2c\n0x6f0c30"]
    BB5["Block 5\n0x6f0c34\n0x6f0c4c"]
    BB6["Block 6\n0x6f0c70\n0x6f0c8c"]
    BB7["Block 7\n0x6f0c90\n0x6f0c9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f0bf0 | 0x6f0c20 | 0 | 2 |
| 1 | 0x6f0c50 | 0x6f0c64 | 1 | 1 |
| 2 | 0x6f0c24 | 0x6f0c28 | 1 | 2 |
| 3 | 0x6f0c68 | 0x6f0c6c | 1 | 1 |
| 4 | 0x6f0c2c | 0x6f0c30 | 1 | 2 |
| 5 | 0x6f0c34 | 0x6f0c4c | 1 | 0 |
| 6 | 0x6f0c70 | 0x6f0c8c | 1 | 1 |
| 7 | 0x6f0c90 | 0x6f0c9c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0bf0\n0x6f0c23"]
    BB1["Block 1\n0x6f0c24\n0x6f0c2b"]
    BB2["Block 2\n0x6f0c2c\n0x6f0c33"]
    BB3["Block 3\n0x6f0c34\n0x6f0c4f"]
    BB4["Block 4\n0x6f0c50\n0x6f0c67"]
    BB5["Block 5\n0x6f0c68\n0x6f0c6f"]
    BB6["Block 6\n0x6f0c70\n0x6f0c8f"]
    BB7["Block 7\n0x6f0c90\n0x6f0c9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f0bf0 | 0x6f0c23 | 13 |
| 1 | 0x6f0c24 | 0x6f0c2b | 2 |
| 2 | 0x6f0c2c | 0x6f0c33 | 2 |
| 3 | 0x6f0c34 | 0x6f0c4f | 7 |
| 4 | 0x6f0c50 | 0x6f0c67 | 6 |
| 5 | 0x6f0c68 | 0x6f0c6f | 2 |
| 6 | 0x6f0c70 | 0x6f0c8f | 8 |
| 7 | 0x6f0c90 | 0x6f0c9f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexDie * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x100000d9, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000b9, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f0c10` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x6f0c4c` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6f0c74` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f0c7c` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f698` | — | — | INDIRECTION | No | Yes |
| `0x8ed620` | — | — | DATA | No | Yes |
| `0x934810` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexDie::CreateNextSubTask | CTaskComplexDie | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDie`

```mermaid
classDiagram
    class CTaskComplexDie {
        CTaskComplex super_CTaskComplex
        eWeaponType m_eMeansOfDeath
        AssocGroupId m_animGroup
        AnimationId m_animID
        float m_fBlendDelta
        CTaskComplexDie()
        CreateTask()
        CreateTask()
        CTaskComplexDie()
        virtual ~CTaskComplexDie()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9347b0`
