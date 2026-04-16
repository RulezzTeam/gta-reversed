# Function: `BroadcastArrival`

> **Qualified Name:** `CPedAttractorManager::BroadcastArrival`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a24dc` |
| **Signature** | `bool BroadcastArrival(CPedAttractorManager * this, CPed * pPed, CPedAttractor * pAttractor)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 183 |
| **Body Range** | `0x6a24dc` .. `0x6a27b7` |

## Function Metadata

**Comment:**

PedAttractor.cpp:789
DWARF DIE: d6b425
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool BroadcastArrival(CPedAttractorManager * this, CPed * pPed, CPedAttractor * pAttractor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a24dc
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: bool BroadcastArrival(CPedAttractorManager * this, CPed * pPed, CPedAttractor * pAttractor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPedRegisteredWithEffect @ 0x6a27b8 | CPedAttractorManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: BroadcastArrival @ 0x6a014c | CPedAttractor
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: long | long
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:789
   DWARF DIE: d6b425
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool BroadcastArrival(CPedAttractorManager * this, CPed * pPed,
   CPedAttractor * pAttractor) */

bool __thiscall
CPedAttractorManager::BroadcastArrival
          (CPedAttractorManager *this,CPed *pPed,CPedAttractor *pAttractor)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  CPedAttractor *pCVar4;
  CPedAttractor *this_00;
  long lVar5;
  CPedAttractor *pCVar6;
  
  if ((pAttractor != (CPedAttractor *)0x0) && (bVar2 = IsPedRegisteredWithEffect(this,pPed), bVar2))
  {
    iVar3 = (**pAttractor->_vptr_CPedAttractor)(pAttractor);
    switch(iVar3) {
    case 0:
                    /* Begin: inline bool BroadcastArrival(CPedAttractorManager * this, CPed * pPed,
                       CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedAttractor * pAttractor@[???] */
      uVar1 = (this->m_atms).numEntries;
      if (0 < (int)uVar1) {
        lVar5 = 0;
        pCVar4 = (CPedAttractor *)0x0;
        do {
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
          pCVar6 = (this->m_atms).dataPtr[lVar5];
          lVar5 = lVar5 + 1;
          this_00 = pCVar6;
          if (pCVar6 != pAttractor) {
            this_00 = pCVar4;
          }
        } while ((lVar5 < (int)uVar1) && (pCVar4 = this_00, pCVar6 != pAttractor));
LAB_006a2790:
        if (this_00 == (CPedAttractor *)0x0) {
          return false;
        }
        CPedAttractor::BroadcastArrival(this_00,pPed);
        return true;
      }
      break;
    case 1:
                    /* Begin: inline bool BroadcastArrival(CPedAttractorManager * this, CPed * pPed,
                       CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedAttractor * pAttractor@[???] */
      uVar1 = (this->m_seats).numEntries;
      if (0 < (int)uVar1) {
        lVar5 = 0;
        pCVar4 = (CPedAttractor *)0x0;
        do {
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
          pCVar6 = (this->m_seats).dataPtr[lVar5];
          lVar5 = lVar5 + 1;
          this_00 = pCVar6;
          if (pCVar6 != pAttractor) {
            this_00 = pCVar4;
          }
        } while ((lVar5 < (int)uVar1) && (pCVar4 = this_00, pCVar6 != pAttractor));
        goto LAB_006a2790;
      }
      break;
    case 2:
                    /* Begin: inline bool BroadcastArrival(CPedAttractorManager * this, CPed * pPed,
                       CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedAttractor * pAttractor@[???] */
      uVar1 = (this->m_stops).numEntries;
      if (0 < (int)uVar1) {
        lVar5 = 0;
        pCVar4 = (CPedAttractor *)0x0;
        do {
                    /* Begin: lexical_block_2_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
          pCVar6 = (this->m_stops).dataPtr[lVar5];
          lVar5 = lVar5 + 1;
          this_00 = pCVar6;
          if (pCVar6 != pAttractor) {
            this_00 = pCVar4;
          }
        } while ((lVar5 < (int)uVar1) && (pCVar4 = this_00, pCVar6 != pAttractor));
        goto LAB_006a2790;
      }
      break;
    case 3:
                    /* Begin: inline bool BroadcastArrival(CPedAttractorManager * this, CPed * pPed,
                       CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedAttractor * pAttractor@[???] */
      uVar1 = (this->m_pizzas).numEntries;
      if (0 < (int)uVar1) {
        lVar5 = 0;
        pCVar4 = (CPedAttractor *)0x0;
        do {
                    /* Begin: lexical_block_3_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
          pCVar6 = (this->m_pizzas).dataPtr[lVar5];
          lVar5 = lVar5 + 1;
          this_00 = pCVar6;
          if (pCVar6 != pAttractor) {
            this_00 = pCVar4;
          }
        } while ((lVar5 < (int)uVar1) && (pCVar4 = this_00, pCVar6 != pAttractor));
        goto LAB_006a2790;
      }
      break;
    case 4:
                    /* Begin: inline bool BroadcastArrival(CPedAttractorManager * this, CPed * pPed,
                       CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedAttractor * pAttractor@[???] */
      uVar1 = (this->m_shelters).numEntries;
      if (0 < (int)uVar1) {
        lVar5 = 0;
        pCVar4 = (CPedAttractor *)0x0;
        do {
                    /* Begin: lexical_block_4_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
          pCVar6 = (this->m_shelters).dataPtr[lVar5];
          lVar5 = lVar5 + 1;
          this_00 = pCVar6;
          if (pCVar6 != pAttractor) {
            this_00 = pCVar4;
          }
        } while ((lVar5 < (int)uVar1) && (pCVar4 = this_00, pCVar6 != pAttractor));
        goto LAB_006a2790;
      }
      break;
    case 5:
                    /* Begin: inline bool BroadcastArrival(CPedAttractorManager * this, CPed * pPed,
                       CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedAttractor * pAttractor@[???] */
      uVar1 = (this->m_triggerScripts).numEntries;
      if (0 < (int)uVar1) {
        lVar5 = 0;
        pCVar4 = (CPedAttractor *)0x0;
        do {
                    /* Begin: lexical_block_5_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
          pCVar6 = (this->m_triggerScripts).dataPtr[lVar5];
          lVar5 = lVar5 + 1;
          this_00 = pCVar6;
          if (pCVar6 != pAttractor) {
            this_00 = pCVar4;
          }
        } while ((lVar5 < (int)uVar1) && (pCVar4 = this_00, pCVar6 != pAttractor));
        goto LAB_006a2790;
      }
      break;
    case 6:
                    /* Begin: inline bool BroadcastArrival(CPedAttractorManager * this, CPed * pPed,
                       CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedAttractor * pAttractor@[???] */
      uVar1 = (this->m_lookAts).numEntries;
      if (0 < (int)uVar1) {
        lVar5 = 0;
        pCVar4 = (CPedAttractor *)0x0;
        do {
                    /* Begin: lexical_block_6_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
          pCVar6 = (this->m_lookAts).dataPtr[lVar5];
          lVar5 = lVar5 + 1;
          this_00 = pCVar6;
          if (pCVar6 != pAttractor) {
            this_00 = pCVar4;
          }
        } while ((lVar5 < (int)uVar1) && (pCVar4 = this_00, pCVar6 != pAttractor));
        goto LAB_006a2790;
      }
      break;
    case 7:
                    /* Begin: inline bool BroadcastArrival(CPedAttractorManager * this, CPed * pPed,
                       CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedAttractor * pAttractor@[???] */
      uVar1 = (this->m_scripted).numEntries;
      if (0 < (int)uVar1) {
        lVar5 = 0;
        pCVar4 = (CPedAttractor *)0x0;
        do {
                    /* Begin: lexical_block_7_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
          pCVar6 = (this->m_scripted).dataPtr[lVar5];
          lVar5 = lVar5 + 1;
          this_00 = pCVar6;
          if (pCVar6 != pAttractor) {
            this_00 = pCVar4;
          }
        } while ((lVar5 < (int)uVar1) && (pCVar4 = this_00, pCVar6 != pAttractor));
        goto LAB_006a2790;
      }
      break;
    case 8:
                    /* Begin: inline bool BroadcastArrival(CPedAttractorManager * this, CPed * pPed,
                       CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedAttractor * pAttractor@[???] */
      uVar1 = (this->m_parks).numEntries;
      if (0 < (int)uVar1) {
        lVar5 = 0;
        pCVar4 = (CPedAttractor *)0x0;
        do {
                    /* Begin: lexical_block_8_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
          pCVar6 = (this->m_parks).dataPtr[lVar5];
          lVar5 = lVar5 + 1;
          this_00 = pCVar6;
          if (pCVar6 != pAttractor) {
            this_00 = pCVar4;
          }
        } while ((lVar5 < (int)uVar1) && (pCVar4 = this_00, pCVar6 != pAttractor));
        goto LAB_006a2790;
      }
      break;
    case 9:
                    /* Begin: inline bool BroadcastArrival(CPedAttractorManager * this, CPed * pPed,
                       CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedAttractor * pAttractor@[???] */
      uVar1 = (this->m_steps).numEntries;
      if (0 < (int)uVar1) {
        lVar5 = 0;
        pCVar4 = (CPedAttractor *)0x0;
        do {
                    /* Begin: lexical_block_9_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
          pCVar6 = (this->m_steps).dataPtr[lVar5];
          lVar5 = lVar5 + 1;
          this_00 = pCVar6;
          if (pCVar6 != pAttractor) {
            this_00 = pCVar4;
          }
        } while ((lVar5 < (int)uVar1) && (pCVar4 = this_00, pCVar6 != pAttractor));
        goto LAB_006a2790;
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a24f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x6a24f8` | **CBRANCH** | `` | `(ram, 0x6a27a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6a2504` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6a27b8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x6a2508` | **CBRANCH** | `` | `(ram, 0x6a27a4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6a250c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8)` | Load value from memory address |
| 5 | `0x6a250c` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a2514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x6a2518` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x6a2538` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 9 | `0x6a253c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x6a253c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000521, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x6a253c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a253c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000153, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6a253c` | **CAST** | `(unique, 0x10000521, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 14 | `0x6a2544` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000525, 4)` | Signed integer less-than (<) |
| 15 | `0x6a2544` | **CBRANCH** | `` | `(ram, 0x6a27a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6a2544` | **CAST** | `(unique, 0x10000525, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 17 | `0x6a2548` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6a2548` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6a2548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000163, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a254c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x6a2550` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x6a2550` | **COPY** | `(unique, 0x100004c9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x6a2554` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x6a2554` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100004c9, 8), (unique, 0x100004d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6a2554` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6a2554` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6a2558` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 28 | `0x6a255c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 29 | `0x6a2560` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6a2560` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000429, 8), (unique, 0x10000431, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6a2560` | **COPY** | `(unique, 0x10000429, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 32 | `0x6a2560` | **COPY** | `(unique, 0x10000431, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 33 | `0x6a2568` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 34 | `0x6a2568` | **CBRANCH** | `` | `(ram, 0x6a2790, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6a256c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 36 | `0x6a2570` | **CBRANCH** | `` | `(ram, 0x6a2554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6a2570` | **COPY** | `(unique, 0x100004d1, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 38 | `0x6a2578` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x6a2578` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000519, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x6a2578` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6a2578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6a2578` | **CAST** | `(unique, 0x10000519, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 43 | `0x6a2580` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000051d, 4)` | Signed integer less-than (<) |
| 44 | `0x6a2580` | **CBRANCH** | `` | `(ram, 0x6a27a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6a2580` | **CAST** | `(unique, 0x1000051d, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 46 | `0x6a2584` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x6a2584` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6a2584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6a2588` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x6a258c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x6a258c` | **COPY** | `(unique, 0x100004b9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 52 | `0x6a2590` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x6a2590` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100004b9, 8), (unique, 0x100004c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6a2590` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6a2590` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6a2594` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 57 | `0x6a2598` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 58 | `0x6a259c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6a259c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000419, 8), (unique, 0x10000421, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6a259c` | **COPY** | `(unique, 0x10000419, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 61 | `0x6a259c` | **COPY** | `(unique, 0x10000421, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 62 | `0x6a25a4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 63 | `0x6a25a4` | **CBRANCH** | `` | `(ram, 0x6a2790, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6a25a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 65 | `0x6a25ac` | **CBRANCH** | `` | `(ram, 0x6a2590, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6a25ac` | **COPY** | `(unique, 0x100004c1, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 67 | `0x6a25b4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x6a25b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000511, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x6a25b4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6a25b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6a25b4` | **CAST** | `(unique, 0x10000511, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 72 | `0x6a25bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000515, 4)` | Signed integer less-than (<) |
| 73 | `0x6a25bc` | **CBRANCH** | `` | `(ram, 0x6a27a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6a25bc` | **CAST** | `(unique, 0x10000515, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 75 | `0x6a25c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x6a25c0` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6a25c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6a25c4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x6a25c8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x6a25c8` | **COPY** | `(unique, 0x100004a9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 81 | `0x6a25cc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 82 | `0x6a25cc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100004a9, 8), (unique, 0x100004b1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6a25cc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6a25cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6a25d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 86 | `0x6a25d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 87 | `0x6a25d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6a25d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000409, 8), (unique, 0x10000411, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6a25d8` | **COPY** | `(unique, 0x10000409, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 90 | `0x6a25d8` | **COPY** | `(unique, 0x10000411, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 91 | `0x6a25e0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 92 | `0x6a25e0` | **CBRANCH** | `` | `(ram, 0x6a2790, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6a25e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 94 | `0x6a25e8` | **CBRANCH** | `` | `(ram, 0x6a25cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x6a25e8` | **COPY** | `(unique, 0x100004b1, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 96 | `0x6a25f0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x6a25f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000509, 4)` | Sign-extend integer to a larger bit-width |
| 98 | `0x6a25f0` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6a25f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6a25f0` | **CAST** | `(unique, 0x10000509, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 101 | `0x6a25f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000050d, 4)` | Signed integer less-than (<) |
| 102 | `0x6a25f8` | **CBRANCH** | `` | `(ram, 0x6a27a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6a25f8` | **CAST** | `(unique, 0x1000050d, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 104 | `0x6a25fc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x6a25fc` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6a25fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6a2600` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 108 | `0x6a2604` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 109 | `0x6a2604` | **COPY** | `(unique, 0x10000499, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 110 | `0x6a2608` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 111 | `0x6a2608` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000499, 8), (unique, 0x100004a1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6a2608` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6a2608` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x6a260c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 115 | `0x6a2610` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 116 | `0x6a2614` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6a2614` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003f9, 8), (unique, 0x10000401, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x6a2614` | **COPY** | `(unique, 0x100003f9, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 119 | `0x6a2614` | **COPY** | `(unique, 0x10000401, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 120 | `0x6a261c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 121 | `0x6a261c` | **CBRANCH** | `` | `(ram, 0x6a2790, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6a2620` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 123 | `0x6a2624` | **CBRANCH** | `` | `(ram, 0x6a2608, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6a2624` | **COPY** | `(unique, 0x100004a1, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 125 | `0x6a262c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x6a262c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000501, 4)` | Sign-extend integer to a larger bit-width |
| 127 | `0x6a262c` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6a262c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6a262c` | **CAST** | `(unique, 0x10000501, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 130 | `0x6a2634` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000505, 4)` | Signed integer less-than (<) |
| 131 | `0x6a2634` | **CBRANCH** | `` | `(ram, 0x6a27a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 132 | `0x6a2634` | **CAST** | `(unique, 0x10000505, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 133 | `0x6a2638` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x6a2638` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6a2638` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000203, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6a263c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 137 | `0x6a2640` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 138 | `0x6a2640` | **COPY** | `(unique, 0x10000489, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 139 | `0x6a2644` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 140 | `0x6a2644` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000489, 8), (unique, 0x10000491, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x6a2644` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x6a2644` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x6a2648` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 144 | `0x6a264c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 145 | `0x6a2650` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x6a2650` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003e9, 8), (unique, 0x100003f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x6a2650` | **COPY** | `(unique, 0x100003e9, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 148 | `0x6a2650` | **COPY** | `(unique, 0x100003f1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 149 | `0x6a2658` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 150 | `0x6a2658` | **CBRANCH** | `` | `(ram, 0x6a2790, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 151 | `0x6a265c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 152 | `0x6a2660` | **CBRANCH** | `` | `(ram, 0x6a2644, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x6a2660` | **COPY** | `(unique, 0x10000491, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 154 | `0x6a2668` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x6a2668` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100004f9, 4)` | Sign-extend integer to a larger bit-width |
| 156 | `0x6a2668` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6a2668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6a2668` | **CAST** | `(unique, 0x100004f9, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 159 | `0x6a2670` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100004fd, 4)` | Signed integer less-than (<) |
| 160 | `0x6a2670` | **CBRANCH** | `` | `(ram, 0x6a27a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 161 | `0x6a2670` | **CAST** | `(unique, 0x100004fd, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 162 | `0x6a2674` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x6a2674` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6a2674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6a2678` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 166 | `0x6a267c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 167 | `0x6a267c` | **COPY** | `(unique, 0x10000479, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 168 | `0x6a2680` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 169 | `0x6a2680` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000479, 8), (unique, 0x10000481, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6a2680` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6a2680` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x6a2684` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 173 | `0x6a2688` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 174 | `0x6a268c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x6a268c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003d9, 8), (unique, 0x100003e1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6a268c` | **COPY** | `(unique, 0x100003d9, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 177 | `0x6a268c` | **COPY** | `(unique, 0x100003e1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 178 | `0x6a2694` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 179 | `0x6a2694` | **CBRANCH** | `` | `(ram, 0x6a2790, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 180 | `0x6a2698` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 181 | `0x6a269c` | **CBRANCH** | `` | `(ram, 0x6a2680, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 182 | `0x6a269c` | **COPY** | `(unique, 0x10000481, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 183 | `0x6a26a4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x6a26a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100004f1, 4)` | Sign-extend integer to a larger bit-width |
| 185 | `0x6a26a4` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6a26a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000243, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6a26a4` | **CAST** | `(unique, 0x100004f1, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 188 | `0x6a26ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100004f5, 4)` | Signed integer less-than (<) |
| 189 | `0x6a26ac` | **CBRANCH** | `` | `(ram, 0x6a27a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 190 | `0x6a26ac` | **CAST** | `(unique, 0x100004f5, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 191 | `0x6a26b0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x6a26b0` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6a26b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000253, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6a26b4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 195 | `0x6a26b8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 196 | `0x6a26b8` | **COPY** | `(unique, 0x10000469, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 197 | `0x6a26bc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 198 | `0x6a26bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000469, 8), (unique, 0x10000471, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x6a26bc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x6a26bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x6a26c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 202 | `0x6a26c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 203 | `0x6a26c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x6a26c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003c9, 8), (unique, 0x100003d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x6a26c8` | **COPY** | `(unique, 0x100003c9, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 206 | `0x6a26c8` | **COPY** | `(unique, 0x100003d1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 207 | `0x6a26d0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 208 | `0x6a26d0` | **CBRANCH** | `` | `(ram, 0x6a2790, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 209 | `0x6a26d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 210 | `0x6a26d8` | **CBRANCH** | `` | `(ram, 0x6a26bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 211 | `0x6a26d8` | **COPY** | `(unique, 0x10000471, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 212 | `0x6a26e0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x6a26e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100004e9, 4)` | Sign-extend integer to a larger bit-width |
| 214 | `0x6a26e0` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6a26e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6a26e0` | **CAST** | `(unique, 0x100004e9, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 217 | `0x6a26e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100004ed, 4)` | Signed integer less-than (<) |
| 218 | `0x6a26e8` | **CBRANCH** | `` | `(ram, 0x6a27a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 219 | `0x6a26e8` | **CAST** | `(unique, 0x100004ed, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 220 | `0x6a26ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x6a26ec` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6a26ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6a26f0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 224 | `0x6a26f4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 225 | `0x6a26f4` | **COPY** | `(unique, 0x10000459, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 226 | `0x6a26f8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 227 | `0x6a26f8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000459, 8), (unique, 0x10000461, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x6a26f8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6a26f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x6a26fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 231 | `0x6a2700` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 232 | `0x6a2704` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x6a2704` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003b9, 8), (unique, 0x100003c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x6a2704` | **COPY** | `(unique, 0x100003b9, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 235 | `0x6a2704` | **COPY** | `(unique, 0x100003c1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 236 | `0x6a270c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 237 | `0x6a270c` | **CBRANCH** | `` | `(ram, 0x6a2790, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 238 | `0x6a2710` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 239 | `0x6a2714` | **CBRANCH** | `` | `(ram, 0x6a26f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 240 | `0x6a2714` | **COPY** | `(unique, 0x10000461, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 241 | `0x6a271c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 242 | `0x6a271c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100004e1, 4)` | Sign-extend integer to a larger bit-width |
| 243 | `0x6a271c` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6a271c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000293, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6a271c` | **CAST** | `(unique, 0x100004e1, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 246 | `0x6a2724` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100004e5, 4)` | Signed integer less-than (<) |
| 247 | `0x6a2724` | **CBRANCH** | `` | `(ram, 0x6a27a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 248 | `0x6a2724` | **CAST** | `(unique, 0x100004e5, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 249 | `0x6a2728` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x6a2728` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6a2728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6a272c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 253 | `0x6a2730` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 254 | `0x6a2730` | **COPY** | `(unique, 0x10000449, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 255 | `0x6a2734` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 256 | `0x6a2734` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000449, 8), (unique, 0x10000451, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6a2734` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6a2734` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x6a2738` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 260 | `0x6a273c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 261 | `0x6a2740` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 262 | `0x6a2740` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003a9, 8), (unique, 0x100003b1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x6a2740` | **COPY** | `(unique, 0x100003a9, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 264 | `0x6a2740` | **COPY** | `(unique, 0x100003b1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 265 | `0x6a2748` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 266 | `0x6a2748` | **CBRANCH** | `` | `(ram, 0x6a2790, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 267 | `0x6a274c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 268 | `0x6a2750` | **CBRANCH** | `` | `(ram, 0x6a2734, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x6a2750` | **COPY** | `(unique, 0x10000451, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 270 | `0x6a2758` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 271 | `0x6a2758` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100004d9, 4)` | Sign-extend integer to a larger bit-width |
| 272 | `0x6a2758` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6a2758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6a2758` | **CAST** | `(unique, 0x100004d9, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 275 | `0x6a2760` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100004dd, 4)` | Signed integer less-than (<) |
| 276 | `0x6a2760` | **CBRANCH** | `` | `(ram, 0x6a27a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 277 | `0x6a2760` | **CAST** | `(unique, 0x100004dd, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 278 | `0x6a2764` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 279 | `0x6a2764` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6a2764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6a2768` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 282 | `0x6a276c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 283 | `0x6a276c` | **COPY** | `(unique, 0x10000439, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 284 | `0x6a2770` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 285 | `0x6a2770` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000439, 8), (unique, 0x10000441, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x6a2770` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6a2770` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x6a2774` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 289 | `0x6a2778` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 290 | `0x6a277c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 291 | `0x6a277c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000399, 8), (unique, 0x100003a1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x6a277c` | **COPY** | `(unique, 0x10000399, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 293 | `0x6a277c` | **COPY** | `(unique, 0x100003a1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 294 | `0x6a2784` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 295 | `0x6a2784` | **CBRANCH** | `` | `(ram, 0x6a2790, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 296 | `0x6a2788` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 297 | `0x6a278c` | **CBRANCH** | `` | `(ram, 0x6a2770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 298 | `0x6a278c` | **COPY** | `(unique, 0x10000441, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 299 | `0x6a2790` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 300 | `0x6a2790` | **CBRANCH** | `` | `(ram, 0x6a27a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 301 | `0x6a2790` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x6a2798` | **CALL** | `` | `(ram, 0x6a014c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 303 | `0x6a27b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 304 | `0x6a27b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 305 | `0x6a27b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 306 | `0x6a27b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 307 | `0x6a27b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 308 | `0x6a27b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | ? | — | 30 | 35 | 5 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 101 | 1422 | 1321 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 174 | 1424 | 1250 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 241 | 1426 | 1185 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 308 | 1428 | 1120 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 375 | 1430 | 1055 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 442 | 1432 | 990 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 509 | 1434 | 925 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 576 | 1436 | 860 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 643 | 1438 | 795 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 710 | 1440 | 730 |
| this | (register, 0x4000, 8) | ? | — | 30 | 1330 | 1300 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 127 | 1161 | 1034 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 200 | 1162 | 962 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 267 | 1163 | 896 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 334 | 1164 | 830 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 401 | 1165 | 764 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 468 | 1166 | 698 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 535 | 1167 | 632 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 602 | 1168 | 566 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 669 | 1169 | 500 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 736 | 1170 | 434 |
| lVar5 | (register, 0x4048, 8) | ? | — | 127 | 1332 | 1205 |
| lVar5 | (register, 0x4048, 8) | ? | — | 117 | 1161 | 1044 |
| lVar5 | (register, 0x4048, 8) | ? | — | 200 | 1327 | 1127 |
| lVar5 | (register, 0x4048, 8) | ? | — | 190 | 1162 | 972 |
| lVar5 | (register, 0x4048, 8) | ? | — | 267 | 1322 | 1055 |
| lVar5 | (register, 0x4048, 8) | ? | — | 257 | 1163 | 906 |
| lVar5 | (register, 0x4048, 8) | ? | — | 334 | 1317 | 983 |
| lVar5 | (register, 0x4048, 8) | ? | — | 324 | 1164 | 840 |
| lVar5 | (register, 0x4048, 8) | ? | — | 401 | 1312 | 911 |
| lVar5 | (register, 0x4048, 8) | ? | — | 391 | 1165 | 774 |
| lVar5 | (register, 0x4048, 8) | ? | — | 468 | 1307 | 839 |
| lVar5 | (register, 0x4048, 8) | ? | — | 458 | 1166 | 708 |
| lVar5 | (register, 0x4048, 8) | ? | — | 535 | 1302 | 767 |
| lVar5 | (register, 0x4048, 8) | ? | — | 525 | 1167 | 642 |
| lVar5 | (register, 0x4048, 8) | ? | — | 602 | 1297 | 695 |
| lVar5 | (register, 0x4048, 8) | ? | — | 592 | 1168 | 576 |
| lVar5 | (register, 0x4048, 8) | ? | — | 669 | 1292 | 623 |
| lVar5 | (register, 0x4048, 8) | ? | — | 659 | 1169 | 510 |
| lVar5 | (register, 0x4048, 8) | ? | — | 736 | 1287 | 551 |
| lVar5 | (register, 0x4048, 8) | ? | — | 726 | 1170 | 444 |
| this_00 | (unique, 0x3b500, 8) | ? | — | 918 | 1402 | 484 |
| this_00 | (unique, 0x3b500, 8) | ? | — | 921 | 1404 | 483 |
| this_00 | (unique, 0x3b500, 8) | ? | — | 923 | 1406 | 483 |
| this_00 | (unique, 0x3b500, 8) | ? | — | 925 | 1408 | 483 |
| this_00 | (unique, 0x3b500, 8) | ? | — | 927 | 1410 | 483 |
| this_00 | (unique, 0x3b500, 8) | ? | — | 929 | 1412 | 483 |
| this_00 | (unique, 0x3b500, 8) | ? | — | 931 | 1414 | 483 |
| this_00 | (unique, 0x3b500, 8) | ? | — | 933 | 1416 | 483 |
| this_00 | (unique, 0x3b500, 8) | ? | — | 935 | 1418 | 483 |
| this_00 | (unique, 0x3b500, 8) | ? | — | 937 | 1420 | 483 |
| this_00 | (unique, 0x10000399, 8) | ? | — | 918 | 1381 | 463 |
| this_00 | (unique, 0x100003a1, 8) | ? | — | 918 | 1382 | 464 |
| this_00 | (unique, 0x100003a9, 8) | ? | — | 921 | 1383 | 462 |
| this_00 | (unique, 0x100003b1, 8) | ? | — | 921 | 1384 | 463 |
| this_00 | (unique, 0x100003b9, 8) | ? | — | 923 | 1385 | 462 |
| this_00 | (unique, 0x100003c1, 8) | ? | — | 923 | 1386 | 463 |
| this_00 | (unique, 0x100003c9, 8) | ? | — | 925 | 1387 | 462 |
| this_00 | (unique, 0x100003d1, 8) | ? | — | 925 | 1388 | 463 |
| this_00 | (unique, 0x100003d9, 8) | ? | — | 927 | 1389 | 462 |
| this_00 | (unique, 0x100003e1, 8) | ? | — | 927 | 1390 | 463 |
| this_00 | (unique, 0x100003e9, 8) | ? | — | 929 | 1391 | 462 |
| this_00 | (unique, 0x100003f1, 8) | ? | — | 929 | 1392 | 463 |
| this_00 | (unique, 0x100003f9, 8) | ? | — | 931 | 1393 | 462 |
| this_00 | (unique, 0x10000401, 8) | ? | — | 931 | 1394 | 463 |
| this_00 | (unique, 0x10000409, 8) | ? | — | 933 | 1395 | 462 |
| this_00 | (unique, 0x10000411, 8) | ? | — | 933 | 1396 | 463 |
| this_00 | (unique, 0x10000419, 8) | ? | — | 935 | 1397 | 462 |
| this_00 | (unique, 0x10000421, 8) | ? | — | 935 | 1398 | 463 |
| this_00 | (unique, 0x10000429, 8) | ? | — | 937 | 1399 | 462 |
| this_00 | (unique, 0x10000431, 8) | ? | — | 937 | 1400 | 463 |
| this_00 | (register, 0x4000, 8) | ? | — | 166 | 1098 | 932 |
| pAttractor | (register, 0x4010, 8) | ? | — | 25 | 1282 | 1257 |
| pCVar4 | (unique, 0x10000439, 8) | ? | — | 1099 | 1401 | 302 |
| pCVar4 | (unique, 0x10000441, 8) | ? | — | 1099 | 1402 | 303 |
| pCVar4 | (unique, 0x10000449, 8) | ? | — | 1100 | 1403 | 303 |
| pCVar4 | (unique, 0x10000451, 8) | ? | — | 1100 | 1404 | 304 |
| pCVar4 | (unique, 0x10000459, 8) | ? | — | 1101 | 1405 | 304 |
| pCVar4 | (unique, 0x10000461, 8) | ? | — | 1101 | 1406 | 305 |
| pCVar4 | (unique, 0x10000469, 8) | ? | — | 1102 | 1407 | 305 |
| pCVar4 | (unique, 0x10000471, 8) | ? | — | 1102 | 1408 | 306 |
| pCVar4 | (unique, 0x10000479, 8) | ? | — | 1103 | 1409 | 306 |
| pCVar4 | (unique, 0x10000481, 8) | ? | — | 1103 | 1410 | 307 |
| pCVar4 | (unique, 0x10000489, 8) | ? | — | 1104 | 1411 | 307 |
| pCVar4 | (unique, 0x10000491, 8) | ? | — | 1104 | 1412 | 308 |
| pCVar4 | (unique, 0x10000499, 8) | ? | — | 1105 | 1413 | 308 |
| pCVar4 | (unique, 0x100004a1, 8) | ? | — | 1105 | 1414 | 309 |
| pCVar4 | (unique, 0x100004a9, 8) | ? | — | 1106 | 1415 | 309 |
| pCVar4 | (unique, 0x100004b1, 8) | ? | — | 1106 | 1416 | 310 |
| pCVar4 | (unique, 0x100004b9, 8) | ? | — | 1107 | 1417 | 310 |
| pCVar4 | (unique, 0x100004c1, 8) | ? | — | 1107 | 1418 | 311 |
| pCVar4 | (unique, 0x100004c9, 8) | ? | — | 1108 | 1419 | 311 |
| pCVar4 | (unique, 0x100004d1, 8) | ? | — | 1108 | 1420 | 312 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1099 | 1382 | 283 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1100 | 1384 | 284 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1101 | 1386 | 285 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1102 | 1388 | 286 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1103 | 1390 | 287 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1104 | 1392 | 288 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1105 | 1394 | 289 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1106 | 1396 | 290 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1107 | 1398 | 291 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1108 | 1400 | 292 |
| iVar3 | (register, 0x4000, 4) | ? | — | 43 | 80 | 37 |
| pPed | (register, 0x4008, 8) | ? | — | 30 | 170 | 140 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 123 | 1381 | 1258 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 196 | 1383 | 1187 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 263 | 1385 | 1122 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 330 | 1387 | 1057 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 397 | 1389 | 992 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 464 | 1391 | 927 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 531 | 1393 | 862 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 598 | 1395 | 797 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 665 | 1397 | 732 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 732 | 1399 | 667 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractorManager * | 1 |
| pAttractor | CPedAttractor * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4048, 8) | 0x6a2770 | PTRADD@0x6a2770, INT_ADD@0x6a2774 |
| lVar5 | (register, 0x4048, 8) | 0x6a2734 | PTRADD@0x6a2734, INT_ADD@0x6a2738 |
| lVar5 | (register, 0x4048, 8) | 0x6a26f8 | PTRADD@0x6a26f8, INT_ADD@0x6a26fc |
| lVar5 | (register, 0x4048, 8) | 0x6a26bc | PTRADD@0x6a26bc, INT_ADD@0x6a26c0 |
| lVar5 | (register, 0x4048, 8) | 0x6a2680 | PTRADD@0x6a2680, INT_ADD@0x6a2684 |
| lVar5 | (register, 0x4048, 8) | 0x6a2644 | PTRADD@0x6a2644, INT_ADD@0x6a2648 |
| lVar5 | (register, 0x4048, 8) | 0x6a2608 | PTRADD@0x6a2608, INT_ADD@0x6a260c |
| lVar5 | (register, 0x4048, 8) | 0x6a25cc | PTRADD@0x6a25cc, INT_ADD@0x6a25d0 |
| lVar5 | (register, 0x4048, 8) | 0x6a2590 | PTRADD@0x6a2590, INT_ADD@0x6a2594 |
| lVar5 | (register, 0x4048, 8) | 0x6a2554 | PTRADD@0x6a2554, INT_ADD@0x6a2558 |
| this_00 | (unique, 0x3b500, 8) | 0x6a277c | COPY@0x6a278c, MULTIEQUAL@0x6a2790, MULTIEQUAL@0x6a2790 |
| this_00 | (unique, 0x3b500, 8) | 0x6a2740 | COPY@0x6a2750, MULTIEQUAL@0x6a2790, MULTIEQUAL@0x6a2790 |
| this_00 | (unique, 0x3b500, 8) | 0x6a2704 | COPY@0x6a2714, MULTIEQUAL@0x6a2790, MULTIEQUAL@0x6a2790 |
| this_00 | (unique, 0x3b500, 8) | 0x6a26c8 | COPY@0x6a26d8, MULTIEQUAL@0x6a2790, MULTIEQUAL@0x6a2790 |
| this_00 | (unique, 0x3b500, 8) | 0x6a268c | COPY@0x6a269c, MULTIEQUAL@0x6a2790, MULTIEQUAL@0x6a2790 |
| this_00 | (unique, 0x3b500, 8) | 0x6a2650 | COPY@0x6a2660, MULTIEQUAL@0x6a2790, MULTIEQUAL@0x6a2790 |
| this_00 | (unique, 0x3b500, 8) | 0x6a2614 | COPY@0x6a2624, MULTIEQUAL@0x6a2790, MULTIEQUAL@0x6a2790 |
| this_00 | (unique, 0x3b500, 8) | 0x6a25d8 | COPY@0x6a25e8, MULTIEQUAL@0x6a2790, MULTIEQUAL@0x6a2790 |
| this_00 | (unique, 0x3b500, 8) | 0x6a259c | COPY@0x6a25ac, MULTIEQUAL@0x6a2790, MULTIEQUAL@0x6a2790 |
| this_00 | (unique, 0x3b500, 8) | 0x6a2560 | COPY@0x6a2570, MULTIEQUAL@0x6a2790, MULTIEQUAL@0x6a2790 |
| this_00 | (register, 0x4000, 8) | 0x6a2790 | INT_EQUAL@0x6a2790, CALL@0x6a2798 |
| pCVar4 | (register, 0x4000, 8) | 0x6a2770 | COPY@0x6a277c |
| pCVar4 | (register, 0x4000, 8) | 0x6a2734 | COPY@0x6a2740 |
| pCVar4 | (register, 0x4000, 8) | 0x6a26f8 | COPY@0x6a2704 |
| pCVar4 | (register, 0x4000, 8) | 0x6a26bc | COPY@0x6a26c8 |
| pCVar4 | (register, 0x4000, 8) | 0x6a2680 | COPY@0x6a268c |
| pCVar4 | (register, 0x4000, 8) | 0x6a2644 | COPY@0x6a2650 |
| pCVar4 | (register, 0x4000, 8) | 0x6a2608 | COPY@0x6a2614 |
| pCVar4 | (register, 0x4000, 8) | 0x6a25cc | COPY@0x6a25d8 |
| pCVar4 | (register, 0x4000, 8) | 0x6a2590 | COPY@0x6a259c |
| pCVar4 | (register, 0x4000, 8) | 0x6a2554 | COPY@0x6a2560 |

### SSA Def-Use Graph

Nodes: 116 | Edges: 343

## Decompiler AST

Nodes: 686 | Edges: 685

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a24dc | — |
| block_1 | BlockNode | B1 | 0x6a24fc | — |
| block_2 | BlockNode | B2 | 0x6a250c | — |
| block_3 | BlockNode | B3 | 0x6a2758 | — |
| block_4 | BlockNode | B4 | 0x6a2764 | — |
| block_5 | BlockNode | B5 | 0x6a2770 | — |
| block_6 | BlockNode | B6 | 0x6a277c | — |
| block_7 | BlockNode | B7 | 0x6a277c | — |
| block_8 | BlockNode | B8 | 0x6a2788 | — |
| block_9 | BlockNode | B9 | 0x6a271c | — |
| block_10 | BlockNode | B10 | 0x6a2728 | — |
| block_11 | BlockNode | B11 | 0x6a2734 | — |
| block_12 | BlockNode | B12 | 0x6a2740 | — |
| block_13 | BlockNode | B13 | 0x6a2740 | — |
| block_14 | BlockNode | B14 | 0x6a274c | — |
| block_15 | BlockNode | B15 | 0x6a26e0 | — |
| block_16 | BlockNode | B16 | 0x6a26ec | — |
| block_17 | BlockNode | B17 | 0x6a26f8 | — |
| block_18 | BlockNode | B18 | 0x6a2704 | — |
| block_19 | BlockNode | B19 | 0x6a2704 | — |
| block_20 | BlockNode | B20 | 0x6a2710 | — |
| block_21 | BlockNode | B21 | 0x6a26a4 | — |
| block_22 | BlockNode | B22 | 0x6a26b0 | — |
| block_23 | BlockNode | B23 | 0x6a26bc | — |
| block_24 | BlockNode | B24 | 0x6a26c8 | — |
| block_25 | BlockNode | B25 | 0x6a26c8 | — |
| block_26 | BlockNode | B26 | 0x6a26d4 | — |
| block_27 | BlockNode | B27 | 0x6a2668 | — |
| block_28 | BlockNode | B28 | 0x6a2674 | — |
| block_29 | BlockNode | B29 | 0x6a2680 | — |
| block_30 | BlockNode | B30 | 0x6a268c | — |
| block_31 | BlockNode | B31 | 0x6a268c | — |
| block_32 | BlockNode | B32 | 0x6a2698 | — |
| block_33 | BlockNode | B33 | 0x6a262c | — |
| block_34 | BlockNode | B34 | 0x6a2638 | — |
| block_35 | BlockNode | B35 | 0x6a2644 | — |
| block_36 | BlockNode | B36 | 0x6a2650 | — |
| block_37 | BlockNode | B37 | 0x6a2650 | — |
| block_38 | BlockNode | B38 | 0x6a265c | — |
| block_39 | BlockNode | B39 | 0x6a25f0 | — |
| block_40 | BlockNode | B40 | 0x6a25fc | — |
| block_41 | BlockNode | B41 | 0x6a2608 | — |
| block_42 | BlockNode | B42 | 0x6a2614 | — |
| block_43 | BlockNode | B43 | 0x6a2614 | — |
| block_44 | BlockNode | B44 | 0x6a2620 | — |
| block_45 | BlockNode | B45 | 0x6a25b4 | — |
| block_46 | BlockNode | B46 | 0x6a25c0 | — |
| block_47 | BlockNode | B47 | 0x6a25cc | — |
| block_48 | BlockNode | B48 | 0x6a25d8 | — |
| block_49 | BlockNode | B49 | 0x6a25d8 | — |
| block_50 | BlockNode | B50 | 0x6a25e4 | — |
| block_51 | BlockNode | B51 | 0x6a2578 | — |
| block_52 | BlockNode | B52 | 0x6a2584 | — |
| block_53 | BlockNode | B53 | 0x6a2590 | — |
| block_54 | BlockNode | B54 | 0x6a259c | — |
| block_55 | BlockNode | B55 | 0x6a259c | — |
| block_56 | BlockNode | B56 | 0x6a25a8 | — |
| block_57 | BlockNode | B57 | 0x6a253c | — |
| block_58 | BlockNode | B58 | 0x6a2548 | — |
| block_59 | BlockNode | B59 | 0x6a2554 | — |
| block_60 | BlockNode | B60 | 0x6a2560 | — |
| block_61 | BlockNode | B61 | 0x6a2560 | — |
| block_62 | BlockNode | B62 | 0x6a256c | — |
| block_63 | BlockNode | B63 | 0x6a2790 | — |
| block_64 | BlockNode | B64 | 0x6a2794 | — |
| block_65 | BlockNode | B65 | 0x6a27a8 | — |
| block_66 | BlockNode | B66 | 0x6a27a4 | — |
| stmt_0 | StmtNode | assignment | 0x6a24f8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6a24f8 | 1 |
| expr_3 | ExprNode | None (ram, 0x6a27a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x6a2504 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x6a27b8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | branch | 0x6a2508 | 3 |
| expr_7 | ExprNode | None (ram, 0x6a27a4, 1), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6a250c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a250c | 5 |
| expr_11 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6a2514 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6a2518 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6a2538 | 8 |
| expr_17 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | load | 0x6a253c | 9 |
| expr_19 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a253c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x10000521, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a253c | 11 |
| expr_23 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a253c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000153, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a253c | 13 |
| expr_27 | ExprNode | (unique, 0x10000521, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a2544 | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000525, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x6a2544 | 15 |
| expr_31 | ExprNode | None (ram, 0x6a27a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a2544 | 16 |
| expr_33 | ExprNode | (unique, 0x10000525, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_34 | StmtNode | load | 0x6a2548 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a2548 | 18 |
| expr_37 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a2548 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000163, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a254c | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a2550 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a2550 | 22 |
| expr_45 | ExprNode | (unique, 0x100004c9, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6a2554 | 23 |
| expr_47 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a2554 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (unique, 0x100004c9, 8), (unique, 0x100004d1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a2554 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a2554 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_54 | StmtNode | assignment | 0x6a2558 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a255c | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6a2560 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a2560 | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000429, 8), (unique, 0x10000431, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a2560 | 31 |
| expr_63 | ExprNode | (unique, 0x10000429, 8) (register, 0x4058, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a2560 | 32 |
| expr_65 | ExprNode | (unique, 0x10000431, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a2568 | 33 |
| expr_67 | ExprNode | (unique, 0x2200, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6a2568 | 34 |
| expr_69 | ExprNode | None (ram, 0x6a2790, 1), (unique, 0x2200, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a256c | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6a2570 | 36 |
| expr_73 | ExprNode | None (ram, 0x6a2554, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a2570 | 37 |
| expr_75 | ExprNode | (unique, 0x100004d1, 8) (unique, 0x3b500, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6a2578 | 38 |
| expr_77 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a2578 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x10000519, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a2578 | 40 |
| expr_81 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a2578 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017b, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a2578 | 42 |
| expr_85 | ExprNode | (unique, 0x10000519, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a2580 | 43 |
| expr_87 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000051d, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x6a2580 | 44 |
| expr_89 | ExprNode | None (ram, 0x6a27a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a2580 | 45 |
| expr_91 | ExprNode | (unique, 0x1000051d, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_92 | StmtNode | load | 0x6a2584 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a2584 | 47 |
| expr_95 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a2584 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018b, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a2588 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a258c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a258c | 51 |
| expr_103 | ExprNode | (unique, 0x100004b9, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | load | 0x6a2590 | 52 |
| expr_105 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a2590 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (unique, 0x100004b9, 8), (unique, 0x100004c1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a2590 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a2590 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_112 | StmtNode | assignment | 0x6a2594 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a2598 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6a259c | 58 |
| expr_117 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a259c | 59 |
| expr_119 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000419, 8), (unique, 0x10000421, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a259c | 60 |
| expr_121 | ExprNode | (unique, 0x10000419, 8) (register, 0x4058, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a259c | 61 |
| expr_123 | ExprNode | (unique, 0x10000421, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a25a4 | 62 |
| expr_125 | ExprNode | (unique, 0x2200, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x6a25a4 | 63 |
| expr_127 | ExprNode | None (ram, 0x6a2790, 1), (unique, 0x2200, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a25a8 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x6a25ac | 65 |
| expr_131 | ExprNode | None (ram, 0x6a2590, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a25ac | 66 |
| expr_133 | ExprNode | (unique, 0x100004c1, 8) (unique, 0x3b500, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6a25b4 | 67 |
| expr_135 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a25b4 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (unique, 0x10000511, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a25b4 | 69 |
| expr_139 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a25b4 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a3, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a25b4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000511, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a25bc | 72 |
| expr_145 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000515, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x6a25bc | 73 |
| expr_147 | ExprNode | None (ram, 0x6a27a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a25bc | 74 |
| expr_149 | ExprNode | (unique, 0x10000515, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_150 | StmtNode | load | 0x6a25c0 | 75 |
| expr_151 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a25c0 | 76 |
| expr_153 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a25c0 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b3, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a25c4 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a25c8 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a25c8 | 80 |
| expr_161 | ExprNode | (unique, 0x100004a9, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6a25cc | 81 |
| expr_163 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a25cc | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (unique, 0x100004a9, 8), (unique, 0x100004b1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a25cc | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a25cc | 84 |
| expr_169 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_170 | StmtNode | assignment | 0x6a25d0 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a25d4 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x6a25d8 | 87 |
| expr_175 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a25d8 | 88 |
| expr_177 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000409, 8), (unique, 0x10000411, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a25d8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000409, 8) (register, 0x4058, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6a25d8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000411, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a25e0 | 91 |
| expr_183 | ExprNode | (unique, 0x2200, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x6a25e0 | 92 |
| expr_185 | ExprNode | None (ram, 0x6a2790, 1), (unique, 0x2200, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a25e4 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x6a25e8 | 94 |
| expr_189 | ExprNode | None (ram, 0x6a25cc, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a25e8 | 95 |
| expr_191 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x3b500, 8) | — | — |
| stmt_192 | StmtNode | load | 0x6a25f0 | 96 |
| expr_193 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6a25f0 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (unique, 0x10000509, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a25f0 | 98 |
| expr_197 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a25f0 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cb, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6a25f0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000509, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6a25f8 | 101 |
| expr_203 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000050d, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x6a25f8 | 102 |
| expr_205 | ExprNode | None (ram, 0x6a27a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a25f8 | 103 |
| expr_207 | ExprNode | (unique, 0x1000050d, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_208 | StmtNode | load | 0x6a25fc | 104 |
| expr_209 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a25fc | 105 |
| expr_211 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6a25fc | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001db, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a2600 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6a2604 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a2604 | 109 |
| expr_219 | ExprNode | (unique, 0x10000499, 8) (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6a2608 | 110 |
| expr_221 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6a2608 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (unique, 0x10000499, 8), (unique, 0x100004a1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6a2608 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6a2608 | 113 |
| expr_227 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_228 | StmtNode | assignment | 0x6a260c | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6a2610 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x6a2614 | 116 |
| expr_233 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6a2614 | 117 |
| expr_235 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003f9, 8), (unique, 0x10000401, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6a2614 | 118 |
| expr_237 | ExprNode | (unique, 0x100003f9, 8) (register, 0x4058, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6a2614 | 119 |
| expr_239 | ExprNode | (unique, 0x10000401, 8) (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6a261c | 120 |
| expr_241 | ExprNode | (unique, 0x2200, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x6a261c | 121 |
| expr_243 | ExprNode | None (ram, 0x6a2790, 1), (unique, 0x2200, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x6a2620 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x6a2624 | 123 |
| expr_247 | ExprNode | None (ram, 0x6a2608, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6a2624 | 124 |
| expr_249 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x3b500, 8) | — | — |
| stmt_250 | StmtNode | load | 0x6a262c | 125 |
| expr_251 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6a262c | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (unique, 0x10000501, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6a262c | 127 |
| expr_255 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6a262c | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f3, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6a262c | 129 |
| expr_259 | ExprNode | (unique, 0x10000501, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6a2634 | 130 |
| expr_261 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000505, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x6a2634 | 131 |
| expr_263 | ExprNode | None (ram, 0x6a27a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x6a2634 | 132 |
| expr_265 | ExprNode | (unique, 0x10000505, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_266 | StmtNode | load | 0x6a2638 | 133 |
| expr_267 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6a2638 | 134 |
| expr_269 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6a2638 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000203, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6a263c | 136 |
| expr_273 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6a2640 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6a2640 | 138 |
| expr_277 | ExprNode | (unique, 0x10000489, 8) (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | load | 0x6a2644 | 139 |
| expr_279 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6a2644 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (unique, 0x10000489, 8), (unique, 0x10000491, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6a2644 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6a2644 | 142 |
| expr_285 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_286 | StmtNode | assignment | 0x6a2648 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6a264c | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x6a2650 | 145 |
| expr_291 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6a2650 | 146 |
| expr_293 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003e9, 8), (unique, 0x100003f1, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6a2650 | 147 |
| expr_295 | ExprNode | (unique, 0x100003e9, 8) (register, 0x4058, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6a2650 | 148 |
| expr_297 | ExprNode | (unique, 0x100003f1, 8) (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6a2658 | 149 |
| expr_299 | ExprNode | (unique, 0x2200, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x6a2658 | 150 |
| expr_301 | ExprNode | None (ram, 0x6a2790, 1), (unique, 0x2200, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x6a265c | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x6a2660 | 152 |
| expr_305 | ExprNode | None (ram, 0x6a2644, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x6a2660 | 153 |
| expr_307 | ExprNode | (unique, 0x10000491, 8) (unique, 0x3b500, 8) | — | — |
| stmt_308 | StmtNode | load | 0x6a2668 | 154 |
| expr_309 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6a2668 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (unique, 0x100004f9, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6a2668 | 156 |
| expr_313 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6a2668 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021b, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6a2668 | 158 |
| expr_317 | ExprNode | (unique, 0x100004f9, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6a2670 | 159 |
| expr_319 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100004fd, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x6a2670 | 160 |
| expr_321 | ExprNode | None (ram, 0x6a27a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6a2670 | 161 |
| expr_323 | ExprNode | (unique, 0x100004fd, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_324 | StmtNode | load | 0x6a2674 | 162 |
| expr_325 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6a2674 | 163 |
| expr_327 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6a2674 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022b, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6a2678 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6a267c | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6a267c | 167 |
| expr_335 | ExprNode | (unique, 0x10000479, 8) (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | load | 0x6a2680 | 168 |
| expr_337 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6a2680 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (unique, 0x10000479, 8), (unique, 0x10000481, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6a2680 | 170 |
| expr_341 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6a2680 | 171 |
| expr_343 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_344 | StmtNode | assignment | 0x6a2684 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6a2688 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x6a268c | 174 |
| expr_349 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x6a268c | 175 |
| expr_351 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003d9, 8), (unique, 0x100003e1, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6a268c | 176 |
| expr_353 | ExprNode | (unique, 0x100003d9, 8) (register, 0x4058, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6a268c | 177 |
| expr_355 | ExprNode | (unique, 0x100003e1, 8) (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6a2694 | 178 |
| expr_357 | ExprNode | (unique, 0x2200, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x6a2694 | 179 |
| expr_359 | ExprNode | None (ram, 0x6a2790, 1), (unique, 0x2200, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x6a2698 | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x6a269c | 181 |
| expr_363 | ExprNode | None (ram, 0x6a2680, 1), (register, 0x108, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x6a269c | 182 |
| expr_365 | ExprNode | (unique, 0x10000481, 8) (unique, 0x3b500, 8) | — | — |
| stmt_366 | StmtNode | load | 0x6a26a4 | 183 |
| expr_367 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6a26a4 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (unique, 0x100004f1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6a26a4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000243, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6a26a4 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000243, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6a26a4 | 187 |
| expr_375 | ExprNode | (unique, 0x100004f1, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6a26ac | 188 |
| expr_377 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100004f5, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x6a26ac | 189 |
| expr_379 | ExprNode | None (ram, 0x6a27a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x6a26ac | 190 |
| expr_381 | ExprNode | (unique, 0x100004f5, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_382 | StmtNode | load | 0x6a26b0 | 191 |
| expr_383 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6a26b0 | 192 |
| expr_385 | ExprNode | (unique, 0x10000253, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6a26b0 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000253, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6a26b4 | 194 |
| expr_389 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6a26b8 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6a26b8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000469, 8) (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | load | 0x6a26bc | 197 |
| expr_395 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6a26bc | 198 |
| expr_397 | ExprNode | (register, 0x4000, 8) (unique, 0x10000469, 8), (unique, 0x10000471, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6a26bc | 199 |
| expr_399 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6a26bc | 200 |
| expr_401 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_402 | StmtNode | assignment | 0x6a26c0 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6a26c4 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x6a26c8 | 203 |
| expr_407 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x6a26c8 | 204 |
| expr_409 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003c9, 8), (unique, 0x100003d1, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6a26c8 | 205 |
| expr_411 | ExprNode | (unique, 0x100003c9, 8) (register, 0x4058, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6a26c8 | 206 |
| expr_413 | ExprNode | (unique, 0x100003d1, 8) (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6a26d0 | 207 |
| expr_415 | ExprNode | (unique, 0x2200, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x6a26d0 | 208 |
| expr_417 | ExprNode | None (ram, 0x6a2790, 1), (unique, 0x2200, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x6a26d4 | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_420 | StmtNode | branch | 0x6a26d8 | 210 |
| expr_421 | ExprNode | None (ram, 0x6a26bc, 1), (register, 0x108, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x6a26d8 | 211 |
| expr_423 | ExprNode | (unique, 0x10000471, 8) (unique, 0x3b500, 8) | — | — |
| stmt_424 | StmtNode | load | 0x6a26e0 | 212 |
| expr_425 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6a26e0 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 8) (unique, 0x100004e9, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6a26e0 | 214 |
| expr_429 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6a26e0 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026b, 8), (const, 0x4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a24f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6a24f8 | if ((unique, 0x31600, 1)) goto (ram, 0x6a27a4, 1) |  | (ram, 0x6a27a4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x6a2504 | (register, 0x4000, 1) = (ram, 0x6a27b8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6a27b8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x6a2508 | if ((register, 0x4000, 1)) goto (ram, 0x6a27a4, 1) |  | (ram, 0x6a27a4, 1), (register, 0x4000, 1) | inferred |
| 4 | 0x6a250c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014b, 8) | exact |
| 5 | 0x6a250c | (unique, 0x1000014b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6a2514 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x6a2518 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 8 | 0x6a2538 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 9 | 0x6a253c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x6a253c | (register, 0x4040, 8) = int_sext((unique, 0x10000521, 4)) | (register, 0x4040, 8) | (unique, 0x10000521, 4) | inferred |
| 11 | 0x6a253c | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x6a253c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000153, 8), (const, 0x4, 8) | inferred |
| 13 | 0x6a253c | (unique, 0x10000521, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000521, 4) | (unique, 0x4cd00, 4) | inferred |
| 14 | 0x6a2544 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000525, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000525, 4) | inferred |
| 15 | 0x6a2544 | if ((unique, 0x2400, 1)) goto (ram, 0x6a27a4, 1) |  | (ram, 0x6a27a4, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x6a2544 | (unique, 0x10000525, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000525, 4) | (unique, 0x4cd00, 4) | inferred |
| 17 | 0x6a2548 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6a2548 | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x6a2548 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000163, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6a254c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x6a2550 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x6a2550 | (unique, 0x100004c9, 8) = copy((register, 0x4000, 8)) | (unique, 0x100004c9, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x6a2554 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x6a2554 | (register, 0x4000, 8) = phi((unique, 0x100004c9, 8), (unique, 0x100004d1, 8)) | (register, 0x4000, 8) | (unique, 0x100004c9, 8), (unique, 0x100004d1, 8) | inferred |
| 25 | 0x6a2554 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x6a2554 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6a2558 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 28 | 0x6a255c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 29 | 0x6a2560 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6a2560 | (unique, 0x3b500, 8) = phi((unique, 0x10000429, 8), (unique, 0x10000431, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000429, 8), (unique, 0x10000431, 8) | inferred |
| 31 | 0x6a2560 | (unique, 0x10000429, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000429, 8) | (register, 0x4058, 8) | inferred |
| 32 | 0x6a2560 | (unique, 0x10000431, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000431, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x6a2568 | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 34 | 0x6a2568 | if ((unique, 0x2200, 1)) goto (ram, 0x6a2790, 1) |  | (ram, 0x6a2790, 1), (unique, 0x2200, 1) | inferred |
| 35 | 0x6a256c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 36 | 0x6a2570 | if ((register, 0x108, 1)) goto (ram, 0x6a2554, 1) |  | (ram, 0x6a2554, 1), (register, 0x108, 1) | inferred |
| 37 | 0x6a2570 | (unique, 0x100004d1, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100004d1, 8) | (unique, 0x3b500, 8) | inferred |
| 38 | 0x6a2578 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x6a2578 | (register, 0x4040, 8) = int_sext((unique, 0x10000519, 4)) | (register, 0x4040, 8) | (unique, 0x10000519, 4) | inferred |
| 40 | 0x6a2578 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6a2578 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017b, 8), (const, 0x4, 8) | inferred |
| 42 | 0x6a2578 | (unique, 0x10000519, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000519, 4) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x6a2580 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000051d, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000051d, 4) | inferred |
| 44 | 0x6a2580 | if ((unique, 0x2400, 1)) goto (ram, 0x6a27a4, 1) |  | (ram, 0x6a27a4, 1), (unique, 0x2400, 1) | inferred |
| 45 | 0x6a2580 | (unique, 0x1000051d, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000051d, 4) | (unique, 0x4cd00, 4) | inferred |
| 46 | 0x6a2584 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x6a2584 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6a2584 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018b, 8), (const, 0x8, 8) | inferred |
| 49 | 0x6a2588 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x6a258c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x6a258c | (unique, 0x100004b9, 8) = copy((register, 0x4000, 8)) | (unique, 0x100004b9, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x6a2590 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x6a2590 | (register, 0x4000, 8) = phi((unique, 0x100004b9, 8), (unique, 0x100004c1, 8)) | (register, 0x4000, 8) | (unique, 0x100004b9, 8), (unique, 0x100004c1, 8) | inferred |
| 54 | 0x6a2590 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 55 | 0x6a2590 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6a2594 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 57 | 0x6a2598 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 58 | 0x6a259c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 59 | 0x6a259c | (unique, 0x3b500, 8) = phi((unique, 0x10000419, 8), (unique, 0x10000421, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000419, 8), (unique, 0x10000421, 8) | inferred |
| 60 | 0x6a259c | (unique, 0x10000419, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000419, 8) | (register, 0x4058, 8) | inferred |
| 61 | 0x6a259c | (unique, 0x10000421, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000421, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x6a25a4 | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 63 | 0x6a25a4 | if ((unique, 0x2200, 1)) goto (ram, 0x6a2790, 1) |  | (ram, 0x6a2790, 1), (unique, 0x2200, 1) | inferred |
| 64 | 0x6a25a8 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 65 | 0x6a25ac | if ((register, 0x108, 1)) goto (ram, 0x6a2590, 1) |  | (ram, 0x6a2590, 1), (register, 0x108, 1) | inferred |
| 66 | 0x6a25ac | (unique, 0x100004c1, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100004c1, 8) | (unique, 0x3b500, 8) | inferred |
| 67 | 0x6a25b4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x6a25b4 | (register, 0x4040, 8) = int_sext((unique, 0x10000511, 4)) | (register, 0x4040, 8) | (unique, 0x10000511, 4) | inferred |
| 69 | 0x6a25b4 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 70 | 0x6a25b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a3, 8), (const, 0x4, 8) | inferred |
| 71 | 0x6a25b4 | (unique, 0x10000511, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000511, 4) | (unique, 0x4cd00, 4) | inferred |
| 72 | 0x6a25bc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000515, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000515, 4) | inferred |
| 73 | 0x6a25bc | if ((unique, 0x2400, 1)) goto (ram, 0x6a27a4, 1) |  | (ram, 0x6a27a4, 1), (unique, 0x2400, 1) | inferred |
| 74 | 0x6a25bc | (unique, 0x10000515, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000515, 4) | (unique, 0x4cd00, 4) | inferred |
| 75 | 0x6a25c0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x6a25c0 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 77 | 0x6a25c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b3, 8), (const, 0x8, 8) | inferred |
| 78 | 0x6a25c4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x6a25c8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x6a25c8 | (unique, 0x100004a9, 8) = copy((register, 0x4000, 8)) | (unique, 0x100004a9, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x6a25cc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 82 | 0x6a25cc | (register, 0x4000, 8) = phi((unique, 0x100004a9, 8), (unique, 0x100004b1, 8)) | (register, 0x4000, 8) | (unique, 0x100004a9, 8), (unique, 0x100004b1, 8) | inferred |
| 83 | 0x6a25cc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 84 | 0x6a25cc | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 85 | 0x6a25d0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 86 | 0x6a25d4 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 87 | 0x6a25d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 88 | 0x6a25d8 | (unique, 0x3b500, 8) = phi((unique, 0x10000409, 8), (unique, 0x10000411, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000409, 8), (unique, 0x10000411, 8) | inferred |
| 89 | 0x6a25d8 | (unique, 0x10000409, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000409, 8) | (register, 0x4058, 8) | inferred |
| 90 | 0x6a25d8 | (unique, 0x10000411, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000411, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x6a25e0 | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 92 | 0x6a25e0 | if ((unique, 0x2200, 1)) goto (ram, 0x6a2790, 1) |  | (ram, 0x6a2790, 1), (unique, 0x2200, 1) | inferred |
| 93 | 0x6a25e4 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 94 | 0x6a25e8 | if ((register, 0x108, 1)) goto (ram, 0x6a25cc, 1) |  | (ram, 0x6a25cc, 1), (register, 0x108, 1) | inferred |
| 95 | 0x6a25e8 | (unique, 0x100004b1, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100004b1, 8) | (unique, 0x3b500, 8) | inferred |
| 96 | 0x6a25f0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x6a25f0 | (register, 0x4040, 8) = int_sext((unique, 0x10000509, 4)) | (register, 0x4040, 8) | (unique, 0x10000509, 4) | inferred |
| 98 | 0x6a25f0 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 99 | 0x6a25f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cb, 8), (const, 0x4, 8) | inferred |
| 100 | 0x6a25f0 | (unique, 0x10000509, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000509, 4) | (unique, 0x4cd00, 4) | inferred |
| 101 | 0x6a25f8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000050d, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000050d, 4) | inferred |
| 102 | 0x6a25f8 | if ((unique, 0x2400, 1)) goto (ram, 0x6a27a4, 1) |  | (ram, 0x6a27a4, 1), (unique, 0x2400, 1) | inferred |
| 103 | 0x6a25f8 | (unique, 0x1000050d, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000050d, 4) | (unique, 0x4cd00, 4) | inferred |
| 104 | 0x6a25fc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x6a25fc | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 106 | 0x6a25fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001db, 8), (const, 0x8, 8) | inferred |
| 107 | 0x6a2600 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 108 | 0x6a2604 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 109 | 0x6a2604 | (unique, 0x10000499, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000499, 8) | (register, 0x4000, 8) | inferred |
| 110 | 0x6a2608 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 111 | 0x6a2608 | (register, 0x4000, 8) = phi((unique, 0x10000499, 8), (unique, 0x100004a1, 8)) | (register, 0x4000, 8) | (unique, 0x10000499, 8), (unique, 0x100004a1, 8) | inferred |
| 112 | 0x6a2608 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 113 | 0x6a2608 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 114 | 0x6a260c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 115 | 0x6a2610 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 116 | 0x6a2614 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 117 | 0x6a2614 | (unique, 0x3b500, 8) = phi((unique, 0x100003f9, 8), (unique, 0x10000401, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003f9, 8), (unique, 0x10000401, 8) | inferred |
| 118 | 0x6a2614 | (unique, 0x100003f9, 8) = copy((register, 0x4058, 8)) | (unique, 0x100003f9, 8) | (register, 0x4058, 8) | inferred |
| 119 | 0x6a2614 | (unique, 0x10000401, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000401, 8) | (register, 0x4000, 8) | inferred |
| 120 | 0x6a261c | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 121 | 0x6a261c | if ((unique, 0x2200, 1)) goto (ram, 0x6a2790, 1) |  | (ram, 0x6a2790, 1), (unique, 0x2200, 1) | inferred |
| 122 | 0x6a2620 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 123 | 0x6a2624 | if ((register, 0x108, 1)) goto (ram, 0x6a2608, 1) |  | (ram, 0x6a2608, 1), (register, 0x108, 1) | inferred |
| 124 | 0x6a2624 | (unique, 0x100004a1, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100004a1, 8) | (unique, 0x3b500, 8) | inferred |
| 125 | 0x6a262c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x6a262c | (register, 0x4040, 8) = int_sext((unique, 0x10000501, 4)) | (register, 0x4040, 8) | (unique, 0x10000501, 4) | inferred |
| 127 | 0x6a262c | (unique, 0x100001f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100001f3, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 128 | 0x6a262c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f3, 8), (const, 0x4, 8) | inferred |
| 129 | 0x6a262c | (unique, 0x10000501, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000501, 4) | (unique, 0x4cd00, 4) | inferred |
| 130 | 0x6a2634 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000505, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000505, 4) | inferred |
| 131 | 0x6a2634 | if ((unique, 0x2400, 1)) goto (ram, 0x6a27a4, 1) |  | (ram, 0x6a27a4, 1), (unique, 0x2400, 1) | inferred |
| 132 | 0x6a2634 | (unique, 0x10000505, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000505, 4) | (unique, 0x4cd00, 4) | inferred |
| 133 | 0x6a2638 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x6a2638 | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 135 | 0x6a2638 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000203, 8), (const, 0x8, 8) | inferred |
| 136 | 0x6a263c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 137 | 0x6a2640 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 138 | 0x6a2640 | (unique, 0x10000489, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000489, 8) | (register, 0x4000, 8) | inferred |
| 139 | 0x6a2644 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 140 | 0x6a2644 | (register, 0x4000, 8) = phi((unique, 0x10000489, 8), (unique, 0x10000491, 8)) | (register, 0x4000, 8) | (unique, 0x10000489, 8), (unique, 0x10000491, 8) | inferred |
| 141 | 0x6a2644 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 142 | 0x6a2644 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 143 | 0x6a2648 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 144 | 0x6a264c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 145 | 0x6a2650 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 146 | 0x6a2650 | (unique, 0x3b500, 8) = phi((unique, 0x100003e9, 8), (unique, 0x100003f1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003e9, 8), (unique, 0x100003f1, 8) | inferred |
| 147 | 0x6a2650 | (unique, 0x100003e9, 8) = copy((register, 0x4058, 8)) | (unique, 0x100003e9, 8) | (register, 0x4058, 8) | inferred |
| 148 | 0x6a2650 | (unique, 0x100003f1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003f1, 8) | (register, 0x4000, 8) | inferred |
| 149 | 0x6a2658 | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 150 | 0x6a2658 | if ((unique, 0x2200, 1)) goto (ram, 0x6a2790, 1) |  | (ram, 0x6a2790, 1), (unique, 0x2200, 1) | inferred |
| 151 | 0x6a265c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 152 | 0x6a2660 | if ((register, 0x108, 1)) goto (ram, 0x6a2644, 1) |  | (ram, 0x6a2644, 1), (register, 0x108, 1) | inferred |
| 153 | 0x6a2660 | (unique, 0x10000491, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000491, 8) | (unique, 0x3b500, 8) | inferred |
| 154 | 0x6a2668 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x6a2668 | (register, 0x4040, 8) = int_sext((unique, 0x100004f9, 4)) | (register, 0x4040, 8) | (unique, 0x100004f9, 4) | inferred |
| 156 | 0x6a2668 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 157 | 0x6a2668 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021b, 8), (const, 0x4, 8) | inferred |
| 158 | 0x6a2668 | (unique, 0x100004f9, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100004f9, 4) | (unique, 0x4cd00, 4) | inferred |
| 159 | 0x6a2670 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100004fd, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100004fd, 4) | inferred |
| 160 | 0x6a2670 | if ((unique, 0x2400, 1)) goto (ram, 0x6a27a4, 1) |  | (ram, 0x6a27a4, 1), (unique, 0x2400, 1) | inferred |
| 161 | 0x6a2670 | (unique, 0x100004fd, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100004fd, 4) | (unique, 0x4cd00, 4) | inferred |
| 162 | 0x6a2674 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x6a2674 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 164 | 0x6a2674 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022b, 8), (const, 0x8, 8) | inferred |
| 165 | 0x6a2678 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 166 | 0x6a267c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 167 | 0x6a267c | (unique, 0x10000479, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000479, 8) | (register, 0x4000, 8) | inferred |
| 168 | 0x6a2680 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 169 | 0x6a2680 | (register, 0x4000, 8) = phi((unique, 0x10000479, 8), (unique, 0x10000481, 8)) | (register, 0x4000, 8) | (unique, 0x10000479, 8), (unique, 0x10000481, 8) | inferred |
| 170 | 0x6a2680 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 171 | 0x6a2680 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 172 | 0x6a2684 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 173 | 0x6a2688 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 174 | 0x6a268c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 175 | 0x6a268c | (unique, 0x3b500, 8) = phi((unique, 0x100003d9, 8), (unique, 0x100003e1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003d9, 8), (unique, 0x100003e1, 8) | inferred |
| 176 | 0x6a268c | (unique, 0x100003d9, 8) = copy((register, 0x4058, 8)) | (unique, 0x100003d9, 8) | (register, 0x4058, 8) | inferred |
| 177 | 0x6a268c | (unique, 0x100003e1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003e1, 8) | (register, 0x4000, 8) | inferred |
| 178 | 0x6a2694 | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 179 | 0x6a2694 | if ((unique, 0x2200, 1)) goto (ram, 0x6a2790, 1) |  | (ram, 0x6a2790, 1), (unique, 0x2200, 1) | inferred |
| 180 | 0x6a2698 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 181 | 0x6a269c | if ((register, 0x108, 1)) goto (ram, 0x6a2680, 1) |  | (ram, 0x6a2680, 1), (register, 0x108, 1) | inferred |
| 182 | 0x6a269c | (unique, 0x10000481, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000481, 8) | (unique, 0x3b500, 8) | inferred |
| 183 | 0x6a26a4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x6a26a4 | (register, 0x4040, 8) = int_sext((unique, 0x100004f1, 4)) | (register, 0x4040, 8) | (unique, 0x100004f1, 4) | inferred |
| 185 | 0x6a26a4 | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 186 | 0x6a26a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000243, 8), (const, 0x4, 8) | inferred |
| 187 | 0x6a26a4 | (unique, 0x100004f1, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100004f1, 4) | (unique, 0x4cd00, 4) | inferred |
| 188 | 0x6a26ac | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100004f5, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100004f5, 4) | inferred |
| 189 | 0x6a26ac | if ((unique, 0x2400, 1)) goto (ram, 0x6a27a4, 1) |  | (ram, 0x6a27a4, 1), (unique, 0x2400, 1) | inferred |
| 190 | 0x6a26ac | (unique, 0x100004f5, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100004f5, 4) | (unique, 0x4cd00, 4) | inferred |
| 191 | 0x6a26b0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x6a26b0 | (unique, 0x10000253, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 193 | 0x6a26b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000253, 8), (const, 0x8, 8) | inferred |
| 194 | 0x6a26b4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 195 | 0x6a26b8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 196 | 0x6a26b8 | (unique, 0x10000469, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000469, 8) | (register, 0x4000, 8) | inferred |
| 197 | 0x6a26bc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 198 | 0x6a26bc | (register, 0x4000, 8) = phi((unique, 0x10000469, 8), (unique, 0x10000471, 8)) | (register, 0x4000, 8) | (unique, 0x10000469, 8), (unique, 0x10000471, 8) | inferred |
| 199 | 0x6a26bc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 200 | 0x6a26bc | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 201 | 0x6a26c0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 202 | 0x6a26c4 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 203 | 0x6a26c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 204 | 0x6a26c8 | (unique, 0x3b500, 8) = phi((unique, 0x100003c9, 8), (unique, 0x100003d1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003c9, 8), (unique, 0x100003d1, 8) | inferred |
| 205 | 0x6a26c8 | (unique, 0x100003c9, 8) = copy((register, 0x4058, 8)) | (unique, 0x100003c9, 8) | (register, 0x4058, 8) | inferred |
| 206 | 0x6a26c8 | (unique, 0x100003d1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003d1, 8) | (register, 0x4000, 8) | inferred |
| 207 | 0x6a26d0 | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 208 | 0x6a26d0 | if ((unique, 0x2200, 1)) goto (ram, 0x6a2790, 1) |  | (ram, 0x6a2790, 1), (unique, 0x2200, 1) | inferred |
| 209 | 0x6a26d4 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 210 | 0x6a26d8 | if ((register, 0x108, 1)) goto (ram, 0x6a26bc, 1) |  | (ram, 0x6a26bc, 1), (register, 0x108, 1) | inferred |
| 211 | 0x6a26d8 | (unique, 0x10000471, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000471, 8) | (unique, 0x3b500, 8) | inferred |
| 212 | 0x6a26e0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 213 | 0x6a26e0 | (register, 0x4040, 8) = int_sext((unique, 0x100004e9, 4)) | (register, 0x4040, 8) | (unique, 0x100004e9, 4) | inferred |
| 214 | 0x6a26e0 | (unique, 0x1000026b, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 215 | 0x6a26e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026b, 8), (const, 0x4, 8) | inferred |
| 216 | 0x6a26e0 | (unique, 0x100004e9, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100004e9, 4) | (unique, 0x4cd00, 4) | inferred |
| 217 | 0x6a26e8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100004ed, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100004ed, 4) | inferred |
| 218 | 0x6a26e8 | if ((unique, 0x2400, 1)) goto (ram, 0x6a27a4, 1) |  | (ram, 0x6a27a4, 1), (unique, 0x2400, 1) | inferred |
| 219 | 0x6a26e8 | (unique, 0x100004ed, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100004ed, 4) | (unique, 0x4cd00, 4) | inferred |
| 220 | 0x6a26ec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x6a26ec | (unique, 0x1000027b, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 222 | 0x6a26ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027b, 8), (const, 0x8, 8) | inferred |
| 223 | 0x6a26f0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 224 | 0x6a26f4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 225 | 0x6a26f4 | (unique, 0x10000459, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000459, 8) | (register, 0x4000, 8) | inferred |
| 226 | 0x6a26f8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 227 | 0x6a26f8 | (register, 0x4000, 8) = phi((unique, 0x10000459, 8), (unique, 0x10000461, 8)) | (register, 0x4000, 8) | (unique, 0x10000459, 8), (unique, 0x10000461, 8) | inferred |
| 228 | 0x6a26f8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 229 | 0x6a26f8 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 230 | 0x6a26fc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 231 | 0x6a2700 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 232 | 0x6a2704 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 233 | 0x6a2704 | (unique, 0x3b500, 8) = phi((unique, 0x100003b9, 8), (unique, 0x100003c1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003b9, 8), (unique, 0x100003c1, 8) | inferred |
| 234 | 0x6a2704 | (unique, 0x100003b9, 8) = copy((register, 0x4058, 8)) | (unique, 0x100003b9, 8) | (register, 0x4058, 8) | inferred |
| 235 | 0x6a2704 | (unique, 0x100003c1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003c1, 8) | (register, 0x4000, 8) | inferred |
| 236 | 0x6a270c | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 237 | 0x6a270c | if ((unique, 0x2200, 1)) goto (ram, 0x6a2790, 1) |  | (ram, 0x6a2790, 1), (unique, 0x2200, 1) | inferred |
| 238 | 0x6a2710 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 239 | 0x6a2714 | if ((register, 0x108, 1)) goto (ram, 0x6a26f8, 1) |  | (ram, 0x6a26f8, 1), (register, 0x108, 1) | inferred |
| 240 | 0x6a2714 | (unique, 0x10000461, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000461, 8) | (unique, 0x3b500, 8) | inferred |
| 241 | 0x6a271c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 242 | 0x6a271c | (register, 0x4040, 8) = int_sext((unique, 0x100004e1, 4)) | (register, 0x4040, 8) | (unique, 0x100004e1, 4) | inferred |
| 243 | 0x6a271c | (unique, 0x10000293, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 244 | 0x6a271c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000293, 8), (const, 0x4, 8) | inferred |
| 245 | 0x6a271c | (unique, 0x100004e1, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100004e1, 4) | (unique, 0x4cd00, 4) | inferred |
| 246 | 0x6a2724 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100004e5, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100004e5, 4) | inferred |
| 247 | 0x6a2724 | if ((unique, 0x2400, 1)) goto (ram, 0x6a27a4, 1) |  | (ram, 0x6a27a4, 1), (unique, 0x2400, 1) | inferred |
| 248 | 0x6a2724 | (unique, 0x100004e5, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100004e5, 4) | (unique, 0x4cd00, 4) | inferred |
| 249 | 0x6a2728 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x6a2728 | (unique, 0x100002a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 251 | 0x6a2728 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a3, 8), (const, 0x8, 8) | inferred |
| 252 | 0x6a272c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 253 | 0x6a2730 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 254 | 0x6a2730 | (unique, 0x10000449, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000449, 8) | (register, 0x4000, 8) | inferred |
| 255 | 0x6a2734 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 256 | 0x6a2734 | (register, 0x4000, 8) = phi((unique, 0x10000449, 8), (unique, 0x10000451, 8)) | (register, 0x4000, 8) | (unique, 0x10000449, 8), (unique, 0x10000451, 8) | inferred |
| 257 | 0x6a2734 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 258 | 0x6a2734 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 259 | 0x6a2738 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 260 | 0x6a273c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 261 | 0x6a2740 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 262 | 0x6a2740 | (unique, 0x3b500, 8) = phi((unique, 0x100003a9, 8), (unique, 0x100003b1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003a9, 8), (unique, 0x100003b1, 8) | inferred |
| 263 | 0x6a2740 | (unique, 0x100003a9, 8) = copy((register, 0x4058, 8)) | (unique, 0x100003a9, 8) | (register, 0x4058, 8) | inferred |
| 264 | 0x6a2740 | (unique, 0x100003b1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003b1, 8) | (register, 0x4000, 8) | inferred |
| 265 | 0x6a2748 | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 266 | 0x6a2748 | if ((unique, 0x2200, 1)) goto (ram, 0x6a2790, 1) |  | (ram, 0x6a2790, 1), (unique, 0x2200, 1) | inferred |
| 267 | 0x6a274c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 268 | 0x6a2750 | if ((register, 0x108, 1)) goto (ram, 0x6a2734, 1) |  | (ram, 0x6a2734, 1), (register, 0x108, 1) | inferred |
| 269 | 0x6a2750 | (unique, 0x10000451, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000451, 8) | (unique, 0x3b500, 8) | inferred |
| 270 | 0x6a2758 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 271 | 0x6a2758 | (register, 0x4040, 8) = int_sext((unique, 0x100004d9, 4)) | (register, 0x4040, 8) | (unique, 0x100004d9, 4) | inferred |
| 272 | 0x6a2758 | (unique, 0x100002bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100002bb, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 273 | 0x6a2758 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bb, 8), (const, 0x4, 8) | inferred |
| 274 | 0x6a2758 | (unique, 0x100004d9, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100004d9, 4) | (unique, 0x4cd00, 4) | inferred |
| 275 | 0x6a2760 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100004dd, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100004dd, 4) | inferred |
| 276 | 0x6a2760 | if ((unique, 0x2400, 1)) goto (ram, 0x6a27a4, 1) |  | (ram, 0x6a27a4, 1), (unique, 0x2400, 1) | inferred |
| 277 | 0x6a2760 | (unique, 0x100004dd, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100004dd, 4) | (unique, 0x4cd00, 4) | inferred |
| 278 | 0x6a2764 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 279 | 0x6a2764 | (unique, 0x100002cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100002cb, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 280 | 0x6a2764 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cb, 8), (const, 0x8, 8) | inferred |
| 281 | 0x6a2768 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 282 | 0x6a276c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 283 | 0x6a276c | (unique, 0x10000439, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000439, 8) | (register, 0x4000, 8) | inferred |
| 284 | 0x6a2770 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 285 | 0x6a2770 | (register, 0x4000, 8) = phi((unique, 0x10000439, 8), (unique, 0x10000441, 8)) | (register, 0x4000, 8) | (unique, 0x10000439, 8), (unique, 0x10000441, 8) | inferred |
| 286 | 0x6a2770 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 287 | 0x6a2770 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 288 | 0x6a2774 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 289 | 0x6a2778 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 290 | 0x6a277c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 291 | 0x6a277c | (unique, 0x3b500, 8) = phi((unique, 0x10000399, 8), (unique, 0x100003a1, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000399, 8), (unique, 0x100003a1, 8) | inferred |
| 292 | 0x6a277c | (unique, 0x10000399, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000399, 8) | (register, 0x4058, 8) | inferred |
| 293 | 0x6a277c | (unique, 0x100003a1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003a1, 8) | (register, 0x4000, 8) | inferred |
| 294 | 0x6a2784 | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 295 | 0x6a2784 | if ((unique, 0x2200, 1)) goto (ram, 0x6a2790, 1) |  | (ram, 0x6a2790, 1), (unique, 0x2200, 1) | inferred |
| 296 | 0x6a2788 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 297 | 0x6a278c | if ((register, 0x108, 1)) goto (ram, 0x6a2770, 1) |  | (ram, 0x6a2770, 1), (register, 0x108, 1) | inferred |
| 298 | 0x6a278c | (unique, 0x10000441, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000441, 8) | (unique, 0x3b500, 8) | inferred |
| 299 | 0x6a2790 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x6a2790 | if ((unique, 0x31600, 1)) goto (ram, 0x6a27a8, 1) |  | (ram, 0x6a27a8, 1), (unique, 0x31600, 1) | inferred |
| 301 | 0x6a2790 | (register, 0x4000, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (... | inferred |
| 302 | 0x6a2798 | (ram, 0x6a014c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6a014c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 303 | 0x6a27b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 304 | 0x6a27b4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 305 | 0x6a27b4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 306 | 0x6a27b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 307 | 0x6a27b4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 308 | 0x6a27b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 67 | **Edges:** 117

```mermaid
flowchart TD
    BB0["Block 0\n0x6a24dc\n0x6a24f8"]
    BB1["Block 1\n0x6a24fc\n0x6a2508"]
    BB2["Block 2\n0x6a250c\n0x6a2538"]
    BB3["Block 3\n0x6a2758\n0x6a2760"]
    BB4["Block 4\n0x6a2764\n0x6a276c"]
    BB5["Block 5\n0x6a2770\n0x6a277c"]
    BB6["Block 6\n0x6a277c\n0x6a277c"]
    BB7["Block 7\n0x6a277c\n0x6a2784"]
    BB8["Block 8\n0x6a2788\n0x6a278c"]
    BB9["Block 9\n0x6a271c\n0x6a2724"]
    BB10["Block 10\n0x6a2728\n0x6a2730"]
    BB11["Block 11\n0x6a2734\n0x6a2740"]
    BB12["Block 12\n0x6a2740\n0x6a2740"]
    BB13["Block 13\n0x6a2740\n0x6a2748"]
    BB14["Block 14\n0x6a274c\n0x6a2750"]
    BB15["Block 15\n0x6a26e0\n0x6a26e8"]
    BB16["Block 16\n0x6a26ec\n0x6a26f4"]
    BB17["Block 17\n0x6a26f8\n0x6a2704"]
    BB18["Block 18\n0x6a2704\n0x6a2704"]
    BB19["Block 19\n0x6a2704\n0x6a270c"]
    BB20["Block 20\n0x6a2710\n0x6a2714"]
    BB21["Block 21\n0x6a26a4\n0x6a26ac"]
    BB22["Block 22\n0x6a26b0\n0x6a26b8"]
    BB23["Block 23\n0x6a26bc\n0x6a26c8"]
    BB24["Block 24\n0x6a26c8\n0x6a26c8"]
    BB25["Block 25\n0x6a26c8\n0x6a26d0"]
    BB26["Block 26\n0x6a26d4\n0x6a26d8"]
    BB27["Block 27\n0x6a2668\n0x6a2670"]
    BB28["Block 28\n0x6a2674\n0x6a267c"]
    BB29["Block 29\n0x6a2680\n0x6a268c"]
    BB30["Block 30\n0x6a268c\n0x6a268c"]
    BB31["Block 31\n0x6a268c\n0x6a2694"]
    BB32["Block 32\n0x6a2698\n0x6a269c"]
    BB33["Block 33\n0x6a262c\n0x6a2634"]
    BB34["Block 34\n0x6a2638\n0x6a2640"]
    BB35["Block 35\n0x6a2644\n0x6a2650"]
    BB36["Block 36\n0x6a2650\n0x6a2650"]
    BB37["Block 37\n0x6a2650\n0x6a2658"]
    BB38["Block 38\n0x6a265c\n0x6a2660"]
    BB39["Block 39\n0x6a25f0\n0x6a25f8"]
    BB40["Block 40\n0x6a25fc\n0x6a2604"]
    BB41["Block 41\n0x6a2608\n0x6a2614"]
    BB42["Block 42\n0x6a2614\n0x6a2614"]
    BB43["Block 43\n0x6a2614\n0x6a261c"]
    BB44["Block 44\n0x6a2620\n0x6a2624"]
    BB45["Block 45\n0x6a25b4\n0x6a25bc"]
    BB46["Block 46\n0x6a25c0\n0x6a25c8"]
    BB47["Block 47\n0x6a25cc\n0x6a25d8"]
    BB48["Block 48\n0x6a25d8\n0x6a25d8"]
    BB49["Block 49\n0x6a25d8\n0x6a25e0"]
    BB50["Block 50\n0x6a25e4\n0x6a25e8"]
    BB51["Block 51\n0x6a2578\n0x6a2580"]
    BB52["Block 52\n0x6a2584\n0x6a258c"]
    BB53["Block 53\n0x6a2590\n0x6a259c"]
    BB54["Block 54\n0x6a259c\n0x6a259c"]
    BB55["Block 55\n0x6a259c\n0x6a25a4"]
    BB56["Block 56\n0x6a25a8\n0x6a25ac"]
    BB57["Block 57\n0x6a253c\n0x6a2544"]
    BB58["Block 58\n0x6a2548\n0x6a2550"]
    BB59["Block 59\n0x6a2554\n0x6a2560"]
    BB60["Block 60\n0x6a2560\n0x6a2560"]
    BB61["Block 61\n0x6a2560\n0x6a2568"]
    BB62["Block 62\n0x6a256c\n0x6a2570"]
    BB63["Block 63\n0x6a2790\n0x6a2790"]
    BB64["Block 64\n0x6a2794\n0x6a27b4"]
    BB65["Block 65\n0x6a27a8\n0x6a27b4"]
    BB66["Block 66\n0x6a27a4\n0x6a27b4"]
    BB0 -->|"branch false"| BB66
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB66
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB57
    BB2 -->|"switch case"| BB51
    BB2 -->|"switch case"| BB45
    BB2 -->|"switch case"| BB39
    BB2 -->|"switch case"| BB33
    BB2 -->|"switch case"| BB27
    BB2 -->|"switch case"| BB21
    BB2 -->|"switch case"| BB15
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB66
    BB3 -->|"branch false"| BB66
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB63
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB63
    BB8 -->|"branch true"| BB5
    BB9 -->|"branch false"| BB66
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB63
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB63
    BB14 -->|"branch true"| BB11
    BB15 -->|"branch false"| BB66
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB63
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB63
    BB20 -->|"branch true"| BB17
    BB21 -->|"branch false"| BB66
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB63
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB63
    BB26 -->|"branch true"| BB23
    BB27 -->|"branch false"| BB66
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB63
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB63
    BB32 -->|"branch true"| BB29
    BB33 -->|"branch false"| BB66
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB63
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB63
    BB38 -->|"branch true"| BB35
    BB39 -->|"branch false"| BB66
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB63
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB63
    BB44 -->|"branch true"| BB41
    BB45 -->|"branch false"| BB66
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB63
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB63
    BB50 -->|"branch true"| BB47
    BB51 -->|"branch false"| BB66
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB63
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB63
    BB56 -->|"branch true"| BB53
    BB57 -->|"branch false"| BB66
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB59
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB65
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a24dc | 0x6a24f8 | 0 | 2 |
| 1 | 0x6a24fc | 0x6a2508 | 1 | 2 |
| 2 | 0x6a250c | 0x6a2538 | 1 | 11 |
| 3 | 0x6a2758 | 0x6a2760 | 1 | 2 |
| 4 | 0x6a2764 | 0x6a276c | 1 | 1 |
| 5 | 0x6a2770 | 0x6a277c | 2 | 2 |
| 6 | 0x6a277c | 0x6a277c | 1 | 1 |
| 7 | 0x6a277c | 0x6a2784 | 2 | 2 |
| 8 | 0x6a2788 | 0x6a278c | 1 | 2 |
| 9 | 0x6a271c | 0x6a2724 | 1 | 2 |
| 10 | 0x6a2728 | 0x6a2730 | 1 | 1 |
| 11 | 0x6a2734 | 0x6a2740 | 2 | 2 |
| 12 | 0x6a2740 | 0x6a2740 | 1 | 1 |
| 13 | 0x6a2740 | 0x6a2748 | 2 | 2 |
| 14 | 0x6a274c | 0x6a2750 | 1 | 2 |
| 15 | 0x6a26e0 | 0x6a26e8 | 1 | 2 |
| 16 | 0x6a26ec | 0x6a26f4 | 1 | 1 |
| 17 | 0x6a26f8 | 0x6a2704 | 2 | 2 |
| 18 | 0x6a2704 | 0x6a2704 | 1 | 1 |
| 19 | 0x6a2704 | 0x6a270c | 2 | 2 |
| 20 | 0x6a2710 | 0x6a2714 | 1 | 2 |
| 21 | 0x6a26a4 | 0x6a26ac | 1 | 2 |
| 22 | 0x6a26b0 | 0x6a26b8 | 1 | 1 |
| 23 | 0x6a26bc | 0x6a26c8 | 2 | 2 |
| 24 | 0x6a26c8 | 0x6a26c8 | 1 | 1 |
| 25 | 0x6a26c8 | 0x6a26d0 | 2 | 2 |
| 26 | 0x6a26d4 | 0x6a26d8 | 1 | 2 |
| 27 | 0x6a2668 | 0x6a2670 | 1 | 2 |
| 28 | 0x6a2674 | 0x6a267c | 1 | 1 |
| 29 | 0x6a2680 | 0x6a268c | 2 | 2 |
| 30 | 0x6a268c | 0x6a268c | 1 | 1 |
| 31 | 0x6a268c | 0x6a2694 | 2 | 2 |
| 32 | 0x6a2698 | 0x6a269c | 1 | 2 |
| 33 | 0x6a262c | 0x6a2634 | 1 | 2 |
| 34 | 0x6a2638 | 0x6a2640 | 1 | 1 |
| 35 | 0x6a2644 | 0x6a2650 | 2 | 2 |
| 36 | 0x6a2650 | 0x6a2650 | 1 | 1 |
| 37 | 0x6a2650 | 0x6a2658 | 2 | 2 |
| 38 | 0x6a265c | 0x6a2660 | 1 | 2 |
| 39 | 0x6a25f0 | 0x6a25f8 | 1 | 2 |
| 40 | 0x6a25fc | 0x6a2604 | 1 | 1 |
| 41 | 0x6a2608 | 0x6a2614 | 2 | 2 |
| 42 | 0x6a2614 | 0x6a2614 | 1 | 1 |
| 43 | 0x6a2614 | 0x6a261c | 2 | 2 |
| 44 | 0x6a2620 | 0x6a2624 | 1 | 2 |
| 45 | 0x6a25b4 | 0x6a25bc | 1 | 2 |
| 46 | 0x6a25c0 | 0x6a25c8 | 1 | 1 |
| 47 | 0x6a25cc | 0x6a25d8 | 2 | 2 |
| 48 | 0x6a25d8 | 0x6a25d8 | 1 | 1 |
| 49 | 0x6a25d8 | 0x6a25e0 | 2 | 2 |
| 50 | 0x6a25e4 | 0x6a25e8 | 1 | 2 |
| 51 | 0x6a2578 | 0x6a2580 | 1 | 2 |
| 52 | 0x6a2584 | 0x6a258c | 1 | 1 |
| 53 | 0x6a2590 | 0x6a259c | 2 | 2 |
| 54 | 0x6a259c | 0x6a259c | 1 | 1 |
| 55 | 0x6a259c | 0x6a25a4 | 2 | 2 |
| 56 | 0x6a25a8 | 0x6a25ac | 1 | 2 |
| 57 | 0x6a253c | 0x6a2544 | 1 | 2 |
| 58 | 0x6a2548 | 0x6a2550 | 1 | 1 |
| 59 | 0x6a2554 | 0x6a2560 | 2 | 2 |
| 60 | 0x6a2560 | 0x6a2560 | 1 | 1 |
| 61 | 0x6a2560 | 0x6a2568 | 2 | 2 |
| 62 | 0x6a256c | 0x6a2570 | 1 | 2 |
| 63 | 0x6a2790 | 0x6a2790 | 20 | 2 |
| 64 | 0x6a2794 | 0x6a27b4 | 1 | 0 |
| 65 | 0x6a27a8 | 0x6a27b4 | 1 | 0 |
| 66 | 0x6a27a4 | 0x6a27b4 | 13 | 0 |

## Assembly CFG

**Basic Blocks:** 58 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x6a24dc\n0x6a24fb"]
    BB1["Block 1\n0x6a24fc\n0x6a250b"]
    BB2["Block 2\n0x6a250c\n0x6a2523"]
    BB3["Block 3\n0x6a2524\n0x6a2537"]
    BB4["Block 4\n0x6a2538\n0x6a253b"]
    BB5["Block 5\n0x6a253c\n0x6a2547"]
    BB6["Block 6\n0x6a2548\n0x6a2553"]
    BB7["Block 7\n0x6a2554\n0x6a256b"]
    BB8["Block 8\n0x6a256c\n0x6a2573"]
    BB9["Block 9\n0x6a2574\n0x6a2577"]
    BB10["Block 10\n0x6a2578\n0x6a2583"]
    BB11["Block 11\n0x6a2584\n0x6a258f"]
    BB12["Block 12\n0x6a2590\n0x6a25a7"]
    BB13["Block 13\n0x6a25a8\n0x6a25af"]
    BB14["Block 14\n0x6a25b0\n0x6a25b3"]
    BB15["Block 15\n0x6a25b4\n0x6a25bf"]
    BB16["Block 16\n0x6a25c0\n0x6a25cb"]
    BB17["Block 17\n0x6a25cc\n0x6a25e3"]
    BB18["Block 18\n0x6a25e4\n0x6a25eb"]
    BB19["Block 19\n0x6a25ec\n0x6a25ef"]
    BB20["Block 20\n0x6a25f0\n0x6a25fb"]
    BB21["Block 21\n0x6a25fc\n0x6a2607"]
    BB22["Block 22\n0x6a2608\n0x6a261f"]
    BB23["Block 23\n0x6a2620\n0x6a2627"]
    BB24["Block 24\n0x6a2628\n0x6a262b"]
    BB25["Block 25\n0x6a262c\n0x6a2637"]
    BB26["Block 26\n0x6a2638\n0x6a2643"]
    BB27["Block 27\n0x6a2644\n0x6a265b"]
    BB28["Block 28\n0x6a265c\n0x6a2663"]
    BB29["Block 29\n0x6a2664\n0x6a2667"]
    BB30["Block 30\n0x6a2668\n0x6a2673"]
    BB31["Block 31\n0x6a2674\n0x6a267f"]
    BB32["Block 32\n0x6a2680\n0x6a2697"]
    BB33["Block 33\n0x6a2698\n0x6a269f"]
    BB34["Block 34\n0x6a26a0\n0x6a26a3"]
    BB35["Block 35\n0x6a26a4\n0x6a26af"]
    BB36["Block 36\n0x6a26b0\n0x6a26bb"]
    BB37["Block 37\n0x6a26bc\n0x6a26d3"]
    BB38["Block 38\n0x6a26d4\n0x6a26db"]
    BB39["Block 39\n0x6a26dc\n0x6a26df"]
    BB40["Block 40\n0x6a26e0\n0x6a26eb"]
    BB41["Block 41\n0x6a26ec\n0x6a26f7"]
    BB42["Block 42\n0x6a26f8\n0x6a270f"]
    BB43["Block 43\n0x6a2710\n0x6a2717"]
    BB44["Block 44\n0x6a2718\n0x6a271b"]
    BB45["Block 45\n0x6a271c\n0x6a2727"]
    BB46["Block 46\n0x6a2728\n0x6a2733"]
    BB47["Block 47\n0x6a2734\n0x6a274b"]
    BB48["Block 48\n0x6a274c\n0x6a2753"]
    BB49["Block 49\n0x6a2754\n0x6a2757"]
    BB50["Block 50\n0x6a2758\n0x6a2763"]
    BB51["Block 51\n0x6a2764\n0x6a276f"]
    BB52["Block 52\n0x6a2770\n0x6a2787"]
    BB53["Block 53\n0x6a2788\n0x6a278f"]
    BB54["Block 54\n0x6a2790\n0x6a2793"]
    BB55["Block 55\n0x6a2794\n0x6a27a3"]
    BB56["Block 56\n0x6a27a4\n0x6a27a7"]
    BB57["Block 57\n0x6a27a8\n0x6a27b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB56
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB56
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB56
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"COMPUTED JUMP"| BB15
    BB4 -->|"COMPUTED JUMP"| BB20
    BB4 -->|"COMPUTED JUMP"| BB25
    BB4 -->|"COMPUTED JUMP"| BB30
    BB4 -->|"COMPUTED JUMP"| BB35
    BB4 -->|"COMPUTED JUMP"| BB40
    BB4 -->|"COMPUTED JUMP"| BB45
    BB4 -->|"COMPUTED JUMP"| BB50
    BB5 -->|"CONDITIONAL JUMP"| BB56
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB54
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB54
    BB10 -->|"CONDITIONAL JUMP"| BB56
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB54
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB54
    BB15 -->|"CONDITIONAL JUMP"| BB56
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB54
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB54
    BB20 -->|"CONDITIONAL JUMP"| BB56
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB54
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB22
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB54
    BB25 -->|"CONDITIONAL JUMP"| BB56
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB54
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB27
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB54
    BB30 -->|"CONDITIONAL JUMP"| BB56
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB54
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB32
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB54
    BB35 -->|"CONDITIONAL JUMP"| BB56
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB54
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB37
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB54
    BB40 -->|"CONDITIONAL JUMP"| BB56
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB54
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB42
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB54
    BB45 -->|"CONDITIONAL JUMP"| BB56
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB54
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB47
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB54
    BB50 -->|"CONDITIONAL JUMP"| BB56
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB52
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB57
    BB56 -->|"FALL THROUGH"| BB57
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a24dc | 0x6a24fb | 8 |
| 1 | 0x6a24fc | 0x6a250b | 4 |
| 2 | 0x6a250c | 0x6a2523 | 6 |
| 3 | 0x6a2524 | 0x6a2537 | 5 |
| 4 | 0x6a2538 | 0x6a253b | 1 |
| 5 | 0x6a253c | 0x6a2547 | 3 |
| 6 | 0x6a2548 | 0x6a2553 | 3 |
| 7 | 0x6a2554 | 0x6a256b | 6 |
| 8 | 0x6a256c | 0x6a2573 | 2 |
| 9 | 0x6a2574 | 0x6a2577 | 1 |
| 10 | 0x6a2578 | 0x6a2583 | 3 |
| 11 | 0x6a2584 | 0x6a258f | 3 |
| 12 | 0x6a2590 | 0x6a25a7 | 6 |
| 13 | 0x6a25a8 | 0x6a25af | 2 |
| 14 | 0x6a25b0 | 0x6a25b3 | 1 |
| 15 | 0x6a25b4 | 0x6a25bf | 3 |
| 16 | 0x6a25c0 | 0x6a25cb | 3 |
| 17 | 0x6a25cc | 0x6a25e3 | 6 |
| 18 | 0x6a25e4 | 0x6a25eb | 2 |
| 19 | 0x6a25ec | 0x6a25ef | 1 |
| 20 | 0x6a25f0 | 0x6a25fb | 3 |
| 21 | 0x6a25fc | 0x6a2607 | 3 |
| 22 | 0x6a2608 | 0x6a261f | 6 |
| 23 | 0x6a2620 | 0x6a2627 | 2 |
| 24 | 0x6a2628 | 0x6a262b | 1 |
| 25 | 0x6a262c | 0x6a2637 | 3 |
| 26 | 0x6a2638 | 0x6a2643 | 3 |
| 27 | 0x6a2644 | 0x6a265b | 6 |
| 28 | 0x6a265c | 0x6a2663 | 2 |
| 29 | 0x6a2664 | 0x6a2667 | 1 |
| 30 | 0x6a2668 | 0x6a2673 | 3 |
| 31 | 0x6a2674 | 0x6a267f | 3 |
| 32 | 0x6a2680 | 0x6a2697 | 6 |
| 33 | 0x6a2698 | 0x6a269f | 2 |
| 34 | 0x6a26a0 | 0x6a26a3 | 1 |
| 35 | 0x6a26a4 | 0x6a26af | 3 |
| 36 | 0x6a26b0 | 0x6a26bb | 3 |
| 37 | 0x6a26bc | 0x6a26d3 | 6 |
| 38 | 0x6a26d4 | 0x6a26db | 2 |
| 39 | 0x6a26dc | 0x6a26df | 1 |
| 40 | 0x6a26e0 | 0x6a26eb | 3 |
| 41 | 0x6a26ec | 0x6a26f7 | 3 |
| 42 | 0x6a26f8 | 0x6a270f | 6 |
| 43 | 0x6a2710 | 0x6a2717 | 2 |
| 44 | 0x6a2718 | 0x6a271b | 1 |
| 45 | 0x6a271c | 0x6a2727 | 3 |
| 46 | 0x6a2728 | 0x6a2733 | 3 |
| 47 | 0x6a2734 | 0x6a274b | 6 |
| 48 | 0x6a274c | 0x6a2753 | 2 |
| 49 | 0x6a2754 | 0x6a2757 | 1 |
| 50 | 0x6a2758 | 0x6a2763 | 3 |
| 51 | 0x6a2764 | 0x6a276f | 3 |
| 52 | 0x6a2770 | 0x6a2787 | 6 |
| 53 | 0x6a2788 | 0x6a278f | 2 |
| 54 | 0x6a2790 | 0x6a2793 | 1 |
| 55 | 0x6a2794 | 0x6a27a3 | 4 |
| 56 | 0x6a27a4 | 0x6a27a7 | 1 |
| 57 | 0x6a27a8 | 0x6a27b7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 7 | 8 |
| 2 | 9 |
| 9 | 10 |
| 13 | 14 |
| 2 | 15 |
| 15 | 16 |
| 19 | 20 |
| 2 | 21 |
| 21 | 22 |
| 25 | 26 |
| 2 | 27 |
| 27 | 28 |
| 31 | 32 |
| 2 | 33 |
| 33 | 34 |
| 37 | 38 |
| 2 | 39 |
| 39 | 40 |
| 43 | 44 |
| 2 | 45 |
| 45 | 46 |
| 49 | 50 |
| 2 | 51 |
| 51 | 52 |
| 55 | 56 |
| 2 | 57 |
| 57 | 58 |
| 61 | 62 |
| 63 | 64 |
| 63 | 65 |
| 0 | 66 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 11 | 0..10 | 57, 51, 45, 39, 33, 27, 21, 15, 9, 3, 66 | out_edges=11 |
| jump_table_candidate | 2 | 0x6a2538 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAttractorManager * |
| parameter | pAttractor | CPedAttractor * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a27b8, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x6a014c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BroadcastArrival["BroadcastArrival"]
    BroadcastArrival_caller["BroadcastArrival"]
    BroadcastArrival_caller --> BroadcastArrival
    IsPedRegisteredWithEffect_callee["IsPedRegisteredWithEffect"]
    BroadcastArrival -->|"call"| IsPedRegisteredWithEffect_callee
    None_callee[""]
    BroadcastArrival --->|"indirect"| None_callee
    BroadcastArrival_callee["BroadcastArrival"]
    BroadcastArrival -->|"call"| BroadcastArrival_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BroadcastArrival` | `CPedAttractorManager` | `0x32b3b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPedRegisteredWithEffect` | `CPedAttractorManager` | `0x6a27b8` | `0x6a2504` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a2518` | Yes | No |  |
| `BroadcastArrival` | `CPedAttractor` | `0x6a014c` | `0x6a2798` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946a88` | — | — | DATA | No | Yes |
| `0x32b3bc` | CPedAttractorManager::BroadcastArrival | CPedAttractorManager | COMPUTED_CALL | Yes | Yes |
| `0x87d008` | — | — | INDIRECTION | No | Yes |
| `0x8e35c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedAttractorManager::BroadcastArrival | CPedAttractorManager | WRITE | Yes | Yes |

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

