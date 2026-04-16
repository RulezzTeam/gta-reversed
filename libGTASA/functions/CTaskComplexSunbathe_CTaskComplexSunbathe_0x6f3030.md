# Function: `CTaskComplexSunbathe`

> **Qualified Name:** `CTaskComplexSunbathe::CTaskComplexSunbathe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f3030` |
| **Signature** | `void CTaskComplexSunbathe(CTaskComplexSunbathe * this, CObject * pTowel, bool bStartStanding)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSunbathe` |
| **Class** | `CTaskComplexSunbathe` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x6f3030` .. `0x6f30e3` |

## Function Metadata

**Comment:**

TaskBasic.cpp:2683
DWARF DIE: edb393
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexSunbathe(CTaskComplexSunbathe * this, CObject * pTowel, bool bStartStanding)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f3030
 * Qualified namespace: CTaskComplexSunbathe
 * Class / struct (namespace): CTaskComplexSunbathe
 * Signature: void CTaskComplexSunbathe(CTaskComplexSunbathe * this, CObject * pTowel, bool bStartStanding)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetAnimationBlock @ 0x329840 | CAnimManager
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * TYPE: CObject * * | CObject
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: CTaskComplexSunbathe * | CTaskComplexSunbathe
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* TaskBasic.cpp:2683
   DWARF DIE: edb393
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexSunbathe(CTaskComplexSunbathe * this, CObject *
   pTowel, bool bStartStanding) */

void __thiscall
CTaskComplexSunbathe::CTaskComplexSunbathe
          (CTaskComplexSunbathe *this,CObject *pTowel,bool bStartStanding)

{
  int32 iVar1;
  CAnimBlock *pCVar2;
  CObject **ppAddress;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_bStartStanding = bStartStanding;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_BathingTimer).m_bIsActive = '\0';
  (this->m_BathingTimer).m_bIsStopped = '\0';
  (this->m_BathingTimer).m_iStartTime = 0;
  (this->m_BathingTimer).m_iDuration = 0;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexSunbathe_00934d78;
  ppAddress = &this->m_pTowel;
  *ppAddress = pTowel;
  this->m_bBathing = false;
  this->m_bBeachAnimsReferenced = false;
  this->m_bSunbatheAnimsReferenced = false;
  this->m_bAborted = false;
  if (pTowel != (CObject *)0x0) {
    CEntity::RegisterReference((CEntity *)pTowel,(CEntity **)ppAddress);
    (*ppAddress)->ObjectCreatedBy = '\x05';
  }
  pCVar2 = CAnimManager::GetAnimationBlock("beach");
  this->m_pBeachAnimBlock = pCVar2;
  iVar1 = CAnimManager::GetAnimationBlockIndex("beach");
  this->m_BeachAnimBlockIndex = iVar1;
  pCVar2 = CAnimManager::GetAnimationBlock("sunbathe");
  this->m_pSunbatheAnimBlock = pCVar2;
  iVar1 = CAnimManager::GetAnimationBlockIndex("sunbathe");
  this->m_SunbatheAnimBlockIndex = iVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f304c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000137, 8)` | Direct function call |
| 1 | `0x6f304c` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f3058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 3 | `0x6f3058` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f3060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000df, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x6f3060` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f3060` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x100000d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f3060` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f3060` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000e7, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f3060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x6f3068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x6f3068` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f3068` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f3068` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f3068` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f3068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x6f306c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8), (unique, 0x1000013f, 8)` | Store value to memory address |
| 17 | `0x6f306c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0x934d78, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f306c` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f306c` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f306c` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f306c` | **CAST** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000057, 8)` | Type cast without changing bit representation |
| 22 | `0x6f3070` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4008, 8)` | Store value to memory address |
| 23 | `0x6f3070` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f3074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x6f3074` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f3074` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f3074` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6f3074` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f3074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x6f3074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000127, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x6f3074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x6f3078` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x6f3078` | **CBRANCH** | `` | `(ram, 0x6f3094, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6f3084` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000147, 8), (unique, 0x1000014f, 8)` | Direct function call |
| 35 | `0x6f3084` | **CAST** | `(unique, 0x10000147, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 36 | `0x6f3084` | **CAST** | `(unique, 0x1000014f, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 37 | `0x6f3088` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 38 | `0x6f3090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 39 | `0x6f3090` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6f30a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329840, 8), (unique, 0x10000037, 8)` | Direct function call |
| 41 | `0x6f30a0` | **COPY** | `(unique, 0x10000037, 8)` | `(const, 0x85f127, 8)` | Direct copy/assignment of a value |
| 42 | `0x6f30a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 43 | `0x6f30a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6f30ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x1000003f, 8)` | Direct function call |
| 45 | `0x6f30ac` | **COPY** | `(unique, 0x1000003f, 8)` | `(const, 0x85f127, 8)` | Direct copy/assignment of a value |
| 46 | `0x6f30b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 47 | `0x6f30b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f30c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329840, 8), (unique, 0x10000047, 8)` | Direct function call |
| 49 | `0x6f30c0` | **COPY** | `(unique, 0x10000047, 8)` | `(const, 0x85f12d, 8)` | Direct copy/assignment of a value |
| 50 | `0x6f30c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 51 | `0x6f30c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6f30cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x1000004f, 8)` | Direct function call |
| 53 | `0x6f30cc` | **COPY** | `(unique, 0x1000004f, 8)` | `(const, 0x85f12d, 8)` | Direct copy/assignment of a value |
| 54 | `0x6f30d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 55 | `0x6f30d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6f30e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (register, 0x40a8, 8) | ? | — | 53 | 315 | 262 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 80 | 82 | 2 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 98 | 100 | 2 |
| pTowel | (register, 0x4008, 8) | ? | — | 53 | 314 | 261 |
| iVar1 | (register, 0x4000, 4) | ? | — | 85 | 95 | 10 |
| iVar1 | (register, 0x4000, 4) | ? | — | 103 | 105 | 2 |
| bStartStanding | (register, 0x4010, 1) | ? | — | 33 | 33 | 0 |
| this | (register, 0x4000, 8) | ? | — | 280 | 312 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTowel | CObject * | 1 |
| bStartStanding | bool | 1 |
| this | CTaskComplexSunbathe * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 32

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f3030 | — |
| block_1 | BlockNode | B1 | 0x6f307c | — |
| block_2 | BlockNode | B2 | 0x6f3094 | — |
| stmt_0 | StmtNode | call | 0x6f304c | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000137, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f304c | 1 |
| expr_3 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6f3058 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f3058 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6f3060 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000df, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f3060 | 5 |
| expr_11 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f3060 | 6 |
| expr_13 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000d7, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f3060 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f3060 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000e7, 8), (const, 0x9, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6f3060 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | store | 0x6f3068 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f3068 | 11 |
| expr_23 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f3068 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f3068 | 13 |
| expr_27 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f3068 | 14 |
| expr_29 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6f3068 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | store | 0x6f306c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cf, 8), (unique, 0x1000013f, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f306c | 17 |
| expr_35 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0x934d78, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f306c | 18 |
| expr_37 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f306c | 19 |
| expr_39 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f306c | 20 |
| expr_41 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f306c | 21 |
| expr_43 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000057, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6f3070 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f3070 | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6f3074 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f3074 | 25 |
| expr_51 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f3074 | 26 |
| expr_53 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f3074 | 27 |
| expr_55 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f3074 | 28 |
| expr_57 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6f3074 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | store | 0x6f3074 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000127, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | store | 0x6f3074 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f3078 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6f3078 | 33 |
| expr_67 | ExprNode | None (ram, 0x6f3094, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x6f3084 | 34 |
| expr_69 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000147, 8), (unique, 0x1000014f, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f3084 | 35 |
| expr_71 | ExprNode | (unique, 0x10000147, 8) (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f3084 | 36 |
| expr_73 | ExprNode | (unique, 0x1000014f, 8) (register, 0x40a8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6f3088 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6f3090 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f3090 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1a0, 8) | — | — |
| stmt_80 | StmtNode | call | 0x6f30a0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x329840, 8), (unique, 0x10000037, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f30a0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000037, 8) (const, 0x85f127, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6f30a4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f30a4 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | call | 0x6f30ac | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x1000003f, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f30ac | 45 |
| expr_91 | ExprNode | (unique, 0x1000003f, 8) (const, 0x85f127, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6f30b8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f30b8 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_96 | StmtNode | call | 0x6f30c0 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x329840, 8), (unique, 0x10000047, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f30c0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000047, 8) (const, 0x85f12d, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6f30c4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f30c4 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_104 | StmtNode | call | 0x6f30cc | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x1000004f, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f30cc | 53 |
| expr_107 | ExprNode | (unique, 0x1000004f, 8) (const, 0x85f12d, 8) | — | — |
| stmt_108 | StmtNode | store | 0x6f30d0 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f30d0 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_112 | StmtNode | return | 0x6f30e0 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f304c | (ram, 0x329ba0, 8)((unique, 0x10000137, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000137, 8) | inferred |
| 1 | 0x6f304c | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6f3058 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 3 | 0x6f3058 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6f3060 | *((unique, 0x100000df, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000df, 8), (const, 0x0, 1) | exact |
| 5 | 0x6f3060 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x6f3060 | (unique, 0x100000df, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x8, 8)) | (unique, 0x100000df, 8) | (unique, 0x100000d7, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6f3060 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x6f3060 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x9, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000e7, 8), (const, 0x9, 8) | inferred |
| 9 | 0x6f3060 | *((unique, 0x100000ef, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0x0, 1) | exact |
| 10 | 0x6f3068 | *((unique, 0x100000ff, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x0, 4) | exact |
| 11 | 0x6f3068 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x6f3068 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6f3068 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x6f3068 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x4, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6f3068 | *((unique, 0x1000010f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0x0, 4) | exact |
| 16 | 0x6f306c | *((unique, 0x100000cf, 8)) = (unique, 0x1000013f, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cf, 8), (unique, 0x1000013f, 8) | exact |
| 17 | 0x6f306c | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0x934d78, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0x934d78, 8) | inferred |
| 18 | 0x6f306c | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6f306c | (unique, 0x100000c7, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f306c | (unique, 0x100000cf, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f306c | (unique, 0x1000013f, 8) = cast((unique, 0x10000057, 8)) | (unique, 0x1000013f, 8) | (unique, 0x10000057, 8) | inferred |
| 22 | 0x6f3070 | *((register, 0x40a8, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4008, 8) | exact |
| 23 | 0x6f3070 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 24 | 0x6f3074 | *((unique, 0x10000117, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 1) | exact |
| 25 | 0x6f3074 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 26 | 0x6f3074 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 27 | 0x6f3074 | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 28 | 0x6f3074 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 29 | 0x6f3074 | *((unique, 0x1000011f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0x0, 1) | exact |
| 30 | 0x6f3074 | *((unique, 0x10000127, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000127, 8), (const, 0x0, 1) | exact |
| 31 | 0x6f3074 | *((unique, 0x1000012f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0x0, 1) | exact |
| 32 | 0x6f3078 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6f3078 | if ((unique, 0x31600, 1)) goto (ram, 0x6f3094, 1) |  | (ram, 0x6f3094, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x6f3084 | (ram, 0x325aa0, 8)((unique, 0x10000147, 8), (unique, 0x1000014f, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000147, 8), (unique, 0x1000014f, 8) | inferred |
| 35 | 0x6f3084 | (unique, 0x10000147, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000147, 8) | (register, 0x4008, 8) | inferred |
| 36 | 0x6f3084 | (unique, 0x1000014f, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000014f, 8) | (register, 0x40a8, 8) | inferred |
| 37 | 0x6f3088 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 38 | 0x6f3090 | *((unique, 0xbc00, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | exact |
| 39 | 0x6f3090 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1a0, 8) | inferred |
| 40 | 0x6f30a0 | (register, 0x4000, 8) = (ram, 0x329840, 8)((unique, 0x10000037, 8)) | (register, 0x4000, 8) | (ram, 0x329840, 8), (unique, 0x10000037, 8) | inferred |
| 41 | 0x6f30a0 | (unique, 0x10000037, 8) = copy((const, 0x85f127, 8)) | (unique, 0x10000037, 8) | (const, 0x85f127, 8) | inferred |
| 42 | 0x6f30a4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 43 | 0x6f30a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 44 | 0x6f30ac | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x1000003f, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x1000003f, 8) | inferred |
| 45 | 0x6f30ac | (unique, 0x1000003f, 8) = copy((const, 0x85f127, 8)) | (unique, 0x1000003f, 8) | (const, 0x85f127, 8) | inferred |
| 46 | 0x6f30b8 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 47 | 0x6f30b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 48 | 0x6f30c0 | (register, 0x4000, 8) = (ram, 0x329840, 8)((unique, 0x10000047, 8)) | (register, 0x4000, 8) | (ram, 0x329840, 8), (unique, 0x10000047, 8) | inferred |
| 49 | 0x6f30c0 | (unique, 0x10000047, 8) = copy((const, 0x85f12d, 8)) | (unique, 0x10000047, 8) | (const, 0x85f12d, 8) | inferred |
| 50 | 0x6f30c4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 51 | 0x6f30c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 52 | 0x6f30cc | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x1000004f, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x1000004f, 8) | inferred |
| 53 | 0x6f30cc | (unique, 0x1000004f, 8) = copy((const, 0x85f12d, 8)) | (unique, 0x1000004f, 8) | (const, 0x85f12d, 8) | inferred |
| 54 | 0x6f30d0 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 55 | 0x6f30d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 56 | 0x6f30e0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f3030\n0x6f3078"]
    BB1["Block 1\n0x6f307c\n0x6f3090"]
    BB2["Block 2\n0x6f3094\n0x6f30e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f3030 | 0x6f3078 | 0 | 2 |
| 1 | 0x6f307c | 0x6f3090 | 1 | 1 |
| 2 | 0x6f3094 | 0x6f30e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f3030\n0x6f307b"]
    BB1["Block 1\n0x6f307c\n0x6f3093"]
    BB2["Block 2\n0x6f3094\n0x6f30e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f3030 | 0x6f307b | 19 |
| 1 | 0x6f307c | 0x6f3093 | 6 |
| 2 | 0x6f3094 | 0x6f30e3 | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTowel | CObject * |
| parameter | bStartStanding | bool |
| parameter | this | CTaskComplexSunbathe * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000df, 8) |
| global_write | addr: (unique, 0x100000ef, 8) |
| global_write | addr: (unique, 0x100000ff, 8) |
| global_write | addr: (unique, 0x1000010f, 8) |
| global_write | addr: (unique, 0x100000cf, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0x10000117, 8) |
| global_write | addr: (unique, 0x1000011f, 8) |
| global_write | addr: (unique, 0x10000127, 8) |
| global_write | addr: (unique, 0x1000012f, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexSunbathe["CTaskComplexSunbathe"]
    CTaskComplexSunbathe_caller["CTaskComplexSunbathe"]
    CTaskComplexSunbathe_caller --> CTaskComplexSunbathe
    CTaskComplexSunbathe_caller["CTaskComplexSunbathe"]
    CTaskComplexSunbathe_caller --> CTaskComplexSunbathe
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexSunbathe -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexSunbathe -->|"call"| RegisterReference_callee
    GetAnimationBlock_callee["GetAnimationBlock"]
    CTaskComplexSunbathe -->|"call"| GetAnimationBlock_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    CTaskComplexSunbathe -->|"call"| GetAnimationBlockIndex_callee
    GetAnimationBlock_callee["GetAnimationBlock"]
    CTaskComplexSunbathe -->|"call"| GetAnimationBlock_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    CTaskComplexSunbathe -->|"call"| GetAnimationBlockIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexSunbathe` | `CTaskComplexSunbathe` | `0x31b770` |
| `CTaskComplexSunbathe` | `CTaskComplexSunbathe` | `0x32a440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f304c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6f3084` | No | Yes | RegisterReference |
| `GetAnimationBlock` | `CAnimManager` | `0x329840` | `0x6f30a0` | No | Yes | GetAnimationBlock |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x6f30ac` | No | Yes | GetAnimationBlockIndex |
| `GetAnimationBlock` | `CAnimManager` | `0x329840` | `0x6f30c0` | No | Yes | GetAnimationBlock |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x6f30cc` | No | Yes | GetAnimationBlockIndex |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ec68` | — | — | DATA | No | Yes |
| `0x9462d0` | — | — | DATA | No | Yes |
| `0x31b77c` | CTaskComplexSunbathe::CTaskComplexSunbathe | CTaskComplexSunbathe | COMPUTED_CALL | Yes | Yes |
| `0x32a44c` | CTaskComplexSunbathe::CTaskComplexSunbathe | CTaskComplexSunbathe | COMPUTED_CALL | Yes | Yes |
| `0x87f920` | — | — | INDIRECTION | No | Yes |
| `0x8edfd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSunbathe::CTaskComplexSunbathe | CTaskComplexSunbathe | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSunbathe`

```mermaid
classDiagram
    class CTaskComplexSunbathe {
        CTaskComplex super_CTaskComplex
        bool m_bStartStanding
        bool m_bBathing
        bool m_bBeachAnimsReferenced
        bool m_bSunbatheAnimsReferenced
        CTaskComplexSunbathe()
        CanSunbathe()
        CTaskComplexSunbathe()
        CTaskComplexSunbathe()
        virtual ~CTaskComplexSunbathe()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934d68`
