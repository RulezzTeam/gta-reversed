# Function: `HasQueueTailArrivedAtSlot`

> **Qualified Name:** `CPedAttractorManager::HasQueueTailArrivedAtSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a3758` |
| **Signature** | `bool HasQueueTailArrivedAtSlot(CPedAttractorManager * this, C2dEffect * pEffect, CEntity * pEntity)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x6a3758` .. `0x6a3887` |

## Function Metadata

**Comment:**

PedAttractor.cpp:1077
DWARF DIE: d7018a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool HasQueueTailArrivedAtSlot(CPedAttractorManager * this, C2dEffect * pEffect, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a3758
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: bool HasQueueTailArrivedAtSlot(CPedAttractorManager * this, C2dEffect * pEffect, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * TYPE: CPed * * | CPed
 * TYPE: long | long
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:1077
   DWARF DIE: d7018a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool HasQueueTailArrivedAtSlot(CPedAttractorManager * this, C2dEffect *
   pEffect, CEntity * pEntity) */

bool __thiscall
CPedAttractorManager::HasQueueTailArrivedAtSlot
          (CPedAttractorManager *this,C2dEffect *pEffect,CEntity *pEntity)

{
  CTaskManager *this_00;
  uint uVar1;
  CTask *pCVar2;
  CPed *pCVar3;
  CPed **ppCVar4;
  long lVar5;
  CPedAttractor *pCVar6;
  
                    /* Unresolved local var: CPedAttractor * pAttractor@[???]
                       Unresolved local var: int iTargetSlot@[???]
                       Unresolved local var: CPed * pTail@[???]
                       Unresolved local var: CTaskComplexWaitAtAttractor * pTask@[???] */
  if ((pEffect == (C2dEffect *)0x0) || (pEffect->m_type != '\x03')) {
    return false;
  }
  switch((pEffect->attr).q.m_type) {
  case '\0':
    this = (CPedAttractorManager *)&this->m_atms;
    break;
  case '\x01':
    break;
  case '\x02':
    this = (CPedAttractorManager *)&this->m_stops;
    break;
  case '\x03':
    this = (CPedAttractorManager *)&this->m_pizzas;
    break;
  case '\x04':
    this = (CPedAttractorManager *)&this->m_shelters;
    break;
  case '\x05':
    this = (CPedAttractorManager *)&this->m_triggerScripts;
    break;
  case '\x06':
    this = (CPedAttractorManager *)&this->m_lookAts;
    break;
  case '\a':
    this = (CPedAttractorManager *)&this->m_scripted;
    break;
  case '\b':
    this = (CPedAttractorManager *)&this->m_parks;
    break;
  case '\t':
    this = (CPedAttractorManager *)&this->m_steps;
    break;
  default:
    goto LAB_006a3820;
  }
                    /* Begin: inline CPedAttractor * FindAssociatedAttractor(CPedAttractorManager *
                       this, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*> *
                       attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_seats).numEntries;
  if (0 < (int)uVar1) {
    lVar5 = 0;
    do {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CPedAttractor * p@[???] */
      pCVar6 = (this->m_seats).dataPtr[lVar5];
      if ((pCVar6->m_pEffect == pEffect) && (pCVar6->m_pEntity == pEntity)) {
        uVar1 = (pCVar6->m_arrivedPeds).numEntries;
                    /* Begin: inline CPed * GetTailOfQueue(CPedAttractor * this) */
        if (uVar1 == 0) {
          return true;
        }
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: int N@[???] */
        ppCVar4 = (pCVar6->m_arrivedPeds).dataPtr;
        uVar1 = uVar1 - 1;
        pCVar3 = ppCVar4[uVar1];
        if (pCVar3 == (CPed *)0x0) {
          return true;
        }
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
        this_00 = &pCVar3->m_pPedIntelligence->m_taskManager;
        if (pCVar3 == *ppCVar4) {
          pCVar2 = CTaskManager::FindActiveTaskByType(this_00,0xeb);
          return pCVar2 != (CTask *)0x0;
        }
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
        pCVar2 = CTaskManager::FindActiveTaskByType(this_00,0xea);
        if (pCVar2 != (CTask *)0x0) {
          return *(uint *)&pCVar2[2]._vptr_CTask == uVar1;
        }
        return false;
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 < (int)uVar1);
  }
LAB_006a3820:
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a3764` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x6a3764` | **CBRANCH** | `` | `(ram, 0x6a379c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6a3768` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6a3768` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a376c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 5 | `0x6a3770` | **CBRANCH** | `` | `(ram, 0x6a379c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6a3774` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x6a3774` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a3774` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000168, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a3774` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a3790` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 11 | `0x6a3794` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a3794` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001b0, 8)` | Type cast without changing bit representation |
| 13 | `0x6a3798` | **BRANCH** | `` | `(ram, 0x6a37e0, 1)` | Unconditional jump to target address |
| 14 | `0x6a37a4` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6a37a4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001a8, 8)` | Type cast without changing bit representation |
| 16 | `0x6a37a8` | **BRANCH** | `` | `(ram, 0x6a37e0, 1)` | Unconditional jump to target address |
| 17 | `0x6a37ac` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6a37ac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001a0, 8)` | Type cast without changing bit representation |
| 19 | `0x6a37b0` | **BRANCH** | `` | `(ram, 0x6a37e0, 1)` | Unconditional jump to target address |
| 20 | `0x6a37b4` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a37b4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000198, 8)` | Type cast without changing bit representation |
| 22 | `0x6a37b8` | **BRANCH** | `` | `(ram, 0x6a37e0, 1)` | Unconditional jump to target address |
| 23 | `0x6a37bc` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6a37bc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000190, 8)` | Type cast without changing bit representation |
| 25 | `0x6a37c0` | **BRANCH** | `` | `(ram, 0x6a37e0, 1)` | Unconditional jump to target address |
| 26 | `0x6a37c4` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6a37c4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 28 | `0x6a37c8` | **BRANCH** | `` | `(ram, 0x6a37e0, 1)` | Unconditional jump to target address |
| 29 | `0x6a37cc` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6a37cc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000180, 8)` | Type cast without changing bit representation |
| 31 | `0x6a37d0` | **BRANCH** | `` | `(ram, 0x6a37e0, 1)` | Unconditional jump to target address |
| 32 | `0x6a37d4` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6a37d4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 34 | `0x6a37d8` | **BRANCH** | `` | `(ram, 0x6a37e0, 1)` | Unconditional jump to target address |
| 35 | `0x6a37dc` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6a37dc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000170, 8)` | Type cast without changing bit representation |
| 37 | `0x6a37e0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x6a37e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001b8, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x6a37e0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6a37e0` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6a37e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6a37e0` | **CAST** | `(unique, 0x100001b8, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 43 | `0x6a37e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100001bc, 4)` | Signed integer less-than (<) |
| 44 | `0x6a37e8` | **CBRANCH** | `` | `(ram, 0x6a381c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6a37e8` | **CAST** | `(unique, 0x100001bc, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 46 | `0x6a37ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x6a37ec` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6a37ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6a37f0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x6a37f4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 51 | `0x6a37f4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6a37f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6a37f8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x6a37f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6a37fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 56 | `0x6a3800` | **CBRANCH** | `` | `(ram, 0x6a3810, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6a3804` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6a3804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6a3808` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 60 | `0x6a380c` | **CBRANCH** | `` | `(ram, 0x6a382c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6a3810` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 62 | `0x6a3818` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 63 | `0x6a3818` | **CBRANCH** | `` | `(ram, 0x6a37f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6a3828` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 65 | `0x6a3828` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 66 | `0x6a3828` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 67 | `0x6a3828` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 68 | `0x6a3828` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 69 | `0x6a3828` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 70 | `0x6a3828` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 71 | `0x6a3828` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 72 | `0x6a3828` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x6a3828` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 74 | `0x6a3828` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 75 | `0x6a3828` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 76 | `0x6a3828` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 77 | `0x6a3828` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 78 | `0x6a382c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x6a382c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6a382c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6a3830` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x6a3830` | **CBRANCH** | `` | `(ram, 0x6a381c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6a3834` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x6a3834` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6a3834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000104, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6a3838` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 87 | `0x6a383c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x6a383c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 89 | `0x6a383c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6a3840` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 91 | `0x6a3840` | **CBRANCH** | `` | `(ram, 0x6a381c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6a3844` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 93 | `0x6a3848` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x6a3848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6a384c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 96 | `0x6a3850` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6a3854` | **CBRANCH** | `` | `(ram, 0x6a3874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6a385c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xea, 4)` | Direct function call |
| 99 | `0x6a3860` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x6a3860` | **CBRANCH** | `` | `(ram, 0x6a3820, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6a3864` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8)` | Load value from memory address |
| 102 | `0x6a3864` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x6a3864` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6a3864` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 105 | `0x6a3868` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Integer equality comparison (==) |
| 106 | `0x6a3878` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xeb, 4)` | Direct function call |
| 107 | `0x6a387c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar4 | (register, 0x4048, 8) | ? | — | 166 | 558 | 392 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 145 | 475 | 330 |
| lVar5 | (register, 0x4050, 8) | ? | — | 145 | 551 | 406 |
| lVar5 | (register, 0x4050, 8) | ? | — | 111 | 475 | 364 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 116 | 556 | 440 |
| this_00 | (unique, 0x23700, 8) | ? | — | 199 | 560 | 361 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 161 | 167 | 6 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 95 | 599 | 504 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 167 | 209 | 42 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 218 | 224 | 6 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 199 | 561 | 362 |
| pEffect | (register, 0x4008, 8) | ? | — | 16 | 536 | 520 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 173 | 559 | 386 |
| this | (unique, 0x23700, 8) | ? | — | 438 | 589 | 151 |
| this | (unique, 0x23700, 8) | ? | — | 438 | 590 | 152 |
| this | (unique, 0x23700, 8) | ? | — | 438 | 591 | 153 |
| this | (unique, 0x23700, 8) | ? | — | 438 | 592 | 154 |
| this | (unique, 0x23700, 8) | ? | — | 438 | 593 | 155 |
| this | (unique, 0x23700, 8) | ? | — | 438 | 594 | 156 |
| this | (unique, 0x23700, 8) | ? | — | 438 | 595 | 157 |
| this | (unique, 0x23700, 8) | ? | — | 438 | 596 | 158 |
| this | (unique, 0x23700, 8) | ? | — | 438 | 597 | 159 |
| this | (register, 0x4000, 8) | ? | — | 438 | 549 | 111 |
| this | (register, 0x4000, 8) | ? | — | 438 | 546 | 108 |
| pEntity | (register, 0x4010, 8) | ? | — | 136 | 136 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEffect | C2dEffect * | 1 |
| this | CPedAttractorManager * | 11 |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4050, 8) | 0x6a37f4 | PTRADD@0x6a37f4, INT_ADD@0x6a3810 |
| this | (register, 0x4000, 8) | 0x6a37e0 | PTRSUB@0x6a37e0, PTRSUB@0x6a37ec |

### SSA Def-Use Graph

Nodes: 25 | Edges: 73

## Decompiler AST

Nodes: 245 | Edges: 244

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a3758 | — |
| block_1 | BlockNode | B1 | 0x6a3768 | — |
| block_2 | BlockNode | B2 | 0x6a379c | — |
| block_3 | BlockNode | B3 | 0x6a3774 | — |
| block_4 | BlockNode | B4 | 0x6a37dc | — |
| block_5 | BlockNode | B5 | 0x6a37d4 | — |
| block_6 | BlockNode | B6 | 0x6a37cc | — |
| block_7 | BlockNode | B7 | 0x6a37c4 | — |
| block_8 | BlockNode | B8 | 0x6a37bc | — |
| block_9 | BlockNode | B9 | 0x6a37b4 | — |
| block_10 | BlockNode | B10 | 0x6a37ac | — |
| block_11 | BlockNode | B11 | 0x6a37a4 | — |
| block_12 | BlockNode | B12 | 0x6a3794 | — |
| block_13 | BlockNode | B13 | 0x6a37e0 | — |
| block_14 | BlockNode | B14 | 0x6a37ec | — |
| block_15 | BlockNode | B15 | 0x6a37f4 | — |
| block_16 | BlockNode | B16 | 0x6a3804 | — |
| block_17 | BlockNode | B17 | 0x6a382c | — |
| block_18 | BlockNode | B18 | 0x6a3834 | — |
| block_19 | BlockNode | B19 | 0x6a3844 | — |
| block_20 | BlockNode | B20 | 0x6a3820 | — |
| block_21 | BlockNode | B21 | 0x6a3858 | — |
| block_22 | BlockNode | B22 | 0x6a3820 | — |
| block_23 | BlockNode | B23 | 0x6a3820 | — |
| block_24 | BlockNode | B24 | 0x6a381c | — |
| block_25 | BlockNode | B25 | 0x6a381c | — |
| block_26 | BlockNode | B26 | 0x6a3810 | — |
| block_27 | BlockNode | B27 | 0x6a381c | — |
| stmt_0 | StmtNode | assignment | 0x6a3764 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6a3764 | 1 |
| expr_3 | ExprNode | None (ram, 0x6a379c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6a3768 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a3768 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a376c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6a3770 | 5 |
| expr_11 | ExprNode | None (ram, 0x6a379c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6a3774 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a3774 | 7 |
| expr_15 | ExprNode | (unique, 0x10000064, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a3774 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000168, 8), (const, 0x24, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a3774 | 9 |
| expr_19 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000064, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6a3790 | 10 |
| expr_21 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a3794 | 11 |
| expr_23 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a3794 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6a3798 | 13 |
| expr_27 | ExprNode | None (ram, 0x6a37e0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a37a4 | 14 |
| expr_29 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a37a4 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a8, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6a37a8 | 16 |
| expr_33 | ExprNode | None (ram, 0x6a37e0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a37ac | 17 |
| expr_35 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a37ac | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6a37b0 | 19 |
| expr_39 | ExprNode | None (ram, 0x6a37e0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a37b4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a37b4 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000198, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6a37b8 | 22 |
| expr_45 | ExprNode | None (ram, 0x6a37e0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a37bc | 23 |
| expr_47 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a37bc | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000190, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6a37c0 | 25 |
| expr_51 | ExprNode | None (ram, 0x6a37e0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a37c4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a37c4 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000188, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6a37c8 | 28 |
| expr_57 | ExprNode | None (ram, 0x6a37e0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a37cc | 29 |
| expr_59 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a37cc | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000180, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6a37d0 | 31 |
| expr_63 | ExprNode | None (ram, 0x6a37e0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a37d4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a37d4 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000178, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6a37d8 | 34 |
| expr_69 | ExprNode | None (ram, 0x6a37e0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a37dc | 35 |
| expr_71 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a37dc | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000170, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6a37e0 | 37 |
| expr_75 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a37e0 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x100001b8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a37e0 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x6a37e0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a37e0 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bc, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a37e0 | 42 |
| expr_85 | ExprNode | (unique, 0x100001b8, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a37e8 | 43 |
| expr_87 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100001bc, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x6a37e8 | 44 |
| expr_89 | ExprNode | None (ram, 0x6a381c, 1), (unique, 0x2400, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a37e8 | 45 |
| expr_91 | ExprNode | (unique, 0x100001bc, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_92 | StmtNode | load | 0x6a37ec | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a37ec | 47 |
| expr_95 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a37ec | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cc, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a37f0 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6a37f4 | 50 |
| expr_101 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a37f4 | 51 |
| expr_103 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a37f4 | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_106 | StmtNode | load | 0x6a37f8 | 53 |
| expr_107 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a37f8 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a37fc | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4008, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x6a3800 | 56 |
| expr_113 | ExprNode | None (ram, 0x6a3810, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | load | 0x6a3804 | 57 |
| expr_115 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a3804 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a3808 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4010, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x6a380c | 60 |
| expr_121 | ExprNode | None (ram, 0x6a382c, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a3810 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a3818 | 62 |
| expr_125 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x6a3818 | 63 |
| expr_127 | ExprNode | None (ram, 0x6a37f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_128 | StmtNode | return | 0x6a3828 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a3828 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a3828 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | return | 0x6a3828 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a3828 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | return | 0x6a3828 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a3828 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | return | 0x6a3828 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a3828 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | return | 0x6a3828 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a3828 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | return | 0x6a3828 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a3828 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | return | 0x6a3828 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | load | 0x6a382c | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a382c | 79 |
| expr_159 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a382c | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a3830 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x6a3830 | 82 |
| expr_165 | ExprNode | None (ram, 0x6a381c, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | load | 0x6a3834 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a3834 | 84 |
| expr_169 | ExprNode | (unique, 0x10000104, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a3834 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000104, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a3838 | 86 |
| expr_173 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a383c | 87 |
| expr_175 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_176 | StmtNode | load | 0x6a383c | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a383c | 89 |
| expr_179 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6a3840 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x6a3840 | 91 |
| expr_183 | ExprNode | None (ram, 0x6a381c, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | load | 0x6a3844 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_186 | StmtNode | load | 0x6a3848 | 93 |
| expr_187 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a3848 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a384c | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a3850 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x6a3854 | 97 |
| expr_195 | ExprNode | None (ram, 0x6a3874, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | call | 0x6a385c | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xea, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a3860 | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x6a3860 | 100 |
| expr_201 | ExprNode | None (ram, 0x6a3820, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | load | 0x6a3864 | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001c0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6a3864 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a3864 | 103 |
| expr_207 | ExprNode | (unique, 0x10000134, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a3864 | 104 |
| expr_209 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000134, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a3868 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_212 | StmtNode | call | 0x6a3878 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xeb, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a387c | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a3764 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6a3764 | if ((unique, 0x31600, 1)) goto (ram, 0x6a379c, 1) |  | (ram, 0x6a379c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x6a3768 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6a3768 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 4 | 0x6a376c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 5 | 0x6a3770 | if ((register, 0x108, 1)) goto (ram, 0x6a379c, 1) |  | (ram, 0x6a379c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6a3774 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x6a3774 | (unique, 0x10000064, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000064, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6a3774 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000168, 8), (const, 0x24, 8) | inferred |
| 9 | 0x6a3774 | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 4)) | (unique, 0x10000168, 8) | (unique, 0x10000064, 8), (const, 0x0, 4) | inferred |
| 10 | 0x6a3790 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 11 | 0x6a3794 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x6a3794 | (unique, 0x23700, 8) = cast((unique, 0x100001b0, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b0, 8) | inferred |
| 13 | 0x6a3798 | branch((ram, 0x6a37e0, 1)) |  | (ram, 0x6a37e0, 1) | inferred |
| 14 | 0x6a37a4 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x6a37a4 | (unique, 0x23700, 8) = cast((unique, 0x100001a8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a8, 8) | inferred |
| 16 | 0x6a37a8 | branch((ram, 0x6a37e0, 1)) |  | (ram, 0x6a37e0, 1) | inferred |
| 17 | 0x6a37ac | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x6a37ac | (unique, 0x23700, 8) = cast((unique, 0x100001a0, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a0, 8) | inferred |
| 19 | 0x6a37b0 | branch((ram, 0x6a37e0, 1)) |  | (ram, 0x6a37e0, 1) | inferred |
| 20 | 0x6a37b4 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 21 | 0x6a37b4 | (unique, 0x23700, 8) = cast((unique, 0x10000198, 8)) | (unique, 0x23700, 8) | (unique, 0x10000198, 8) | inferred |
| 22 | 0x6a37b8 | branch((ram, 0x6a37e0, 1)) |  | (ram, 0x6a37e0, 1) | inferred |
| 23 | 0x6a37bc | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 24 | 0x6a37bc | (unique, 0x23700, 8) = cast((unique, 0x10000190, 8)) | (unique, 0x23700, 8) | (unique, 0x10000190, 8) | inferred |
| 25 | 0x6a37c0 | branch((ram, 0x6a37e0, 1)) |  | (ram, 0x6a37e0, 1) | inferred |
| 26 | 0x6a37c4 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 27 | 0x6a37c4 | (unique, 0x23700, 8) = cast((unique, 0x10000188, 8)) | (unique, 0x23700, 8) | (unique, 0x10000188, 8) | inferred |
| 28 | 0x6a37c8 | branch((ram, 0x6a37e0, 1)) |  | (ram, 0x6a37e0, 1) | inferred |
| 29 | 0x6a37cc | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 30 | 0x6a37cc | (unique, 0x23700, 8) = cast((unique, 0x10000180, 8)) | (unique, 0x23700, 8) | (unique, 0x10000180, 8) | inferred |
| 31 | 0x6a37d0 | branch((ram, 0x6a37e0, 1)) |  | (ram, 0x6a37e0, 1) | inferred |
| 32 | 0x6a37d4 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 33 | 0x6a37d4 | (unique, 0x23700, 8) = cast((unique, 0x10000178, 8)) | (unique, 0x23700, 8) | (unique, 0x10000178, 8) | inferred |
| 34 | 0x6a37d8 | branch((ram, 0x6a37e0, 1)) |  | (ram, 0x6a37e0, 1) | inferred |
| 35 | 0x6a37dc | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 36 | 0x6a37dc | (unique, 0x23700, 8) = cast((unique, 0x10000170, 8)) | (unique, 0x23700, 8) | (unique, 0x10000170, 8) | inferred |
| 37 | 0x6a37e0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x6a37e0 | (register, 0x4040, 8) = int_sext((unique, 0x100001b8, 4)) | (register, 0x4040, 8) | (unique, 0x100001b8, 4) | inferred |
| 39 | 0x6a37e0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), ... | inferred |
| 40 | 0x6a37e0 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6a37e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bc, 8), (const, 0x4, 8) | inferred |
| 42 | 0x6a37e0 | (unique, 0x100001b8, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100001b8, 4) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x6a37e8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100001bc, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100001bc, 4) | inferred |
| 44 | 0x6a37e8 | if ((unique, 0x2400, 1)) goto (ram, 0x6a381c, 1) |  | (ram, 0x6a381c, 1), (unique, 0x2400, 1) | inferred |
| 45 | 0x6a37e8 | (unique, 0x100001bc, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100001bc, 4) | (unique, 0x4cd00, 4) | inferred |
| 46 | 0x6a37ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x6a37ec | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6a37ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8) | inferred |
| 49 | 0x6a37f0 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x6a37f4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 51 | 0x6a37f4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x6a37f4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6a37f8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x6a37f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6a37fc | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4008, 8) | inferred |
| 56 | 0x6a3800 | if ((register, 0x108, 1)) goto (ram, 0x6a3810, 1) |  | (ram, 0x6a3810, 1), (register, 0x108, 1) | inferred |
| 57 | 0x6a3804 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6a3804 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 59 | 0x6a3808 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 60 | 0x6a380c | if ((register, 0x108, 1)) goto (ram, 0x6a382c, 1) |  | (ram, 0x6a382c, 1), (register, 0x108, 1) | inferred |
| 61 | 0x6a3810 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 62 | 0x6a3818 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 63 | 0x6a3818 | if ((unique, 0x2400, 1)) goto (ram, 0x6a37f4, 1) |  | (ram, 0x6a37f4, 1), (unique, 0x2400, 1) | inferred |
| 64 | 0x6a3828 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 65 | 0x6a3828 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 66 | 0x6a3828 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 67 | 0x6a3828 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 68 | 0x6a3828 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 69 | 0x6a3828 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 70 | 0x6a3828 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 71 | 0x6a3828 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 72 | 0x6a3828 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x6a3828 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 74 | 0x6a3828 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 75 | 0x6a3828 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 76 | 0x6a3828 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 77 | 0x6a3828 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 78 | 0x6a382c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x6a382c | (unique, 0x100000f4, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100000f4, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 80 | 0x6a382c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8), (const, 0x4, 8) | inferred |
| 81 | 0x6a3830 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 82 | 0x6a3830 | if ((unique, 0x31500, 1)) goto (ram, 0x6a381c, 1) |  | (ram, 0x6a381c, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x6a3834 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x6a3834 | (unique, 0x10000104, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000104, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 85 | 0x6a3834 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000104, 8), (const, 0x8, 8) | inferred |
| 86 | 0x6a3838 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 87 | 0x6a383c | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 88 | 0x6a383c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 89 | 0x6a383c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 90 | 0x6a3840 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6a3840 | if ((unique, 0x31600, 1)) goto (ram, 0x6a381c, 1) |  | (ram, 0x6a381c, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x6a3844 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 93 | 0x6a3848 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x6a3848 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 95 | 0x6a384c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 96 | 0x6a3850 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 97 | 0x6a3854 | if ((register, 0x108, 1)) goto (ram, 0x6a3874, 1) |  | (ram, 0x6a3874, 1), (register, 0x108, 1) | inferred |
| 98 | 0x6a385c | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0xea, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xea, 4) | inferred |
| 99 | 0x6a3860 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6a3860 | if ((unique, 0x31600, 1)) goto (ram, 0x6a3820, 1) |  | (ram, 0x6a3820, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x6a3864 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001c0, 8) | exact |
| 102 | 0x6a3864 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 103 | 0x6a3864 | (unique, 0x10000134, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6a3864 | (unique, 0x100001c0, 8) = cast((unique, 0x10000134, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000134, 8) | inferred |
| 105 | 0x6a3868 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 106 | 0x6a3878 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0xeb, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xeb, 4) | inferred |
| 107 | 0x6a387c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x6a3758\n0x6a3764"]
    BB1["Block 1\n0x6a3768\n0x6a3770"]
    BB2["Block 2\n0x6a379c\n0x6a3828"]
    BB3["Block 3\n0x6a3774\n0x6a3790"]
    BB4["Block 4\n0x6a37dc\n0x6a37dc"]
    BB5["Block 5\n0x6a37d4\n0x6a37d8"]
    BB6["Block 6\n0x6a37cc\n0x6a37d0"]
    BB7["Block 7\n0x6a37c4\n0x6a37c8"]
    BB8["Block 8\n0x6a37bc\n0x6a37c0"]
    BB9["Block 9\n0x6a37b4\n0x6a37b8"]
    BB10["Block 10\n0x6a37ac\n0x6a37b0"]
    BB11["Block 11\n0x6a37a4\n0x6a37a8"]
    BB12["Block 12\n0x6a3794\n0x6a3798"]
    BB13["Block 13\n0x6a37e0\n0x6a37e8"]
    BB14["Block 14\n0x6a37ec\n0x6a37f0"]
    BB15["Block 15\n0x6a37f4\n0x6a3800"]
    BB16["Block 16\n0x6a3804\n0x6a380c"]
    BB17["Block 17\n0x6a382c\n0x6a3830"]
    BB18["Block 18\n0x6a3834\n0x6a3840"]
    BB19["Block 19\n0x6a3844\n0x6a3854"]
    BB20["Block 20\n0x6a3820\n0x6a3884"]
    BB21["Block 21\n0x6a3858\n0x6a3860"]
    BB22["Block 22\n0x6a3820\n0x6a3828"]
    BB23["Block 23\n0x6a3820\n0x6a3870"]
    BB24["Block 24\n0x6a381c\n0x6a3828"]
    BB25["Block 25\n0x6a381c\n0x6a3828"]
    BB26["Block 26\n0x6a3810\n0x6a3818"]
    BB27["Block 27\n0x6a381c\n0x6a3828"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"switch case"| BB12
    BB3 -->|"switch case"| BB13
    BB3 -->|"switch case"| BB11
    BB3 -->|"switch case"| BB10
    BB3 -->|"switch case"| BB9
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB27
    BB4 -->|"fallthrough"| BB13
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB27
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB27
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB27
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a3758 | 0x6a3764 | 0 | 2 |
| 1 | 0x6a3768 | 0x6a3770 | 1 | 2 |
| 2 | 0x6a379c | 0x6a3828 | 2 | 0 |
| 3 | 0x6a3774 | 0x6a3790 | 1 | 11 |
| 4 | 0x6a37dc | 0x6a37dc | 1 | 1 |
| 5 | 0x6a37d4 | 0x6a37d8 | 1 | 1 |
| 6 | 0x6a37cc | 0x6a37d0 | 1 | 1 |
| 7 | 0x6a37c4 | 0x6a37c8 | 1 | 1 |
| 8 | 0x6a37bc | 0x6a37c0 | 1 | 1 |
| 9 | 0x6a37b4 | 0x6a37b8 | 1 | 1 |
| 10 | 0x6a37ac | 0x6a37b0 | 1 | 1 |
| 11 | 0x6a37a4 | 0x6a37a8 | 1 | 1 |
| 12 | 0x6a3794 | 0x6a3798 | 1 | 1 |
| 13 | 0x6a37e0 | 0x6a37e8 | 10 | 2 |
| 14 | 0x6a37ec | 0x6a37f0 | 1 | 1 |
| 15 | 0x6a37f4 | 0x6a3800 | 2 | 2 |
| 16 | 0x6a3804 | 0x6a380c | 1 | 2 |
| 17 | 0x6a382c | 0x6a3830 | 1 | 2 |
| 18 | 0x6a3834 | 0x6a3840 | 1 | 2 |
| 19 | 0x6a3844 | 0x6a3854 | 1 | 2 |
| 20 | 0x6a3820 | 0x6a3884 | 1 | 0 |
| 21 | 0x6a3858 | 0x6a3860 | 1 | 2 |
| 22 | 0x6a3820 | 0x6a3828 | 1 | 0 |
| 23 | 0x6a3820 | 0x6a3870 | 1 | 0 |
| 24 | 0x6a381c | 0x6a3828 | 1 | 0 |
| 25 | 0x6a381c | 0x6a3828 | 1 | 0 |
| 26 | 0x6a3810 | 0x6a3818 | 2 | 2 |
| 27 | 0x6a381c | 0x6a3828 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x6a3758\n0x6a3767"]
    BB1["Block 1\n0x6a3768\n0x6a3773"]
    BB2["Block 2\n0x6a3774\n0x6a377f"]
    BB3["Block 3\n0x6a3780\n0x6a378f"]
    BB4["Block 4\n0x6a3790\n0x6a3793"]
    BB5["Block 5\n0x6a3794\n0x6a379b"]
    BB6["Block 6\n0x6a379c\n0x6a37a3"]
    BB7["Block 7\n0x6a37a4\n0x6a37ab"]
    BB8["Block 8\n0x6a37ac\n0x6a37b3"]
    BB9["Block 9\n0x6a37b4\n0x6a37bb"]
    BB10["Block 10\n0x6a37bc\n0x6a37c3"]
    BB11["Block 11\n0x6a37c4\n0x6a37cb"]
    BB12["Block 12\n0x6a37cc\n0x6a37d3"]
    BB13["Block 13\n0x6a37d4\n0x6a37db"]
    BB14["Block 14\n0x6a37dc\n0x6a37df"]
    BB15["Block 15\n0x6a37e0\n0x6a37eb"]
    BB16["Block 16\n0x6a37ec\n0x6a37f3"]
    BB17["Block 17\n0x6a37f4\n0x6a3803"]
    BB18["Block 18\n0x6a3804\n0x6a380f"]
    BB19["Block 19\n0x6a3810\n0x6a381b"]
    BB20["Block 20\n0x6a381c\n0x6a381f"]
    BB21["Block 21\n0x6a3820\n0x6a382b"]
    BB22["Block 22\n0x6a382c\n0x6a3833"]
    BB23["Block 23\n0x6a3834\n0x6a3843"]
    BB24["Block 24\n0x6a3844\n0x6a3857"]
    BB25["Block 25\n0x6a3858\n0x6a3863"]
    BB26["Block 26\n0x6a3864\n0x6a3873"]
    BB27["Block 27\n0x6a3874\n0x6a3887"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB15
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB8
    BB4 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"COMPUTED JUMP"| BB11
    BB4 -->|"COMPUTED JUMP"| BB12
    BB4 -->|"COMPUTED JUMP"| BB13
    BB4 -->|"COMPUTED JUMP"| BB14
    BB5 -->|"UNCONDITIONAL JUMP"| BB15
    BB6 -->|"UNCONDITIONAL JUMP"| BB21
    BB7 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"UNCONDITIONAL JUMP"| BB15
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB17
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"CONDITIONAL JUMP"| BB20
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB20
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB21
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB21
    BB27 -->|"UNCONDITIONAL JUMP"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a3758 | 0x6a3767 | 4 |
| 1 | 0x6a3768 | 0x6a3773 | 3 |
| 2 | 0x6a3774 | 0x6a377f | 3 |
| 3 | 0x6a3780 | 0x6a378f | 4 |
| 4 | 0x6a3790 | 0x6a3793 | 1 |
| 5 | 0x6a3794 | 0x6a379b | 2 |
| 6 | 0x6a379c | 0x6a37a3 | 2 |
| 7 | 0x6a37a4 | 0x6a37ab | 2 |
| 8 | 0x6a37ac | 0x6a37b3 | 2 |
| 9 | 0x6a37b4 | 0x6a37bb | 2 |
| 10 | 0x6a37bc | 0x6a37c3 | 2 |
| 11 | 0x6a37c4 | 0x6a37cb | 2 |
| 12 | 0x6a37cc | 0x6a37d3 | 2 |
| 13 | 0x6a37d4 | 0x6a37db | 2 |
| 14 | 0x6a37dc | 0x6a37df | 1 |
| 15 | 0x6a37e0 | 0x6a37eb | 3 |
| 16 | 0x6a37ec | 0x6a37f3 | 2 |
| 17 | 0x6a37f4 | 0x6a3803 | 4 |
| 18 | 0x6a3804 | 0x6a380f | 3 |
| 19 | 0x6a3810 | 0x6a381b | 3 |
| 20 | 0x6a381c | 0x6a381f | 1 |
| 21 | 0x6a3820 | 0x6a382b | 3 |
| 22 | 0x6a382c | 0x6a3833 | 2 |
| 23 | 0x6a3834 | 0x6a3843 | 4 |
| 24 | 0x6a3844 | 0x6a3857 | 5 |
| 25 | 0x6a3858 | 0x6a3863 | 3 |
| 26 | 0x6a3864 | 0x6a3873 | 4 |
| 27 | 0x6a3874 | 0x6a3887 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 3 | 7 |
| 3 | 8 |
| 3 | 9 |
| 3 | 10 |
| 3 | 11 |
| 3 | 12 |
| 3 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 21 |
| 19 | 23 |
| 15 | 26 |
| 3 | 27 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 11 | 0..10 | 12, 13, 11, 10, 9, 8, 7, 6, 5, 4, 27 | out_edges=11 |
| jump_table_candidate | 3 | 0x6a3790 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEffect | C2dEffect * |
| parameter | this | CPedAttractorManager * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |

## Call Graph

```mermaid
flowchart LR
    HasQueueTailArrivedAtSlot["HasQueueTailArrivedAtSlot"]
    HasQueueTailArrivedAtSlot_caller["HasQueueTailArrivedAtSlot"]
    HasQueueTailArrivedAtSlot_caller --> HasQueueTailArrivedAtSlot
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    HasQueueTailArrivedAtSlot -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    HasQueueTailArrivedAtSlot -->|"call"| FindActiveTaskByType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasQueueTailArrivedAtSlot` | `CPedAttractorManager` | `0x327690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x6a385c` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x6a3878` | No | Yes | FindActiveTaskByType |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944bf8` | — | — | DATA | No | Yes |
| `0x32769c` | CPedAttractorManager::HasQueueTailArrivedAtSlot | CPedAttractorManager | COMPUTED_CALL | Yes | Yes |
| `0x87d050` | — | — | INDIRECTION | No | Yes |
| `0x8e36f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedAttractorManager::HasQueueTailArrivedAtSlot | CPedAttractorManager | WRITE | Yes | Yes |

## Class Context: `CPedAttractorManager`

```mermaid
classDiagram
    class CPedAttractorManager {
        SArray<CPedAttractor_*> m_seats
        SArray<CPedAttractor_*> m_atms
        SArray<CPedAttractor_*> m_stops
        SArray<CPedAttractor_*> m_pizzas
        SArray<CPedAttractor_*> m_shelters
        IsApproachable()
        RemoveEffect()
        GetPedUsingEffect()
        GetRelevantAttractor()
        BroadcastDeparture()
    }
    note "No inheritance relations found"
```

