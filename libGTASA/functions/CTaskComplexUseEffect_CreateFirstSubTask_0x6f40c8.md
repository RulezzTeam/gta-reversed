# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexUseEffect::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f40c8` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexUseEffect * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseEffect` |
| **Class** | `CTaskComplexUseEffect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x6f40c8` .. `0x6f41a7` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3145
DWARF DIE: edc711
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexUseEffect * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f40c8
 * Qualified namespace: CTaskComplexUseEffect
 * Class / struct (namespace): CTaskComplexUseEffect
 * Signature: CTask * CreateFirstSubTask(CTaskComplexUseEffect * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: GetPedAttractorManager @ 0x324ce0 | (global)
 * CALLEE: RegisterPedWithAttractor @ 0x3271d0 | CPedAttractorManager
 * CALLEE: GetTaskForPed @ 0x32dbf0 | CPedAttractor
 * CALLEE: GetIndex @ 0x322f00 | CScripted2dEffects
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: CEntity * | CEntity
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CPed * * | CPed
 * TYPE: CTaskComplexUseEffect * | CTaskComplexUseEffect
 * TYPE: CTask * | CTask
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:3145
   DWARF DIE: edc711
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexUseEffect * this, CPed * pPed)
    */

CTask * __thiscall CTaskComplexUseEffect::CreateFirstSubTask(CTaskComplexUseEffect *this,CPed *pPed)

{
  int iVar1;
  CTask *pCVar2;
  CPedAttractorManager *this_00;
  CPedAttractor *this_01;
  C2dEffect *pEffect;
  CEntity *pCVar3;
  CPed **ppAddress;
  
  ppAddress = &this->m_pPed;
  if (*ppAddress != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
  }
  *ppAddress = pPed;
  if (pPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pPed,(CEntity **)ppAddress);
  }
  if (this->m_bAbort == false) {
    if (this->m_pEntity == (CEntity *)0x0) {
      iVar1 = CScripted2dEffects::GetIndex(this->m_pEffect);
      if (iVar1 < 0) goto LAB_006f4110;
      pCVar3 = this->m_pEntity;
      this_00 = GetPedAttractorManager();
      pEffect = this->m_pEffect;
      if (pCVar3 != (CEntity *)0x0) goto LAB_006f4158;
      pCVar3 = (CEntity *)0x0;
    }
    else {
      this_00 = GetPedAttractorManager();
      pEffect = this->m_pEffect;
LAB_006f4158:
      pCVar3 = this->m_pEntity;
    }
    this_01 = CPedAttractorManager::RegisterPedWithAttractor
                        (this_00,pPed,pEffect,pCVar3,this->m_iMoveState);
    this->m_pAttractor = this_01;
    if (this_01 != (CPedAttractor *)0x0) {
      pCVar2 = CPedAttractor::GetTaskForPed(this_01,pPed);
      return pCVar2;
    }
  }
  else {
LAB_006f4110:
    this->m_pAttractor = (CPedAttractor *)0x0;
  }
  pCVar2 = CTask::operator_new(0x10);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
  CTaskSimple::CTaskSimple((CTaskSimple *)pCVar2);
  ((CTask *)&pCVar2->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_00932830;
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f40e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1 | `0x6f40e0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f40e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6f40e8` | **CBRANCH** | `` | `(ram, 0x6f40f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f40f0` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100000c8, 8), (unique, 0x100000d0, 8)` | Direct function call |
| 5 | `0x6f40f0` | **CAST** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x6f40f0` | **CAST** | `(unique, 0x100000d0, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 7 | `0x6f40f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4008, 8)` | Store value to memory address |
| 8 | `0x6f40f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6f40f8` | **CBRANCH** | `` | `(ram, 0x6f4108, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f4104` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000d8, 8), (unique, 0x100000e0, 8)` | Direct function call |
| 11 | `0x6f4104` | **CAST** | `(unique, 0x100000d8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 12 | `0x6f4104` | **CAST** | `(unique, 0x100000e0, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 13 | `0x6f4108` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x6f4108` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f410c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x6f410c` | **CBRANCH** | `` | `(ram, 0x6f4148, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6f4110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x6f4110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f4118` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x10, 8)` | Direct function call |
| 20 | `0x6f4120` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000e8, 8)` | Direct function call |
| 21 | `0x6f4120` | **CAST** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x6f412c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x6f4134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (unique, 0x100000f8, 8)` | Store value to memory address |
| 24 | `0x6f4134` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f4134` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f4134` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f4134` | **CAST** | `(unique, 0x10000078, 8)` | `(unique, 0x100000f0, 8)` | Type cast without changing bit representation |
| 28 | `0x6f4134` | **CAST** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 29 | `0x6f4144` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 30 | `0x6f4148` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6f4148` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f414c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x6f414c` | **CBRANCH** | `` | `(ram, 0x6f4184, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6f4150` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324ce0, 8)` | Direct function call |
| 35 | `0x6f4154` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x6f4154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f4158` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x6f4158` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6f4158` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6f4158` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6f415c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x6f415c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6f415c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6f415c` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6f415c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6f4164` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3271d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 47 | `0x6f4168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 48 | `0x6f4168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6f416c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x6f416c` | **CBRANCH** | `` | `(ram, 0x6f4114, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6f4180` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dbf0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 52 | `0x6f4180` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 53 | `0x6f4184` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x6f4184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6f4188` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322f00, 8), (register, 0x4000, 8)` | Direct function call |
| 56 | `0x6f418c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 57 | `0x6f418c` | **CBRANCH** | `` | `(ram, 0x6f4110, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6f4190` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x6f4190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6f4194` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324ce0, 8)` | Direct function call |
| 61 | `0x6f4198` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x6f4198` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6f419c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x6f419c` | **CBRANCH** | `` | `(ram, 0x6f4158, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6f41a0` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x6f41a4` | **BRANCH** | `` | `(ram, 0x6f415c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x4000, 8) | ? | — | 99 | 120 | 21 |
| this_00 | (register, 0x4000, 8) | ? | — | 99 | 272 | 173 |
| this_00 | (register, 0x4000, 8) | ? | — | 271 | 272 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 89 | 271 | 182 |
| this_00 | (register, 0x4000, 8) | ? | — | 134 | 272 | 138 |
| pCVar3 | (register, 0x4018, 8) | ? | — | 99 | 316 | 217 |
| pCVar3 | (register, 0x4018, 8) | ? | — | 93 | 316 | 223 |
| pCVar3 | (register, 0x4018, 8) | ? | — | 139 | 316 | 177 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 132 | 137 | 5 |
| pEffect | (register, 0x4010, 8) | ? | — | 99 | 302 | 203 |
| pEffect | (register, 0x4010, 8) | ? | — | 301 | 302 | 1 |
| pEffect | (register, 0x4010, 8) | ? | — | 91 | 301 | 210 |
| pEffect | (register, 0x4010, 8) | ? | — | 136 | 302 | 166 |
| ppAddress | (register, 0x40a8, 8) | ? | — | 25 | 462 | 437 |
| pPed | (register, 0x4008, 8) | ? | — | 33 | 461 | 428 |
| this | (register, 0x4000, 8) | ? | — | 446 | 457 | 11 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 120 | 121 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 50 | 463 | 413 |
| iVar1 | (register, 0x4000, 4) | ? | — | 125 | 128 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexUseEffect * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_01 | CPedAttractor * | (register, 0x4000, 8) |
| this_00 | CPedAttractorManager * | (register, 0x4000, 8) |
| this_00 | CPedAttractorManager * | (register, 0x4000, 8) |
| this_00 | CPedAttractorManager * | (register, 0x4000, 8) |
| this_00 | CPedAttractorManager * | (register, 0x4000, 8) |
| this | CTaskComplexUseEffect * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x6f415c | CALL@0x6f4164 |
| this_00 | (register, 0x4000, 8) | 0x6f4158 | MULTIEQUAL@0x6f415c |
| pCVar3 | (register, 0x4018, 8) | 0x6f415c | CALL@0x6f4164 |
| pEffect | (register, 0x4010, 8) | 0x6f415c | CALL@0x6f4164 |
| pEffect | (register, 0x4010, 8) | 0x6f4158 | MULTIEQUAL@0x6f415c |

### SSA Def-Use Graph

Nodes: 19 | Edges: 59

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f40c8 | — |
| block_1 | BlockNode | B1 | 0x6f40ec | — |
| block_2 | BlockNode | B2 | 0x6f40f4 | — |
| block_3 | BlockNode | B3 | 0x6f40fc | — |
| block_4 | BlockNode | B4 | 0x6f4108 | — |
| block_5 | BlockNode | B5 | 0x6f4148 | — |
| block_6 | BlockNode | B6 | 0x6f4184 | — |
| block_7 | BlockNode | B7 | 0x6f4190 | — |
| block_8 | BlockNode | B8 | 0x6f41a0 | — |
| block_9 | BlockNode | B9 | 0x6f4150 | — |
| block_10 | BlockNode | B10 | 0x6f4158 | — |
| block_11 | BlockNode | B11 | 0x6f415c | — |
| block_12 | BlockNode | B12 | 0x6f4170 | — |
| block_13 | BlockNode | B13 | 0x6f4110 | — |
| block_14 | BlockNode | B14 | 0x6f4114 | — |
| stmt_0 | StmtNode | load | 0x6f40e0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f40e0 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f40e8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6f40e8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6f40f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6f40f0 | 4 |
| expr_9 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100000c8, 8), (unique, 0x100000d0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f40f0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f40f0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d0, 8) (register, 0x40a8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6f40f4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f40f8 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6f40f8 | 9 |
| expr_19 | ExprNode | None (ram, 0x6f4108, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6f4104 | 10 |
| expr_21 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000d8, 8), (unique, 0x100000e0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f4104 | 11 |
| expr_23 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f4104 | 12 |
| expr_25 | ExprNode | (unique, 0x100000e0, 8) (register, 0x40a8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6f4108 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f4108 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f410c | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x6f410c | 16 |
| expr_33 | ExprNode | None (ram, 0x6f4148, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | store | 0x6f4110 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f4110 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6f4118 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6f4120 | 20 |
| expr_41 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000e8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f4120 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f412c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6f4134 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (unique, 0x100000f8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f4134 | 24 |
| expr_49 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f4134 | 25 |
| expr_51 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f4134 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f4134 | 27 |
| expr_55 | ExprNode | (unique, 0x10000078, 8) (unique, 0x100000f0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f4134 | 28 |
| expr_57 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000058, 8) | — | — |
| stmt_58 | StmtNode | return | 0x6f4144 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6f4148 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f4148 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f414c | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6f414c | 33 |
| expr_67 | ExprNode | None (ram, 0x6f4184, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x6f4150 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x324ce0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6f4154 | 35 |
| expr_71 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f4154 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6f4158 | 37 |
| expr_75 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f4158 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f4158 | 39 |
| expr_79 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f4158 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6f415c | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f415c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f415c | 43 |
| expr_87 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f415c | 44 |
| expr_89 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f415c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_92 | StmtNode | call | 0x6f4164 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x3271d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_94 | StmtNode | store | 0x6f4168 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f4168 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f416c | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6f416c | 50 |
| expr_101 | ExprNode | None (ram, 0x6f4114, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | call | 0x6f4180 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x32dbf0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_104 | StmtNode | return | 0x6f4180 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6f4184 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f4184 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | call | 0x6f4188 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (ram, 0x322f00, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f418c | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x6f418c | 57 |
| expr_115 | ExprNode | None (ram, 0x6f4110, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | load | 0x6f4190 | 58 |
| expr_117 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f4190 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | call | 0x6f4194 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x324ce0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6f4198 | 61 |
| expr_123 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f4198 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f419c | 63 |
| expr_127 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6f419c | 64 |
| expr_129 | ExprNode | None (ram, 0x6f4158, 1), (unique, 0x31400, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f41a0 | 65 |
| expr_131 | ExprNode | (register, 0x4018, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x6f41a4 | 66 |
| expr_133 | ExprNode | None (ram, 0x6f415c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f40e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 1 | 0x6f40e0 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x6f40e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6f40e8 | if ((unique, 0x31600, 1)) goto (ram, 0x6f40f4, 1) |  | (ram, 0x6f40f4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6f40f0 | (ram, 0x32e120, 8)((unique, 0x100000c8, 8), (unique, 0x100000d0, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100000c8, 8), (unique, 0x100000d0, 8) | inferred |
| 5 | 0x6f40f0 | (unique, 0x100000c8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x6f40f0 | (unique, 0x100000d0, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100000d0, 8) | (register, 0x40a8, 8) | inferred |
| 7 | 0x6f40f4 | *((register, 0x40a8, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4008, 8) | exact |
| 8 | 0x6f40f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f40f8 | if ((unique, 0x31600, 1)) goto (ram, 0x6f4108, 1) |  | (ram, 0x6f4108, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6f4104 | (ram, 0x325aa0, 8)((unique, 0x100000d8, 8), (unique, 0x100000e0, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000d8, 8), (unique, 0x100000e0, 8) | inferred |
| 11 | 0x6f4104 | (unique, 0x100000d8, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000d8, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x6f4104 | (unique, 0x100000e0, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100000e0, 8) | (register, 0x40a8, 8) | inferred |
| 13 | 0x6f4108 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x6f4108 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 15 | 0x6f410c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 16 | 0x6f410c | if ((unique, 0x31500, 1)) goto (ram, 0x6f4148, 1) |  | (ram, 0x6f4148, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x6f4110 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 18 | 0x6f4110 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 19 | 0x6f4118 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x10, 8) | inferred |
| 20 | 0x6f4120 | (ram, 0x32b7f0, 8)((unique, 0x100000e8, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000e8, 8) | inferred |
| 21 | 0x6f4120 | (unique, 0x100000e8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x6f412c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x6f4134 | *((unique, 0x100000c0, 8)) = (unique, 0x100000f8, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (unique, 0x100000f8, 8) | exact |
| 24 | 0x6f4134 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 25 | 0x6f4134 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6f4134 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6f4134 | (unique, 0x10000078, 8) = cast((unique, 0x100000f0, 8)) | (unique, 0x10000078, 8) | (unique, 0x100000f0, 8) | inferred |
| 28 | 0x6f4134 | (unique, 0x100000f8, 8) = cast((unique, 0x10000058, 8)) | (unique, 0x100000f8, 8) | (unique, 0x10000058, 8) | inferred |
| 29 | 0x6f4144 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x6f4148 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6f4148 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 32 | 0x6f414c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6f414c | if ((unique, 0x31600, 1)) goto (ram, 0x6f4184, 1) |  | (ram, 0x6f4184, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x6f4150 | (register, 0x4000, 8) = (ram, 0x324ce0, 8)() | (register, 0x4000, 8) | (ram, 0x324ce0, 8) | inferred |
| 35 | 0x6f4154 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x6f4154 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 37 | 0x6f4158 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x6f4158 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x6f4158 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 40 | 0x6f4158 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 41 | 0x6f415c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x6f415c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x6f415c | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 44 | 0x6f415c | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 45 | 0x6f415c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 46 | 0x6f4164 | (register, 0x4000, 8) = (ram, 0x3271d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x3271d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 47 | 0x6f4168 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 48 | 0x6f4168 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 49 | 0x6f416c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6f416c | if ((unique, 0x31600, 1)) goto (ram, 0x6f4114, 1) |  | (ram, 0x6f4114, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x6f4180 | (register, 0x4000, 8) = (ram, 0x32dbf0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x32dbf0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 52 | 0x6f4180 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x6f4184 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x6f4184 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 55 | 0x6f4188 | (register, 0x4000, 4) = (ram, 0x322f00, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x322f00, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x6f418c | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 57 | 0x6f418c | if ((unique, 0x30c00, 1)) goto (ram, 0x6f4110, 1) |  | (ram, 0x6f4110, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x6f4190 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x6f4190 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 60 | 0x6f4194 | (register, 0x4000, 8) = (ram, 0x324ce0, 8)() | (register, 0x4000, 8) | (ram, 0x324ce0, 8) | inferred |
| 61 | 0x6f4198 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x6f4198 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 63 | 0x6f419c | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6f419c | if ((unique, 0x31400, 1)) goto (ram, 0x6f4158, 1) |  | (ram, 0x6f4158, 1), (unique, 0x31400, 1) | inferred |
| 65 | 0x6f41a0 | (register, 0x4018, 8) = copy((const, 0x0, 8)) | (register, 0x4018, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x6f41a4 | branch((ram, 0x6f415c, 1)) |  | (ram, 0x6f415c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6f40c8\n0x6f40e8"]
    BB1["Block 1\n0x6f40ec\n0x6f40f0"]
    BB2["Block 2\n0x6f40f4\n0x6f40f8"]
    BB3["Block 3\n0x6f40fc\n0x6f4104"]
    BB4["Block 4\n0x6f4108\n0x6f410c"]
    BB5["Block 5\n0x6f4148\n0x6f414c"]
    BB6["Block 6\n0x6f4184\n0x6f418c"]
    BB7["Block 7\n0x6f4190\n0x6f419c"]
    BB8["Block 8\n0x6f41a0\n0x6f41a4"]
    BB9["Block 9\n0x6f4150\n0x6f4154"]
    BB10["Block 10\n0x6f4158\n0x6f4158"]
    BB11["Block 11\n0x6f415c\n0x6f416c"]
    BB12["Block 12\n0x6f4170\n0x6f4180"]
    BB13["Block 13\n0x6f4110\n0x6f4110"]
    BB14["Block 14\n0x6f4114\n0x6f4144"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f40c8 | 0x6f40e8 | 0 | 2 |
| 1 | 0x6f40ec | 0x6f40f0 | 1 | 1 |
| 2 | 0x6f40f4 | 0x6f40f8 | 2 | 2 |
| 3 | 0x6f40fc | 0x6f4104 | 1 | 1 |
| 4 | 0x6f4108 | 0x6f410c | 2 | 2 |
| 5 | 0x6f4148 | 0x6f414c | 1 | 2 |
| 6 | 0x6f4184 | 0x6f418c | 1 | 2 |
| 7 | 0x6f4190 | 0x6f419c | 1 | 2 |
| 8 | 0x6f41a0 | 0x6f41a4 | 1 | 1 |
| 9 | 0x6f4150 | 0x6f4154 | 1 | 1 |
| 10 | 0x6f4158 | 0x6f4158 | 2 | 1 |
| 11 | 0x6f415c | 0x6f416c | 2 | 2 |
| 12 | 0x6f4170 | 0x6f4180 | 1 | 0 |
| 13 | 0x6f4110 | 0x6f4110 | 2 | 1 |
| 14 | 0x6f4114 | 0x6f4144 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6f40c8\n0x6f40eb"]
    BB1["Block 1\n0x6f40ec\n0x6f40f3"]
    BB2["Block 2\n0x6f40f4\n0x6f40fb"]
    BB3["Block 3\n0x6f40fc\n0x6f4107"]
    BB4["Block 4\n0x6f4108\n0x6f410f"]
    BB5["Block 5\n0x6f4110\n0x6f4113"]
    BB6["Block 6\n0x6f4114\n0x6f4147"]
    BB7["Block 7\n0x6f4148\n0x6f414f"]
    BB8["Block 8\n0x6f4150\n0x6f4157"]
    BB9["Block 9\n0x6f4158\n0x6f415b"]
    BB10["Block 10\n0x6f415c\n0x6f416f"]
    BB11["Block 11\n0x6f4170\n0x6f4183"]
    BB12["Block 12\n0x6f4184\n0x6f418f"]
    BB13["Block 13\n0x6f4190\n0x6f419f"]
    BB14["Block 14\n0x6f41a0\n0x6f41a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB5
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB9
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f40c8 | 0x6f40eb | 9 |
| 1 | 0x6f40ec | 0x6f40f3 | 2 |
| 2 | 0x6f40f4 | 0x6f40fb | 2 |
| 3 | 0x6f40fc | 0x6f4107 | 3 |
| 4 | 0x6f4108 | 0x6f410f | 2 |
| 5 | 0x6f4110 | 0x6f4113 | 1 |
| 6 | 0x6f4114 | 0x6f4147 | 13 |
| 7 | 0x6f4148 | 0x6f414f | 2 |
| 8 | 0x6f4150 | 0x6f4157 | 2 |
| 9 | 0x6f4158 | 0x6f415b | 1 |
| 10 | 0x6f415c | 0x6f416f | 5 |
| 11 | 0x6f4170 | 0x6f4183 | 5 |
| 12 | 0x6f4184 | 0x6f418f | 3 |
| 13 | 0x6f4190 | 0x6f419f | 4 |
| 14 | 0x6f41a0 | 0x6f41a7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |
| 5 | 10 |
| 5 | 11 |
| 11 | 12 |
| 4 | 13 |
| 4 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexUseEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x324ce0, 8) |
| call_arg | callee: (ram, 0x3271d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32dbf0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x322f00, 8) |
| call_arg | callee: (ram, 0x324ce0, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    CreateFirstSubTask -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
    GetPedAttractorManager_callee["GetPedAttractorManager"]
    CreateFirstSubTask -->|"call"| GetPedAttractorManager_callee
    RegisterPedWithAttractor_callee["RegisterPedWithAttractor"]
    CreateFirstSubTask -->|"call"| RegisterPedWithAttractor_callee
    GetTaskForPed_callee["GetTaskForPed"]
    CreateFirstSubTask -->|"call"| GetTaskForPed_callee
    GetIndex_callee["GetIndex"]
    CreateFirstSubTask -->|"call"| GetIndex_callee
    GetPedAttractorManager_callee["GetPedAttractorManager"]
    CreateFirstSubTask -->|"call"| GetPedAttractorManager_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6f40f0` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6f4104` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x6f4118` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f4120` | No | Yes | CTaskSimple |
| `GetPedAttractorManager` | `—` | `0x324ce0` | `0x6f4150` | No | Yes | GetPedAttractorManager |
| `RegisterPedWithAttractor` | `CPedAttractorManager` | `0x3271d0` | `0x6f4164` | No | Yes | RegisterPedWithAttractor |
| `GetTaskForPed` | `CPedAttractor` | `0x32dbf0` | `0x6f4180` | No | Yes | GetTaskForPed |
| `GetIndex` | `CScripted2dEffects` | `0x322f00` | `0x6f4188` | No | Yes | GetIndex |
| `GetPedAttractorManager` | `—` | `0x324ce0` | `0x6f4194` | No | Yes | GetPedAttractorManager |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f990` | — | — | INDIRECTION | No | Yes |
| `0x8ee1a0` | — | — | DATA | No | Yes |
| `0x935d60` | — | — | DATA | No | Yes |
| `0x935dd8` | — | — | DATA | No | Yes |
| `0x934e48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexUseEffect::CreateFirstSubTask | CTaskComplexUseEffect | WRITE | Yes | Yes |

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
