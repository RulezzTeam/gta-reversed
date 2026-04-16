# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexInWater::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f8cd4` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexInWater * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexInWater` |
| **Class** | `CTaskComplexInWater` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x6f8cd4` .. `0x6f8d9f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6245
DWARF DIE: ee4898
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexInWater * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f8cd4
 * Qualified namespace: CTaskComplexInWater
 * Class / struct (namespace): CTaskComplexInWater
 * Signature: CTask * CreateNextSubTask(CTaskComplexInWater * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleClimb @ 0x329a30 | CTaskSimpleClimb
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexInWater * | CTaskComplexInWater
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CTaskSimpleClimb * | CTaskSimpleClimb
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:6245
   DWARF DIE: ee4898
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexInWater * this, CPed * pPed) */

CTask * __thiscall CTaskComplexInWater::CreateNextSubTask(CTaskComplexInWater *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  CTaskSimpleClimb *this_00;
  int8 nHeight;
  CMatrix *pCVar3;
  CTask *pCVar4;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskSimpleSwim * pTaskSwim@[???] */
  if ((iVar2 == 0x518) &&
     (pCVar4 = (this->super_CTaskComplex).m_pSubTask, pCVar4[4].m_pParent != (CTask *)0x0)) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: uint8 nHeight@[???] */
    *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 0x200;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar3->tx;
    }
    nHeight = '\x02';
    if (CTaskSimpleClimb::ms_fMinForStretchGrab <=
        *(float *)&pCVar4[5].m_pParent - (pCVar1->m_translate).super_RwV3d.z) {
      nHeight = '\x01';
    }
    this_00 = CTask::operator_new(0x48);
    CTaskSimpleClimb::CTaskSimpleClimb
              (this_00,(CEntity *)pCVar4[4].m_pParent,(CVector *)(pCVar4 + 5),
               *(float *)((long)&pCVar4[5].m_pParent + 4),*(uint8 *)&pCVar4[6]._vptr_CTask,nHeight,
               false);
  }
  else {
    this_00 = (CTaskSimpleClimb *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f8ce8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f8ce8` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f8ce8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f8cf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 4 | `0x6f8cf0` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f8cf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6f8cf4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6f8cf8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x6f8cf8` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6f8cfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x518, 4)` | Integer equality comparison (==) |
| 10 | `0x6f8d00` | **CBRANCH** | `` | `(ram, 0x6f8d88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6f8d04` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6f8d04` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f8d04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000047, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f8d08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6f8d08` | **PTRADD** | `(unique, 0x10000057, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6f8d08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000057, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f8d0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x6f8d0c` | **CBRANCH** | `` | `(ram, 0x6f8d88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6f8d10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f8d14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000187, 8)` | Load value from memory address |
| 21 | `0x6f8d14` | **CAST** | `(unique, 0x10000187, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x6f8d1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6f8d20` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x200, 8)` | Bitwise OR |
| 24 | `0x6f8d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8), (register, 0x4048, 8)` | Store value to memory address |
| 25 | `0x6f8d24` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6f8d24` | **CAST** | `(unique, 0x1000018f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x6f8d28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6f8d28` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f8d28` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f8d28` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f8d28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f8d2c` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f8d2c` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f8d2c` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f8d2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000014f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f8d30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000197, 8)` | Load value from memory address |
| 37 | `0x6f8d30` | **PTRADD** | `(unique, 0x10000097, 8)` | `(register, 0x40b0, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6f8d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000097, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f8d30` | **CAST** | `(unique, 0x10000197, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 40 | `0x6f8d34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6f8d38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x6f8d3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6f8d3c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000177, 8), (unique, 0x1000017f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6f8d3c` | **COPY** | `(unique, 0x10000177, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 45 | `0x6f8d3c` | **COPY** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000019f, 8)` | Direct copy/assignment of a value |
| 46 | `0x6f8d3c` | **CAST** | `(unique, 0x1000019f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 47 | `0x6f8d40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x6f8d40` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6f8d40` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6f8d40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6f8d4c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 52 | `0x6f8d58` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0x98cde4, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 53 | `0x6f8d5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6f8d5c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 55 | `0x6f8d5c` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 56 | `0x6f8d5c` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4040, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6f8d60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 58 | `0x6f8d60` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6f8d64` | **LOAD** | `(unique, 0x100001a7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x6f8d64` | **PTRADD** | `(unique, 0x100000bf, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6f8d64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6f8d64` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 63 | `0x6f8d68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x6f8d68` | **PTRADD** | `(unique, 0x100000cf, 8)` | `(register, 0x40b0, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6f8d68` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6f8d68` | **INT_ADD** | `(unique, 0x100001b7, 8)` | `(unique, 0x100001af, 8), (const, 0x4, 8)` | Integer addition |
| 67 | `0x6f8d68` | **CAST** | `(unique, 0x100001af, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 68 | `0x6f8d68` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001b7, 8)` | Type cast without changing bit representation |
| 69 | `0x6f8d6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8)` | Load value from memory address |
| 70 | `0x6f8d6c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6f8d6c` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6f8d6c` | **CAST** | `(unique, 0x100001bf, 8)` | `(unique, 0x100000ef, 8)` | Type cast without changing bit representation |
| 73 | `0x6f8d80` | **CALL** | `` | `(ram, 0x329a30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 74 | `0x6f8d80` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6f8d80` | **CAST** | `(unique, 0x100001c7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 76 | `0x6f8d84` | **BRANCH** | `` | `(ram, 0x6f8d8c, 1)` | Unconditional jump to target address |
| 77 | `0x6f8d88` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x6f8d8c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 79 | `0x6f8d8c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6f8d8c` | **MULTIEQUAL** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (ram, 0x98cde4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6f8d9c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001cf, 8)` | Return from current function |
| 82 | `0x6f8d9c` | **COPY** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4)` | Direct copy/assignment of a value |
| 83 | `0x6f8d9c` | **CAST** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 217 | 440 | 223 |
| pCVar1 | (unique, 0x10000177, 8) | ? | — | 217 | 465 | 248 |
| pCVar1 | (unique, 0x1000017f, 8) | ? | — | 217 | 466 | 249 |
| this | (register, 0x4000, 8) | ? | — | 424 | 427 | 3 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 75 | 439 | 364 |
| nHeight | (unique, 0x3c500, 1) | ? | — | 168 | 388 | 220 |
| nHeight | (unique, 0x3c500, 1) | ? | — | 387 | 388 | 1 |
| nHeight | (register, 0x4040, 1) | ? | — | 386 | 388 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 150 | 308 | 158 |
| this_00 | (register, 0x4098, 8) | ? | — | 170 | 308 | 138 |
| this_00 | (register, 0x4098, 8) | ? | — | 192 | 308 | 116 |
| iVar2 | (register, 0x4000, 4) | ? | — | 35 | 41 | 6 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 49 | 447 | 398 |
| pPed | (register, 0x4008, 8) | ? | — | 431 | 435 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexInWater * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6f8d3c | PTRSUB@0x6f8d40 |
| nHeight | (unique, 0x3c500, 1) | 0x6f8d5c | CALL@0x6f8d80 |
| this_00 | (register, 0x4098, 8) | 0x6f8d8c | COPY@0x6f8d8c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 36

## Decompiler AST

Nodes: 178 | Edges: 177

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f8cd4 | — |
| block_1 | BlockNode | B1 | 0x6f8d04 | — |
| block_2 | BlockNode | B2 | 0x6f8d88 | — |
| block_3 | BlockNode | B3 | 0x6f8d10 | — |
| block_4 | BlockNode | B4 | 0x6f8d3c | — |
| block_5 | BlockNode | B5 | 0x6f8d3c | — |
| block_6 | BlockNode | B6 | 0x6f8d5c | — |
| block_7 | BlockNode | B7 | 0x6f8d5c | — |
| block_8 | BlockNode | B8 | 0x6f8d8c | — |
| stmt_0 | StmtNode | load | 0x6f8ce8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f8ce8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f8ce8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002f, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6f8cf0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f8cf0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6f8cf4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f8cf4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6f8cf8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f8cf8 | 8 |
| expr_17 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f8cfc | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x518, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6f8d00 | 10 |
| expr_21 | ExprNode | None (ram, 0x6f8d88, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6f8d04 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f8d04 | 12 |
| expr_25 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f8d04 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000047, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6f8d08 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f8d08 | 15 |
| expr_31 | ExprNode | (unique, 0x10000057, 8) (register, 0x40b0, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f8d08 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000057, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f8d0c | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6f8d0c | 18 |
| expr_37 | ExprNode | None (ram, 0x6f8d88, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f8d10 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6f8d14 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000187, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f8d14 | 21 |
| expr_43 | ExprNode | (unique, 0x10000187, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f8d1c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f8d20 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x200, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6f8d24 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018f, 8), (register, 0x4048, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f8d24 | 25 |
| expr_51 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x49, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f8d24 | 26 |
| expr_53 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6f8d28 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f8d28 | 28 |
| expr_57 | ExprNode | (unique, 0x10000077, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f8d28 | 29 |
| expr_59 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f8d28 | 30 |
| expr_61 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f8d28 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013f, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f8d2c | 32 |
| expr_65 | ExprNode | (unique, 0x10000087, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f8d2c | 33 |
| expr_67 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f8d2c | 34 |
| expr_69 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f8d2c | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014f, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6f8d30 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000197, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f8d30 | 37 |
| expr_75 | ExprNode | (unique, 0x10000097, 8) (register, 0x40b0, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f8d30 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000097, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f8d30 | 39 |
| expr_79 | ExprNode | (unique, 0x10000197, 8) (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f8d34 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f8d38 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6f8d3c | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f8d3c | 43 |
| expr_87 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000177, 8), (unique, 0x1000017f, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f8d3c | 44 |
| expr_89 | ExprNode | (unique, 0x10000177, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f8d3c | 45 |
| expr_91 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f8d3c | 46 |
| expr_93 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6f8d40 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f8d40 | 48 |
| expr_97 | ExprNode | (unique, 0x100000af, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f8d40 | 49 |
| expr_99 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f8d40 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012f, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f8d4c | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f8d58 | 52 |
| expr_105 | ExprNode | (register, 0x100, 1) (ram, 0x98cde4, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x6f8d5c | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f8d5c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 1) (const, 0x2, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f8d5c | 55 |
| expr_111 | ExprNode | (unique, 0x3c500, 1) (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f8d5c | 56 |
| expr_113 | ExprNode | (unique, 0x3c500, 1) (register, 0x4040, 1), (unique, 0x3c500, 1) | — | — |
| stmt_114 | StmtNode | call | 0x6f8d60 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f8d60 | 58 |
| expr_117 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x96, 4) | — | — |
| stmt_118 | StmtNode | load | 0x6f8d64 | 59 |
| expr_119 | ExprNode | (unique, 0x100001a7, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f8d64 | 60 |
| expr_121 | ExprNode | (unique, 0x100000bf, 8) (register, 0x40b0, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f8d64 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bf, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f8d64 | 62 |
| expr_125 | ExprNode | (register, 0x4008, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6f8d68 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f8d68 | 64 |
| expr_129 | ExprNode | (unique, 0x100000cf, 8) (register, 0x40b0, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f8d68 | 65 |
| expr_131 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000cf, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f8d68 | 66 |
| expr_133 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100001af, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f8d68 | 67 |
| expr_135 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f8d68 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b7, 8) | — | — |
| stmt_138 | StmtNode | load | 0x6f8d6c | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001bf, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f8d6c | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f8d6c | 71 |
| expr_143 | ExprNode | (unique, 0x100000ef, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6f8d6c | 72 |
| expr_145 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100000ef, 8) | — | — |
| stmt_146 | StmtNode | call | 0x6f8d80 | 73 |
| expr_147 | ExprNode | None (ram, 0x329a30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_148 | StmtNode | assignment | 0x6f8d80 | 74 |
| expr_149 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0xa8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f8d80 | 75 |
| expr_151 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6f8d84 | 76 |
| expr_153 | ExprNode | None (ram, 0x6f8d8c, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f8d88 | 77 |
| expr_155 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f8d8c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f8d8c | 79 |
| expr_159 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f8d8c | 80 |
| expr_161 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (ram, 0x98cde4, 4) | — | — |
| stmt_162 | StmtNode | return | 0x6f8d9c | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (unique, 0x100001cf, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f8d9c | 82 |
| expr_165 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f8d9c | 83 |
| expr_167 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f8ce8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f8ce8 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f8ce8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002f, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f8cf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 4 | 0x6f8cf0 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f8cf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6f8cf4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6f8cf8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x6f8cf8 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x23, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x23, 4) | inferred |
| 9 | 0x6f8cfc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x518, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x518, 4) | inferred |
| 10 | 0x6f8d00 | if ((register, 0x108, 1)) goto (ram, 0x6f8d88, 1) |  | (ram, 0x6f8d88, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6f8d04 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6f8d04 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6f8d04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000047, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6f8d08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6f8d08 | (unique, 0x10000057, 8) = ptradd((register, 0x40b0, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000057, 8) | (register, 0x40b0, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 16 | 0x6f8d08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000057, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6f8d0c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6f8d0c | if ((unique, 0x31600, 1)) goto (ram, 0x6f8d88, 1) |  | (ram, 0x6f8d88, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x6f8d10 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 20 | 0x6f8d14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000187, 8) | exact |
| 21 | 0x6f8d14 | (unique, 0x10000187, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000187, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x6f8d1c | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 23 | 0x6f8d20 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x200, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x200, 8) | inferred |
| 24 | 0x6f8d24 | *((unique, 0x1000018f, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018f, 8), (register, 0x4048, 8) | exact |
| 25 | 0x6f8d24 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x49, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x49, 4) | inferred |
| 26 | 0x6f8d24 | (unique, 0x1000018f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000018f, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x6f8d28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6f8d28 | (unique, 0x10000077, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6f8d28 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6f8d28 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6f8d28 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013f, 8), (const, 0x18, 8) | inferred |
| 32 | 0x6f8d2c | (unique, 0x10000087, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6f8d2c | (unique, 0x1000011f, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6f8d2c | (unique, 0x1000014f, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6f8d2c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014f, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6f8d30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000197, 8) | exact |
| 37 | 0x6f8d30 | (unique, 0x10000097, 8) = ptradd((register, 0x40b0, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000097, 8) | (register, 0x40b0, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 38 | 0x6f8d30 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000097, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6f8d30 | (unique, 0x10000197, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000197, 8) | (unique, 0xc000, 8) | inferred |
| 40 | 0x6f8d34 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 41 | 0x6f8d38 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6f8d3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 43 | 0x6f8d3c | (unique, 0x3b500, 8) = phi((unique, 0x10000177, 8), (unique, 0x1000017f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000177, 8), (unique, 0x1000017f, 8) | inferred |
| 44 | 0x6f8d3c | (unique, 0x10000177, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000177, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x6f8d3c | (unique, 0x1000017f, 8) = copy((unique, 0x1000019f, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000019f, 8) | inferred |
| 46 | 0x6f8d3c | (unique, 0x1000019f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000019f, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x6f8d40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x6f8d40 | (unique, 0x100000af, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6f8d40 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6f8d40 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012f, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6f8d4c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x6f8d58 | (register, 0x100, 1) = float_lessequal((ram, 0x98cde4, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (ram, 0x98cde4, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x6f8d5c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 54 | 0x6f8d5c | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 55 | 0x6f8d5c | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 56 | 0x6f8d5c | (unique, 0x3c500, 1) = phi((register, 0x4040, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (register, 0x4040, 1), (unique, 0x3c500, 1) | inferred |
| 57 | 0x6f8d60 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 58 | 0x6f8d60 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x96, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x96, 4) | inferred |
| 59 | 0x6f8d64 | (unique, 0x100001a7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001a7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x6f8d64 | (unique, 0x100000bf, 8) = ptradd((register, 0x40b0, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100000bf, 8) | (register, 0x40b0, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 61 | 0x6f8d64 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bf, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6f8d64 | (register, 0x4008, 8) = cast((unique, 0x100001a7, 8)) | (register, 0x4008, 8) | (unique, 0x100001a7, 8) | inferred |
| 63 | 0x6f8d68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x6f8d68 | (unique, 0x100000cf, 8) = ptradd((register, 0x40b0, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100000cf, 8) | (register, 0x40b0, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 65 | 0x6f8d68 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x8, 8)) | (unique, 0x100000d7, 8) | (unique, 0x100000cf, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6f8d68 | (unique, 0x100001b7, 8) = (unique, 0x100001af, 8) + (const, 0x4, 8) | (unique, 0x100001b7, 8) | (unique, 0x100001af, 8), (const, 0x4, 8) | exact |
| 67 | 0x6f8d68 | (unique, 0x100001af, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0x100001af, 8) | (unique, 0x100000d7, 8) | inferred |
| 68 | 0x6f8d68 | (unique, 0xc000, 8) = cast((unique, 0x100001b7, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b7, 8) | inferred |
| 69 | 0x6f8d6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001bf, 8) | exact |
| 70 | 0x6f8d6c | (unique, 0xbc00, 8) = ptradd((register, 0x40b0, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 71 | 0x6f8d6c | (unique, 0x100000ef, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6f8d6c | (unique, 0x100001bf, 8) = cast((unique, 0x100000ef, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100000ef, 8) | inferred |
| 73 | 0x6f8d80 | (ram, 0x329a30, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x100001c7, 8), (register, 0x5000, 4), (unique, 0x4a100, 1), (unique, 0x3c500, 1), (const, 0x0, 1)) |  | (ram, 0x329a30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 74 | 0x6f8d80 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0xa8, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0xa8, 4) | inferred |
| 75 | 0x6f8d80 | (unique, 0x100001c7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c7, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x6f8d84 | branch((ram, 0x6f8d8c, 1)) |  | (ram, 0x6f8d8c, 1) | inferred |
| 77 | 0x6f8d88 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x6f8d8c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 79 | 0x6f8d8c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 80 | 0x6f8d8c | (ram, 0x98cde4, 4) = phi((ram, 0x98cde4, 4), (ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (ram, 0x98cde4, 4) | inferred |
| 81 | 0x6f8d9c | return (unique, 0x100001cf, 8) |  | (const, 0x0, 8), (unique, 0x100001cf, 8) | inferred |
| 82 | 0x6f8d9c | (ram, 0x98cde4, 4) = copy((ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4) | inferred |
| 83 | 0x6f8d9c | (unique, 0x100001cf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8cd4\n0x6f8d00"]
    BB1["Block 1\n0x6f8d04\n0x6f8d0c"]
    BB2["Block 2\n0x6f8d88\n0x6f8d88"]
    BB3["Block 3\n0x6f8d10\n0x6f8d3c"]
    BB4["Block 4\n0x6f8d3c\n0x6f8d3c"]
    BB5["Block 5\n0x6f8d3c\n0x6f8d5c"]
    BB6["Block 6\n0x6f8d5c\n0x6f8d5c"]
    BB7["Block 7\n0x6f8d5c\n0x6f8d84"]
    BB8["Block 8\n0x6f8d8c\n0x6f8d9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f8cd4 | 0x6f8d00 | 0 | 2 |
| 1 | 0x6f8d04 | 0x6f8d0c | 1 | 2 |
| 2 | 0x6f8d88 | 0x6f8d88 | 2 | 1 |
| 3 | 0x6f8d10 | 0x6f8d3c | 1 | 2 |
| 4 | 0x6f8d3c | 0x6f8d3c | 1 | 1 |
| 5 | 0x6f8d3c | 0x6f8d5c | 2 | 2 |
| 6 | 0x6f8d5c | 0x6f8d5c | 1 | 1 |
| 7 | 0x6f8d5c | 0x6f8d84 | 2 | 1 |
| 8 | 0x6f8d8c | 0x6f8d9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8cd4\n0x6f8d03"]
    BB1["Block 1\n0x6f8d04\n0x6f8d0f"]
    BB2["Block 2\n0x6f8d10\n0x6f8d87"]
    BB3["Block 3\n0x6f8d88\n0x6f8d8b"]
    BB4["Block 4\n0x6f8d8c\n0x6f8d9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f8cd4 | 0x6f8d03 | 12 |
| 1 | 0x6f8d04 | 0x6f8d0f | 3 |
| 2 | 0x6f8d10 | 0x6f8d87 | 30 |
| 3 | 0x6f8d88 | 0x6f8d8b | 1 |
| 4 | 0x6f8d8c | 0x6f8d9f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexInWater * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000018f, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329a30, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001cf |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleClimb_callee["CTaskSimpleClimb"]
    CreateNextSubTask -->|"call"| CTaskSimpleClimb_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f8cf8` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6f8d60` | No | Yes | operator_new |
| `CTaskSimpleClimb` | `CTaskSimpleClimb` | `0x329a30` | `0x6f8d80` | No | Yes | CTaskSimpleClimb |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fef8` | — | — | INDIRECTION | No | Yes |
| `0x8ef6e8` | — | — | DATA | No | Yes |
| `0x935908` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexInWater::CreateNextSubTask | CTaskComplexInWater | WRITE | Yes | Yes |

## Class Context: `CTaskComplexInWater`

```mermaid
classDiagram
    class CTaskComplexInWater {
        CTaskComplex super_CTaskComplex
        CTaskComplexInWater()
        CTaskComplexInWater()
        virtual ~CTaskComplexInWater()
        virtual ~CTaskComplexInWater()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9358a8`
