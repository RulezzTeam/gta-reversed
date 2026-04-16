# Function: `UseEntryExit`

> **Qualified Name:** `CTaskComplexUseEntryExit::UseEntryExit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73d4d4` |
| **Signature** | `void UseEntryExit(CTaskComplexUseEntryExit * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseEntryExit` |
| **Class** | `CTaskComplexUseEntryExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x73d4d4` .. `0x73d563` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6782
DWARF DIE: fcdacf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UseEntryExit(CTaskComplexUseEntryExit * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73d4d4
 * Qualified namespace: CTaskComplexUseEntryExit
 * Class / struct (namespace): CTaskComplexUseEntryExit
 * Signature: void UseEntryExit(CTaskComplexUseEntryExit * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * TYPE: float | float
 * TYPE: CTaskComplexUseEntryExit * | CTaskComplexUseEntryExit
 * TYPE: CPed * | CPed
 * TYPE: _func_int * * | _func_int
 * TYPE: CEntryExit * | CEntryExit
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:6782
   DWARF DIE: fcdacf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UseEntryExit(CTaskComplexUseEntryExit * this, CPed * pPed) */

void __thiscall CTaskComplexUseEntryExit::UseEntryExit(CTaskComplexUseEntryExit *this,CPed *pPed)

{
  CEntryExit *pCVar1;
  _func_int **pp_Var2;
  float fVar3;
  float fVar4;
  float fVar5;
  
                    /* Unresolved local var: CVector spawn@[???] */
  pCVar1 = this->m_pSpawnEE;
  fVar3 = pCVar1->spawnx;
  fVar4 = pCVar1->spawny;
  fVar5 = pCVar1->spawnz;
  (pPed->super_CPhysical).super_CEntity.m_areaCode = pCVar1->areacode;
  pp_Var2 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
  pPed->m_pLastEntryExit = this->m_pEE;
  (*pp_Var2[0xf])(fVar3,fVar4,fVar5,pPed,0);
  fVar3 = (this->m_pSpawnEE->spawnrot * 3.1415927) / 180.0;
  pPed->m_fCurrentHeading = fVar3;
  pPed->m_fDesiredHeading = fVar3;
  CWorld::Remove((CEntity *)pPed);
  (pPed->super_CPhysical).super_CEntity.m_nFlags =
       (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags | 0x40000);
  CWorld::Add((CEntity *)pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73d4e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x73d4e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73d4f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x73d4f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73d4f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x73d4f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x73d4f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73d4f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73d4fc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x73d4fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73d500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 11 | `0x73d500` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73d500` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73d500` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ab, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73d504` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x73d504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73d508` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 17 | `0x73d508` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73d508` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73d508` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73d508` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73d50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 22 | `0x73d50c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73d510` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x73d510` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x73d514` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 4), (register, 0x5020, 4), ...` | Indirect (virtual/computed) function call |
| 26 | `0x73d518` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x73d518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73d528` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x73d528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73d534` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 31 | `0x73d538` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 32 | `0x73d53c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 33 | `0x73d53c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73d540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 35 | `0x73d540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73d544` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10000113, 8)` | Direct function call |
| 37 | `0x73d544` | **CAST** | `(unique, 0x10000113, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 38 | `0x73d548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x73d548` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73d548` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x73d548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c3, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73d550` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x1000011b, 8), (const, 0x40000, 8)` | Bitwise OR |
| 43 | `0x73d550` | **CAST** | `(unique, 0x1000011b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 44 | `0x73d554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000123, 8)` | Store value to memory address |
| 45 | `0x73d554` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x73d554` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x73d554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d3, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x73d554` | **CAST** | `(unique, 0x10000123, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 49 | `0x73d560` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x1000012b, 8)` | Direct function call |
| 50 | `0x73d560` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x73d560` | **CAST** | `(unique, 0x1000012b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5020, 4) | ? | — | 36 | 60 | 24 |
| fVar3 | (register, 0x5000, 4) | ? | — | 30 | 60 | 30 |
| fVar3 | (register, 0x5000, 4) | ? | — | 89 | 97 | 8 |
| this | (register, 0x4000, 8) | ? | — | 223 | 233 | 10 |
| fVar5 | (register, 0x5040, 4) | ? | — | 42 | 60 | 18 |
| pPed | (register, 0x4008, 8) | ? | — | 60 | 257 | 197 |
| pp_Var2 | (register, 0x4048, 8) | ? | — | 53 | 253 | 200 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 21 | 227 | 206 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseEntryExit * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 29

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73d4d4 | — |
| stmt_0 | StmtNode | load | 0x73d4e4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73d4e4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | load | 0x73d4f4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73d4f4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x32, 8) | — | — |
| stmt_8 | StmtNode | load | 0x73d4f8 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x73d4f8 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73d4f8 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73d4f8 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_16 | StmtNode | load | 0x73d4fc | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73d4fc | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | store | 0x73d500 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x73d500 | 11 |
| expr_23 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73d500 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73d500 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ab, 8), (const, 0x4b, 8) | — | — |
| stmt_28 | StmtNode | load | 0x73d504 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73d504 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | load | 0x73d508 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73d508 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73d508 | 18 |
| expr_37 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73d508 | 19 |
| expr_39 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73d508 | 20 |
| expr_41 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x73d50c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73d50c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x970, 8) | — | — |
| stmt_46 | StmtNode | load | 0x73d510 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73d510 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x73d514 | 25 |
| expr_51 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re... | — | — |
| stmt_52 | StmtNode | load | 0x73d518 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73d518 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | load | 0x73d528 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73d528 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73d534 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x73d538 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_64 | StmtNode | store | 0x73d53c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x73d53c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_68 | StmtNode | store | 0x73d540 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x73d540 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x73d544 | 36 |
| expr_73 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x10000113, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73d544 | 37 |
| expr_75 | ExprNode | (unique, 0x10000113, 8) (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | load | 0x73d548 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73d548 | 39 |
| expr_79 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73d548 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73d548 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c3, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73d550 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (unique, 0x1000011b, 8), (const, 0x40000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73d550 | 43 |
| expr_87 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | store | 0x73d554 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000123, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73d554 | 45 |
| expr_91 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73d554 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73d554 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d3, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73d554 | 48 |
| expr_97 | ExprNode | (unique, 0x10000123, 8) (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | call | 0x73d560 | 49 |
| expr_99 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x1000012b, 8) | — | — |
| stmt_100 | StmtNode | return | 0x73d560 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73d560 | 51 |
| expr_103 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4008, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73d4e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x73d4e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x73d4f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x73d4f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x32, 8) | inferred |
| 4 | 0x73d4f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x73d4f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x73d4f8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 7 | 0x73d4f8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 8 | 0x73d4fc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x73d4fc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 10 | 0x73d500 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 11 | 0x73d500 | (unique, 0x10000043, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x73d500 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 13 | 0x73d500 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ab, 8), (const, 0x4b, 8) | inferred |
| 14 | 0x73d504 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x73d504 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x73d508 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 17 | 0x73d508 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x73d508 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 19 | 0x73d508 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 20 | 0x73d508 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 21 | 0x73d50c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 22 | 0x73d50c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x970, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x970, 8) | inferred |
| 23 | 0x73d510 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x73d510 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 25 | 0x73d514 | (register, 0x4040, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4008, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 4), (register, 0x5020, 4)... | inferred |
| 26 | 0x73d518 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x73d518 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x73d528 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x73d528 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 30 | 0x73d534 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 31 | 0x73d538 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 32 | 0x73d53c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 33 | 0x73d53c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 34 | 0x73d540 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 35 | 0x73d540 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 36 | 0x73d544 | (ram, 0x32e6a0, 8)((unique, 0x10000113, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x10000113, 8) | inferred |
| 37 | 0x73d544 | (unique, 0x10000113, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000113, 8) | (register, 0x4008, 8) | inferred |
| 38 | 0x73d548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x73d548 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x73d548 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 41 | 0x73d548 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c3, 8), (const, 0x28, 8) | inferred |
| 42 | 0x73d550 | (register, 0x4040, 8) = int_or((unique, 0x1000011b, 8), (const, 0x40000, 8)) | (register, 0x4040, 8) | (unique, 0x1000011b, 8), (const, 0x40000, 8) | inferred |
| 43 | 0x73d550 | (unique, 0x1000011b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000011b, 8) | (register, 0x4040, 8) | inferred |
| 44 | 0x73d554 | *((unique, 0xc200, 8)) = (unique, 0x10000123, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000123, 8) | exact |
| 45 | 0x73d554 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x73d554 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 47 | 0x73d554 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d3, 8), (const, 0x28, 8) | inferred |
| 48 | 0x73d554 | (unique, 0x10000123, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000123, 8) | (register, 0x4040, 8) | inferred |
| 49 | 0x73d560 | (ram, 0x32b1e0, 8)((unique, 0x1000012b, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x1000012b, 8) | inferred |
| 50 | 0x73d560 | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x73d560 | (unique, 0x1000012b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000012b, 8) | (register, 0x4008, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73d4d4\n0x73d560"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73d4d4 | 0x73d560 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73d4d4\n0x73d563"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73d4d4 | 0x73d563 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseEntryExit * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UseEntryExit["UseEntryExit"]
    None_callee[""]
    UseEntryExit --->|"indirect"| None_callee
    Remove_callee["Remove"]
    UseEntryExit -->|"call"| Remove_callee
    Add_callee["Add"]
    UseEntryExit -->|"call"| Add_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73d514` | Yes | No |  |
| `Remove` | `CWorld` | `0x32e6a0` | `0x73d544` | No | Yes | Remove |
| `Add` | `CWorld` | `0x32b1e0` | `0x73d560` | No | Yes | Add |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882df8` | — | — | INDIRECTION | No | Yes |
| `0x8fb678` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseEntryExit::UseEntryExit | CTaskComplexUseEntryExit | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseEntryExit`

```mermaid
classDiagram
    class CTaskComplexUseEntryExit {
        CTaskComplex super_CTaskComplex
        CEntryExit * m_pEE
        CEntryExit * m_pSpawnEE
        uint8:1 m_bUsingEntryExit
        virtual CreateFirstSubTask()
        virtual CreateNextSubTask()
        UseEntryExit()
        virtual ControlSubTask()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939aa8`
