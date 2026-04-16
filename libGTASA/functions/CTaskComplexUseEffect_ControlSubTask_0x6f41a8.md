# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexUseEffect::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f41a8` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexUseEffect * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseEffect` |
| **Class** | `CTaskComplexUseEffect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x6f41a8` .. `0x6f425f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3197
DWARF DIE: edc774
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexUseEffect * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f41a8
 * Qualified namespace: CTaskComplexUseEffect
 * Class / struct (namespace): CTaskComplexUseEffect
 * Signature: CTask * ControlSubTask(CTaskComplexUseEffect * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: CanCopJoinPursuit @ 0x321f20 | CWanted
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetPedAttractorManager @ 0x324ce0 | (global)
 * CALLEE: DeRegisterPed @ 0x327d70 | CPedAttractorManager
 * CALLEE: GetTaskForPed @ 0x32dbf0 | CPedAttractor
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CWanted * | CWanted
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexUseEffect * | CTaskComplexUseEffect
 * TYPE: CTask * | CTask
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:3197
   DWARF DIE: edc774
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexUseEffect * this, CPed * pPed) */

CTask * __thiscall CTaskComplexUseEffect::ControlSubTask(CTaskComplexUseEffect *this,CPed *pPed)

{
  bool bVar1;
  uint uVar2;
  CWanted *pCVar3;
  CTask *pCVar4;
  CPedAttractorManager *this_00;
  
                    /* Begin: inline int32 GetPedType(CPed * this) */
  if ((pPed->m_nPedType == 6) &&
     (pCVar3 = FindPlayerWanted(-1), pCVar3->m_WantedLevel != WANTED_CLEAN)) {
    pCVar3 = FindPlayerWanted(-1);
    bVar1 = CWanted::CanCopJoinPursuit(pCVar3,(CCopPed *)pPed);
    if ((bVar1) &&
       (pCVar4 = (this->super_CTaskComplex).m_pSubTask,
       uVar2 = (*pCVar4->_vptr_CTask[7])(pCVar4,pPed,1,0), (uVar2 & 1) != 0)) {
      this_00 = GetPedAttractorManager();
      CPedAttractorManager::DeRegisterPed(this_00,pPed,this->m_pAttractor);
      return (CTask *)0x0;
    }
  }
  if (this->m_pAttractor != (CPedAttractor *)0x0) {
    pCVar4 = CPedAttractor::GetTaskForPed(this->m_pAttractor,pPed);
    return pCVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x006f425c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
  return (CTask *)(ulong)uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f41b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6f41b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f41c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 3 | `0x6f41c4` | **CBRANCH** | `` | `(ram, 0x6f422c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f41cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5 | `0x6f41d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x6f41d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f41d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x6f41d4` | **CBRANCH** | `` | `(ram, 0x6f422c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6f41dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 10 | `0x6f41e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321f20, 8), (register, 0x4000, 8), (unique, 0x100000b9, 8)` | Direct function call |
| 11 | `0x6f41e4` | **CAST** | `(unique, 0x100000b9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 12 | `0x6f41e8` | **CBRANCH** | `` | `(ram, 0x6f422c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6f41ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6f41ec` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f41ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000061, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f41fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 17 | `0x6f41fc` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f4200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6f4200` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6f4204` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 21 | `0x6f4208` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 22 | `0x6f4208` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x6f4208` | **CBRANCH** | `` | `(ram, 0x6f422c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6f420c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324ce0, 8)` | Direct function call |
| 25 | `0x6f4210` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6f4210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f4218` | **CALL** | `` | `(ram, 0x327d70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 28 | `0x6f4220` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x6f4228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 30 | `0x6f422c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6f422c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f4230` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x6f4230` | **CBRANCH** | `` | `(ram, 0x6f4244, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6f4240` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dbf0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 35 | `0x6f4240` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 36 | `0x6f4244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 37 | `0x6f4244` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f4244` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f4244` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6f4254` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x6f4254` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6f425c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x6f425c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 44 | `0x6f425c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 45 | `0x6f425c` | **INT_ZEXT** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x6f425c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000c1, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 49 | 54 | 5 |
| uVar2 | (register, 0x4000, 4) | ? | — | 66 | 68 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 135 | 262 | 127 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 38 | 356 | 318 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 46 | 49 | 3 |
| pPed | (register, 0x4008, 8) | ? | — | 66 | 368 | 302 |
| this | (register, 0x4000, 8) | ? | — | 135 | 362 | 227 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 56 | 359 | 303 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 113 | 114 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 73 | 78 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexUseEffect * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar3 | CWanted * | (register, 0x4000, 8) |
| pCVar3 | CWanted * | (register, 0x4000, 8) |
| this | CTaskComplexUseEffect * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| this_00 | CPedAttractorManager * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 28

## Decompiler AST

Nodes: 103 | Edges: 102

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f41a8 | — |
| block_1 | BlockNode | B1 | 0x6f41c8 | — |
| block_2 | BlockNode | B2 | 0x6f41d8 | — |
| block_3 | BlockNode | B3 | 0x6f41ec | — |
| block_4 | BlockNode | B4 | 0x6f422c | — |
| block_5 | BlockNode | B5 | 0x6f4244 | — |
| block_6 | BlockNode | B6 | 0x6f4234 | — |
| block_7 | BlockNode | B7 | 0x6f420c | — |
| stmt_0 | StmtNode | load | 0x6f41b8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f41b8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f41c0 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6f41c4 | 3 |
| expr_7 | ExprNode | None (ram, 0x6f422c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6f41cc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | load | 0x6f41d0 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f41d0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f41d4 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6f41d4 | 8 |
| expr_17 | ExprNode | None (ram, 0x6f422c, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x6f41dc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | call | 0x6f41e4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x321f20, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_22 | StmtNode | assignment | 0x6f41e4 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6f41e8 | 12 |
| expr_25 | ExprNode | None (ram, 0x6f422c, 1), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6f41ec | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f41ec | 14 |
| expr_29 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f41ec | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000061, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6f41fc | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f41fc | 17 |
| expr_35 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6f4200 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f4200 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6f4204 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_42 | StmtNode | assignment | 0x6f4208 | 21 |
| expr_43 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f4208 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6f4208 | 23 |
| expr_47 | ExprNode | None (ram, 0x6f422c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | call | 0x6f420c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x324ce0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6f4210 | 25 |
| expr_51 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f4210 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6f4218 | 27 |
| expr_55 | ExprNode | None (ram, 0x327d70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_56 | StmtNode | assignment | 0x6f4220 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | return | 0x6f4228 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6f422c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f422c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f4230 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6f4230 | 33 |
| expr_67 | ExprNode | None (ram, 0x6f4244, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x6f4240 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x32dbf0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_70 | StmtNode | return | 0x6f4240 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6f4244 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f4244 | 37 |
| expr_75 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f4244 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f4244 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6f4254 | 40 |
| expr_81 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f4254 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x6f425c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_86 | StmtNode | return | 0x6f425c | 43 |
| expr_87 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f425c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f425c | 45 |
| expr_91 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f425c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (unique, 0x100000c1, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f41b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6f41b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 2 | 0x6f41c0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 3 | 0x6f41c4 | if ((register, 0x108, 1)) goto (ram, 0x6f422c, 1) |  | (ram, 0x6f422c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6f41cc | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 5 | 0x6f41d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x6f41d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 7 | 0x6f41d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x6f41d4 | if ((unique, 0x31500, 1)) goto (ram, 0x6f422c, 1) |  | (ram, 0x6f422c, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x6f41dc | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 10 | 0x6f41e4 | (register, 0x4000, 1) = (ram, 0x321f20, 8)((register, 0x4000, 8), (unique, 0x100000b9, 8)) | (register, 0x4000, 1) | (ram, 0x321f20, 8), (register, 0x4000, 8), (unique, 0x100000b9, 8) | inferred |
| 11 | 0x6f41e4 | (unique, 0x100000b9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b9, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x6f41e8 | if ((register, 0x4000, 1)) goto (ram, 0x6f422c, 1) |  | (ram, 0x6f422c, 1), (register, 0x4000, 1) | inferred |
| 13 | 0x6f41ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6f41ec | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6f41ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000061, 8), (const, 0x10, 8) | inferred |
| 16 | 0x6f41fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 17 | 0x6f41fc | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6f4200 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6f4200 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6f4204 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 21 | 0x6f4208 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 22 | 0x6f4208 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x6f4208 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f422c, 1) |  | (ram, 0x6f422c, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x6f420c | (register, 0x4000, 8) = (ram, 0x324ce0, 8)() | (register, 0x4000, 8) | (ram, 0x324ce0, 8) | inferred |
| 25 | 0x6f4210 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6f4210 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 27 | 0x6f4218 | (ram, 0x327d70, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x327d70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 28 | 0x6f4220 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x6f4228 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x6f422c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6f422c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 32 | 0x6f4230 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6f4230 | if ((unique, 0x31600, 1)) goto (ram, 0x6f4244, 1) |  | (ram, 0x6f4244, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x6f4240 | (register, 0x4000, 8) = (ram, 0x32dbf0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x32dbf0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x6f4240 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x6f4244 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 37 | 0x6f4244 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6f4244 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6f4244 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6f4254 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x6f4254 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6f425c | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 43 | 0x6f425c | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 44 | 0x6f425c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x6f425c | (unique, 0x100000c1, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000c1, 8) | (register, 0x4000, 4) | inferred |
| 46 | 0x6f425c | (register, 0x4000, 8) = cast((unique, 0x100000c1, 8)) | (register, 0x4000, 8) | (unique, 0x100000c1, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6f41a8\n0x6f41c4"]
    BB1["Block 1\n0x6f41c8\n0x6f41d4"]
    BB2["Block 2\n0x6f41d8\n0x6f41e8"]
    BB3["Block 3\n0x6f41ec\n0x6f4208"]
    BB4["Block 4\n0x6f422c\n0x6f4230"]
    BB5["Block 5\n0x6f4244\n0x6f425c"]
    BB6["Block 6\n0x6f4234\n0x6f4240"]
    BB7["Block 7\n0x6f420c\n0x6f4228"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f41a8 | 0x6f41c4 | 0 | 2 |
| 1 | 0x6f41c8 | 0x6f41d4 | 1 | 2 |
| 2 | 0x6f41d8 | 0x6f41e8 | 1 | 2 |
| 3 | 0x6f41ec | 0x6f4208 | 1 | 2 |
| 4 | 0x6f422c | 0x6f4230 | 4 | 2 |
| 5 | 0x6f4244 | 0x6f425c | 1 | 0 |
| 6 | 0x6f4234 | 0x6f4240 | 1 | 0 |
| 7 | 0x6f420c | 0x6f4228 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6f41a8\n0x6f41c7"]
    BB1["Block 1\n0x6f41c8\n0x6f41d7"]
    BB2["Block 2\n0x6f41d8\n0x6f41eb"]
    BB3["Block 3\n0x6f41ec\n0x6f420b"]
    BB4["Block 4\n0x6f420c\n0x6f422b"]
    BB5["Block 5\n0x6f422c\n0x6f4233"]
    BB6["Block 6\n0x6f4234\n0x6f4243"]
    BB7["Block 7\n0x6f4244\n0x6f425f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f41a8 | 0x6f41c7 | 8 |
| 1 | 0x6f41c8 | 0x6f41d7 | 4 |
| 2 | 0x6f41d8 | 0x6f41eb | 5 |
| 3 | 0x6f41ec | 0x6f420b | 8 |
| 4 | 0x6f420c | 0x6f422b | 8 |
| 5 | 0x6f422c | 0x6f4233 | 2 |
| 6 | 0x6f4234 | 0x6f4243 | 4 |
| 7 | 0x6f4244 | 0x6f425f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexUseEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x321f20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324ce0, 8) |
| call_arg | callee: (ram, 0x327d70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32dbf0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    FindPlayerWanted_callee["FindPlayerWanted"]
    ControlSubTask -->|"call"| FindPlayerWanted_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ControlSubTask -->|"call"| FindPlayerWanted_callee
    CanCopJoinPursuit_callee["CanCopJoinPursuit"]
    ControlSubTask -->|"call"| CanCopJoinPursuit_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    GetPedAttractorManager_callee["GetPedAttractorManager"]
    ControlSubTask -->|"call"| GetPedAttractorManager_callee
    DeRegisterPed_callee["DeRegisterPed"]
    ControlSubTask -->|"call"| DeRegisterPed_callee
    GetTaskForPed_callee["GetTaskForPed"]
    ControlSubTask -->|"call"| GetTaskForPed_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x6f41cc` | No | Yes | FindPlayerWanted |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x6f41dc` | No | Yes | FindPlayerWanted |
| `CanCopJoinPursuit` | `CWanted` | `0x321f20` | `0x6f41e4` | No | Yes | CanCopJoinPursuit |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f4204` | Yes | No |  |
| `GetPedAttractorManager` | `—` | `0x324ce0` | `0x6f420c` | No | Yes | GetPedAttractorManager |
| `DeRegisterPed` | `CPedAttractorManager` | `0x327d70` | `0x6f4218` | No | Yes | DeRegisterPed |
| `GetTaskForPed` | `CPedAttractor` | `0x32dbf0` | `0x6f4240` | No | Yes | GetTaskForPed |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x6f425c` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f998` | — | — | INDIRECTION | No | Yes |
| `0x8ee1c0` | — | — | DATA | No | Yes |
| `0x935d68` | — | — | DATA | No | Yes |
| `0x935de0` | — | — | DATA | No | Yes |
| `0x934e50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseEffect::ControlSubTask | CTaskComplexUseEffect | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseEffect`

```mermaid
classDiagram
    class CTaskComplexUseEffect {
        CTaskComplex super_CTaskComplex
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        CPedAttractor * m_pAttractor
        CPed * m_pPed
        CTaskComplexUseEffect()
        CTaskComplexUseEffect()
        virtual ~CTaskComplexUseEffect()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934de0`
