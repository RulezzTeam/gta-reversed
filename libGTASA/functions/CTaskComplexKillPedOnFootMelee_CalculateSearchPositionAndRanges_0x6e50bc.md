# Function: `CalculateSearchPositionAndRanges`

> **Qualified Name:** `CTaskComplexKillPedOnFootMelee::CalculateSearchPositionAndRanges`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e50bc` |
| **Signature** | `void CalculateSearchPositionAndRanges(CTaskComplexKillPedOnFootMelee * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexKillPedOnFootMelee` |
| **Class** | `CTaskComplexKillPedOnFootMelee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x6e50bc` .. `0x6e5167` |

## Function Metadata

**Comment:**

TaskAttack.cpp:6397
DWARF DIE: eb1f0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalculateSearchPositionAndRanges(CTaskComplexKillPedOnFootMelee * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e50bc
 * Qualified namespace: CTaskComplexKillPedOnFootMelee
 * Class / struct (namespace): CTaskComplexKillPedOnFootMelee
 * Signature: void CalculateSearchPositionAndRanges(CTaskComplexKillPedOnFootMelee * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskFighting @ 0x31bd20 | CPedIntelligence
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: tMeleeComboSet * | tMeleeComboSet
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexKillPedOnFootMelee * | CTaskComplexKillPedOnFootMelee
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:6397
   DWARF DIE: eb1f0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalculateSearchPositionAndRanges(CTaskComplexKillPedOnFootMelee *
   this, CPed * pPed) */

void __thiscall
CTaskComplexKillPedOnFootMelee::CalculateSearchPositionAndRanges
          (CTaskComplexKillPedOnFootMelee *this,CPed *pPed)

{
  long lVar1;
  CSimpleTransform *pCVar2;
  RwReal RVar3;
  CTaskSimpleFight *pCVar4;
  CTask *pCVar5;
  CPed *pCVar6;
  CMatrix *pCVar7;
  tMeleeComboSet *ptVar8;
  
  this->m_fAttackRange = 8.0;
  pCVar4 = CPedIntelligence::GetTaskFighting(pPed->m_pPedIntelligence);
  ptVar8 = CTaskSimpleFight::m_aComboData;
  if (pCVar4 != (CTaskSimpleFight *)0x0) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
    pCVar5 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
                    /* Begin: inline float GetRange(CTaskSimpleFight * this)
                       Begin: inline float GetAttackRange(CTaskSimpleFight * this) */
    lVar1 = 0;
    if ('\x03' < *(char *)&pCVar5[3].m_pParent) {
      lVar1 = (long)*(char *)&pCVar5[3].m_pParent + -4;
    }
    ptVar8 = CTaskSimpleFight::m_aComboData + lVar1;
  }
  pCVar6 = this->m_pTargetPed;
  this->m_fArriveRange = ptVar8->fGroupRange;
  if (pCVar6 != (CPed *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar7->tx;
    }
    (this->m_vecTargetPos).super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z;
    RVar3 = (pCVar2->m_translate).super_RwV3d.y;
    (this->m_vecTargetPos).super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x;
    (this->m_vecTargetPos).super_RwV3d.y = RVar3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e50d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4)` | Store value to memory address |
| 1 | `0x6e50d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e50dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6e50dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e50e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x6e50e8` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e50ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x6e50ec` | **CBRANCH** | `` | `(ram, 0x6e5120, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6e50f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6e50f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e50f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6e50fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 12 | `0x6e5100` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8)` | Load value from memory address |
| 13 | `0x6e5100` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 14 | `0x6e5100` | **PTRADD** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6e5100` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000059, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e5100` | **CAST** | `(unique, 0x100001fa, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 17 | `0x6e5104` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 18 | `0x6e510c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x3, 1), (unique, 0x4b100, 1)` | Signed integer less-than (<) |
| 19 | `0x6e510c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x6e510c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6e510c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001ea, 8), (unique, 0x100001f2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6e510c` | **COPY** | `(unique, 0x100001ea, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 23 | `0x6e510c` | **COPY** | `(unique, 0x100001f2, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 24 | `0x6e5114` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6e5114` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000031, 8), (unique, 0x3b500, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6e5118` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000026, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6e511c` | **BRANCH** | `` | `(ram, 0x6e5124, 1)` | Unconditional jump to target address |
| 28 | `0x6e5124` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 29 | `0x6e5124` | **MULTIEQUAL** | `(unique, 0x10000026, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6e5128` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6e5128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6e512c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 33 | `0x6e512c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e5130` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x6e5130` | **CBRANCH** | `` | `(ram, 0x6e5158, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6e5134` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x6e5134` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6e5134` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6e5134` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6e5134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000132, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6e5138` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6e5138` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6e5138` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6e5138` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000142, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6e513c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6e5140` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x6e5144` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6e5144` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001da, 8), (unique, 0x100001e2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6e5144` | **COPY** | `(unique, 0x100001da, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 50 | `0x6e5144` | **COPY** | `(unique, 0x100001e2, 8)` | `(unique, 0x10000202, 8)` | Direct copy/assignment of a value |
| 51 | `0x6e5144` | **CAST** | `(unique, 0x10000202, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x6e5148` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x6e5148` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6e5148` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6e5148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6e514c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 57 | `0x6e514c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6e514c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6e514c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6e5150` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6e5150` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6e5150` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6e5150` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6e5150` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6e5150` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6e5150` | **LOAD** | `(unique, 0x100001a2, 4)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 67 | `0x6e5150` | **LOAD** | `(unique, 0x100001a6, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8)` | Load value from memory address |
| 68 | `0x6e5154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8), (unique, 0x100001a2, 4)` | Store value to memory address |
| 69 | `0x6e5154` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6e5154` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6e5154` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6e5154` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6e5154` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6e5154` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6e5154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8), (unique, 0x100001a6, 4)` | Store value to memory address |
| 76 | `0x6e5164` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | ? | — | 30 | 34 | 4 |
| RVar3 | (unique, 0x100001a6, 4) | ? | — | 312 | 319 | 7 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 84 | 276 | 192 |
| pPed | (register, 0x4008, 8) | ? | — | 266 | 267 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 48 | 269 | 221 |
| ptVar8 | (unique, 0x10000026, 8) | ? | — | 244 | 287 | 43 |
| ptVar8 | (register, 0x4040, 8) | ? | — | 244 | 271 | 27 |
| ptVar8 | (register, 0x40a8, 8) | ? | — | 33 | 244 | 211 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 90 | 278 | 188 |
| this | (register, 0x4000, 8) | ? | — | 265 | 316 | 51 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 172 | 308 | 136 |
| pCVar2 | (unique, 0x100001da, 8) | ? | — | 172 | 320 | 148 |
| pCVar2 | (unique, 0x100001e2, 8) | ? | — | 172 | 321 | 149 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 174 | 271 | 97 |
| lVar1 | (unique, 0x100001ea, 8) | ? | — | 174 | 322 | 148 |
| lVar1 | (unique, 0x100001f2, 8) | ? | — | 174 | 323 | 149 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexKillPedOnFootMelee * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ptVar8 | (unique, 0x10000026, 8) | 0x6e5124 | PTRSUB@0x6e5118 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e5144 | PTRSUB@0x6e5148, PTRSUB@0x6e5150, PTRSUB@0x6e5150 |
| lVar1 | (unique, 0x3b500, 8) | 0x6e510c | PTRADD@0x6e5114 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 41

## Decompiler AST

Nodes: 164 | Edges: 163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e50bc | — |
| block_1 | BlockNode | B1 | 0x6e50f0 | — |
| block_2 | BlockNode | B2 | 0x6e510c | — |
| block_3 | BlockNode | B3 | 0x6e510c | — |
| block_4 | BlockNode | B4 | 0x6e5124 | — |
| block_5 | BlockNode | B5 | 0x6e5134 | — |
| block_6 | BlockNode | B6 | 0x6e5144 | — |
| block_7 | BlockNode | B7 | 0x6e5144 | — |
| block_8 | BlockNode | B8 | 0x6e5158 | — |
| stmt_0 | StmtNode | store | 0x6e50d8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e50d8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6e50dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e50dc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6e50e0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31bd20, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e50e8 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e50ec | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6e50ec | 7 |
| expr_15 | ExprNode | None (ram, 0x6e5120, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6e50f0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e50f0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e50f8 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6e50fc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x6e5100 | 12 |
| expr_25 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0x100001fa, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e5100 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e5100 | 14 |
| expr_29 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e5100 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000059, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e5100 | 16 |
| expr_33 | ExprNode | (unique, 0x100001fa, 8) (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e5104 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e510c | 18 |
| expr_37 | ExprNode | (unique, 0x3d00, 1) (const, 0x3, 1), (unique, 0x4b100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e510c | 19 |
| expr_39 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6e510c | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e510c | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001ea, 8), (unique, 0x100001f2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e510c | 22 |
| expr_45 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x3b500, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e510c | 23 |
| expr_47 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4048, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e5114 | 24 |
| expr_49 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e5114 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x10000031, 8), (unique, 0x3b500, 8), (const, ... | — | — |
| stmt_52 | StmtNode | assignment | 0x6e5118 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x10000026, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6e511c | 27 |
| expr_55 | ExprNode | None (ram, 0x6e5124, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6e5124 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e5124 | 29 |
| expr_59 | ExprNode | (unique, 0x10000026, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6e5128 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e5128 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6e512c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e512c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e5130 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x6e5130 | 35 |
| expr_71 | ExprNode | None (ram, 0x6e5158, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x6e5134 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e5134 | 37 |
| expr_75 | ExprNode | (unique, 0x10000081, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e5134 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e5134 | 39 |
| expr_79 | ExprNode | (unique, 0x10000132, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e5134 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000132, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e5138 | 41 |
| expr_83 | ExprNode | (unique, 0x10000091, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e5138 | 42 |
| expr_85 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e5138 | 43 |
| expr_87 | ExprNode | (unique, 0x10000142, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e5138 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000142, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e513c | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e5140 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x6e5144 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e5144 | 48 |
| expr_97 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001da, 8), (unique, 0x100001e2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e5144 | 49 |
| expr_99 | ExprNode | (unique, 0x100001da, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e5144 | 50 |
| expr_101 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x10000202, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e5144 | 51 |
| expr_103 | ExprNode | (unique, 0x10000202, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | load | 0x6e5148 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e5148 | 53 |
| expr_107 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e5148 | 54 |
| expr_109 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e5148 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010a, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | store | 0x6e514c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e514c | 57 |
| expr_115 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e514c | 58 |
| expr_117 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e514c | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011a, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e5150 | 60 |
| expr_121 | ExprNode | (unique, 0x10000172, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e5150 | 61 |
| expr_123 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e5150 | 62 |
| expr_125 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e5150 | 63 |
| expr_127 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e5150 | 64 |
| expr_129 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e5150 | 65 |
| expr_131 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6e5150 | 66 |
| expr_133 | ExprNode | (unique, 0x100001a2, 4) (const, 0x1b1, 4), (unique, 0x10000182, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6e5150 | 67 |
| expr_135 | ExprNode | (unique, 0x100001a6, 4) (const, 0x1b1, 4), (unique, 0x1000019a, 8) | — | — |
| stmt_136 | StmtNode | store | 0x6e5154 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ba, 8), (unique, 0x100001a2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e5154 | 69 |
| expr_139 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e5154 | 70 |
| expr_141 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6e5154 | 71 |
| expr_143 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e5154 | 72 |
| expr_145 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e5154 | 73 |
| expr_147 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e5154 | 74 |
| expr_149 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | store | 0x6e5154 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d2, 8), (unique, 0x100001a6, 4) | — | — |
| stmt_152 | StmtNode | return | 0x6e5164 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e50d8 | *((unique, 0xc000, 8)) = (const, 0x41000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | exact |
| 1 | 0x6e50d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x6e50dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6e50dc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 4 | 0x6e50e0 | (register, 0x4000, 8) = (ram, 0x31bd20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31bd20, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x6e50e8 | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 6 | 0x6e50ec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6e50ec | if ((unique, 0x31600, 1)) goto (ram, 0x6e5120, 1) |  | (ram, 0x6e5120, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x6e50f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6e50f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 10 | 0x6e50f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6e50fc | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 12 | 0x6e5100 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0x100001fa, 8) | exact |
| 13 | 0x6e5100 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 14 | 0x6e5100 | (unique, 0x10000059, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 15 | 0x6e5100 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000059, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6e5100 | (unique, 0x100001fa, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001fa, 8) | (unique, 0xbc00, 8) | inferred |
| 17 | 0x6e5104 | (register, 0x4048, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 18 | 0x6e510c | (unique, 0x3d00, 1) = int_sless((const, 0x3, 1), (unique, 0x4b100, 1)) | (unique, 0x3d00, 1) | (const, 0x3, 1), (unique, 0x4b100, 1) | inferred |
| 19 | 0x6e510c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x6e510c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 21 | 0x6e510c | (unique, 0x3b500, 8) = phi((unique, 0x100001ea, 8), (unique, 0x100001f2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001ea, 8), (unique, 0x100001f2, 8) | inferred |
| 22 | 0x6e510c | (unique, 0x100001ea, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100001ea, 8) | (unique, 0x3b500, 8) | inferred |
| 23 | 0x6e510c | (unique, 0x100001f2, 8) = copy((register, 0x4048, 8)) | (unique, 0x100001f2, 8) | (register, 0x4048, 8) | inferred |
| 24 | 0x6e5114 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 25 | 0x6e5114 | (register, 0x4040, 8) = ptradd((unique, 0x10000031, 8), (unique, 0x3b500, 8), (const, 0x88, 8)) | (register, 0x4040, 8) | (unique, 0x10000031, 8), (unique, 0x3b500, 8), (const, 0x88, 8) | inferred |
| 26 | 0x6e5118 | (register, 0x4040, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x10000026, 8), (const, 0x4, 8) | inferred |
| 27 | 0x6e511c | branch((ram, 0x6e5124, 1)) |  | (ram, 0x6e5124, 1) | inferred |
| 28 | 0x6e5124 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 29 | 0x6e5124 | (unique, 0x10000026, 8) = phi((register, 0x4040, 8), (register, 0x40a8, 8)) | (unique, 0x10000026, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 30 | 0x6e5128 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6e5128 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 32 | 0x6e512c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 33 | 0x6e512c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 34 | 0x6e5130 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6e5130 | if ((unique, 0x31600, 1)) goto (ram, 0x6e5158, 1) |  | (ram, 0x6e5158, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x6e5134 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x6e5134 | (unique, 0x10000081, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6e5134 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6e5134 | (unique, 0x10000132, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6e5134 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000132, 8), (const, 0x18, 8) | inferred |
| 41 | 0x6e5138 | (unique, 0x10000091, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6e5138 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6e5138 | (unique, 0x10000142, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6e5138 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000142, 8), (const, 0x8, 8) | inferred |
| 45 | 0x6e513c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 46 | 0x6e5140 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6e5144 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6e5144 | (unique, 0x3b500, 8) = phi((unique, 0x100001da, 8), (unique, 0x100001e2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001da, 8), (unique, 0x100001e2, 8) | inferred |
| 49 | 0x6e5144 | (unique, 0x100001da, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001da, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x6e5144 | (unique, 0x100001e2, 8) = copy((unique, 0x10000202, 8)) | (unique, 0x100001e2, 8) | (unique, 0x10000202, 8) | inferred |
| 51 | 0x6e5144 | (unique, 0x10000202, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000202, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x6e5148 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x6e5148 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6e5148 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6e5148 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010a, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6e514c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 57 | 0x6e514c | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 58 | 0x6e514c | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6e514c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011a, 8), (const, 0x8, 8) | inferred |
| 60 | 0x6e5150 | (unique, 0x10000172, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6e5150 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6e5150 | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6e5150 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6e5150 | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6e5150 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x4, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x4, 8) | inferred |
| 66 | 0x6e5150 | (unique, 0x100001a2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001a2, 4) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 67 | 0x6e5150 | (unique, 0x100001a6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001a6, 4) | (const, 0x1b1, 4), (unique, 0x1000019a, 8) | exact |
| 68 | 0x6e5154 | *((unique, 0x100001ba, 8)) = (unique, 0x100001a2, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ba, 8), (unique, 0x100001a2, 4) | exact |
| 69 | 0x6e5154 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 70 | 0x6e5154 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6e5154 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6e5154 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 73 | 0x6e5154 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6e5154 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x4, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x4, 8) | inferred |
| 75 | 0x6e5154 | *((unique, 0x100001d2, 8)) = (unique, 0x100001a6, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d2, 8), (unique, 0x100001a6, 4) | exact |
| 76 | 0x6e5164 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x6e50bc\n0x6e50ec"]
    BB1["Block 1\n0x6e50f0\n0x6e510c"]
    BB2["Block 2\n0x6e510c\n0x6e510c"]
    BB3["Block 3\n0x6e510c\n0x6e511c"]
    BB4["Block 4\n0x6e5124\n0x6e5130"]
    BB5["Block 5\n0x6e5134\n0x6e5144"]
    BB6["Block 6\n0x6e5144\n0x6e5144"]
    BB7["Block 7\n0x6e5144\n0x6e5154"]
    BB8["Block 8\n0x6e5158\n0x6e5164"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e50bc | 0x6e50ec | 0 | 2 |
| 1 | 0x6e50f0 | 0x6e510c | 1 | 2 |
| 2 | 0x6e510c | 0x6e510c | 1 | 1 |
| 3 | 0x6e510c | 0x6e511c | 2 | 1 |
| 4 | 0x6e5124 | 0x6e5130 | 2 | 2 |
| 5 | 0x6e5134 | 0x6e5144 | 1 | 2 |
| 6 | 0x6e5144 | 0x6e5144 | 1 | 1 |
| 7 | 0x6e5144 | 0x6e5154 | 2 | 1 |
| 8 | 0x6e5158 | 0x6e5164 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6e50bc\n0x6e50ef"]
    BB1["Block 1\n0x6e50f0\n0x6e511f"]
    BB2["Block 2\n0x6e5120\n0x6e5123"]
    BB3["Block 3\n0x6e5124\n0x6e5133"]
    BB4["Block 4\n0x6e5134\n0x6e5157"]
    BB5["Block 5\n0x6e5158\n0x6e5167"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e50bc | 0x6e50ef | 13 |
| 1 | 0x6e50f0 | 0x6e511f | 12 |
| 2 | 0x6e5120 | 0x6e5123 | 1 |
| 3 | 0x6e5124 | 0x6e5133 | 4 |
| 4 | 0x6e5134 | 0x6e5157 | 9 |
| 5 | 0x6e5158 | 0x6e5167 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexKillPedOnFootMelee * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bd20, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001ba, 8) |
| global_write | addr: (unique, 0x100001d2, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalculateSearchPositionAndRanges["CalculateSearchPositionAndRanges"]
    GetTaskFighting_callee["GetTaskFighting"]
    CalculateSearchPositionAndRanges -->|"call"| GetTaskFighting_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    CalculateSearchPositionAndRanges -->|"call"| GetTaskSecondary_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskFighting` | `CPedIntelligence` | `0x31bd20` | `0x6e50e0` | No | Yes | GetTaskFighting |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6e50fc` | No | Yes | GetTaskSecondary |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eff8` | — | — | INDIRECTION | No | Yes |
| `0x8eba90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexKillPedOnFootMelee::CalculateSearchPositionAndRanges | CTaskComplexKillPedOnFootMelee | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFootMelee`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFootMelee {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        CVector m_vecTargetPos
        float m_fArriveRange
        float m_fAttackRange
        CTaskComplexKillPedOnFootMelee()
        virtual ~CTaskComplexKillPedOnFootMelee()
        virtual ~CTaskComplexKillPedOnFootMelee()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933d70`
