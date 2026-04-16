# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexExtinguishFires::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x766848` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexExtinguishFires * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexExtinguishFires` |
| **Class** | `CTaskComplexExtinguishFires` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x766848` .. `0x766933` |

## Function Metadata

**Comment:**

TaskThreatResponse.cpp:585
DWARF DIE: 108d2bb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexExtinguishFires * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x766848
 * Qualified namespace: CTaskComplexExtinguishFires
 * Class / struct (namespace): CTaskComplexExtinguishFires
 * Signature: CTask * CreateFirstSubTask(CTaskComplexExtinguishFires * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNearestFire @ 0x32dab0 | CFireManager
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CFire * | CFire
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexExtinguishFires * | CTaskComplexExtinguishFires
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskThreatResponse.cpp:585
   DWARF DIE: 108d2bb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexExtinguishFires * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexExtinguishFires::CreateFirstSubTask(CTaskComplexExtinguishFires *this,CPed *pPed)

{
  CSimpleTransform *vSearchPosition;
  CSimpleTransform *pCVar1;
  CFire *pCVar2;
  CTaskComplexGoToPointAndStandStill *this_00;
  CMatrix *pCVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
                    /* Unresolved local var: CFire * pFire@[???] */
                    /* Begin: inline CFire * GetNearestFire(CTaskComplexExtinguishFires * this, CPed
                       * pPed)
                       Unresolved local var: CFire * pFire@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  vSearchPosition = pCVar1;
  if (pCVar3 != (CMatrix *)0x0) {
    vSearchPosition = (CSimpleTransform *)&pCVar3->tx;
  }
  pCVar2 = CFireManager::FindNearestFire(&gFireManager,&vSearchPosition->m_translate,false,false);
  if (pCVar2 != (CFire *)0x0) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: float f2@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    uVar5 = (pCVar2->m_vLocation).super_RwV3d.y;
    uVar6 = (pCVar2->m_vLocation).super_RwV3d.z;
    if (pCVar3 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar3->tx;
    }
    uVar7 = (pCVar1->m_translate).super_RwV3d.y;
    uVar8 = (pCVar1->m_translate).super_RwV3d.z;
    fVar4 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_vLocation).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (((float)uVar7 - (float)uVar5) * ((float)uVar7 - (float)uVar5) + fVar4 * fVar4 +
        ((float)uVar8 - (float)uVar6) * ((float)uVar8 - (float)uVar6) <= 400.0) {
      this->m_pFire = pCVar2;
      this_00 = CTask::operator_new(0x38);
      CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
                (this_00,6,&pCVar2->m_vLocation,1.5,2.0,false,false);
      return (CTask *)this_00;
    }
  }
  this->m_pFire = (CFire *)0x0;
  return (CTask *)(CTaskComplexGoToPointAndStandStill *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76685c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x76685c` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x76685c` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x76685c` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x76685c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000127, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x76686c` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x76686c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x76686c` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x76686c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000137, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x766870` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x766874` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x766878` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x766878` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000207, 8), (unique, 0x1000020f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x766878` | **COPY** | `(unique, 0x10000207, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x766878` | **COPY** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000217, 8)` | Direct copy/assignment of a value |
| 15 | `0x766878` | **CAST** | `(unique, 0x10000217, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x766884` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dab0, 8), (unique, 0x10000037, 8), (unique, 0x1000021f, 8),...` | Direct function call |
| 17 | `0x766884` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x766884` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x76688c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x76688c` | **CBRANCH** | `` | `(ram, 0x7668e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x766890` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x766890` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x766890` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x766890` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x766890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000147, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x766894` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8)` | Load value from memory address |
| 27 | `0x766894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x766894` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x766894` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x766898` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x766898` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x766898` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000019f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x766898` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x766898` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x766898` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x766898` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8)` | Load value from memory address |
| 37 | `0x766898` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8)` | Load value from memory address |
| 38 | `0x76689c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7668a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x7668a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7668a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001f7, 8), (unique, 0x100001ff, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7668a4` | **COPY** | `(unique, 0x100001f7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 43 | `0x7668a4` | **COPY** | `(unique, 0x100001ff, 8)` | `(unique, 0x10000227, 8)` | Direct copy/assignment of a value |
| 44 | `0x7668a4` | **CAST** | `(unique, 0x10000227, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x7668a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000177, 8)` | Load value from memory address |
| 46 | `0x7668a8` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7668a8` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7668a8` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7668ac` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7668ac` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7668ac` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x100001cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7668ac` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7668ac` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7668ac` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7668ac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8)` | Load value from memory address |
| 56 | `0x7668ac` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8)` | Load value from memory address |
| 57 | `0x7668b8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 58 | `0x7668bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000022f, 4), (unique, 0x10000233, 4)` | Floating-point subtraction |
| 59 | `0x7668bc` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000237, 4), (unique, 0x1000023b, 4)` | Floating-point subtraction |
| 60 | `0x7668bc` | **CAST** | `(unique, 0x1000022f, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 61 | `0x7668bc` | **CAST** | `(unique, 0x10000233, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 62 | `0x7668bc` | **CAST** | `(unique, 0x10000237, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 63 | `0x7668bc` | **CAST** | `(unique, 0x1000023b, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 64 | `0x7668c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 65 | `0x7668c0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 66 | `0x7668c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 67 | `0x7668c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x7668d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 69 | `0x7668dc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x43c80000, 4)` | Floating-point less-than-or-equal |
| 70 | `0x7668dc` | **CBRANCH** | `` | `(ram, 0x7668ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7668e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 72 | `0x7668e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7668f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 74 | `0x7668f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7668f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 76 | `0x766900` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x76691c` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique, ...` | Direct function call |
| 78 | `0x766928` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x766928` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 80 | `0x766930` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000247, 8)` | Return from current function |
| 81 | `0x766930` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000023f, 8)` | Return from current function |
| 82 | `0x766930` | **CAST** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 83 | `0x766930` | **CAST** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | ? | — | 117 | 138 | 21 |
| uVar5 | (register, 0x5040, 4) | ? | — | 561 | 580 | 19 |
| pPed | (register, 0x4008, 8) | ? | — | 508 | 513 | 5 |
| uVar6 | (register, 0x5044, 4) | ? | — | 562 | 582 | 20 |
| uVar7 | (register, 0x5060, 4) | ? | — | 570 | 579 | 9 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 545 | 574 | 29 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 270 | 566 | 296 |
| pCVar1 | (unique, 0x100001f7, 8) | ? | — | 270 | 572 | 302 |
| pCVar1 | (unique, 0x100001ff, 8) | ? | — | 270 | 573 | 303 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 65 | 557 | 492 |
| this_00 | (register, 0x4000, 8) | ? | — | 203 | 552 | 349 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 27 | 512 | 485 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 70 | 519 | 449 |
| vSearchPosition | (unique, 0x3b500, 8) | ? | — | 273 | 577 | 304 |
| vSearchPosition | (unique, 0x10000207, 8) | ? | — | 273 | 574 | 301 |
| vSearchPosition | (unique, 0x1000020f, 8) | ? | — | 273 | 575 | 302 |
| this | (register, 0x4000, 8) | ? | — | 523 | 524 | 1 |
| uVar8 | (register, 0x5064, 4) | ? | — | 571 | 581 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexExtinguishFires * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7668a4 | PTRSUB@0x7668a8, PTRSUB@0x7668ac, PTRSUB@0x7668ac |
| vSearchPosition | (unique, 0x3b500, 8) | 0x766878 | PTRSUB@0x766884 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 49

## Decompiler AST

Nodes: 177 | Edges: 176

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x766848 | — |
| block_1 | BlockNode | B1 | 0x766878 | — |
| block_2 | BlockNode | B2 | 0x766878 | — |
| block_3 | BlockNode | B3 | 0x766890 | — |
| block_4 | BlockNode | B4 | 0x7668a4 | — |
| block_5 | BlockNode | B5 | 0x7668a4 | — |
| block_6 | BlockNode | B6 | 0x7668ec | — |
| block_7 | BlockNode | B7 | 0x7668e0 | — |
| stmt_0 | StmtNode | load | 0x76685c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76685c | 1 |
| expr_3 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x76685c | 2 |
| expr_5 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76685c | 3 |
| expr_7 | ExprNode | (unique, 0x10000127, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76685c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000127, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76686c | 5 |
| expr_11 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76686c | 6 |
| expr_13 | ExprNode | (unique, 0x100000df, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76686c | 7 |
| expr_15 | ExprNode | (unique, 0x10000137, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76686c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000137, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x766870 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x766874 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x766878 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x766878 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000207, 8), (unique, 0x1000020f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x766878 | 13 |
| expr_27 | ExprNode | (unique, 0x10000207, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x766878 | 14 |
| expr_29 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000217, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x766878 | 15 |
| expr_31 | ExprNode | (unique, 0x10000217, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | call | 0x766884 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32dab0, 8), (unique, 0x10000037, 8), (unique, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x766884 | 17 |
| expr_35 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x766884 | 18 |
| expr_37 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x76688c | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x76688c | 20 |
| expr_41 | ExprNode | None (ram, 0x7668e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x766890 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x766890 | 22 |
| expr_45 | ExprNode | (unique, 0x10000067, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x766890 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x766890 | 24 |
| expr_49 | ExprNode | (unique, 0x10000147, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x766890 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000147, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | load | 0x766894 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000ff, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x766894 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x766894 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x766894 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x766898 | 30 |
| expr_61 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x766898 | 31 |
| expr_63 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x766898 | 32 |
| expr_65 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000019f, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x766898 | 33 |
| expr_67 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x766898 | 34 |
| expr_69 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x766898 | 35 |
| expr_71 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001b7, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x766898 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001a7, 8) | — | — |
| stmt_74 | StmtNode | load | 0x766898 | 37 |
| expr_75 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100001bf, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x76689c | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7668a0 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x7668a4 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7668a4 | 41 |
| expr_83 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001f7, 8), (unique, 0x100001ff, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7668a4 | 42 |
| expr_85 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7668a4 | 43 |
| expr_87 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x10000227, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7668a4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000227, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | load | 0x7668a8 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000177, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7668a8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7668a8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7668a8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000177, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7668ac | 49 |
| expr_99 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7668ac | 50 |
| expr_101 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7668ac | 51 |
| expr_103 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100001cf, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7668ac | 52 |
| expr_105 | ExprNode | (unique, 0x100001df, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7668ac | 53 |
| expr_107 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7668ac | 54 |
| expr_109 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001e7, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | load | 0x7668ac | 55 |
| expr_111 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001d7, 8) | — | — |
| stmt_112 | StmtNode | load | 0x7668ac | 56 |
| expr_113 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100001ef, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7668b8 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7668bc | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (unique, 0x1000022f, 4), (unique, 0x10000233, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7668bc | 59 |
| expr_119 | ExprNode | (register, 0x5024, 4) (unique, 0x10000237, 4), (unique, 0x1000023b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7668bc | 60 |
| expr_121 | ExprNode | (unique, 0x1000022f, 4) (register, 0x5060, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7668bc | 61 |
| expr_123 | ExprNode | (unique, 0x10000233, 4) (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7668bc | 62 |
| expr_125 | ExprNode | (unique, 0x10000237, 4) (register, 0x5064, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7668bc | 63 |
| expr_127 | ExprNode | (unique, 0x1000023b, 4) (register, 0x5044, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7668c0 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7668c0 | 65 |
| expr_131 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7668c8 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7668c8 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7668d0 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7668dc | 69 |
| expr_139 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x43c80000, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x7668dc | 70 |
| expr_141 | ExprNode | None (ram, 0x7668ec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_142 | StmtNode | store | 0x7668e4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7668e4 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | store | 0x7668f0 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7668f0 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | call | 0x7668f4 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x766900 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | call | 0x76691c | 77 |
| expr_155 | ExprNode | None (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique, 0x2... | — | — |
| stmt_156 | StmtNode | assignment | 0x766928 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x766928 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | return | 0x766930 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (unique, 0x10000247, 8) | — | — |
| stmt_162 | StmtNode | return | 0x766930 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (unique, 0x1000023f, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x766930 | 82 |
| expr_165 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x766930 | 83 |
| expr_167 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76685c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x76685c | (unique, 0x1000003f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x76685c | (unique, 0x100000cf, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 3 | 0x76685c | (unique, 0x10000127, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 4 | 0x76685c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000127, 8), (const, 0x18, 8) | inferred |
| 5 | 0x76686c | (unique, 0x1000004f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x76686c | (unique, 0x100000df, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 7 | 0x76686c | (unique, 0x10000137, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 8 | 0x76686c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000137, 8), (const, 0x8, 8) | inferred |
| 9 | 0x766870 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x766874 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x766878 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x766878 | (unique, 0x3b500, 8) = phi((unique, 0x10000207, 8), (unique, 0x1000020f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000207, 8), (unique, 0x1000020f, 8) | inferred |
| 13 | 0x766878 | (unique, 0x10000207, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000207, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x766878 | (unique, 0x1000020f, 8) = copy((unique, 0x10000217, 8)) | (unique, 0x1000020f, 8) | (unique, 0x10000217, 8) | inferred |
| 15 | 0x766878 | (unique, 0x10000217, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000217, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x766884 | (register, 0x4000, 8) = (ram, 0x32dab0, 8)((unique, 0x10000037, 8), (unique, 0x1000021f, 8), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32dab0, 8), (unique, 0x10000037, 8), (unique, 0x1000021f, 8... | inferred |
| 17 | 0x766884 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 18 | 0x766884 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000021f, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 19 | 0x76688c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x76688c | if ((unique, 0x31600, 1)) goto (ram, 0x7668e0, 1) |  | (ram, 0x7668e0, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x766890 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x766890 | (unique, 0x10000067, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x766890 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 24 | 0x766890 | (unique, 0x10000147, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 25 | 0x766890 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000147, 8), (const, 0x18, 8) | inferred |
| 26 | 0x766894 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000ff, 8) | exact |
| 27 | 0x766894 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 28 | 0x766894 | (unique, 0x1000007f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x766894 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 30 | 0x766898 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 31 | 0x766898 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 32 | 0x766898 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x4, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000019f, 8), (const, 0x4, 8) | inferred |
| 33 | 0x766898 | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 34 | 0x766898 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 35 | 0x766898 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x8, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100001b7, 8), (const, 0x8, 8) | inferred |
| 36 | 0x766898 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001a7, 8) | exact |
| 37 | 0x766898 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100001bf, 8) | exact |
| 38 | 0x76689c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 39 | 0x7668a0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7668a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x7668a4 | (unique, 0x3b500, 8) = phi((unique, 0x100001f7, 8), (unique, 0x100001ff, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001f7, 8), (unique, 0x100001ff, 8) | inferred |
| 42 | 0x7668a4 | (unique, 0x100001f7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001f7, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x7668a4 | (unique, 0x100001ff, 8) = copy((unique, 0x10000227, 8)) | (unique, 0x100001ff, 8) | (unique, 0x10000227, 8) | inferred |
| 44 | 0x7668a4 | (unique, 0x10000227, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000227, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x7668a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000177, 8) | exact |
| 46 | 0x7668a8 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7668a8 | (unique, 0x10000117, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7668a8 | (unique, 0x10000177, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7668ac | (unique, 0x100001c7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7668ac | (unique, 0x100001cf, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7668ac | (unique, 0x100001d7, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x4, 8)) | (unique, 0x100001d7, 8) | (unique, 0x100001cf, 8), (const, 0x4, 8) | inferred |
| 52 | 0x7668ac | (unique, 0x100001df, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7668ac | (unique, 0x100001e7, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7668ac | (unique, 0x100001ef, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x8, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100001e7, 8), (const, 0x8, 8) | inferred |
| 55 | 0x7668ac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001d7, 8) | exact |
| 56 | 0x7668ac | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100001ef, 8) | exact |
| 57 | 0x7668b8 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x7668bc | (register, 0x5020, 4) = float_sub((unique, 0x1000022f, 4), (unique, 0x10000233, 4)) | (register, 0x5020, 4) | (unique, 0x1000022f, 4), (unique, 0x10000233, 4) | inferred |
| 59 | 0x7668bc | (register, 0x5024, 4) = float_sub((unique, 0x10000237, 4), (unique, 0x1000023b, 4)) | (register, 0x5024, 4) | (unique, 0x10000237, 4), (unique, 0x1000023b, 4) | inferred |
| 60 | 0x7668bc | (unique, 0x1000022f, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000022f, 4) | (register, 0x5060, 4) | inferred |
| 61 | 0x7668bc | (unique, 0x10000233, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000233, 4) | (register, 0x5040, 4) | inferred |
| 62 | 0x7668bc | (unique, 0x10000237, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000237, 4) | (register, 0x5064, 4) | inferred |
| 63 | 0x7668bc | (unique, 0x1000023b, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000023b, 4) | (register, 0x5044, 4) | inferred |
| 64 | 0x7668c0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 65 | 0x7668c0 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 66 | 0x7668c8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x7668c8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x7668d0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 69 | 0x7668dc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43c80000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x43c80000, 4) | inferred |
| 70 | 0x7668dc | if ((unique, 0x2b00, 1)) goto (ram, 0x7668ec, 1) |  | (ram, 0x7668ec, 1), (unique, 0x2b00, 1) | inferred |
| 71 | 0x7668e4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 72 | 0x7668e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 73 | 0x7668f0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 74 | 0x7668f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 75 | 0x7668f4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 76 | 0x766900 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 77 | 0x76691c | (ram, 0x319aa0, 8)((register, 0x4000, 8), (const, 0x6, 4), (unique, 0x23700, 8), (const, 0x3fc00000, 4), (const, 0x40000000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique... | inferred |
| 78 | 0x766928 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x766928 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 80 | 0x766930 | return (unique, 0x10000247, 8) |  | (const, 0x0, 8), (unique, 0x10000247, 8) | inferred |
| 81 | 0x766930 | return (unique, 0x1000023f, 8) |  | (const, 0x0, 8), (unique, 0x1000023f, 8) | inferred |
| 82 | 0x766930 | (unique, 0x1000023f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8) | inferred |
| 83 | 0x766930 | (unique, 0x10000247, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x766848\n0x766878"]
    BB1["Block 1\n0x766878\n0x766878"]
    BB2["Block 2\n0x766878\n0x76688c"]
    BB3["Block 3\n0x766890\n0x7668a4"]
    BB4["Block 4\n0x7668a4\n0x7668a4"]
    BB5["Block 5\n0x7668a4\n0x7668dc"]
    BB6["Block 6\n0x7668ec\n0x766930"]
    BB7["Block 7\n0x7668e0\n0x766930"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x766848 | 0x766878 | 0 | 2 |
| 1 | 0x766878 | 0x766878 | 1 | 1 |
| 2 | 0x766878 | 0x76688c | 2 | 2 |
| 3 | 0x766890 | 0x7668a4 | 1 | 2 |
| 4 | 0x7668a4 | 0x7668a4 | 1 | 1 |
| 5 | 0x7668a4 | 0x7668dc | 2 | 2 |
| 6 | 0x7668ec | 0x766930 | 1 | 0 |
| 7 | 0x7668e0 | 0x766930 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x766848\n0x76688f"]
    BB1["Block 1\n0x766890\n0x7668df"]
    BB2["Block 2\n0x7668e0\n0x7668eb"]
    BB3["Block 3\n0x7668ec\n0x76691f"]
    BB4["Block 4\n0x766920\n0x766933"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x766848 | 0x76688f | 18 |
| 1 | 0x766890 | 0x7668df | 20 |
| 2 | 0x7668e0 | 0x7668eb | 3 |
| 3 | 0x7668ec | 0x76691f | 13 |
| 4 | 0x766920 | 0x766933 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexExtinguishFires * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dab0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x319aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000247 |
| return | ['(const, 0x0, 8)', '(unique, 0x1000023f |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    FindNearestFire_callee["FindNearestFire"]
    CreateFirstSubTask -->|"call"| FindNearestFire_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    CreateFirstSubTask -->|"call"| CTaskComplexGoToPointAndStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNearestFire` | `CFireManager` | `0x32dab0` | `0x766884` | No | Yes | FindNearestFire |
| `operator_new` | `CTask` | `0x32c460` | `0x7668f4` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x76691c` | No | Yes | CTaskComplexGoToPointAndStandStill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884420` | — | — | INDIRECTION | No | Yes |
| `0x901370` | — | — | DATA | No | Yes |
| `0x93b8a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexExtinguishFires::CreateFirstSubTask | CTaskComplexExtinguishFires | WRITE | Yes | Yes |

## Class Context: `CTaskComplexExtinguishFires`

```mermaid
classDiagram
    class CTaskComplexExtinguishFires {
        CTaskComplex super_CTaskComplex
        CFire * m_pFire
        CTaskComplexExtinguishFires()
        CTaskComplexExtinguishFires()
        virtual ~CTaskComplexExtinguishFires()
        virtual ~CTaskComplexExtinguishFires()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b840`
