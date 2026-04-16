# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexGoToCarDoorAndStandStill::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70d134` |
| **Signature** | `bool MakeAbortable(CTaskComplexGoToCarDoorAndStandStill * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Class** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x70d134` .. `0x70d1e7` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:144
DWARF DIE: f1c19b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexGoToCarDoorAndStandStill * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70d134
 * Qualified namespace: CTaskComplexGoToCarDoorAndStandStill
 * Class / struct (namespace): CTaskComplexGoToCarDoorAndStandStill
 * Signature: bool MakeAbortable(CTaskComplexGoToCarDoorAndStandStill * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexGoToCarDoorAndStandStill * | CTaskComplexGoToCarDoorAndStandStill
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:144
   DWARF DIE: f1c19b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexGoToCarDoorAndStandStill * this, CPed *
   pPed, int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexGoToCarDoorAndStandStill::MakeAbortable
          (CTaskComplexGoToCarDoorAndStandStill *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  int iVar1;
  CTask *pCVar2;
  
  if ((((this->m_bTryingToEnterInWater != false) &&
       (pCVar2 = (this->super_CTaskComplex).m_pSubTask, pCVar2 != (CTask *)0x0)) &&
      (iVar1 = (*pCVar2->_vptr_CTask[5])(pCVar2,pPed,(ulong)(uint)iPriority),
      pEvent != (CEvent *)0x0)) &&
     ((iVar1 == 0xca &&
      ((iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar1 == 0x42 ||
       (iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar1 == 0x21)))))) {
    return false;
  }
  pCVar2 = (this->super_CTaskComplex).m_pSubTask;
                    /* WARNING: Could not recover jumptable at 0x0070d1e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*pCVar2->_vptr_CTask[7])(pCVar2,pPed,(ulong)(uint)iPriority,pEvent);
  return SUB41(iVar1,0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70d134` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000ad, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x70d134` | **CAST** | `(unique, 0x100000ad, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x70d148` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x70d148` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70d158` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x70d158` | **CBRANCH** | `` | `(ram, 0x70d1c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x70d15c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x70d15c` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70d15c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x70d160` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x70d160` | **CBRANCH** | `` | `(ram, 0x70d1c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x70d164` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8)` | Load value from memory address |
| 12 | `0x70d164` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x70d168` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x70d168` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x70d16c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 16 | `0x70d170` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x70d170` | **CBRANCH** | `` | `(ram, 0x70d1c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x70d174` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 19 | `0x70d178` | **CBRANCH** | `` | `(ram, 0x70d1c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x70d17c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000055, 8)` | Load value from memory address |
| 21 | `0x70d17c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70d184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x70d184` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x70d188` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x70d18c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x42, 4)` | Integer equality comparison (==) |
| 26 | `0x70d190` | **CBRANCH** | `` | `(ram, 0x70d1ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x70d194` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8)` | Load value from memory address |
| 28 | `0x70d194` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x70d19c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x70d19c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x70d1a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x70d1a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| 33 | `0x70d1a8` | **CBRANCH** | `` | `(ram, 0x70d1c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x70d1bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x70d1bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x70d1c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x70d1c0` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x70d1c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000065, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x70d1d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000075, 8)` | Load value from memory address |
| 40 | `0x70d1d0` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x70d1dc` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x70d1dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x70d1e4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 44 | `0x70d1e4` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 45 | `0x70d1e4` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 35 | 349 | 314 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 122 | 354 | 232 |
| pPed | (register, 0x4008, 8) | ? | — | 44 | 150 | 106 |
| iVar1 | (register, 0x4000, 4) | ? | — | 44 | 52 | 8 |
| iVar1 | (register, 0x4000, 4) | ? | — | 66 | 72 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 85 | 91 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 150 | 231 | 81 |
| this | (register, 0x4000, 8) | ? | — | 346 | 352 | 6 |
| pEvent | (register, 0x4018, 8) | ? | — | 45 | 351 | 306 |
| iPriority | (register, 0x4010, 4) | ? | — | 361 | 361 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexGoToCarDoorAndStandStill * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 27

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70d134 | — |
| block_1 | BlockNode | B1 | 0x70d15c | — |
| block_2 | BlockNode | B2 | 0x70d164 | — |
| block_3 | BlockNode | B3 | 0x70d174 | — |
| block_4 | BlockNode | B4 | 0x70d17c | — |
| block_5 | BlockNode | B5 | 0x70d194 | — |
| block_6 | BlockNode | B6 | 0x70d1c0 | — |
| block_7 | BlockNode | B7 | 0x70d1ac | — |
| stmt_0 | StmtNode | assignment | 0x70d134 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (unique, 0x100000ad, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x70d134 | 1 |
| expr_3 | ExprNode | (unique, 0x100000ad, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | load | 0x70d148 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70d148 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70d158 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x70d158 | 5 |
| expr_11 | ExprNode | None (ram, 0x70d1c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x70d15c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70d15c | 7 |
| expr_15 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70d15c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003d, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70d160 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x70d160 | 10 |
| expr_21 | ExprNode | None (ram, 0x70d1c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x70d164 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004d, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70d164 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x70d168 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70d168 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x70d16c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_32 | StmtNode | assignment | 0x70d170 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x70d170 | 17 |
| expr_35 | ExprNode | None (ram, 0x70d1c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x70d174 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xca, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x70d178 | 19 |
| expr_39 | ExprNode | None (ram, 0x70d1c0, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x70d17c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000055, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70d17c | 21 |
| expr_43 | ExprNode | (unique, 0x10000055, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x70d184 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70d184 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x70d188 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70d18c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x42, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x70d190 | 26 |
| expr_53 | ExprNode | None (ram, 0x70d1ac, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x70d194 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005d, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70d194 | 28 |
| expr_57 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x70d19c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70d19c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x70d1a0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70d1a4 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x21, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x70d1a8 | 33 |
| expr_67 | ExprNode | None (ram, 0x70d1c0, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | return | 0x70d1bc | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x70d1bc | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | load | 0x70d1c0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70d1c0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70d1c0 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000065, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | load | 0x70d1d0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000075, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70d1d0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x70d1dc | 41 |
| expr_83 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x70d1dc | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x70d1e4 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_88 | StmtNode | return | 0x70d1e4 | 44 |
| expr_89 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x70d1e4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70d134 | (register, 0x4010, 8) = int_zext((unique, 0x100000ad, 4)) | (register, 0x4010, 8) | (unique, 0x100000ad, 4) | inferred |
| 1 | 0x70d134 | (unique, 0x100000ad, 4) = cast((register, 0x4010, 4)) | (unique, 0x100000ad, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x70d148 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x70d148 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 4 | 0x70d158 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x70d158 | if ((unique, 0x31500, 1)) goto (ram, 0x70d1c0, 1) |  | (ram, 0x70d1c0, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x70d15c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x70d15c | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x70d15c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003d, 8), (const, 0x10, 8) | inferred |
| 9 | 0x70d160 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x70d160 | if ((unique, 0x31600, 1)) goto (ram, 0x70d1c0, 1) |  | (ram, 0x70d1c0, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x70d164 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004d, 8) | exact |
| 12 | 0x70d164 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x70d168 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x70d168 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 15 | 0x70d16c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 16 | 0x70d170 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 17 | 0x70d170 | if ((unique, 0x31600, 1)) goto (ram, 0x70d1c0, 1) |  | (ram, 0x70d1c0, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x70d174 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xca, 4) | inferred |
| 19 | 0x70d178 | if ((register, 0x108, 1)) goto (ram, 0x70d1c0, 1) |  | (ram, 0x70d1c0, 1), (register, 0x108, 1) | inferred |
| 20 | 0x70d17c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000055, 8) | exact |
| 21 | 0x70d17c | (unique, 0x10000055, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 22 | 0x70d184 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x70d184 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 24 | 0x70d188 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 25 | 0x70d18c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x42, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x42, 4) | inferred |
| 26 | 0x70d190 | if ((register, 0x108, 1)) goto (ram, 0x70d1ac, 1) |  | (ram, 0x70d1ac, 1), (register, 0x108, 1) | inferred |
| 27 | 0x70d194 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005d, 8) | exact |
| 28 | 0x70d194 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 29 | 0x70d19c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x70d19c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 31 | 0x70d1a0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 32 | 0x70d1a4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x21, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x21, 4) | inferred |
| 33 | 0x70d1a8 | if ((register, 0x108, 1)) goto (ram, 0x70d1c0, 1) |  | (ram, 0x70d1c0, 1), (register, 0x108, 1) | inferred |
| 34 | 0x70d1bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x70d1bc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x70d1c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x70d1c0 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x70d1c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000065, 8), (const, 0x10, 8) | inferred |
| 39 | 0x70d1d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000075, 8) | exact |
| 40 | 0x70d1d0 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x70d1dc | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x70d1dc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 43 | 0x70d1e4 | (register, 0x4000, 4) = (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 44 | 0x70d1e4 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 45 | 0x70d1e4 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x70d134\n0x70d158"]
    BB1["Block 1\n0x70d15c\n0x70d160"]
    BB2["Block 2\n0x70d164\n0x70d170"]
    BB3["Block 3\n0x70d174\n0x70d178"]
    BB4["Block 4\n0x70d17c\n0x70d190"]
    BB5["Block 5\n0x70d194\n0x70d1a8"]
    BB6["Block 6\n0x70d1c0\n0x70d1e4"]
    BB7["Block 7\n0x70d1ac\n0x70d1bc"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70d134 | 0x70d158 | 0 | 2 |
| 1 | 0x70d15c | 0x70d160 | 1 | 2 |
| 2 | 0x70d164 | 0x70d170 | 1 | 2 |
| 3 | 0x70d174 | 0x70d178 | 1 | 2 |
| 4 | 0x70d17c | 0x70d190 | 1 | 2 |
| 5 | 0x70d194 | 0x70d1a8 | 1 | 2 |
| 6 | 0x70d1c0 | 0x70d1e4 | 5 | 0 |
| 7 | 0x70d1ac | 0x70d1bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x70d134\n0x70d15b"]
    BB1["Block 1\n0x70d15c\n0x70d163"]
    BB2["Block 2\n0x70d164\n0x70d173"]
    BB3["Block 3\n0x70d174\n0x70d17b"]
    BB4["Block 4\n0x70d17c\n0x70d193"]
    BB5["Block 5\n0x70d194\n0x70d1ab"]
    BB6["Block 6\n0x70d1ac\n0x70d1bf"]
    BB7["Block 7\n0x70d1c0\n0x70d1e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70d134 | 0x70d15b | 10 |
| 1 | 0x70d15c | 0x70d163 | 2 |
| 2 | 0x70d164 | 0x70d173 | 4 |
| 3 | 0x70d174 | 0x70d17b | 2 |
| 4 | 0x70d17c | 0x70d193 | 6 |
| 5 | 0x70d194 | 0x70d1ab | 6 |
| 6 | 0x70d1ac | 0x70d1bf | 5 |
| 7 | 0x70d1c0 | 0x70d1e7 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexGoToCarDoorAndStandStill * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70d16c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70d188` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70d1a0` | Yes | No |  |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x70d1e4` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880e70` | — | — | INDIRECTION | No | Yes |
| `0x8f3480` | — | — | DATA | No | Yes |
| `0x936c58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexGoToCarDoorAndStandStill::MakeAbortable | CTaskComplexGoToCarDoorAndStandStill | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToCarDoorAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGoToCarDoorAndStandStill {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGoToCarDoorAndStandStill()
        CreateTask()
        CreateTask()
        CTaskComplexGoToCarDoorAndStandStill()
        virtual ~CTaskComplexGoToCarDoorAndStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936c10`
