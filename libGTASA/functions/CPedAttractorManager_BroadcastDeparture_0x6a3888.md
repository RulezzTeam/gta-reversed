# Function: `BroadcastDeparture`

> **Qualified Name:** `CPedAttractorManager::BroadcastDeparture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a3888` |
| **Signature** | `bool BroadcastDeparture(CPedAttractorManager * this, CPed * pPed, CPedAttractor * pAttractor)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 484 |
| **Body Range** | `0x6a3888` .. `0x6a4017` |

## Function Metadata

**Comment:**

PedAttractor.cpp:1156
DWARF DIE: d70474
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool BroadcastDeparture(CPedAttractorManager * this, CPed * pPed, CPedAttractor * pAttractor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a3888
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: bool BroadcastDeparture(CPedAttractorManager * this, CPed * pPed, CPedAttractor * pAttractor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPedRegisteredWithEffect @ 0x6a27b8 | CPedAttractorManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:1156
   DWARF DIE: d70474
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool BroadcastDeparture(CPedAttractorManager * this, CPed * pPed,
   CPedAttractor * pAttractor) */

bool __thiscall
CPedAttractorManager::BroadcastDeparture
          (CPedAttractorManager *this,CPed *pPed,CPedAttractor *pAttractor)

{
  CPedAttractor **ppCVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  CPedAttractor *pCVar7;
  CPedAttractor *pCVar8;
  CPedAttractor *pCVar9;
  
  if ((pAttractor != (CPedAttractor *)0x0) && (bVar3 = IsPedRegisteredWithEffect(this,pPed), bVar3))
  {
    iVar4 = (**pAttractor->_vptr_CPedAttractor)(pAttractor);
    switch(iVar4) {
    case 0:
                    /* Begin: inline bool BroadcastDeparture(CPedAttractorManager * this, CPed *
                       pPed, CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedAttractor * pAttractor@[???] */
      uVar2 = (this->m_atms).numEntries;
      if ((int)uVar2 < 1) {
        return false;
      }
      lVar6 = 0;
      pCVar8 = (CPedAttractor *)0x0;
      do {
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
        pCVar7 = (this->m_atms).dataPtr[lVar6];
        lVar6 = lVar6 + 1;
        pCVar9 = pCVar7;
        if (pCVar7 != pAttractor) {
          pCVar9 = pCVar8;
        }
      } while ((lVar6 < (int)uVar2) && (pCVar8 = pCVar9, pCVar7 != pAttractor));
      if (pCVar9 == (CPedAttractor *)0x0) {
        return false;
      }
      (*pCVar9->_vptr_CPedAttractor[6])(pCVar9,pPed);
                    /* Begin: inline int GetNoOfRegisteredPeds(CPedAttractor * this) */
      if ((pCVar9->m_attractPeds).numEntries + (pCVar9->m_arrivedPeds).numEntries != 0) {
        return true;
      }
                    /* Begin: lexical_block_0_3 - Disjoint
                       Unresolved local var: uint it@[???] */
      uVar2 = (this->m_atms).numEntries;
      if (uVar2 != 0) {
        uVar5 = 0;
        do {
                    /* Begin: lexical_block_0_3_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
          ppCVar1 = (this->m_atms).dataPtr + uVar5;
          if (*ppCVar1 == pCVar9) {
                    /* Begin: inline void Remove(SArray<CPedAttractor_*> * this, uint index) */
            memmove(ppCVar1,ppCVar1 + 1,(ulong)((uVar2 - 1) - uVar5) << 3);
            (this->m_atms).numEntries = (this->m_atms).numEntries - 1;
            break;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
      break;
    case 1:
                    /* Begin: inline bool BroadcastDeparture(CPedAttractorManager * this, CPed *
                       pPed, CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedAttractor * pAttractor@[???] */
      uVar2 = (this->m_seats).numEntries;
      if ((int)uVar2 < 1) {
        return false;
      }
      lVar6 = 0;
      pCVar8 = (CPedAttractor *)0x0;
      do {
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
        pCVar7 = (this->m_seats).dataPtr[lVar6];
        lVar6 = lVar6 + 1;
        pCVar9 = pCVar7;
        if (pCVar7 != pAttractor) {
          pCVar9 = pCVar8;
        }
      } while ((lVar6 < (int)uVar2) && (pCVar8 = pCVar9, pCVar7 != pAttractor));
      if (pCVar9 == (CPedAttractor *)0x0) {
        return false;
      }
      (*pCVar9->_vptr_CPedAttractor[6])(pCVar9,pPed);
                    /* Begin: inline int GetNoOfRegisteredPeds(CPedAttractor * this) */
      if ((pCVar9->m_attractPeds).numEntries + (pCVar9->m_arrivedPeds).numEntries != 0) {
        return true;
      }
                    /* Begin: lexical_block_1_3 - Disjoint
                       Unresolved local var: uint it@[???] */
      uVar2 = (this->m_seats).numEntries;
      if (uVar2 != 0) {
        uVar5 = 0;
        do {
                    /* Begin: lexical_block_1_3_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
          ppCVar1 = (this->m_seats).dataPtr + uVar5;
          if (*ppCVar1 == pCVar9) {
                    /* Begin: inline void Remove(SArray<CPedAttractor_*> * this, uint index) */
            memmove(ppCVar1,ppCVar1 + 1,(ulong)((uVar2 - 1) - uVar5) << 3);
            (this->m_seats).numEntries = (this->m_seats).numEntries - 1;
            break;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
      break;
    case 2:
                    /* Begin: inline bool BroadcastDeparture(CPedAttractorManager * this, CPed *
                       pPed, CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedAttractor * pAttractor@[???] */
      uVar2 = (this->m_stops).numEntries;
      if ((int)uVar2 < 1) {
        return false;
      }
      lVar6 = 0;
      pCVar8 = (CPedAttractor *)0x0;
      do {
                    /* Begin: lexical_block_2_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
        pCVar7 = (this->m_stops).dataPtr[lVar6];
        lVar6 = lVar6 + 1;
        pCVar9 = pCVar7;
        if (pCVar7 != pAttractor) {
          pCVar9 = pCVar8;
        }
      } while ((lVar6 < (int)uVar2) && (pCVar8 = pCVar9, pCVar7 != pAttractor));
      if (pCVar9 == (CPedAttractor *)0x0) {
        return false;
      }
      (*pCVar9->_vptr_CPedAttractor[6])(pCVar9,pPed);
                    /* Begin: inline int GetNoOfRegisteredPeds(CPedAttractor * this) */
      if ((pCVar9->m_attractPeds).numEntries + (pCVar9->m_arrivedPeds).numEntries != 0) {
        return true;
      }
                    /* Begin: lexical_block_2_3 - Disjoint
                       Unresolved local var: uint it@[???] */
      uVar2 = (this->m_stops).numEntries;
      if (uVar2 != 0) {
        uVar5 = 0;
        do {
                    /* Begin: lexical_block_2_3_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
          ppCVar1 = (this->m_stops).dataPtr + uVar5;
          if (*ppCVar1 == pCVar9) {
                    /* Begin: inline void Remove(SArray<CPedAttractor_*> * this, uint index) */
            memmove(ppCVar1,ppCVar1 + 1,(ulong)((uVar2 - 1) - uVar5) << 3);
            (this->m_stops).numEntries = (this->m_stops).numEntries - 1;
            break;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
      break;
    case 3:
                    /* Begin: inline bool BroadcastDeparture(CPedAttractorManager * this, CPed *
                       pPed, CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedAttractor * pAttractor@[???] */
      uVar2 = (this->m_pizzas).numEntries;
      if ((int)uVar2 < 1) {
        return false;
      }
      lVar6 = 0;
      pCVar8 = (CPedAttractor *)0x0;
      do {
                    /* Begin: lexical_block_3_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
        pCVar7 = (this->m_pizzas).dataPtr[lVar6];
        lVar6 = lVar6 + 1;
        pCVar9 = pCVar7;
        if (pCVar7 != pAttractor) {
          pCVar9 = pCVar8;
        }
      } while ((lVar6 < (int)uVar2) && (pCVar8 = pCVar9, pCVar7 != pAttractor));
      if (pCVar9 == (CPedAttractor *)0x0) {
        return false;
      }
      (*pCVar9->_vptr_CPedAttractor[6])(pCVar9,pPed);
                    /* Begin: inline int GetNoOfRegisteredPeds(CPedAttractor * this) */
      if ((pCVar9->m_attractPeds).numEntries + (pCVar9->m_arrivedPeds).numEntries != 0) {
        return true;
      }
                    /* Begin: lexical_block_3_3 - Disjoint
                       Unresolved local var: uint it@[???] */
      uVar2 = (this->m_pizzas).numEntries;
      if (uVar2 != 0) {
        uVar5 = 0;
        do {
                    /* Begin: lexical_block_3_3_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
          ppCVar1 = (this->m_pizzas).dataPtr + uVar5;
          if (*ppCVar1 == pCVar9) {
                    /* Begin: inline void Remove(SArray<CPedAttractor_*> * this, uint index) */
            memmove(ppCVar1,ppCVar1 + 1,(ulong)((uVar2 - 1) - uVar5) << 3);
            (this->m_pizzas).numEntries = (this->m_pizzas).numEntries - 1;
            break;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
      break;
    case 4:
                    /* Begin: inline bool BroadcastDeparture(CPedAttractorManager * this, CPed *
                       pPed, CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedAttractor * pAttractor@[???] */
      uVar2 = (this->m_shelters).numEntries;
      if ((int)uVar2 < 1) {
        return false;
      }
      lVar6 = 0;
      pCVar8 = (CPedAttractor *)0x0;
      do {
                    /* Begin: lexical_block_4_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
        pCVar7 = (this->m_shelters).dataPtr[lVar6];
        lVar6 = lVar6 + 1;
        pCVar9 = pCVar7;
        if (pCVar7 != pAttractor) {
          pCVar9 = pCVar8;
        }
      } while ((lVar6 < (int)uVar2) && (pCVar8 = pCVar9, pCVar7 != pAttractor));
      if (pCVar9 == (CPedAttractor *)0x0) {
        return false;
      }
      (*pCVar9->_vptr_CPedAttractor[6])(pCVar9,pPed);
                    /* Begin: inline int GetNoOfRegisteredPeds(CPedAttractor * this) */
      if ((pCVar9->m_attractPeds).numEntries + (pCVar9->m_arrivedPeds).numEntries != 0) {
        return true;
      }
                    /* Begin: lexical_block_4_3 - Disjoint
                       Unresolved local var: uint it@[???] */
      uVar2 = (this->m_shelters).numEntries;
      if (uVar2 != 0) {
        uVar5 = 0;
        do {
                    /* Begin: lexical_block_4_3_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
          ppCVar1 = (this->m_shelters).dataPtr + uVar5;
          if (*ppCVar1 == pCVar9) {
                    /* Begin: inline void Remove(SArray<CPedAttractor_*> * this, uint index) */
            memmove(ppCVar1,ppCVar1 + 1,(ulong)((uVar2 - 1) - uVar5) << 3);
            (this->m_shelters).numEntries = (this->m_shelters).numEntries - 1;
            break;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
      break;
    case 5:
                    /* Begin: inline bool BroadcastDeparture(CPedAttractorManager * this, CPed *
                       pPed, CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedAttractor * pAttractor@[???] */
      uVar2 = (this->m_triggerScripts).numEntries;
      if ((int)uVar2 < 1) {
        return false;
      }
      lVar6 = 0;
      pCVar8 = (CPedAttractor *)0x0;
      do {
                    /* Begin: lexical_block_5_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
        pCVar7 = (this->m_triggerScripts).dataPtr[lVar6];
        lVar6 = lVar6 + 1;
        pCVar9 = pCVar7;
        if (pCVar7 != pAttractor) {
          pCVar9 = pCVar8;
        }
      } while ((lVar6 < (int)uVar2) && (pCVar8 = pCVar9, pCVar7 != pAttractor));
      if (pCVar9 == (CPedAttractor *)0x0) {
        return false;
      }
      (*pCVar9->_vptr_CPedAttractor[6])(pCVar9,pPed);
                    /* Begin: inline int GetNoOfRegisteredPeds(CPedAttractor * this) */
      if ((pCVar9->m_attractPeds).numEntries + (pCVar9->m_arrivedPeds).numEntries != 0) {
        return true;
      }
                    /* Begin: lexical_block_5_3 - Disjoint
                       Unresolved local var: uint it@[???] */
      uVar2 = (this->m_triggerScripts).numEntries;
      if (uVar2 != 0) {
        uVar5 = 0;
        do {
                    /* Begin: lexical_block_5_3_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
          ppCVar1 = (this->m_triggerScripts).dataPtr + uVar5;
          if (*ppCVar1 == pCVar9) {
                    /* Begin: inline void Remove(SArray<CPedAttractor_*> * this, uint index) */
            memmove(ppCVar1,ppCVar1 + 1,(ulong)((uVar2 - 1) - uVar5) << 3);
            (this->m_triggerScripts).numEntries = (this->m_triggerScripts).numEntries - 1;
            break;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
      break;
    case 6:
                    /* Begin: inline bool BroadcastDeparture(CPedAttractorManager * this, CPed *
                       pPed, CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedAttractor * pAttractor@[???] */
      uVar2 = (this->m_lookAts).numEntries;
      if ((int)uVar2 < 1) {
        return false;
      }
      lVar6 = 0;
      pCVar8 = (CPedAttractor *)0x0;
      do {
                    /* Begin: lexical_block_6_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
        pCVar7 = (this->m_lookAts).dataPtr[lVar6];
        lVar6 = lVar6 + 1;
        pCVar9 = pCVar7;
        if (pCVar7 != pAttractor) {
          pCVar9 = pCVar8;
        }
      } while ((lVar6 < (int)uVar2) && (pCVar8 = pCVar9, pCVar7 != pAttractor));
      if (pCVar9 == (CPedAttractor *)0x0) {
        return false;
      }
      (*pCVar9->_vptr_CPedAttractor[6])(pCVar9,pPed);
                    /* Begin: inline int GetNoOfRegisteredPeds(CPedAttractor * this) */
      if ((pCVar9->m_attractPeds).numEntries + (pCVar9->m_arrivedPeds).numEntries != 0) {
        return true;
      }
                    /* Begin: lexical_block_6_3 - Disjoint
                       Unresolved local var: uint it@[???] */
      uVar2 = (this->m_lookAts).numEntries;
      if (uVar2 != 0) {
        uVar5 = 0;
        do {
                    /* Begin: lexical_block_6_3_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
          ppCVar1 = (this->m_lookAts).dataPtr + uVar5;
          if (*ppCVar1 == pCVar9) {
                    /* Begin: inline void Remove(SArray<CPedAttractor_*> * this, uint index) */
            memmove(ppCVar1,ppCVar1 + 1,(ulong)((uVar2 - 1) - uVar5) << 3);
            (this->m_lookAts).numEntries = (this->m_lookAts).numEntries - 1;
            break;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
      break;
    case 7:
                    /* Begin: inline bool BroadcastDeparture(CPedAttractorManager * this, CPed *
                       pPed, CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedAttractor * pAttractor@[???] */
      uVar2 = (this->m_scripted).numEntries;
      if ((int)uVar2 < 1) {
        return false;
      }
      lVar6 = 0;
      pCVar8 = (CPedAttractor *)0x0;
      do {
                    /* Begin: lexical_block_7_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
        pCVar7 = (this->m_scripted).dataPtr[lVar6];
        lVar6 = lVar6 + 1;
        pCVar9 = pCVar7;
        if (pCVar7 != pAttractor) {
          pCVar9 = pCVar8;
        }
      } while ((lVar6 < (int)uVar2) && (pCVar8 = pCVar9, pCVar7 != pAttractor));
      if (pCVar9 == (CPedAttractor *)0x0) {
        return false;
      }
      (*pCVar9->_vptr_CPedAttractor[6])(pCVar9,pPed);
                    /* Begin: inline int GetNoOfRegisteredPeds(CPedAttractor * this) */
      if ((pCVar9->m_attractPeds).numEntries + (pCVar9->m_arrivedPeds).numEntries != 0) {
        return true;
      }
                    /* Begin: lexical_block_7_3 - Disjoint
                       Unresolved local var: uint it@[???] */
      uVar2 = (this->m_scripted).numEntries;
      if (uVar2 != 0) {
        uVar5 = 0;
        do {
                    /* Begin: lexical_block_7_3_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
          ppCVar1 = (this->m_scripted).dataPtr + uVar5;
          if (*ppCVar1 == pCVar9) {
                    /* Begin: inline void Remove(SArray<CPedAttractor_*> * this, uint index) */
            memmove(ppCVar1,ppCVar1 + 1,(ulong)((uVar2 - 1) - uVar5) << 3);
            (this->m_scripted).numEntries = (this->m_scripted).numEntries - 1;
            break;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
      break;
    case 8:
                    /* Begin: inline bool BroadcastDeparture(CPedAttractorManager * this, CPed *
                       pPed, CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedAttractor * pAttractor@[???] */
      uVar2 = (this->m_parks).numEntries;
      if ((int)uVar2 < 1) {
        return false;
      }
      lVar6 = 0;
      pCVar8 = (CPedAttractor *)0x0;
      do {
                    /* Begin: lexical_block_8_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
        pCVar7 = (this->m_parks).dataPtr[lVar6];
        lVar6 = lVar6 + 1;
        pCVar9 = pCVar7;
        if (pCVar7 != pAttractor) {
          pCVar9 = pCVar8;
        }
      } while ((lVar6 < (int)uVar2) && (pCVar8 = pCVar9, pCVar7 != pAttractor));
      if (pCVar9 == (CPedAttractor *)0x0) {
        return false;
      }
      (*pCVar9->_vptr_CPedAttractor[6])(pCVar9,pPed);
                    /* Begin: inline int GetNoOfRegisteredPeds(CPedAttractor * this) */
      if ((pCVar9->m_attractPeds).numEntries + (pCVar9->m_arrivedPeds).numEntries != 0) {
        return true;
      }
                    /* Begin: lexical_block_8_3 - Disjoint
                       Unresolved local var: uint it@[???] */
      uVar2 = (this->m_parks).numEntries;
      if (uVar2 != 0) {
        uVar5 = 0;
        do {
                    /* Begin: lexical_block_8_3_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
          ppCVar1 = (this->m_parks).dataPtr + uVar5;
          if (*ppCVar1 == pCVar9) {
                    /* Begin: inline void Remove(SArray<CPedAttractor_*> * this, uint index) */
            memmove(ppCVar1,ppCVar1 + 1,(ulong)((uVar2 - 1) - uVar5) << 3);
            (this->m_parks).numEntries = (this->m_parks).numEntries - 1;
            break;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
      break;
    case 9:
                    /* Begin: inline bool BroadcastDeparture(CPedAttractorManager * this, CPed *
                       pPed, CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedAttractor * pAttractor@[???] */
      uVar2 = (this->m_steps).numEntries;
      if ((int)uVar2 < 1) {
        return false;
      }
      lVar6 = 0;
      pCVar8 = (CPedAttractor *)0x0;
      do {
                    /* Begin: lexical_block_9_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
        pCVar7 = (this->m_steps).dataPtr[lVar6];
        lVar6 = lVar6 + 1;
        pCVar9 = pCVar7;
        if (pCVar7 != pAttractor) {
          pCVar9 = pCVar8;
        }
      } while ((lVar6 < (int)uVar2) && (pCVar8 = pCVar9, pCVar7 != pAttractor));
      if (pCVar9 == (CPedAttractor *)0x0) {
        return false;
      }
      (*pCVar9->_vptr_CPedAttractor[6])(pCVar9,pPed);
                    /* Begin: inline int GetNoOfRegisteredPeds(CPedAttractor * this) */
      if ((pCVar9->m_attractPeds).numEntries + (pCVar9->m_arrivedPeds).numEntries != 0) {
        return true;
      }
                    /* Begin: lexical_block_9_3 - Disjoint
                       Unresolved local var: uint it@[???] */
      uVar2 = (this->m_steps).numEntries;
      if (uVar2 != 0) {
        uVar5 = 0;
        do {
                    /* Begin: lexical_block_9_3_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
          ppCVar1 = (this->m_steps).dataPtr + uVar5;
          if (*ppCVar1 == pCVar9) {
                    /* Begin: inline void Remove(SArray<CPedAttractor_*> * this, uint index) */
            memmove(ppCVar1,ppCVar1 + 1,(ulong)((uVar2 - 1) - uVar5) << 3);
            (this->m_steps).numEntries = (this->m_steps).numEntries - 1;
            break;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
      break;
    default:
      goto LAB_006a3e8c;
    }
    (*pCVar9->_vptr_CPedAttractor[2])(pCVar9);
    return true;
  }
LAB_006a3e8c:
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a38a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x6a38a4` | **CBRANCH** | `` | `(ram, 0x6a3e88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6a38b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6a27b8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x6a38b4` | **CBRANCH** | `` | `(ram, 0x6a3e88, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6a38b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8)` | Load value from memory address |
| 5 | `0x6a38b8` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a38c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x6a38c4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x6a38e4` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 9 | `0x6a38e8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x6a38e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000dc4, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x6a38e8` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a38e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6a38e8` | **CAST** | `(unique, 0x10000dc4, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 14 | `0x6a38f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000dc8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 15 | `0x6a38f0` | **CBRANCH** | `` | `(ram, 0x6a3e88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6a38f0` | **CAST** | `(unique, 0x10000dc8, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 17 | `0x6a38f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6a38f4` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6a38f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a38f8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x6a38fc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x6a38fc` | **COPY** | `(unique, 0x10000d6c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 23 | `0x6a3900` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x6a3900` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6a3900` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000d6c, 8), (unique, 0x10000d74, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6a3900` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6a3904` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 28 | `0x6a3908` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 29 | `0x6a390c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6a390c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ccc, 8), (unique, 0x10000cd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6a390c` | **COPY** | `(unique, 0x10000ccc, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 32 | `0x6a390c` | **COPY** | `(unique, 0x10000cd4, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 33 | `0x6a3914` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 34 | `0x6a3914` | **CBRANCH** | `` | `(ram, 0x6a3920, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6a3918` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 36 | `0x6a391c` | **CBRANCH** | `` | `(ram, 0x6a3900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6a391c` | **COPY** | `(unique, 0x10000d74, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 38 | `0x6a3920` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x6a3920` | **CBRANCH** | `` | `(ram, 0x6a3e88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6a3924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000322, 8)` | Load value from memory address |
| 41 | `0x6a3924` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6a3930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x6a3930` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6a3934` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 45 | `0x6a3938` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x6a3938` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x3b500, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6a3938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6a393c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x6a393c` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x3b500, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6a393c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6a3940` | **INT_ADD** | `(unique, 0x37e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 52 | `0x6a3940` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x37e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x6a3944` | **CBRANCH** | `` | `(ram, 0x6a4010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6a3948` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x6a3948` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6a3948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6a394c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x6a394c` | **CBRANCH** | `` | `(ram, 0x6a4000, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6a3950` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x6a3950` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6a3950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6a3954` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x6a3958` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x6a3958` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6a3958` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6a395c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 67 | `0x6a3960` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (unique, 0x3b500, 8)` | Integer equality comparison (==) |
| 68 | `0x6a3964` | **CBRANCH** | `` | `(ram, 0x6a3e9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6a3968` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 70 | `0x6a396c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 71 | `0x6a3970` | **CBRANCH** | `` | `(ram, 0x6a3958, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6a3978` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x6a3978` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000dbc, 4)` | Sign-extend integer to a larger bit-width |
| 74 | `0x6a3978` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6a3978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000372, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6a3978` | **CAST** | `(unique, 0x10000dbc, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 77 | `0x6a3980` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000dc0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 78 | `0x6a3980` | **CBRANCH** | `` | `(ram, 0x6a3e88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6a3980` | **CAST** | `(unique, 0x10000dc0, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 80 | `0x6a3984` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x6a3984` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6a3984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000382, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6a3988` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 84 | `0x6a398c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 85 | `0x6a398c` | **COPY** | `(unique, 0x10000d5c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 86 | `0x6a3990` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 87 | `0x6a3990` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6a3990` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000d5c, 8), (unique, 0x10000d64, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6a3990` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6a3994` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 91 | `0x6a3998` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 92 | `0x6a399c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6a399c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000cbc, 8), (unique, 0x10000cc4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6a399c` | **COPY** | `(unique, 0x10000cbc, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 95 | `0x6a399c` | **COPY** | `(unique, 0x10000cc4, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 96 | `0x6a39a4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 97 | `0x6a39a4` | **CBRANCH** | `` | `(ram, 0x6a39b0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6a39a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 99 | `0x6a39ac` | **CBRANCH** | `` | `(ram, 0x6a3990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6a39ac` | **COPY** | `(unique, 0x10000d64, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 101 | `0x6a39b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 102 | `0x6a39b0` | **CBRANCH** | `` | `(ram, 0x6a3e88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6a39b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000039a, 8)` | Load value from memory address |
| 104 | `0x6a39b4` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6a39c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x6a39c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x6a39c4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 108 | `0x6a39c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x6a39c8` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x3b500, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6a39c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6a39cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x6a39cc` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x3b500, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6a39cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6a39d0` | **INT_ADD** | `(unique, 0x37e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 115 | `0x6a39d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x37e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 116 | `0x6a39d4` | **CBRANCH** | `` | `(ram, 0x6a4010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6a39d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x6a39d8` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6a39d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6a39dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 121 | `0x6a39dc` | **CBRANCH** | `` | `(ram, 0x6a4000, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6a39e0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x6a39e0` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6a39e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6a39e4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 126 | `0x6a39e8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 127 | `0x6a39e8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x6a39e8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x6a39ec` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 130 | `0x6a39f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (unique, 0x3b500, 8)` | Integer equality comparison (==) |
| 131 | `0x6a39f4` | **CBRANCH** | `` | `(ram, 0x6a3ec0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x6a39f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 133 | `0x6a39fc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 134 | `0x6a3a00` | **CBRANCH** | `` | `(ram, 0x6a39e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 135 | `0x6a3a08` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x6a3a08` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000db4, 4)` | Sign-extend integer to a larger bit-width |
| 137 | `0x6a3a08` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6a3a08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6a3a08` | **CAST** | `(unique, 0x10000db4, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 140 | `0x6a3a10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000db8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 141 | `0x6a3a10` | **CBRANCH** | `` | `(ram, 0x6a3e88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 142 | `0x6a3a10` | **CAST** | `(unique, 0x10000db8, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 143 | `0x6a3a14` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x6a3a14` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6a3a14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6a3a18` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 147 | `0x6a3a1c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 148 | `0x6a3a1c` | **COPY** | `(unique, 0x10000d4c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 149 | `0x6a3a20` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 150 | `0x6a3a20` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6a3a20` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000d4c, 8), (unique, 0x10000d54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6a3a20` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x6a3a24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 154 | `0x6a3a28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 155 | `0x6a3a2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x6a3a2c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000cac, 8), (unique, 0x10000cb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6a3a2c` | **COPY** | `(unique, 0x10000cac, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 158 | `0x6a3a2c` | **COPY** | `(unique, 0x10000cb4, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 159 | `0x6a3a34` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 160 | `0x6a3a34` | **CBRANCH** | `` | `(ram, 0x6a3a40, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 161 | `0x6a3a38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 162 | `0x6a3a3c` | **CBRANCH** | `` | `(ram, 0x6a3a20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x6a3a3c` | **COPY** | `(unique, 0x10000d54, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 164 | `0x6a3a40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 165 | `0x6a3a40` | **CBRANCH** | `` | `(ram, 0x6a3e88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 166 | `0x6a3a44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000412, 8)` | Load value from memory address |
| 167 | `0x6a3a44` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6a3a50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x6a3a50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x6a3a54` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 171 | `0x6a3a58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x6a3a58` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x3b500, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6a3a58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6a3a5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x6a3a5c` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x3b500, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6a3a5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6a3a60` | **INT_ADD** | `(unique, 0x37e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 178 | `0x6a3a60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x37e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 179 | `0x6a3a64` | **CBRANCH** | `` | `(ram, 0x6a4010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x6a3a68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x6a3a68` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6a3a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6a3a6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 184 | `0x6a3a6c` | **CBRANCH** | `` | `(ram, 0x6a4000, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 185 | `0x6a3a70` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x6a3a70` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6a3a70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6a3a74` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 189 | `0x6a3a78` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 190 | `0x6a3a78` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x6a3a78` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x6a3a7c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 193 | `0x6a3a80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (unique, 0x3b500, 8)` | Integer equality comparison (==) |
| 194 | `0x6a3a84` | **CBRANCH** | `` | `(ram, 0x6a3ee4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x6a3a88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 196 | `0x6a3a8c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 197 | `0x6a3a90` | **CBRANCH** | `` | `(ram, 0x6a3a78, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 198 | `0x6a3a98` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x6a3a98` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000dac, 4)` | Sign-extend integer to a larger bit-width |
| 200 | `0x6a3a98` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6a3a98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000462, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6a3a98` | **CAST** | `(unique, 0x10000dac, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 203 | `0x6a3aa0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000db0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 204 | `0x6a3aa0` | **CBRANCH** | `` | `(ram, 0x6a3e88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 205 | `0x6a3aa0` | **CAST** | `(unique, 0x10000db0, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 206 | `0x6a3aa4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x6a3aa4` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6a3aa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000472, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6a3aa8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 210 | `0x6a3aac` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 211 | `0x6a3aac` | **COPY** | `(unique, 0x10000d3c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 212 | `0x6a3ab0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 213 | `0x6a3ab0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x6a3ab0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000d3c, 8), (unique, 0x10000d44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x6a3ab0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x6a3ab4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 217 | `0x6a3ab8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 218 | `0x6a3abc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 219 | `0x6a3abc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c9c, 8), (unique, 0x10000ca4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x6a3abc` | **COPY** | `(unique, 0x10000c9c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 221 | `0x6a3abc` | **COPY** | `(unique, 0x10000ca4, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 222 | `0x6a3ac4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 223 | `0x6a3ac4` | **CBRANCH** | `` | `(ram, 0x6a3ad0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 224 | `0x6a3ac8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 225 | `0x6a3acc` | **CBRANCH** | `` | `(ram, 0x6a3ab0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 226 | `0x6a3acc` | **COPY** | `(unique, 0x10000d44, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 227 | `0x6a3ad0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 228 | `0x6a3ad0` | **CBRANCH** | `` | `(ram, 0x6a3e88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 229 | `0x6a3ad4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000048a, 8)` | Load value from memory address |
| 230 | `0x6a3ad4` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6a3ae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x6a3ae0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x6a3ae4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 234 | `0x6a3ae8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x6a3ae8` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x3b500, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6a3ae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000492, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6a3aec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 238 | `0x6a3aec` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x3b500, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6a3aec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6a3af0` | **INT_ADD** | `(unique, 0x37e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 241 | `0x6a3af0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x37e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 242 | `0x6a3af4` | **CBRANCH** | `` | `(ram, 0x6a4010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x6a3af8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 244 | `0x6a3af8` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6a3af8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6a3afc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 247 | `0x6a3afc` | **CBRANCH** | `` | `(ram, 0x6a4000, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 248 | `0x6a3b00` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x6a3b00` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6a3b00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6a3b04` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 252 | `0x6a3b08` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 253 | `0x6a3b08` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x6a3b08` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x6a3b0c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 256 | `0x6a3b10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (unique, 0x3b500, 8)` | Integer equality comparison (==) |
| 257 | `0x6a3b14` | **CBRANCH** | `` | `(ram, 0x6a3f08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 258 | `0x6a3b18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 259 | `0x6a3b1c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 260 | `0x6a3b20` | **CBRANCH** | `` | `(ram, 0x6a3b08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 261 | `0x6a3b28` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x6a3b28` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000da4, 4)` | Sign-extend integer to a larger bit-width |
| 263 | `0x6a3b28` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x6a3b28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6a3b28` | **CAST** | `(unique, 0x10000da4, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 266 | `0x6a3b30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000da8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 267 | `0x6a3b30` | **CBRANCH** | `` | `(ram, 0x6a3e88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 268 | `0x6a3b30` | **CAST** | `(unique, 0x10000da8, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 269 | `0x6a3b34` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x6a3b34` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6a3b34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6a3b38` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 273 | `0x6a3b3c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 274 | `0x6a3b3c` | **COPY** | `(unique, 0x10000d2c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 275 | `0x6a3b40` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 276 | `0x6a3b40` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x6a3b40` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000d2c, 8), (unique, 0x10000d34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x6a3b40` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x6a3b44` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 280 | `0x6a3b48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 281 | `0x6a3b4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 282 | `0x6a3b4c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c8c, 8), (unique, 0x10000c94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x6a3b4c` | **COPY** | `(unique, 0x10000c8c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 284 | `0x6a3b4c` | **COPY** | `(unique, 0x10000c94, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 285 | `0x6a3b54` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 286 | `0x6a3b54` | **CBRANCH** | `` | `(ram, 0x6a3b60, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 287 | `0x6a3b58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 288 | `0x6a3b5c` | **CBRANCH** | `` | `(ram, 0x6a3b40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 289 | `0x6a3b5c` | **COPY** | `(unique, 0x10000d34, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 290 | `0x6a3b60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 291 | `0x6a3b60` | **CBRANCH** | `` | `(ram, 0x6a3e88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 292 | `0x6a3b64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000502, 8)` | Load value from memory address |
| 293 | `0x6a3b64` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6a3b70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 295 | `0x6a3b70` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x6a3b74` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 297 | `0x6a3b78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 298 | `0x6a3b78` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x3b500, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x6a3b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6a3b7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 301 | `0x6a3b7c` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x3b500, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x6a3b7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6a3b80` | **INT_ADD** | `(unique, 0x37e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 304 | `0x6a3b80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x37e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 305 | `0x6a3b84` | **CBRANCH** | `` | `(ram, 0x6a4010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 306 | `0x6a3b88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 307 | `0x6a3b88` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6a3b88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x6a3b8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 310 | `0x6a3b8c` | **CBRANCH** | `` | `(ram, 0x6a4000, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 311 | `0x6a3b90` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 312 | `0x6a3b90` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x6a3b90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000053a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x6a3b94` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 315 | `0x6a3b98` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 316 | `0x6a3b98` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x6a3b98` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x6a3b9c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 319 | `0x6a3ba0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (unique, 0x3b500, 8)` | Integer equality comparison (==) |
| 320 | `0x6a3ba4` | **CBRANCH** | `` | `(ram, 0x6a3f2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 321 | `0x6a3ba8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 322 | `0x6a3bac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 323 | `0x6a3bb0` | **CBRANCH** | `` | `(ram, 0x6a3b98, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 324 | `0x6a3bb8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 325 | `0x6a3bb8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000d9c, 4)` | Sign-extend integer to a larger bit-width |
| 326 | `0x6a3bb8` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x6a3bb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000552, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x6a3bb8` | **CAST** | `(unique, 0x10000d9c, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 329 | `0x6a3bc0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000da0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 330 | `0x6a3bc0` | **CBRANCH** | `` | `(ram, 0x6a3e88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 331 | `0x6a3bc0` | **CAST** | `(unique, 0x10000da0, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 332 | `0x6a3bc4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 333 | `0x6a3bc4` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x6a3bc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000562, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x6a3bc8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 336 | `0x6a3bcc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 337 | `0x6a3bcc` | **COPY** | `(unique, 0x10000d1c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 338 | `0x6a3bd0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 339 | `0x6a3bd0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x6a3bd0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000d1c, 8), (unique, 0x10000d24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x6a3bd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x6a3bd4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 343 | `0x6a3bd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 344 | `0x6a3bdc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 345 | `0x6a3bdc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c7c, 8), (unique, 0x10000c84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x6a3bdc` | **COPY** | `(unique, 0x10000c7c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 347 | `0x6a3bdc` | **COPY** | `(unique, 0x10000c84, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 348 | `0x6a3be4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 349 | `0x6a3be4` | **CBRANCH** | `` | `(ram, 0x6a3bf0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 350 | `0x6a3be8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 351 | `0x6a3bec` | **CBRANCH** | `` | `(ram, 0x6a3bd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 352 | `0x6a3bec` | **COPY** | `(unique, 0x10000d24, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 353 | `0x6a3bf0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 354 | `0x6a3bf0` | **CBRANCH** | `` | `(ram, 0x6a3e88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 355 | `0x6a3bf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000057a, 8)` | Load value from memory address |
| 356 | `0x6a3bf4` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x6a3c00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x6a3c00` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x6a3c04` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 360 | `0x6a3c08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 361 | `0x6a3c08` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(unique, 0x3b500, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x6a3c08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000582, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x6a3c0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 364 | `0x6a3c0c` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(unique, 0x3b500, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x6a3c0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000592, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x6a3c10` | **INT_ADD** | `(unique, 0x37e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 367 | `0x6a3c10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x37e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 368 | `0x6a3c14` | **CBRANCH** | `` | `(ram, 0x6a4010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 369 | `0x6a3c18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 370 | `0x6a3c18` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x6a3c18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x6a3c1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 373 | `0x6a3c1c` | **CBRANCH** | `` | `(ram, 0x6a4000, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 374 | `0x6a3c20` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 375 | `0x6a3c20` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x6a3c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x6a3c24` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 378 | `0x6a3c28` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 379 | `0x6a3c28` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x6a3c28` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x6a3c2c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 382 | `0x6a3c30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (unique, 0x3b500, 8)` | Integer equality comparison (==) |
| 383 | `0x6a3c34` | **CBRANCH** | `` | `(ram, 0x6a3f50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 384 | `0x6a3c38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 385 | `0x6a3c3c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 386 | `0x6a3c40` | **CBRANCH** | `` | `(ram, 0x6a3c28, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 387 | `0x6a3c48` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 388 | `0x6a3c48` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000d94, 4)` | Sign-extend integer to a larger bit-width |
| 389 | `0x6a3c48` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x6a3c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x6a3c48` | **CAST** | `(unique, 0x10000d94, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 392 | `0x6a3c50` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000d98, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 393 | `0x6a3c50` | **CBRANCH** | `` | `(ram, 0x6a3e88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 394 | `0x6a3c50` | **CAST** | `(unique, 0x10000d98, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 395 | `0x6a3c54` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 396 | `0x6a3c54` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x6a3c54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x6a3c58` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 399 | `0x6a3c5c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 400 | `0x6a3c5c` | **COPY** | `(unique, 0x10000d0c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 401 | `0x6a3c60` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 402 | `0x6a3c60` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x6a3c60` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000d0c, 8), (unique, 0x10000d14, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x6a3c60` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x6a3c64` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 406 | `0x6a3c68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 407 | `0x6a3c6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 408 | `0x6a3c6c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c6c, 8), (unique, 0x10000c74, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x6a3c6c` | **COPY** | `(unique, 0x10000c6c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 410 | `0x6a3c6c` | **COPY** | `(unique, 0x10000c74, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 411 | `0x6a3c74` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 412 | `0x6a3c74` | **CBRANCH** | `` | `(ram, 0x6a3c80, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 413 | `0x6a3c78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 414 | `0x6a3c7c` | **CBRANCH** | `` | `(ram, 0x6a3c60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 415 | `0x6a3c7c` | **COPY** | `(unique, 0x10000d14, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 416 | `0x6a3c80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 417 | `0x6a3c80` | **CBRANCH** | `` | `(ram, 0x6a3e88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 418 | `0x6a3c84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f2, 8)` | Load value from memory address |
| 419 | `0x6a3c84` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x6a3c90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 421 | `0x6a3c90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x6a3c94` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 423 | `0x6a3c98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 424 | `0x6a3c98` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(unique, 0x3b500, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x6a3c98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x6a3c9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 427 | `0x6a3c9c` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(unique, 0x3b500, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x6a3c9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000060a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x6a3ca0` | **INT_ADD** | `(unique, 0x37e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 430 | `0x6a3ca0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x37e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 431 | `0x6a3ca4` | **CBRANCH** | `` | `(ram, 0x6a4010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 432 | `0x6a3ca8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 433 | `0x6a3ca8` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x6a3ca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000061a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x6a3cac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 436 | `0x6a3cac` | **CBRANCH** | `` | `(ram, 0x6a4000, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 437 | `0x6a3cb0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 438 | `0x6a3cb0` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x6a3cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000062a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x6a3cb4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 441 | `0x6a3cb8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 442 | `0x6a3cb8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x6a3cb8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x6a3cbc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 445 | `0x6a3cc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (unique, 0x3b500, 8)` | Integer equality comparison (==) |
| 446 | `0x6a3cc4` | **CBRANCH** | `` | `(ram, 0x6a3f74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 447 | `0x6a3cc8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 448 | `0x6a3ccc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 449 | `0x6a3cd0` | **CBRANCH** | `` | `(ram, 0x6a3cb8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 450 | `0x6a3cd8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 451 | `0x6a3cd8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000d8c, 4)` | Sign-extend integer to a larger bit-width |
| 452 | `0x6a3cd8` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x6a3cd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000642, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x6a3cd8` | **CAST** | `(unique, 0x10000d8c, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 455 | `0x6a3ce0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000d90, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 456 | `0x6a3ce0` | **CBRANCH** | `` | `(ram, 0x6a3e88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 457 | `0x6a3ce0` | **CAST** | `(unique, 0x10000d90, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 458 | `0x6a3ce4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 459 | `0x6a3ce4` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x6a3ce4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000652, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x6a3ce8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 462 | `0x6a3cec` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 463 | `0x6a3cec` | **COPY** | `(unique, 0x10000cfc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 464 | `0x6a3cf0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 465 | `0x6a3cf0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x6a3cf0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000cfc, 8), (unique, 0x10000d04, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x6a3cf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x6a3cf4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 469 | `0x6a3cf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 470 | `0x6a3cfc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 471 | `0x6a3cfc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c5c, 8), (unique, 0x10000c64, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x6a3cfc` | **COPY** | `(unique, 0x10000c5c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 473 | `0x6a3cfc` | **COPY** | `(unique, 0x10000c64, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 474 | `0x6a3d04` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 475 | `0x6a3d04` | **CBRANCH** | `` | `(ram, 0x6a3d10, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 476 | `0x6a3d08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 477 | `0x6a3d0c` | **CBRANCH** | `` | `(ram, 0x6a3cf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 478 | `0x6a3d0c` | **COPY** | `(unique, 0x10000d04, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 479 | `0x6a3d10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 480 | `0x6a3d10` | **CBRANCH** | `` | `(ram, 0x6a3e88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 481 | `0x6a3d14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000066a, 8)` | Load value from memory address |
| 482 | `0x6a3d14` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x6a3d20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 484 | `0x6a3d20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x6a3d24` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 486 | `0x6a3d28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 487 | `0x6a3d28` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x3b500, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x6a3d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000672, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x6a3d2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 490 | `0x6a3d2c` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x3b500, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x6a3d2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000682, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x6a3d30` | **INT_ADD** | `(unique, 0x37e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 493 | `0x6a3d30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x37e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 494 | `0x6a3d34` | **CBRANCH** | `` | `(ram, 0x6a4010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 495 | `0x6a3d38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 496 | `0x6a3d38` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x6a3d38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000692, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x6a3d3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 499 | `0x6a3d3c` | **CBRANCH** | `` | `(ram, 0x6a4000, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 500 | `0x6a3d40` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 501 | `0x6a3d40` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x6a3d40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x6a3d44` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 504 | `0x6a3d48` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 505 | `0x6a3d48` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x6a3d48` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x6a3d4c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 508 | `0x6a3d50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (unique, 0x3b500, 8)` | Integer equality comparison (==) |
| 509 | `0x6a3d54` | **CBRANCH** | `` | `(ram, 0x6a3f98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 510 | `0x6a3d58` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 511 | `0x6a3d5c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 512 | `0x6a3d60` | **CBRANCH** | `` | `(ram, 0x6a3d48, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 513 | `0x6a3d68` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 514 | `0x6a3d68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000d84, 4)` | Sign-extend integer to a larger bit-width |
| 515 | `0x6a3d68` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x6a3d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x6a3d68` | **CAST** | `(unique, 0x10000d84, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 518 | `0x6a3d70` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000d88, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 519 | `0x6a3d70` | **CBRANCH** | `` | `(ram, 0x6a3e88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 520 | `0x6a3d70` | **CAST** | `(unique, 0x10000d88, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 521 | `0x6a3d74` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 522 | `0x6a3d74` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x6a3d74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x6a3d78` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 525 | `0x6a3d7c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 526 | `0x6a3d7c` | **COPY** | `(unique, 0x10000cec, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 527 | `0x6a3d80` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 528 | `0x6a3d80` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x6a3d80` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000cec, 8), (unique, 0x10000cf4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x6a3d80` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x6a3d84` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 532 | `0x6a3d88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 533 | `0x6a3d8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 534 | `0x6a3d8c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c4c, 8), (unique, 0x10000c54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x6a3d8c` | **COPY** | `(unique, 0x10000c4c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 536 | `0x6a3d8c` | **COPY** | `(unique, 0x10000c54, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 537 | `0x6a3d94` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 538 | `0x6a3d94` | **CBRANCH** | `` | `(ram, 0x6a3da0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 539 | `0x6a3d98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 540 | `0x6a3d9c` | **CBRANCH** | `` | `(ram, 0x6a3d80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 541 | `0x6a3d9c` | **COPY** | `(unique, 0x10000cf4, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 542 | `0x6a3da0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 543 | `0x6a3da0` | **CBRANCH** | `` | `(ram, 0x6a3e88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 544 | `0x6a3da4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006e2, 8)` | Load value from memory address |
| 545 | `0x6a3da4` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x6a3db0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 547 | `0x6a3db0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x6a3db4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 549 | `0x6a3db8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 550 | `0x6a3db8` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x3b500, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x6a3db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x6a3dbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 553 | `0x6a3dbc` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(unique, 0x3b500, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x6a3dbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x6a3dc0` | **INT_ADD** | `(unique, 0x37e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 556 | `0x6a3dc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x37e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 557 | `0x6a3dc4` | **CBRANCH** | `` | `(ram, 0x6a4010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 558 | `0x6a3dc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 559 | `0x6a3dc8` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x6a3dc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000070a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x6a3dcc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 562 | `0x6a3dcc` | **CBRANCH** | `` | `(ram, 0x6a4000, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 563 | `0x6a3dd0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 564 | `0x6a3dd0` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x6a3dd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000071a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x6a3dd4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 567 | `0x6a3dd8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 568 | `0x6a3dd8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x6a3dd8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x6a3ddc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 571 | `0x6a3de0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (unique, 0x3b500, 8)` | Integer equality comparison (==) |
| 572 | `0x6a3de4` | **CBRANCH** | `` | `(ram, 0x6a3fbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 573 | `0x6a3de8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 574 | `0x6a3dec` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 575 | `0x6a3df0` | **CBRANCH** | `` | `(ram, 0x6a3dd8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 576 | `0x6a3df8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 577 | `0x6a3df8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000d7c, 4)` | Sign-extend integer to a larger bit-width |
| 578 | `0x6a3df8` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x6a3df8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000732, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x6a3df8` | **CAST** | `(unique, 0x10000d7c, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 581 | `0x6a3e00` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000d80, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 582 | `0x6a3e00` | **CBRANCH** | `` | `(ram, 0x6a3e88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 583 | `0x6a3e00` | **CAST** | `(unique, 0x10000d80, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 584 | `0x6a3e04` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 585 | `0x6a3e04` | **PTRSUB** | `(unique, 0x10000742, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x6a3e04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000742, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x6a3e08` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 588 | `0x6a3e0c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 589 | `0x6a3e0c` | **COPY** | `(unique, 0x10000cdc, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 590 | `0x6a3e10` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 591 | `0x6a3e10` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x6a3e10` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000cdc, 8), (unique, 0x10000ce4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x6a3e10` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x6a3e14` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 595 | `0x6a3e18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 596 | `0x6a3e1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 597 | `0x6a3e1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c3c, 8), (unique, 0x10000c44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x6a3e1c` | **COPY** | `(unique, 0x10000c3c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 599 | `0x6a3e1c` | **COPY** | `(unique, 0x10000c44, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 600 | `0x6a3e24` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 601 | `0x6a3e24` | **CBRANCH** | `` | `(ram, 0x6a3e30, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 602 | `0x6a3e28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 603 | `0x6a3e2c` | **CBRANCH** | `` | `(ram, 0x6a3e10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 604 | `0x6a3e2c` | **COPY** | `(unique, 0x10000ce4, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 605 | `0x6a3e30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 606 | `0x6a3e30` | **CBRANCH** | `` | `(ram, 0x6a3e88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 607 | `0x6a3e34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000075a, 8)` | Load value from memory address |
| 608 | `0x6a3e34` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x6a3e40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 610 | `0x6a3e40` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 611 | `0x6a3e44` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 612 | `0x6a3e48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 613 | `0x6a3e48` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(unique, 0x3b500, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x6a3e48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000762, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x6a3e4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 616 | `0x6a3e4c` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(unique, 0x3b500, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x6a3e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000772, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x6a3e50` | **INT_ADD** | `(unique, 0x37e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 619 | `0x6a3e50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x37e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 620 | `0x6a3e54` | **CBRANCH** | `` | `(ram, 0x6a4010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 621 | `0x6a3e58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 622 | `0x6a3e58` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x6a3e58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000782, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x6a3e5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 625 | `0x6a3e5c` | **CBRANCH** | `` | `(ram, 0x6a4000, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 626 | `0x6a3e60` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 627 | `0x6a3e60` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x6a3e60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000792, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x6a3e64` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 630 | `0x6a3e68` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 631 | `0x6a3e68` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x6a3e68` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 633 | `0x6a3e6c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 634 | `0x6a3e70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (unique, 0x3b500, 8)` | Integer equality comparison (==) |
| 635 | `0x6a3e74` | **CBRANCH** | `` | `(ram, 0x6a3fe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 636 | `0x6a3e78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 637 | `0x6a3e7c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 638 | `0x6a3e80` | **CBRANCH** | `` | `(ram, 0x6a3e68, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 639 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 640 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 641 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 642 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 643 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 644 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 645 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 646 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 647 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 648 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 649 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 650 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 651 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 652 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 653 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 654 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 655 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 656 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 657 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 658 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 659 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 660 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 661 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 662 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 663 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 664 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 665 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 666 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 667 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 668 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 669 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 670 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 671 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 672 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 673 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 674 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 675 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 676 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 677 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 678 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 679 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 680 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 681 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 682 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 683 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 684 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 685 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 686 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 687 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 688 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 689 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 690 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 691 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 692 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 693 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 694 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 695 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 696 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 697 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 698 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 699 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 700 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 701 | `0x6a3e98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 702 | `0x6a3e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 703 | `0x6a3e9c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 704 | `0x6a3ea0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 705 | `0x6a3ea0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 706 | `0x6a3ea4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x6a3ea8` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 708 | `0x6a3eac` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 709 | `0x6a3eb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 710 | `0x6a3eb0` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x6a3eb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x6a3eb4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 713 | `0x6a3eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 714 | `0x6a3eb8` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x6a3eb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x6a3ebc` | **BRANCH** | `` | `(ram, 0x6a4000, 1)` | Unconditional jump to target address |
| 717 | `0x6a3ec0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 718 | `0x6a3ec4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 719 | `0x6a3ec4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 720 | `0x6a3ec8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 721 | `0x6a3ecc` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 722 | `0x6a3ed0` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 723 | `0x6a3ed4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 724 | `0x6a3ed4` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x6a3ed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x6a3ed8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 727 | `0x6a3edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 728 | `0x6a3edc` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x6a3edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x6a3ee0` | **BRANCH** | `` | `(ram, 0x6a4000, 1)` | Unconditional jump to target address |
| 731 | `0x6a3ee4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 732 | `0x6a3ee8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 733 | `0x6a3ee8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 734 | `0x6a3eec` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 735 | `0x6a3ef0` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 736 | `0x6a3ef4` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 737 | `0x6a3ef8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 738 | `0x6a3ef8` | **PTRSUB** | `(unique, 0x10000802, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x6a3ef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000802, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x6a3efc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 741 | `0x6a3f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 742 | `0x6a3f00` | **PTRSUB** | `(unique, 0x10000812, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x6a3f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000812, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x6a3f04` | **BRANCH** | `` | `(ram, 0x6a4000, 1)` | Unconditional jump to target address |
| 745 | `0x6a3f08` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 746 | `0x6a3f0c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 747 | `0x6a3f0c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 748 | `0x6a3f10` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 749 | `0x6a3f14` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 750 | `0x6a3f18` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 751 | `0x6a3f1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 752 | `0x6a3f1c` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x6a3f1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000082a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x6a3f20` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 755 | `0x6a3f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 756 | `0x6a3f24` | **PTRSUB** | `(unique, 0x1000083a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x6a3f24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000083a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x6a3f28` | **BRANCH** | `` | `(ram, 0x6a4000, 1)` | Unconditional jump to target address |
| 759 | `0x6a3f2c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 760 | `0x6a3f30` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 761 | `0x6a3f30` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 762 | `0x6a3f34` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 763 | `0x6a3f38` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 764 | `0x6a3f3c` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 765 | `0x6a3f40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 766 | `0x6a3f40` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x6a3f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000852, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x6a3f44` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 769 | `0x6a3f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 770 | `0x6a3f48` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x6a3f48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000862, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x6a3f4c` | **BRANCH** | `` | `(ram, 0x6a4000, 1)` | Unconditional jump to target address |
| 773 | `0x6a3f50` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 774 | `0x6a3f54` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 775 | `0x6a3f54` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 776 | `0x6a3f58` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 777 | `0x6a3f5c` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 778 | `0x6a3f60` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 779 | `0x6a3f64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 780 | `0x6a3f64` | **PTRSUB** | `(unique, 0x1000087a, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x6a3f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000087a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x6a3f68` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 783 | `0x6a3f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 784 | `0x6a3f6c` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x6a3f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000088a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x6a3f70` | **BRANCH** | `` | `(ram, 0x6a4000, 1)` | Unconditional jump to target address |
| 787 | `0x6a3f74` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 788 | `0x6a3f78` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 789 | `0x6a3f78` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 790 | `0x6a3f7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 791 | `0x6a3f80` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 792 | `0x6a3f84` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 793 | `0x6a3f88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 794 | `0x6a3f88` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x6a3f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x6a3f8c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 797 | `0x6a3f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 798 | `0x6a3f90` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x6a3f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x6a3f94` | **BRANCH** | `` | `(ram, 0x6a4000, 1)` | Unconditional jump to target address |
| 801 | `0x6a3f98` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 802 | `0x6a3f9c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 803 | `0x6a3f9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 804 | `0x6a3fa0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 805 | `0x6a3fa4` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 806 | `0x6a3fa8` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 807 | `0x6a3fac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 808 | `0x6a3fac` | **PTRSUB** | `(unique, 0x100008ca, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x6a3fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x6a3fb0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 811 | `0x6a3fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 812 | `0x6a3fb4` | **PTRSUB** | `(unique, 0x100008da, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x6a3fb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x6a3fb8` | **BRANCH** | `` | `(ram, 0x6a4000, 1)` | Unconditional jump to target address |
| 815 | `0x6a3fbc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 816 | `0x6a3fc0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 817 | `0x6a3fc0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 818 | `0x6a3fc4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 819 | `0x6a3fc8` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 820 | `0x6a3fcc` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 821 | `0x6a3fd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 822 | `0x6a3fd0` | **PTRSUB** | `(unique, 0x100008f2, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x6a3fd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x6a3fd4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 825 | `0x6a3fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 826 | `0x6a3fd8` | **PTRSUB** | `(unique, 0x10000902, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x6a3fd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000902, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x6a3fdc` | **BRANCH** | `` | `(ram, 0x6a4000, 1)` | Unconditional jump to target address |
| 829 | `0x6a3fe0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 830 | `0x6a3fe4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 831 | `0x6a3fe4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 832 | `0x6a3fe8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 833 | `0x6a3fec` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 834 | `0x6a3ff0` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 835 | `0x6a3ff4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 836 | `0x6a3ff4` | **PTRSUB** | `(unique, 0x1000091a, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x6a3ff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000091a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x6a3ff8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 839 | `0x6a3ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 840 | `0x6a3ffc` | **PTRSUB** | `(unique, 0x1000092a, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x6a3ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000092a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x6a4000` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000093a, 8)` | Load value from memory address |
| 843 | `0x6a4000` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x6a4000` | **PTRSUB** | `(unique, 0x1000093a, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x6a4008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 846 | `0x6a4008` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 847 | `0x6a400c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |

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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar7 | (register, 0x4058, 8) | ? | — | 130 | 3995 | 3865 |
| pCVar7 | (register, 0x4058, 8) | ? | — | 306 | 3997 | 3691 |
| pCVar7 | (register, 0x4058, 8) | ? | — | 473 | 3999 | 3526 |
| pCVar7 | (register, 0x4058, 8) | ? | — | 640 | 4001 | 3361 |
| pCVar7 | (register, 0x4058, 8) | ? | — | 807 | 4003 | 3196 |
| pCVar7 | (register, 0x4058, 8) | ? | — | 974 | 4005 | 3031 |
| pCVar7 | (register, 0x4058, 8) | ? | — | 1141 | 4007 | 2866 |
| pCVar7 | (register, 0x4058, 8) | ? | — | 1308 | 4009 | 2701 |
| pCVar7 | (register, 0x4058, 8) | ? | — | 1475 | 4011 | 2536 |
| pCVar7 | (register, 0x4058, 8) | ? | — | 1642 | 4013 | 2371 |
| pAttractor | (register, 0x4010, 8) | ? | — | 28 | 3605 | 3577 |
| pCVar8 | (unique, 0x10000cdc, 8) | ? | — | 3183 | 4015 | 832 |
| pCVar8 | (unique, 0x10000ce4, 8) | ? | — | 3183 | 4016 | 833 |
| pCVar8 | (unique, 0x10000cec, 8) | ? | — | 3187 | 4017 | 830 |
| pCVar8 | (unique, 0x10000cf4, 8) | ? | — | 3187 | 4018 | 831 |
| pCVar8 | (unique, 0x10000cfc, 8) | ? | — | 3188 | 4019 | 831 |
| pCVar8 | (unique, 0x10000d04, 8) | ? | — | 3188 | 4020 | 832 |
| pCVar8 | (unique, 0x10000d0c, 8) | ? | — | 3189 | 4021 | 832 |
| pCVar8 | (unique, 0x10000d14, 8) | ? | — | 3189 | 4022 | 833 |
| pCVar8 | (unique, 0x10000d1c, 8) | ? | — | 3190 | 4023 | 833 |
| pCVar8 | (unique, 0x10000d24, 8) | ? | — | 3190 | 4024 | 834 |
| pCVar8 | (unique, 0x10000d2c, 8) | ? | — | 3191 | 4025 | 834 |
| pCVar8 | (unique, 0x10000d34, 8) | ? | — | 3191 | 4026 | 835 |
| pCVar8 | (unique, 0x10000d3c, 8) | ? | — | 3192 | 4027 | 835 |
| pCVar8 | (unique, 0x10000d44, 8) | ? | — | 3192 | 4028 | 836 |
| pCVar8 | (unique, 0x10000d4c, 8) | ? | — | 3193 | 4029 | 836 |
| pCVar8 | (unique, 0x10000d54, 8) | ? | — | 3193 | 4030 | 837 |
| pCVar8 | (unique, 0x10000d5c, 8) | ? | — | 3194 | 4031 | 837 |
| pCVar8 | (unique, 0x10000d64, 8) | ? | — | 3194 | 4032 | 838 |
| pCVar8 | (unique, 0x10000d6c, 8) | ? | — | 3195 | 4033 | 838 |
| pCVar8 | (unique, 0x10000d74, 8) | ? | — | 3195 | 4034 | 839 |
| pCVar8 | (register, 0x40b0, 8) | ? | — | 3183 | 3996 | 813 |
| pCVar8 | (register, 0x40b0, 8) | ? | — | 3187 | 3998 | 811 |
| pCVar8 | (register, 0x40b0, 8) | ? | — | 3188 | 4000 | 812 |
| pCVar8 | (register, 0x40b0, 8) | ? | — | 3189 | 4002 | 813 |
| pCVar8 | (register, 0x40b0, 8) | ? | — | 3190 | 4004 | 814 |
| pCVar8 | (register, 0x40b0, 8) | ? | — | 3191 | 4006 | 815 |
| pCVar8 | (register, 0x40b0, 8) | ? | — | 3192 | 4008 | 816 |
| pCVar8 | (register, 0x40b0, 8) | ? | — | 3193 | 4010 | 817 |
| pCVar8 | (register, 0x40b0, 8) | ? | — | 3194 | 4012 | 818 |
| pCVar8 | (register, 0x40b0, 8) | ? | — | 3195 | 4014 | 819 |
| pCVar9 | (unique, 0x3b500, 8) | ? | — | 173 | 4016 | 3843 |
| pCVar9 | (unique, 0x3b500, 8) | ? | — | 349 | 4018 | 3669 |
| pCVar9 | (unique, 0x3b500, 8) | ? | — | 516 | 4020 | 3504 |
| pCVar9 | (unique, 0x3b500, 8) | ? | — | 683 | 4022 | 3339 |
| pCVar9 | (unique, 0x3b500, 8) | ? | — | 850 | 4024 | 3174 |
| pCVar9 | (unique, 0x3b500, 8) | ? | — | 1017 | 4026 | 3009 |
| pCVar9 | (unique, 0x3b500, 8) | ? | — | 1184 | 4028 | 2844 |
| pCVar9 | (unique, 0x3b500, 8) | ? | — | 1351 | 4030 | 2679 |
| pCVar9 | (unique, 0x3b500, 8) | ? | — | 1518 | 4032 | 2514 |
| pCVar9 | (unique, 0x3b500, 8) | ? | — | 1685 | 4034 | 2349 |
| pCVar9 | (unique, 0x10000c3c, 8) | ? | — | 2155 | 3995 | 1840 |
| pCVar9 | (unique, 0x10000c44, 8) | ? | — | 2155 | 3996 | 1841 |
| pCVar9 | (unique, 0x10000c4c, 8) | ? | — | 2160 | 3997 | 1837 |
| pCVar9 | (unique, 0x10000c54, 8) | ? | — | 2160 | 3998 | 1838 |
| pCVar9 | (unique, 0x10000c5c, 8) | ? | — | 2162 | 3999 | 1837 |
| pCVar9 | (unique, 0x10000c64, 8) | ? | — | 2162 | 4000 | 1838 |
| pCVar9 | (unique, 0x10000c6c, 8) | ? | — | 2164 | 4001 | 1837 |
| pCVar9 | (unique, 0x10000c74, 8) | ? | — | 2164 | 4002 | 1838 |
| pCVar9 | (unique, 0x10000c7c, 8) | ? | — | 2166 | 4003 | 1837 |
| pCVar9 | (unique, 0x10000c84, 8) | ? | — | 2166 | 4004 | 1838 |
| pCVar9 | (unique, 0x10000c8c, 8) | ? | — | 2168 | 4005 | 1837 |
| pCVar9 | (unique, 0x10000c94, 8) | ? | — | 2168 | 4006 | 1838 |
| pCVar9 | (unique, 0x10000c9c, 8) | ? | — | 2170 | 4007 | 1837 |
| pCVar9 | (unique, 0x10000ca4, 8) | ? | — | 2170 | 4008 | 1838 |
| pCVar9 | (unique, 0x10000cac, 8) | ? | — | 2172 | 4009 | 1837 |
| pCVar9 | (unique, 0x10000cb4, 8) | ? | — | 2172 | 4010 | 1838 |
| pCVar9 | (unique, 0x10000cbc, 8) | ? | — | 2174 | 4011 | 1837 |
| pCVar9 | (unique, 0x10000cc4, 8) | ? | — | 2174 | 4012 | 1838 |
| pCVar9 | (unique, 0x10000ccc, 8) | ? | — | 2176 | 4013 | 1837 |
| pCVar9 | (unique, 0x10000cd4, 8) | ? | — | 2176 | 4014 | 1838 |
| pCVar9 | (register, 0x40b0, 8) | ? | — | 259 | 3806 | 3547 |
| bVar3 | (register, 0x4000, 1) | ? | — | 33 | 38 | 5 |
| iVar4 | (register, 0x4000, 4) | ? | — | 46 | 83 | 37 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 236 | 3311 | 3075 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 412 | 3300 | 2888 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 579 | 3289 | 2710 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 746 | 3278 | 2532 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 913 | 3267 | 2354 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 1080 | 3256 | 2176 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 1247 | 3245 | 1998 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 1414 | 3234 | 1820 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 1581 | 3223 | 1642 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 1748 | 3212 | 1464 |
| uVar5 | (register, 0x4048, 4) | ? | — | 211 | 3311 | 3100 |
| uVar5 | (register, 0x4048, 4) | ? | — | 3310 | 3311 | 1 |
| uVar5 | (register, 0x4048, 4) | ? | — | 387 | 3300 | 2913 |
| uVar5 | (register, 0x4048, 4) | ? | — | 3299 | 3300 | 1 |
| uVar5 | (register, 0x4048, 4) | ? | — | 554 | 3289 | 2735 |
| uVar5 | (register, 0x4048, 4) | ? | — | 3288 | 3289 | 1 |
| uVar5 | (register, 0x4048, 4) | ? | — | 721 | 3278 | 2557 |
| uVar5 | (register, 0x4048, 4) | ? | — | 3277 | 3278 | 1 |
| uVar5 | (register, 0x4048, 4) | ? | — | 888 | 3267 | 2379 |
| uVar5 | (register, 0x4048, 4) | ? | — | 3266 | 3267 | 1 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1055 | 3256 | 2201 |
| uVar5 | (register, 0x4048, 4) | ? | — | 3255 | 3256 | 1 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1222 | 3245 | 2023 |
| uVar5 | (register, 0x4048, 4) | ? | — | 3244 | 3245 | 1 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1389 | 3234 | 1845 |
| uVar5 | (register, 0x4048, 4) | ? | — | 3233 | 3234 | 1 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1556 | 3223 | 1667 |
| uVar5 | (register, 0x4048, 4) | ? | — | 3222 | 3223 | 1 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1723 | 3212 | 1489 |
| uVar5 | (register, 0x4048, 4) | ? | — | 3211 | 3212 | 1 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 134 | 3098 | 2964 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 310 | 3099 | 2789 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 477 | 3100 | 2623 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 644 | 3101 | 2457 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 811 | 3102 | 2291 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 978 | 3103 | 2125 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 1145 | 3104 | 1959 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 1312 | 3105 | 1793 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 1479 | 3106 | 1627 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 1646 | 3107 | 1461 |
| lVar6 | (register, 0x4048, 8) | ? | — | 134 | 3745 | 3611 |
| lVar6 | (register, 0x4048, 8) | ? | — | 124 | 3098 | 2974 |
| lVar6 | (register, 0x4048, 8) | ? | — | 310 | 3730 | 3420 |
| lVar6 | (register, 0x4048, 8) | ? | — | 300 | 3099 | 2799 |
| lVar6 | (register, 0x4048, 8) | ? | — | 477 | 3715 | 3238 |
| lVar6 | (register, 0x4048, 8) | ? | — | 467 | 3100 | 2633 |
| lVar6 | (register, 0x4048, 8) | ? | — | 644 | 3700 | 3056 |
| lVar6 | (register, 0x4048, 8) | ? | — | 634 | 3101 | 2467 |
| lVar6 | (register, 0x4048, 8) | ? | — | 811 | 3685 | 2874 |
| lVar6 | (register, 0x4048, 8) | ? | — | 801 | 3102 | 2301 |
| lVar6 | (register, 0x4048, 8) | ? | — | 978 | 3670 | 2692 |
| lVar6 | (register, 0x4048, 8) | ? | — | 968 | 3103 | 2135 |
| lVar6 | (register, 0x4048, 8) | ? | — | 1145 | 3655 | 2510 |
| lVar6 | (register, 0x4048, 8) | ? | — | 1135 | 3104 | 1969 |
| lVar6 | (register, 0x4048, 8) | ? | — | 1312 | 3640 | 2328 |
| lVar6 | (register, 0x4048, 8) | ? | — | 1302 | 3105 | 1803 |
| lVar6 | (register, 0x4048, 8) | ? | — | 1479 | 3625 | 2146 |
| lVar6 | (register, 0x4048, 8) | ? | — | 1469 | 3106 | 1637 |
| lVar6 | (register, 0x4048, 8) | ? | — | 1646 | 3610 | 1964 |
| lVar6 | (register, 0x4048, 8) | ? | — | 1636 | 3107 | 1471 |
| ppCVar1 | (unique, 0x22800, 8) | ? | — | 222 | 3801 | 3579 |
| ppCVar1 | (unique, 0x22800, 8) | ? | — | 398 | 3796 | 3398 |
| ppCVar1 | (unique, 0x22800, 8) | ? | — | 565 | 3791 | 3226 |
| ppCVar1 | (unique, 0x22800, 8) | ? | — | 732 | 3786 | 3054 |
| ppCVar1 | (unique, 0x22800, 8) | ? | — | 899 | 3781 | 2882 |
| ppCVar1 | (unique, 0x22800, 8) | ? | — | 1066 | 3776 | 2710 |
| ppCVar1 | (unique, 0x22800, 8) | ? | — | 1233 | 3771 | 2538 |
| ppCVar1 | (unique, 0x22800, 8) | ? | — | 1400 | 3766 | 2366 |
| ppCVar1 | (unique, 0x22800, 8) | ? | — | 1567 | 3761 | 2194 |
| ppCVar1 | (unique, 0x22800, 8) | ? | — | 1734 | 3756 | 2022 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 203 | 262 | 59 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 379 | 428 | 49 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 546 | 595 | 49 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 713 | 762 | 49 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 880 | 929 | 49 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 1047 | 1096 | 49 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 1214 | 1263 | 49 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 1381 | 1430 | 49 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 1548 | 1597 | 49 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 1715 | 1764 | 49 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 108 | 4036 | 3928 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 284 | 4038 | 3754 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 451 | 4040 | 3589 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 618 | 4042 | 3424 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 785 | 4044 | 3259 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 952 | 4046 | 3094 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1119 | 4048 | 2929 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1286 | 4050 | 2764 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1453 | 4052 | 2599 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1620 | 4054 | 2434 |
| this | (register, 0x4000, 8) | ? | — | 33 | 3804 | 3771 |
| pPed | (register, 0x4008, 8) | ? | — | 33 | 1695 | 1662 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAttractor | CPedAttractor * | 1 |
| this | CPedAttractorManager * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar8 | (register, 0x40b0, 8) | 0x6a3e10 | COPY@0x6a3e1c |
| pCVar8 | (register, 0x40b0, 8) | 0x6a3d80 | COPY@0x6a3d8c |
| pCVar8 | (register, 0x40b0, 8) | 0x6a3cf0 | COPY@0x6a3cfc |
| pCVar8 | (register, 0x40b0, 8) | 0x6a3c60 | COPY@0x6a3c6c |
| pCVar8 | (register, 0x40b0, 8) | 0x6a3bd0 | COPY@0x6a3bdc |
| pCVar8 | (register, 0x40b0, 8) | 0x6a3b40 | COPY@0x6a3b4c |
| pCVar8 | (register, 0x40b0, 8) | 0x6a3ab0 | COPY@0x6a3abc |
| pCVar8 | (register, 0x40b0, 8) | 0x6a3a20 | COPY@0x6a3a2c |
| pCVar8 | (register, 0x40b0, 8) | 0x6a3990 | COPY@0x6a399c |
| pCVar8 | (register, 0x40b0, 8) | 0x6a3900 | COPY@0x6a390c |
| pCVar9 | (unique, 0x3b500, 8) | 0x6a3e1c | COPY@0x6a3e2c, INT_EQUAL@0x6a3e30, PTRSUB@0x6a3e34, CALLIND@0x6a3e44, PTRSUB@0x6a3e48, ... |
| pCVar9 | (unique, 0x3b500, 8) | 0x6a3d8c | COPY@0x6a3d9c, INT_EQUAL@0x6a3da0, PTRSUB@0x6a3da4, CALLIND@0x6a3db4, PTRSUB@0x6a3db8, ... |
| pCVar9 | (unique, 0x3b500, 8) | 0x6a3cfc | COPY@0x6a3d0c, INT_EQUAL@0x6a3d10, PTRSUB@0x6a3d14, CALLIND@0x6a3d24, PTRSUB@0x6a3d28, ... |
| pCVar9 | (unique, 0x3b500, 8) | 0x6a3c6c | COPY@0x6a3c7c, INT_EQUAL@0x6a3c80, PTRSUB@0x6a3c84, CALLIND@0x6a3c94, PTRSUB@0x6a3c98, ... |
| pCVar9 | (unique, 0x3b500, 8) | 0x6a3bdc | COPY@0x6a3bec, INT_EQUAL@0x6a3bf0, PTRSUB@0x6a3bf4, CALLIND@0x6a3c04, PTRSUB@0x6a3c08, ... |
| pCVar9 | (unique, 0x3b500, 8) | 0x6a3b4c | COPY@0x6a3b5c, INT_EQUAL@0x6a3b60, PTRSUB@0x6a3b64, CALLIND@0x6a3b74, PTRSUB@0x6a3b78, ... |
| pCVar9 | (unique, 0x3b500, 8) | 0x6a3abc | COPY@0x6a3acc, INT_EQUAL@0x6a3ad0, PTRSUB@0x6a3ad4, CALLIND@0x6a3ae4, PTRSUB@0x6a3ae8, ... |
| pCVar9 | (unique, 0x3b500, 8) | 0x6a3a2c | COPY@0x6a3a3c, INT_EQUAL@0x6a3a40, PTRSUB@0x6a3a44, CALLIND@0x6a3a54, PTRSUB@0x6a3a58, ... |
| pCVar9 | (unique, 0x3b500, 8) | 0x6a399c | COPY@0x6a39ac, INT_EQUAL@0x6a39b0, PTRSUB@0x6a39b4, CALLIND@0x6a39c4, PTRSUB@0x6a39c8, ... |
| pCVar9 | (unique, 0x3b500, 8) | 0x6a390c | COPY@0x6a391c, INT_EQUAL@0x6a3920, PTRSUB@0x6a3924, CALLIND@0x6a3934, PTRSUB@0x6a3938, ... |
| pCVar9 | (register, 0x40b0, 8) | 0x6a4000 | PTRSUB@0x6a4000, CALLIND@0x6a400c |
| uVar5 | (register, 0x4048, 4) | 0x6a3e68 | INT_ZEXT@0x6a3e68, INT_SUB@0x6a3fe4, INT_ADD@0x6a3e78 |
| uVar5 | (register, 0x4048, 4) | 0x6a3dd8 | INT_ZEXT@0x6a3dd8, INT_SUB@0x6a3fc0, INT_ADD@0x6a3de8 |
| uVar5 | (register, 0x4048, 4) | 0x6a3d48 | INT_ZEXT@0x6a3d48, INT_SUB@0x6a3f9c, INT_ADD@0x6a3d58 |
| uVar5 | (register, 0x4048, 4) | 0x6a3cb8 | INT_ZEXT@0x6a3cb8, INT_SUB@0x6a3f78, INT_ADD@0x6a3cc8 |
| uVar5 | (register, 0x4048, 4) | 0x6a3c28 | INT_ZEXT@0x6a3c28, INT_SUB@0x6a3f54, INT_ADD@0x6a3c38 |
| uVar5 | (register, 0x4048, 4) | 0x6a3b98 | INT_ZEXT@0x6a3b98, INT_SUB@0x6a3f30, INT_ADD@0x6a3ba8 |
| uVar5 | (register, 0x4048, 4) | 0x6a3b08 | INT_ZEXT@0x6a3b08, INT_SUB@0x6a3f0c, INT_ADD@0x6a3b18 |
| uVar5 | (register, 0x4048, 4) | 0x6a3a78 | INT_ZEXT@0x6a3a78, INT_SUB@0x6a3ee8, INT_ADD@0x6a3a88 |
| uVar5 | (register, 0x4048, 4) | 0x6a39e8 | INT_ZEXT@0x6a39e8, INT_SUB@0x6a3ec4, INT_ADD@0x6a39f8 |
| uVar5 | (register, 0x4048, 4) | 0x6a3958 | INT_ZEXT@0x6a3958, INT_SUB@0x6a3ea0, INT_ADD@0x6a3968 |
| lVar6 | (register, 0x4048, 8) | 0x6a3e10 | PTRADD@0x6a3e10, INT_ADD@0x6a3e14 |
| lVar6 | (register, 0x4048, 8) | 0x6a3d80 | PTRADD@0x6a3d80, INT_ADD@0x6a3d84 |
| lVar6 | (register, 0x4048, 8) | 0x6a3cf0 | PTRADD@0x6a3cf0, INT_ADD@0x6a3cf4 |
| lVar6 | (register, 0x4048, 8) | 0x6a3c60 | PTRADD@0x6a3c60, INT_ADD@0x6a3c64 |
| lVar6 | (register, 0x4048, 8) | 0x6a3bd0 | PTRADD@0x6a3bd0, INT_ADD@0x6a3bd4 |
| lVar6 | (register, 0x4048, 8) | 0x6a3b40 | PTRADD@0x6a3b40, INT_ADD@0x6a3b44 |
| lVar6 | (register, 0x4048, 8) | 0x6a3ab0 | PTRADD@0x6a3ab0, INT_ADD@0x6a3ab4 |
| lVar6 | (register, 0x4048, 8) | 0x6a3a20 | PTRADD@0x6a3a20, INT_ADD@0x6a3a24 |
| lVar6 | (register, 0x4048, 8) | 0x6a3990 | PTRADD@0x6a3990, INT_ADD@0x6a3994 |
| lVar6 | (register, 0x4048, 8) | 0x6a3900 | PTRADD@0x6a3900, INT_ADD@0x6a3904 |

### SSA Def-Use Graph

Nodes: 166 | Edges: 632

## Decompiler AST

Nodes: 1862 | Edges: 1861

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a3888 | — |
| block_1 | BlockNode | B1 | 0x6a38a8 | — |
| block_2 | BlockNode | B2 | 0x6a38b8 | — |
| block_3 | BlockNode | B3 | 0x6a3e88 | — |
| block_4 | BlockNode | B4 | 0x6a3df8 | — |
| block_5 | BlockNode | B5 | 0x6a3e88 | — |
| block_6 | BlockNode | B6 | 0x6a3e04 | — |
| block_7 | BlockNode | B7 | 0x6a3e10 | — |
| block_8 | BlockNode | B8 | 0x6a3e1c | — |
| block_9 | BlockNode | B9 | 0x6a3e1c | — |
| block_10 | BlockNode | B10 | 0x6a3e28 | — |
| block_11 | BlockNode | B11 | 0x6a3e30 | — |
| block_12 | BlockNode | B12 | 0x6a3e88 | — |
| block_13 | BlockNode | B13 | 0x6a3e34 | — |
| block_14 | BlockNode | B14 | 0x6a3e8c | — |
| block_15 | BlockNode | B15 | 0x6a3e58 | — |
| block_16 | BlockNode | B16 | 0x6a3e60 | — |
| block_17 | BlockNode | B17 | 0x6a3e68 | — |
| block_18 | BlockNode | B18 | 0x6a3fe0 | — |
| block_19 | BlockNode | B19 | 0x6a3e78 | — |
| block_20 | BlockNode | B20 | 0x6a3d68 | — |
| block_21 | BlockNode | B21 | 0x6a3e88 | — |
| block_22 | BlockNode | B22 | 0x6a3d74 | — |
| block_23 | BlockNode | B23 | 0x6a3d80 | — |
| block_24 | BlockNode | B24 | 0x6a3d8c | — |
| block_25 | BlockNode | B25 | 0x6a3d8c | — |
| block_26 | BlockNode | B26 | 0x6a3d98 | — |
| block_27 | BlockNode | B27 | 0x6a3da0 | — |
| block_28 | BlockNode | B28 | 0x6a3e88 | — |
| block_29 | BlockNode | B29 | 0x6a3da4 | — |
| block_30 | BlockNode | B30 | 0x6a3e8c | — |
| block_31 | BlockNode | B31 | 0x6a3dc8 | — |
| block_32 | BlockNode | B32 | 0x6a3dd0 | — |
| block_33 | BlockNode | B33 | 0x6a3dd8 | — |
| block_34 | BlockNode | B34 | 0x6a3fbc | — |
| block_35 | BlockNode | B35 | 0x6a3de8 | — |
| block_36 | BlockNode | B36 | 0x6a3cd8 | — |
| block_37 | BlockNode | B37 | 0x6a3e88 | — |
| block_38 | BlockNode | B38 | 0x6a3ce4 | — |
| block_39 | BlockNode | B39 | 0x6a3cf0 | — |
| block_40 | BlockNode | B40 | 0x6a3cfc | — |
| block_41 | BlockNode | B41 | 0x6a3cfc | — |
| block_42 | BlockNode | B42 | 0x6a3d08 | — |
| block_43 | BlockNode | B43 | 0x6a3d10 | — |
| block_44 | BlockNode | B44 | 0x6a3e88 | — |
| block_45 | BlockNode | B45 | 0x6a3d14 | — |
| block_46 | BlockNode | B46 | 0x6a3e8c | — |
| block_47 | BlockNode | B47 | 0x6a3d38 | — |
| block_48 | BlockNode | B48 | 0x6a3d40 | — |
| block_49 | BlockNode | B49 | 0x6a3d48 | — |
| block_50 | BlockNode | B50 | 0x6a3f98 | — |
| block_51 | BlockNode | B51 | 0x6a3d58 | — |
| block_52 | BlockNode | B52 | 0x6a3c48 | — |
| block_53 | BlockNode | B53 | 0x6a3e88 | — |
| block_54 | BlockNode | B54 | 0x6a3c54 | — |
| block_55 | BlockNode | B55 | 0x6a3c60 | — |
| block_56 | BlockNode | B56 | 0x6a3c6c | — |
| block_57 | BlockNode | B57 | 0x6a3c6c | — |
| block_58 | BlockNode | B58 | 0x6a3c78 | — |
| block_59 | BlockNode | B59 | 0x6a3c80 | — |
| block_60 | BlockNode | B60 | 0x6a3e88 | — |
| block_61 | BlockNode | B61 | 0x6a3c84 | — |
| block_62 | BlockNode | B62 | 0x6a3e8c | — |
| block_63 | BlockNode | B63 | 0x6a3ca8 | — |
| block_64 | BlockNode | B64 | 0x6a3cb0 | — |
| block_65 | BlockNode | B65 | 0x6a3cb8 | — |
| block_66 | BlockNode | B66 | 0x6a3f74 | — |
| block_67 | BlockNode | B67 | 0x6a3cc8 | — |
| block_68 | BlockNode | B68 | 0x6a3bb8 | — |
| block_69 | BlockNode | B69 | 0x6a3e88 | — |
| block_70 | BlockNode | B70 | 0x6a3bc4 | — |
| block_71 | BlockNode | B71 | 0x6a3bd0 | — |
| block_72 | BlockNode | B72 | 0x6a3bdc | — |
| block_73 | BlockNode | B73 | 0x6a3bdc | — |
| block_74 | BlockNode | B74 | 0x6a3be8 | — |
| block_75 | BlockNode | B75 | 0x6a3bf0 | — |
| block_76 | BlockNode | B76 | 0x6a3e88 | — |
| block_77 | BlockNode | B77 | 0x6a3bf4 | — |
| block_78 | BlockNode | B78 | 0x6a3e8c | — |
| block_79 | BlockNode | B79 | 0x6a3c18 | — |
| block_80 | BlockNode | B80 | 0x6a3c20 | — |
| block_81 | BlockNode | B81 | 0x6a3c28 | — |
| block_82 | BlockNode | B82 | 0x6a3f50 | — |
| block_83 | BlockNode | B83 | 0x6a3c38 | — |
| block_84 | BlockNode | B84 | 0x6a3b28 | — |
| block_85 | BlockNode | B85 | 0x6a3e88 | — |
| block_86 | BlockNode | B86 | 0x6a3b34 | — |
| block_87 | BlockNode | B87 | 0x6a3b40 | — |
| block_88 | BlockNode | B88 | 0x6a3b4c | — |
| block_89 | BlockNode | B89 | 0x6a3b4c | — |
| block_90 | BlockNode | B90 | 0x6a3b58 | — |
| block_91 | BlockNode | B91 | 0x6a3b60 | — |
| block_92 | BlockNode | B92 | 0x6a3e88 | — |
| block_93 | BlockNode | B93 | 0x6a3b64 | — |
| block_94 | BlockNode | B94 | 0x6a3e8c | — |
| block_95 | BlockNode | B95 | 0x6a3b88 | — |
| block_96 | BlockNode | B96 | 0x6a3b90 | — |
| block_97 | BlockNode | B97 | 0x6a3b98 | — |
| block_98 | BlockNode | B98 | 0x6a3f2c | — |
| block_99 | BlockNode | B99 | 0x6a3ba8 | — |
| block_100 | BlockNode | B100 | 0x6a3a98 | — |
| block_101 | BlockNode | B101 | 0x6a3e88 | — |
| block_102 | BlockNode | B102 | 0x6a3aa4 | — |
| block_103 | BlockNode | B103 | 0x6a3ab0 | — |
| block_104 | BlockNode | B104 | 0x6a3abc | — |
| block_105 | BlockNode | B105 | 0x6a3abc | — |
| block_106 | BlockNode | B106 | 0x6a3ac8 | — |
| block_107 | BlockNode | B107 | 0x6a3ad0 | — |
| block_108 | BlockNode | B108 | 0x6a3e88 | — |
| block_109 | BlockNode | B109 | 0x6a3ad4 | — |
| block_110 | BlockNode | B110 | 0x6a3e8c | — |
| block_111 | BlockNode | B111 | 0x6a3af8 | — |
| block_112 | BlockNode | B112 | 0x6a3b00 | — |
| block_113 | BlockNode | B113 | 0x6a3b08 | — |
| block_114 | BlockNode | B114 | 0x6a3f08 | — |
| block_115 | BlockNode | B115 | 0x6a3b18 | — |
| block_116 | BlockNode | B116 | 0x6a3a08 | — |
| block_117 | BlockNode | B117 | 0x6a3e88 | — |
| block_118 | BlockNode | B118 | 0x6a3a14 | — |
| block_119 | BlockNode | B119 | 0x6a3a20 | — |
| block_120 | BlockNode | B120 | 0x6a3a2c | — |
| block_121 | BlockNode | B121 | 0x6a3a2c | — |
| block_122 | BlockNode | B122 | 0x6a3a38 | — |
| block_123 | BlockNode | B123 | 0x6a3a40 | — |
| block_124 | BlockNode | B124 | 0x6a3e88 | — |
| block_125 | BlockNode | B125 | 0x6a3a44 | — |
| block_126 | BlockNode | B126 | 0x6a3e8c | — |
| block_127 | BlockNode | B127 | 0x6a3a68 | — |
| block_128 | BlockNode | B128 | 0x6a3a70 | — |
| block_129 | BlockNode | B129 | 0x6a3a78 | — |
| block_130 | BlockNode | B130 | 0x6a3ee4 | — |
| block_131 | BlockNode | B131 | 0x6a3a88 | — |
| block_132 | BlockNode | B132 | 0x6a3978 | — |
| block_133 | BlockNode | B133 | 0x6a3e88 | — |
| block_134 | BlockNode | B134 | 0x6a3984 | — |
| block_135 | BlockNode | B135 | 0x6a3990 | — |
| block_136 | BlockNode | B136 | 0x6a399c | — |
| block_137 | BlockNode | B137 | 0x6a399c | — |
| block_138 | BlockNode | B138 | 0x6a39a8 | — |
| block_139 | BlockNode | B139 | 0x6a39b0 | — |
| block_140 | BlockNode | B140 | 0x6a3e88 | — |
| block_141 | BlockNode | B141 | 0x6a39b4 | — |
| block_142 | BlockNode | B142 | 0x6a3e8c | — |
| block_143 | BlockNode | B143 | 0x6a39d8 | — |
| block_144 | BlockNode | B144 | 0x6a39e0 | — |
| block_145 | BlockNode | B145 | 0x6a39e8 | — |
| block_146 | BlockNode | B146 | 0x6a3ec0 | — |
| block_147 | BlockNode | B147 | 0x6a39f8 | — |
| block_148 | BlockNode | B148 | 0x6a38e8 | — |
| block_149 | BlockNode | B149 | 0x6a3e88 | — |
| block_150 | BlockNode | B150 | 0x6a38f4 | — |
| block_151 | BlockNode | B151 | 0x6a3900 | — |
| block_152 | BlockNode | B152 | 0x6a390c | — |
| block_153 | BlockNode | B153 | 0x6a390c | — |
| block_154 | BlockNode | B154 | 0x6a3918 | — |
| block_155 | BlockNode | B155 | 0x6a3920 | — |
| block_156 | BlockNode | B156 | 0x6a3e88 | — |
| block_157 | BlockNode | B157 | 0x6a3924 | — |
| block_158 | BlockNode | B158 | 0x6a3e8c | — |
| block_159 | BlockNode | B159 | 0x6a3948 | — |
| block_160 | BlockNode | B160 | 0x6a3950 | — |
| block_161 | BlockNode | B161 | 0x6a3958 | — |
| block_162 | BlockNode | B162 | 0x6a3e9c | — |
| block_163 | BlockNode | B163 | 0x6a3968 | — |
| block_164 | BlockNode | B164 | 0x6a3e8c | — |
| stmt_0 | StmtNode | assignment | 0x6a38a4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6a38a4 | 1 |
| expr_3 | ExprNode | None (ram, 0x6a3e88, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x6a38b0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x6a27b8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | branch | 0x6a38b4 | 3 |
| expr_7 | ExprNode | None (ram, 0x6a3e88, 1), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6a38b8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002f2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a38b8 | 5 |
| expr_11 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6a38c0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6a38c4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6a38e4 | 8 |
| expr_17 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | load | 0x6a38e8 | 9 |
| expr_19 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a38e8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x10000dc4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a38e8 | 11 |
| expr_23 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a38e8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fa, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a38e8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000dc4, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a38f0 | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000dc8, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x6a38f0 | 15 |
| expr_31 | ExprNode | None (ram, 0x6a3e88, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a38f0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000dc8, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_34 | StmtNode | load | 0x6a38f4 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a38f4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a38f4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030a, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a38f8 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a38fc | 21 |
| expr_43 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a38fc | 22 |
| expr_45 | ExprNode | (unique, 0x10000d6c, 8) (register, 0x40b0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6a3900 | 23 |
| expr_47 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a3900 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a3900 | 25 |
| expr_51 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000d6c, 8), (unique, 0x10000d74, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a3900 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_54 | StmtNode | assignment | 0x6a3904 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a3908 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6a390c | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a390c | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000ccc, 8), (unique, 0x10000cd4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a390c | 31 |
| expr_63 | ExprNode | (unique, 0x10000ccc, 8) (register, 0x4058, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a390c | 32 |
| expr_65 | ExprNode | (unique, 0x10000cd4, 8) (register, 0x40b0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a3914 | 33 |
| expr_67 | ExprNode | (unique, 0x2200, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6a3914 | 34 |
| expr_69 | ExprNode | None (ram, 0x6a3920, 1), (unique, 0x2200, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a3918 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6a391c | 36 |
| expr_73 | ExprNode | None (ram, 0x6a3900, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a391c | 37 |
| expr_75 | ExprNode | (unique, 0x10000d74, 8) (unique, 0x3b500, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a3920 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6a3920 | 39 |
| expr_79 | ExprNode | None (ram, 0x6a3e88, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | load | 0x6a3924 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000322, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a3924 | 41 |
| expr_83 | ExprNode | (unique, 0x10000322, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6a3930 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a3930 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x6a3934 | 44 |
| expr_89 | ExprNode | None (register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6a3938 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a3938 | 46 |
| expr_93 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x3b500, 8), (const, 0x28, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a3938 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032a, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6a393c | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a393c | 49 |
| expr_99 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x3b500, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a393c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033a, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a3940 | 51 |
| expr_103 | ExprNode | (unique, 0x37e00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a3940 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x37e00, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x6a3944 | 53 |
| expr_107 | ExprNode | None (ram, 0x6a4010, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x6a3948 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a3948 | 55 |
| expr_111 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a3948 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034a, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a394c | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x6a394c | 58 |
| expr_117 | ExprNode | None (ram, 0x6a4000, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | load | 0x6a3950 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a3950 | 60 |
| expr_121 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a3950 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000035a, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a3954 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a3958 | 63 |
| expr_127 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a3958 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a3958 | 65 |
| expr_131 | ExprNode | (unique, 0x22800, 8) (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6a395c | 66 |
| expr_133 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a3960 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (unique, 0x3b500, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6a3964 | 68 |
| expr_137 | ExprNode | None (ram, 0x6a3e9c, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a3968 | 69 |
| expr_139 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a396c | 70 |
| expr_141 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x6a3970 | 71 |
| expr_143 | ExprNode | None (ram, 0x6a3958, 1), (register, 0x105, 1) | — | — |
| stmt_144 | StmtNode | load | 0x6a3978 | 72 |
| expr_145 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a3978 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (unique, 0x10000dbc, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a3978 | 74 |
| expr_149 | ExprNode | (unique, 0x10000372, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a3978 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000372, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a3978 | 76 |
| expr_153 | ExprNode | (unique, 0x10000dbc, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a3980 | 77 |
| expr_155 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000dc0, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x6a3980 | 78 |
| expr_157 | ExprNode | None (ram, 0x6a3e88, 1), (unique, 0x2400, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a3980 | 79 |
| expr_159 | ExprNode | (unique, 0x10000dc0, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_160 | StmtNode | load | 0x6a3984 | 80 |
| expr_161 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a3984 | 81 |
| expr_163 | ExprNode | (unique, 0x10000382, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a3984 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000382, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a3988 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a398c | 84 |
| expr_169 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a398c | 85 |
| expr_171 | ExprNode | (unique, 0x10000d5c, 8) (register, 0x40b0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6a3990 | 86 |
| expr_173 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a3990 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a3990 | 88 |
| expr_177 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000d5c, 8), (unique, 0x10000d64, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a3990 | 89 |
| expr_179 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_180 | StmtNode | assignment | 0x6a3994 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a3998 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x6a399c | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a399c | 93 |
| expr_187 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000cbc, 8), (unique, 0x10000cc4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a399c | 94 |
| expr_189 | ExprNode | (unique, 0x10000cbc, 8) (register, 0x4058, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a399c | 95 |
| expr_191 | ExprNode | (unique, 0x10000cc4, 8) (register, 0x40b0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a39a4 | 96 |
| expr_193 | ExprNode | (unique, 0x2200, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x6a39a4 | 97 |
| expr_195 | ExprNode | None (ram, 0x6a39b0, 1), (unique, 0x2200, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a39a8 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x6a39ac | 99 |
| expr_199 | ExprNode | None (ram, 0x6a3990, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6a39ac | 100 |
| expr_201 | ExprNode | (unique, 0x10000d64, 8) (unique, 0x3b500, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6a39b0 | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x6a39b0 | 102 |
| expr_205 | ExprNode | None (ram, 0x6a3e88, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | load | 0x6a39b4 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000039a, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a39b4 | 104 |
| expr_209 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x6a39c0 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6a39c0 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | call | 0x6a39c4 | 107 |
| expr_215 | ExprNode | None (register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8) | — | — |
| stmt_216 | StmtNode | load | 0x6a39c8 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a39c8 | 109 |
| expr_219 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x3b500, 8), (const, 0x28, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6a39c8 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a2, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | load | 0x6a39cc | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6a39cc | 112 |
| expr_225 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x3b500, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6a39cc | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b2, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6a39d0 | 114 |
| expr_229 | ExprNode | (unique, 0x37e00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6a39d0 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x37e00, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x6a39d4 | 116 |
| expr_233 | ExprNode | None (ram, 0x6a4010, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | load | 0x6a39d8 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6a39d8 | 118 |
| expr_237 | ExprNode | (unique, 0x100003c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6a39d8 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c2, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6a39dc | 120 |
| expr_241 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x6a39dc | 121 |
| expr_243 | ExprNode | None (ram, 0x6a4000, 1), (unique, 0x31500, 1) | — | — |
| stmt_244 | StmtNode | load | 0x6a39e0 | 122 |
| expr_245 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6a39e0 | 123 |
| expr_247 | ExprNode | (unique, 0x100003d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6a39e0 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d2, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6a39e4 | 125 |
| expr_251 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6a39e8 | 126 |
| expr_253 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6a39e8 | 127 |
| expr_255 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6a39e8 | 128 |
| expr_257 | ExprNode | (unique, 0x22800, 8) (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | load | 0x6a39ec | 129 |
| expr_259 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6a39f0 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (unique, 0x3b500, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x6a39f4 | 131 |
| expr_263 | ExprNode | None (ram, 0x6a3ec0, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x6a39f8 | 132 |
| expr_265 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6a39fc | 133 |
| expr_267 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x6a3a00 | 134 |
| expr_269 | ExprNode | None (ram, 0x6a39e8, 1), (register, 0x105, 1) | — | — |
| stmt_270 | StmtNode | load | 0x6a3a08 | 135 |
| expr_271 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6a3a08 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (unique, 0x10000db4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6a3a08 | 137 |
| expr_275 | ExprNode | (unique, 0x100003ea, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6a3a08 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ea, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6a3a08 | 139 |
| expr_279 | ExprNode | (unique, 0x10000db4, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6a3a10 | 140 |
| expr_281 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000db8, 4), (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x6a3a10 | 141 |
| expr_283 | ExprNode | None (ram, 0x6a3e88, 1), (unique, 0x2400, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x6a3a10 | 142 |
| expr_285 | ExprNode | (unique, 0x10000db8, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_286 | StmtNode | load | 0x6a3a14 | 143 |
| expr_287 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6a3a14 | 144 |
| expr_289 | ExprNode | (unique, 0x100003fa, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6a3a14 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003fa, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6a3a18 | 146 |
| expr_293 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6a3a1c | 147 |
| expr_295 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6a3a1c | 148 |
| expr_297 | ExprNode | (unique, 0x10000d4c, 8) (register, 0x40b0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x6a3a20 | 149 |
| expr_299 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6a3a20 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6a3a20 | 151 |
| expr_303 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000d4c, 8), (unique, 0x10000d54, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6a3a20 | 152 |
| expr_305 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_306 | StmtNode | assignment | 0x6a3a24 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6a3a28 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x6a3a2c | 155 |
| expr_311 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x6a3a2c | 156 |
| expr_313 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000cac, 8), (unique, 0x10000cb4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6a3a2c | 157 |
| expr_315 | ExprNode | (unique, 0x10000cac, 8) (register, 0x4058, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6a3a2c | 158 |
| expr_317 | ExprNode | (unique, 0x10000cb4, 8) (register, 0x40b0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6a3a34 | 159 |
| expr_319 | ExprNode | (unique, 0x2200, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x6a3a34 | 160 |
| expr_321 | ExprNode | None (ram, 0x6a3a40, 1), (unique, 0x2200, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6a3a38 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x6a3a3c | 162 |
| expr_325 | ExprNode | None (ram, 0x6a3a20, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x6a3a3c | 163 |
| expr_327 | ExprNode | (unique, 0x10000d54, 8) (unique, 0x3b500, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6a3a40 | 164 |
| expr_329 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x6a3a40 | 165 |
| expr_331 | ExprNode | None (ram, 0x6a3e88, 1), (unique, 0x31600, 1) | — | — |
| stmt_332 | StmtNode | load | 0x6a3a44 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000412, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a38a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6a38a4 | if ((unique, 0x31600, 1)) goto (ram, 0x6a3e88, 1) |  | (ram, 0x6a3e88, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x6a38b0 | (register, 0x4000, 1) = (ram, 0x6a27b8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6a27b8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x6a38b4 | if ((register, 0x4000, 1)) goto (ram, 0x6a3e88, 1) |  | (ram, 0x6a3e88, 1), (register, 0x4000, 1) | inferred |
| 4 | 0x6a38b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002f2, 8) | exact |
| 5 | 0x6a38b8 | (unique, 0x100002f2, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6a38c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x6a38c4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 8 | 0x6a38e4 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 9 | 0x6a38e8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x6a38e8 | (register, 0x4040, 8) = int_sext((unique, 0x10000dc4, 4)) | (register, 0x4040, 8) | (unique, 0x10000dc4, 4) | inferred |
| 11 | 0x6a38e8 | (unique, 0x100002fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x6a38e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fa, 8), (const, 0x4, 8) | inferred |
| 13 | 0x6a38e8 | (unique, 0x10000dc4, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000dc4, 4) | (unique, 0x4cd00, 4) | inferred |
| 14 | 0x6a38f0 | (unique, 0x2400, 1) = int_sless((unique, 0x10000dc8, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000dc8, 4), (const, 0x1, 4) | inferred |
| 15 | 0x6a38f0 | if ((unique, 0x2400, 1)) goto (ram, 0x6a3e88, 1) |  | (ram, 0x6a3e88, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x6a38f0 | (unique, 0x10000dc8, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000dc8, 4) | (unique, 0x4cd00, 4) | inferred |
| 17 | 0x6a38f4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6a38f4 | (unique, 0x1000030a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000030a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x6a38f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030a, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6a38f8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x6a38fc | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x6a38fc | (unique, 0x10000d6c, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000d6c, 8) | (register, 0x40b0, 8) | inferred |
| 23 | 0x6a3900 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x6a3900 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x6a3900 | (register, 0x40b0, 8) = phi((unique, 0x10000d6c, 8), (unique, 0x10000d74, 8)) | (register, 0x40b0, 8) | (unique, 0x10000d6c, 8), (unique, 0x10000d74, 8) | inferred |
| 26 | 0x6a3900 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6a3904 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 28 | 0x6a3908 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 29 | 0x6a390c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6a390c | (unique, 0x3b500, 8) = phi((unique, 0x10000ccc, 8), (unique, 0x10000cd4, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ccc, 8), (unique, 0x10000cd4, 8) | inferred |
| 31 | 0x6a390c | (unique, 0x10000ccc, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000ccc, 8) | (register, 0x4058, 8) | inferred |
| 32 | 0x6a390c | (unique, 0x10000cd4, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000cd4, 8) | (register, 0x40b0, 8) | inferred |
| 33 | 0x6a3914 | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 34 | 0x6a3914 | if ((unique, 0x2200, 1)) goto (ram, 0x6a3920, 1) |  | (ram, 0x6a3920, 1), (unique, 0x2200, 1) | inferred |
| 35 | 0x6a3918 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 36 | 0x6a391c | if ((register, 0x108, 1)) goto (ram, 0x6a3900, 1) |  | (ram, 0x6a3900, 1), (register, 0x108, 1) | inferred |
| 37 | 0x6a391c | (unique, 0x10000d74, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000d74, 8) | (unique, 0x3b500, 8) | inferred |
| 38 | 0x6a3920 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6a3920 | if ((unique, 0x31600, 1)) goto (ram, 0x6a3e88, 1) |  | (ram, 0x6a3e88, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x6a3924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000322, 8) | exact |
| 41 | 0x6a3924 | (unique, 0x10000322, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6a3930 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x6a3930 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6a3934 | (register, 0x4040, 8)((unique, 0x3b500, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8) | inferred |
| 45 | 0x6a3938 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x6a3938 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x28, 8)) | (unique, 0x1000032a, 8) | (unique, 0x3b500, 8), (const, 0x28, 8) | inferred |
| 47 | 0x6a3938 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032a, 8), (const, 0x4, 8) | inferred |
| 48 | 0x6a393c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x6a393c | (unique, 0x1000033a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x18, 8)) | (unique, 0x1000033a, 8) | (unique, 0x3b500, 8), (const, 0x18, 8) | inferred |
| 50 | 0x6a393c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033a, 8), (const, 0x4, 8) | inferred |
| 51 | 0x6a3940 | (unique, 0x37e00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x37e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 52 | 0x6a3940 | (register, 0x108, 1) = int_notequal((unique, 0x37e00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x37e00, 4), (const, 0x0, 4) | inferred |
| 53 | 0x6a3944 | if ((register, 0x108, 1)) goto (ram, 0x6a4010, 1) |  | (ram, 0x6a4010, 1), (register, 0x108, 1) | inferred |
| 54 | 0x6a3948 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x6a3948 | (unique, 0x1000034a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000034a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 56 | 0x6a3948 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034a, 8), (const, 0x4, 8) | inferred |
| 57 | 0x6a394c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 58 | 0x6a394c | if ((unique, 0x31500, 1)) goto (ram, 0x6a4000, 1) |  | (ram, 0x6a4000, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x6a3950 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x6a3950 | (unique, 0x1000035a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000035a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 61 | 0x6a3950 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035a, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6a3954 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x6a3958 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 64 | 0x6a3958 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 65 | 0x6a3958 | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6a395c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 67 | 0x6a3960 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (unique, 0x3b500, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (unique, 0x3b500, 8) | inferred |
| 68 | 0x6a3964 | if ((register, 0x108, 1)) goto (ram, 0x6a3e9c, 1) |  | (ram, 0x6a3e9c, 1), (register, 0x108, 1) | inferred |
| 69 | 0x6a3968 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 70 | 0x6a396c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 71 | 0x6a3970 | if ((register, 0x105, 1)) goto (ram, 0x6a3958, 1) |  | (ram, 0x6a3958, 1), (register, 0x105, 1) | inferred |
| 72 | 0x6a3978 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x6a3978 | (register, 0x4040, 8) = int_sext((unique, 0x10000dbc, 4)) | (register, 0x4040, 8) | (unique, 0x10000dbc, 4) | inferred |
| 74 | 0x6a3978 | (unique, 0x10000372, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6a3978 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000372, 8), (const, 0x4, 8) | inferred |
| 76 | 0x6a3978 | (unique, 0x10000dbc, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000dbc, 4) | (unique, 0x4cd00, 4) | inferred |
| 77 | 0x6a3980 | (unique, 0x2400, 1) = int_sless((unique, 0x10000dc0, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000dc0, 4), (const, 0x1, 4) | inferred |
| 78 | 0x6a3980 | if ((unique, 0x2400, 1)) goto (ram, 0x6a3e88, 1) |  | (ram, 0x6a3e88, 1), (unique, 0x2400, 1) | inferred |
| 79 | 0x6a3980 | (unique, 0x10000dc0, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000dc0, 4) | (unique, 0x4cd00, 4) | inferred |
| 80 | 0x6a3984 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x6a3984 | (unique, 0x10000382, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6a3984 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000382, 8), (const, 0x8, 8) | inferred |
| 83 | 0x6a3988 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 84 | 0x6a398c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 85 | 0x6a398c | (unique, 0x10000d5c, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000d5c, 8) | (register, 0x40b0, 8) | inferred |
| 86 | 0x6a3990 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 87 | 0x6a3990 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 88 | 0x6a3990 | (register, 0x40b0, 8) = phi((unique, 0x10000d5c, 8), (unique, 0x10000d64, 8)) | (register, 0x40b0, 8) | (unique, 0x10000d5c, 8), (unique, 0x10000d64, 8) | inferred |
| 89 | 0x6a3990 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 90 | 0x6a3994 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 91 | 0x6a3998 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 92 | 0x6a399c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 93 | 0x6a399c | (unique, 0x3b500, 8) = phi((unique, 0x10000cbc, 8), (unique, 0x10000cc4, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000cbc, 8), (unique, 0x10000cc4, 8) | inferred |
| 94 | 0x6a399c | (unique, 0x10000cbc, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000cbc, 8) | (register, 0x4058, 8) | inferred |
| 95 | 0x6a399c | (unique, 0x10000cc4, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000cc4, 8) | (register, 0x40b0, 8) | inferred |
| 96 | 0x6a39a4 | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 97 | 0x6a39a4 | if ((unique, 0x2200, 1)) goto (ram, 0x6a39b0, 1) |  | (ram, 0x6a39b0, 1), (unique, 0x2200, 1) | inferred |
| 98 | 0x6a39a8 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 99 | 0x6a39ac | if ((register, 0x108, 1)) goto (ram, 0x6a3990, 1) |  | (ram, 0x6a3990, 1), (register, 0x108, 1) | inferred |
| 100 | 0x6a39ac | (unique, 0x10000d64, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000d64, 8) | (unique, 0x3b500, 8) | inferred |
| 101 | 0x6a39b0 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6a39b0 | if ((unique, 0x31600, 1)) goto (ram, 0x6a3e88, 1) |  | (ram, 0x6a3e88, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x6a39b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000039a, 8) | exact |
| 104 | 0x6a39b4 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6a39c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x6a39c0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 107 | 0x6a39c4 | (register, 0x4040, 8)((unique, 0x3b500, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8) | inferred |
| 108 | 0x6a39c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x6a39c8 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x28, 8)) | (unique, 0x100003a2, 8) | (unique, 0x3b500, 8), (const, 0x28, 8) | inferred |
| 110 | 0x6a39c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a2, 8), (const, 0x4, 8) | inferred |
| 111 | 0x6a39cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x6a39cc | (unique, 0x100003b2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x18, 8)) | (unique, 0x100003b2, 8) | (unique, 0x3b500, 8), (const, 0x18, 8) | inferred |
| 113 | 0x6a39cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b2, 8), (const, 0x4, 8) | inferred |
| 114 | 0x6a39d0 | (unique, 0x37e00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x37e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 115 | 0x6a39d0 | (register, 0x108, 1) = int_notequal((unique, 0x37e00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x37e00, 4), (const, 0x0, 4) | inferred |
| 116 | 0x6a39d4 | if ((register, 0x108, 1)) goto (ram, 0x6a4010, 1) |  | (ram, 0x6a4010, 1), (register, 0x108, 1) | inferred |
| 117 | 0x6a39d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x6a39d8 | (unique, 0x100003c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6a39d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c2, 8), (const, 0x4, 8) | inferred |
| 120 | 0x6a39dc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 121 | 0x6a39dc | if ((unique, 0x31500, 1)) goto (ram, 0x6a4000, 1) |  | (ram, 0x6a4000, 1), (unique, 0x31500, 1) | inferred |
| 122 | 0x6a39e0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x6a39e0 | (unique, 0x100003d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6a39e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d2, 8), (const, 0x8, 8) | inferred |
| 125 | 0x6a39e4 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 126 | 0x6a39e8 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 127 | 0x6a39e8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 128 | 0x6a39e8 | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 129 | 0x6a39ec | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 130 | 0x6a39f0 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (unique, 0x3b500, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (unique, 0x3b500, 8) | inferred |
| 131 | 0x6a39f4 | if ((register, 0x108, 1)) goto (ram, 0x6a3ec0, 1) |  | (ram, 0x6a3ec0, 1), (register, 0x108, 1) | inferred |
| 132 | 0x6a39f8 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 133 | 0x6a39fc | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 134 | 0x6a3a00 | if ((register, 0x105, 1)) goto (ram, 0x6a39e8, 1) |  | (ram, 0x6a39e8, 1), (register, 0x105, 1) | inferred |
| 135 | 0x6a3a08 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x6a3a08 | (register, 0x4040, 8) = int_sext((unique, 0x10000db4, 4)) | (register, 0x4040, 8) | (unique, 0x10000db4, 4) | inferred |
| 137 | 0x6a3a08 | (unique, 0x100003ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003ea, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 138 | 0x6a3a08 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ea, 8), (const, 0x4, 8) | inferred |
| 139 | 0x6a3a08 | (unique, 0x10000db4, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000db4, 4) | (unique, 0x4cd00, 4) | inferred |
| 140 | 0x6a3a10 | (unique, 0x2400, 1) = int_sless((unique, 0x10000db8, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000db8, 4), (const, 0x1, 4) | inferred |
| 141 | 0x6a3a10 | if ((unique, 0x2400, 1)) goto (ram, 0x6a3e88, 1) |  | (ram, 0x6a3e88, 1), (unique, 0x2400, 1) | inferred |
| 142 | 0x6a3a10 | (unique, 0x10000db8, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000db8, 4) | (unique, 0x4cd00, 4) | inferred |
| 143 | 0x6a3a14 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x6a3a14 | (unique, 0x100003fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003fa, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 145 | 0x6a3a14 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fa, 8), (const, 0x8, 8) | inferred |
| 146 | 0x6a3a18 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 147 | 0x6a3a1c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 148 | 0x6a3a1c | (unique, 0x10000d4c, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000d4c, 8) | (register, 0x40b0, 8) | inferred |
| 149 | 0x6a3a20 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 150 | 0x6a3a20 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 151 | 0x6a3a20 | (register, 0x40b0, 8) = phi((unique, 0x10000d4c, 8), (unique, 0x10000d54, 8)) | (register, 0x40b0, 8) | (unique, 0x10000d4c, 8), (unique, 0x10000d54, 8) | inferred |
| 152 | 0x6a3a20 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 153 | 0x6a3a24 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 154 | 0x6a3a28 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 155 | 0x6a3a2c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 156 | 0x6a3a2c | (unique, 0x3b500, 8) = phi((unique, 0x10000cac, 8), (unique, 0x10000cb4, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000cac, 8), (unique, 0x10000cb4, 8) | inferred |
| 157 | 0x6a3a2c | (unique, 0x10000cac, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000cac, 8) | (register, 0x4058, 8) | inferred |
| 158 | 0x6a3a2c | (unique, 0x10000cb4, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000cb4, 8) | (register, 0x40b0, 8) | inferred |
| 159 | 0x6a3a34 | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 160 | 0x6a3a34 | if ((unique, 0x2200, 1)) goto (ram, 0x6a3a40, 1) |  | (ram, 0x6a3a40, 1), (unique, 0x2200, 1) | inferred |
| 161 | 0x6a3a38 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 162 | 0x6a3a3c | if ((register, 0x108, 1)) goto (ram, 0x6a3a20, 1) |  | (ram, 0x6a3a20, 1), (register, 0x108, 1) | inferred |
| 163 | 0x6a3a3c | (unique, 0x10000d54, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000d54, 8) | (unique, 0x3b500, 8) | inferred |
| 164 | 0x6a3a40 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6a3a40 | if ((unique, 0x31600, 1)) goto (ram, 0x6a3e88, 1) |  | (ram, 0x6a3e88, 1), (unique, 0x31600, 1) | inferred |
| 166 | 0x6a3a44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000412, 8) | exact |
| 167 | 0x6a3a44 | (unique, 0x10000412, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6a3a50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x6a3a50 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 170 | 0x6a3a54 | (register, 0x4040, 8)((unique, 0x3b500, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8) | inferred |
| 171 | 0x6a3a58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x6a3a58 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x28, 8)) | (unique, 0x1000041a, 8) | (unique, 0x3b500, 8), (const, 0x28, 8) | inferred |
| 173 | 0x6a3a58 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041a, 8), (const, 0x4, 8) | inferred |
| 174 | 0x6a3a5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x6a3a5c | (unique, 0x1000042a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x18, 8)) | (unique, 0x1000042a, 8) | (unique, 0x3b500, 8), (const, 0x18, 8) | inferred |
| 176 | 0x6a3a5c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042a, 8), (const, 0x4, 8) | inferred |
| 177 | 0x6a3a60 | (unique, 0x37e00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x37e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 178 | 0x6a3a60 | (register, 0x108, 1) = int_notequal((unique, 0x37e00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x37e00, 4), (const, 0x0, 4) | inferred |
| 179 | 0x6a3a64 | if ((register, 0x108, 1)) goto (ram, 0x6a4010, 1) |  | (ram, 0x6a4010, 1), (register, 0x108, 1) | inferred |
| 180 | 0x6a3a68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x6a3a68 | (unique, 0x1000043a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000043a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 182 | 0x6a3a68 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043a, 8), (const, 0x4, 8) | inferred |
| 183 | 0x6a3a6c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 184 | 0x6a3a6c | if ((unique, 0x31500, 1)) goto (ram, 0x6a4000, 1) |  | (ram, 0x6a4000, 1), (unique, 0x31500, 1) | inferred |
| 185 | 0x6a3a70 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x6a3a70 | (unique, 0x1000044a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000044a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 187 | 0x6a3a70 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000044a, 8), (const, 0x8, 8) | inferred |
| 188 | 0x6a3a74 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 189 | 0x6a3a78 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 190 | 0x6a3a78 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 191 | 0x6a3a78 | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 192 | 0x6a3a7c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 193 | 0x6a3a80 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (unique, 0x3b500, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (unique, 0x3b500, 8) | inferred |
| 194 | 0x6a3a84 | if ((register, 0x108, 1)) goto (ram, 0x6a3ee4, 1) |  | (ram, 0x6a3ee4, 1), (register, 0x108, 1) | inferred |
| 195 | 0x6a3a88 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 196 | 0x6a3a8c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 197 | 0x6a3a90 | if ((register, 0x105, 1)) goto (ram, 0x6a3a78, 1) |  | (ram, 0x6a3a78, 1), (register, 0x105, 1) | inferred |
| 198 | 0x6a3a98 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x6a3a98 | (register, 0x4040, 8) = int_sext((unique, 0x10000dac, 4)) | (register, 0x4040, 8) | (unique, 0x10000dac, 4) | inferred |
| 200 | 0x6a3a98 | (unique, 0x10000462, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000462, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 201 | 0x6a3a98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000462, 8), (const, 0x4, 8) | inferred |
| 202 | 0x6a3a98 | (unique, 0x10000dac, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000dac, 4) | (unique, 0x4cd00, 4) | inferred |
| 203 | 0x6a3aa0 | (unique, 0x2400, 1) = int_sless((unique, 0x10000db0, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000db0, 4), (const, 0x1, 4) | inferred |
| 204 | 0x6a3aa0 | if ((unique, 0x2400, 1)) goto (ram, 0x6a3e88, 1) |  | (ram, 0x6a3e88, 1), (unique, 0x2400, 1) | inferred |
| 205 | 0x6a3aa0 | (unique, 0x10000db0, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000db0, 4) | (unique, 0x4cd00, 4) | inferred |
| 206 | 0x6a3aa4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x6a3aa4 | (unique, 0x10000472, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000472, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 208 | 0x6a3aa4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000472, 8), (const, 0x8, 8) | inferred |
| 209 | 0x6a3aa8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 210 | 0x6a3aac | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 211 | 0x6a3aac | (unique, 0x10000d3c, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000d3c, 8) | (register, 0x40b0, 8) | inferred |
| 212 | 0x6a3ab0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 213 | 0x6a3ab0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 214 | 0x6a3ab0 | (register, 0x40b0, 8) = phi((unique, 0x10000d3c, 8), (unique, 0x10000d44, 8)) | (register, 0x40b0, 8) | (unique, 0x10000d3c, 8), (unique, 0x10000d44, 8) | inferred |
| 215 | 0x6a3ab0 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 216 | 0x6a3ab4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 217 | 0x6a3ab8 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 218 | 0x6a3abc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 219 | 0x6a3abc | (unique, 0x3b500, 8) = phi((unique, 0x10000c9c, 8), (unique, 0x10000ca4, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c9c, 8), (unique, 0x10000ca4, 8) | inferred |
| 220 | 0x6a3abc | (unique, 0x10000c9c, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000c9c, 8) | (register, 0x4058, 8) | inferred |
| 221 | 0x6a3abc | (unique, 0x10000ca4, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000ca4, 8) | (register, 0x40b0, 8) | inferred |
| 222 | 0x6a3ac4 | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 223 | 0x6a3ac4 | if ((unique, 0x2200, 1)) goto (ram, 0x6a3ad0, 1) |  | (ram, 0x6a3ad0, 1), (unique, 0x2200, 1) | inferred |
| 224 | 0x6a3ac8 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 225 | 0x6a3acc | if ((register, 0x108, 1)) goto (ram, 0x6a3ab0, 1) |  | (ram, 0x6a3ab0, 1), (register, 0x108, 1) | inferred |
| 226 | 0x6a3acc | (unique, 0x10000d44, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000d44, 8) | (unique, 0x3b500, 8) | inferred |
| 227 | 0x6a3ad0 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 228 | 0x6a3ad0 | if ((unique, 0x31600, 1)) goto (ram, 0x6a3e88, 1) |  | (ram, 0x6a3e88, 1), (unique, 0x31600, 1) | inferred |
| 229 | 0x6a3ad4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000048a, 8) | exact |
| 230 | 0x6a3ad4 | (unique, 0x1000048a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 231 | 0x6a3ae0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x6a3ae0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 233 | 0x6a3ae4 | (register, 0x4040, 8)((unique, 0x3b500, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8) | inferred |
| 234 | 0x6a3ae8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x6a3ae8 | (unique, 0x10000492, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x28, 8)) | (unique, 0x10000492, 8) | (unique, 0x3b500, 8), (const, 0x28, 8) | inferred |
| 236 | 0x6a3ae8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000492, 8), (const, 0x4, 8) | inferred |
| 237 | 0x6a3aec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 238 | 0x6a3aec | (unique, 0x100004a2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x18, 8)) | (unique, 0x100004a2, 8) | (unique, 0x3b500, 8), (const, 0x18, 8) | inferred |
| 239 | 0x6a3aec | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a2, 8), (const, 0x4, 8) | inferred |
| 240 | 0x6a3af0 | (unique, 0x37e00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x37e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 241 | 0x6a3af0 | (register, 0x108, 1) = int_notequal((unique, 0x37e00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x37e00, 4), (const, 0x0, 4) | inferred |
| 242 | 0x6a3af4 | if ((register, 0x108, 1)) goto (ram, 0x6a4010, 1) |  | (ram, 0x6a4010, 1), (register, 0x108, 1) | inferred |
| 243 | 0x6a3af8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 244 | 0x6a3af8 | (unique, 0x100004b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100004b2, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 245 | 0x6a3af8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b2, 8), (const, 0x4, 8) | inferred |
| 246 | 0x6a3afc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 247 | 0x6a3afc | if ((unique, 0x31500, 1)) goto (ram, 0x6a4000, 1) |  | (ram, 0x6a4000, 1), (unique, 0x31500, 1) | inferred |
| 248 | 0x6a3b00 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x6a3b00 | (unique, 0x100004c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100004c2, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 250 | 0x6a3b00 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c2, 8), (const, 0x8, 8) | inferred |
| 251 | 0x6a3b04 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 252 | 0x6a3b08 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 253 | 0x6a3b08 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 254 | 0x6a3b08 | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 255 | 0x6a3b0c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 256 | 0x6a3b10 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (unique, 0x3b500, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (unique, 0x3b500, 8) | inferred |
| 257 | 0x6a3b14 | if ((register, 0x108, 1)) goto (ram, 0x6a3f08, 1) |  | (ram, 0x6a3f08, 1), (register, 0x108, 1) | inferred |
| 258 | 0x6a3b18 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 259 | 0x6a3b1c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 260 | 0x6a3b20 | if ((register, 0x105, 1)) goto (ram, 0x6a3b08, 1) |  | (ram, 0x6a3b08, 1), (register, 0x105, 1) | inferred |
| 261 | 0x6a3b28 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x6a3b28 | (register, 0x4040, 8) = int_sext((unique, 0x10000da4, 4)) | (register, 0x4040, 8) | (unique, 0x10000da4, 4) | inferred |
| 263 | 0x6a3b28 | (unique, 0x100004da, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100004da, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 264 | 0x6a3b28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004da, 8), (const, 0x4, 8) | inferred |
| 265 | 0x6a3b28 | (unique, 0x10000da4, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000da4, 4) | (unique, 0x4cd00, 4) | inferred |
| 266 | 0x6a3b30 | (unique, 0x2400, 1) = int_sless((unique, 0x10000da8, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000da8, 4), (const, 0x1, 4) | inferred |
| 267 | 0x6a3b30 | if ((unique, 0x2400, 1)) goto (ram, 0x6a3e88, 1) |  | (ram, 0x6a3e88, 1), (unique, 0x2400, 1) | inferred |
| 268 | 0x6a3b30 | (unique, 0x10000da8, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000da8, 4) | (unique, 0x4cd00, 4) | inferred |
| 269 | 0x6a3b34 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x6a3b34 | (unique, 0x100004ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100004ea, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 271 | 0x6a3b34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ea, 8), (const, 0x8, 8) | inferred |
| 272 | 0x6a3b38 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 273 | 0x6a3b3c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 274 | 0x6a3b3c | (unique, 0x10000d2c, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000d2c, 8) | (register, 0x40b0, 8) | inferred |
| 275 | 0x6a3b40 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 276 | 0x6a3b40 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 277 | 0x6a3b40 | (register, 0x40b0, 8) = phi((unique, 0x10000d2c, 8), (unique, 0x10000d34, 8)) | (register, 0x40b0, 8) | (unique, 0x10000d2c, 8), (unique, 0x10000d34, 8) | inferred |
| 278 | 0x6a3b40 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 279 | 0x6a3b44 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 280 | 0x6a3b48 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 281 | 0x6a3b4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 282 | 0x6a3b4c | (unique, 0x3b500, 8) = phi((unique, 0x10000c8c, 8), (unique, 0x10000c94, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c8c, 8), (unique, 0x10000c94, 8) | inferred |
| 283 | 0x6a3b4c | (unique, 0x10000c8c, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000c8c, 8) | (register, 0x4058, 8) | inferred |
| 284 | 0x6a3b4c | (unique, 0x10000c94, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000c94, 8) | (register, 0x40b0, 8) | inferred |
| 285 | 0x6a3b54 | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 286 | 0x6a3b54 | if ((unique, 0x2200, 1)) goto (ram, 0x6a3b60, 1) |  | (ram, 0x6a3b60, 1), (unique, 0x2200, 1) | inferred |
| 287 | 0x6a3b58 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 288 | 0x6a3b5c | if ((register, 0x108, 1)) goto (ram, 0x6a3b40, 1) |  | (ram, 0x6a3b40, 1), (register, 0x108, 1) | inferred |
| 289 | 0x6a3b5c | (unique, 0x10000d34, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000d34, 8) | (unique, 0x3b500, 8) | inferred |
| 290 | 0x6a3b60 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 291 | 0x6a3b60 | if ((unique, 0x31600, 1)) goto (ram, 0x6a3e88, 1) |  | (ram, 0x6a3e88, 1), (unique, 0x31600, 1) | inferred |
| 292 | 0x6a3b64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000502, 8) | exact |
| 293 | 0x6a3b64 | (unique, 0x10000502, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000502, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 294 | 0x6a3b70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 295 | 0x6a3b70 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 296 | 0x6a3b74 | (register, 0x4040, 8)((unique, 0x3b500, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8) | inferred |
| 297 | 0x6a3b78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 298 | 0x6a3b78 | (unique, 0x1000050a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x28, 8)) | (unique, 0x1000050a, 8) | (unique, 0x3b500, 8), (const, 0x28, 8) | inferred |
| 299 | 0x6a3b78 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050a, 8), (const, 0x4, 8) | inferred |
| 300 | 0x6a3b7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 301 | 0x6a3b7c | (unique, 0x1000051a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x18, 8)) | (unique, 0x1000051a, 8) | (unique, 0x3b500, 8), (const, 0x18, 8) | inferred |
| 302 | 0x6a3b7c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051a, 8), (const, 0x4, 8) | inferred |
| 303 | 0x6a3b80 | (unique, 0x37e00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x37e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 304 | 0x6a3b80 | (register, 0x108, 1) = int_notequal((unique, 0x37e00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x37e00, 4), (const, 0x0, 4) | inferred |
| 305 | 0x6a3b84 | if ((register, 0x108, 1)) goto (ram, 0x6a4010, 1) |  | (ram, 0x6a4010, 1), (register, 0x108, 1) | inferred |
| 306 | 0x6a3b88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 307 | 0x6a3b88 | (unique, 0x1000052a, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000052a, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 308 | 0x6a3b88 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052a, 8), (const, 0x4, 8) | inferred |
| 309 | 0x6a3b8c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 310 | 0x6a3b8c | if ((unique, 0x31500, 1)) goto (ram, 0x6a4000, 1) |  | (ram, 0x6a4000, 1), (unique, 0x31500, 1) | inferred |
| 311 | 0x6a3b90 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 312 | 0x6a3b90 | (unique, 0x1000053a, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000053a, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 313 | 0x6a3b90 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000053a, 8), (const, 0x8, 8) | inferred |
| 314 | 0x6a3b94 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 315 | 0x6a3b98 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 316 | 0x6a3b98 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 317 | 0x6a3b98 | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 318 | 0x6a3b9c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 319 | 0x6a3ba0 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (unique, 0x3b500, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (unique, 0x3b500, 8) | inferred |
| 320 | 0x6a3ba4 | if ((register, 0x108, 1)) goto (ram, 0x6a3f2c, 1) |  | (ram, 0x6a3f2c, 1), (register, 0x108, 1) | inferred |
| 321 | 0x6a3ba8 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 322 | 0x6a3bac | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 323 | 0x6a3bb0 | if ((register, 0x105, 1)) goto (ram, 0x6a3b98, 1) |  | (ram, 0x6a3b98, 1), (register, 0x105, 1) | inferred |
| 324 | 0x6a3bb8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 325 | 0x6a3bb8 | (register, 0x4040, 8) = int_sext((unique, 0x10000d9c, 4)) | (register, 0x4040, 8) | (unique, 0x10000d9c, 4) | inferred |
| 326 | 0x6a3bb8 | (unique, 0x10000552, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000552, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 327 | 0x6a3bb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000552, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000552, 8), (const, 0x4, 8) | inferred |
| 328 | 0x6a3bb8 | (unique, 0x10000d9c, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000d9c, 4) | (unique, 0x4cd00, 4) | inferred |
| 329 | 0x6a3bc0 | (unique, 0x2400, 1) = int_sless((unique, 0x10000da0, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000da0, 4), (const, 0x1, 4) | inferred |
| 330 | 0x6a3bc0 | if ((unique, 0x2400, 1)) goto (ram, 0x6a3e88, 1) |  | (ram, 0x6a3e88, 1), (unique, 0x2400, 1) | inferred |
| 331 | 0x6a3bc0 | (unique, 0x10000da0, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000da0, 4) | (unique, 0x4cd00, 4) | inferred |
| 332 | 0x6a3bc4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 333 | 0x6a3bc4 | (unique, 0x10000562, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000562, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 334 | 0x6a3bc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000562, 8), (const, 0x8, 8) | inferred |
| 335 | 0x6a3bc8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 336 | 0x6a3bcc | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 337 | 0x6a3bcc | (unique, 0x10000d1c, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000d1c, 8) | (register, 0x40b0, 8) | inferred |
| 338 | 0x6a3bd0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 339 | 0x6a3bd0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 340 | 0x6a3bd0 | (register, 0x40b0, 8) = phi((unique, 0x10000d1c, 8), (unique, 0x10000d24, 8)) | (register, 0x40b0, 8) | (unique, 0x10000d1c, 8), (unique, 0x10000d24, 8) | inferred |
| 341 | 0x6a3bd0 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 342 | 0x6a3bd4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 343 | 0x6a3bd8 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 344 | 0x6a3bdc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 345 | 0x6a3bdc | (unique, 0x3b500, 8) = phi((unique, 0x10000c7c, 8), (unique, 0x10000c84, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c7c, 8), (unique, 0x10000c84, 8) | inferred |
| 346 | 0x6a3bdc | (unique, 0x10000c7c, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000c7c, 8) | (register, 0x4058, 8) | inferred |
| 347 | 0x6a3bdc | (unique, 0x10000c84, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000c84, 8) | (register, 0x40b0, 8) | inferred |
| 348 | 0x6a3be4 | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 349 | 0x6a3be4 | if ((unique, 0x2200, 1)) goto (ram, 0x6a3bf0, 1) |  | (ram, 0x6a3bf0, 1), (unique, 0x2200, 1) | inferred |
| 350 | 0x6a3be8 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 351 | 0x6a3bec | if ((register, 0x108, 1)) goto (ram, 0x6a3bd0, 1) |  | (ram, 0x6a3bd0, 1), (register, 0x108, 1) | inferred |
| 352 | 0x6a3bec | (unique, 0x10000d24, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000d24, 8) | (unique, 0x3b500, 8) | inferred |
| 353 | 0x6a3bf0 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 354 | 0x6a3bf0 | if ((unique, 0x31600, 1)) goto (ram, 0x6a3e88, 1) |  | (ram, 0x6a3e88, 1), (unique, 0x31600, 1) | inferred |
| 355 | 0x6a3bf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000057a, 8) | exact |
| 356 | 0x6a3bf4 | (unique, 0x1000057a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000057a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 357 | 0x6a3c00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x6a3c00 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 359 | 0x6a3c04 | (register, 0x4040, 8)((unique, 0x3b500, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8) | inferred |
| 360 | 0x6a3c08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 361 | 0x6a3c08 | (unique, 0x10000582, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x28, 8)) | (unique, 0x10000582, 8) | (unique, 0x3b500, 8), (const, 0x28, 8) | inferred |
| 362 | 0x6a3c08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000582, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000582, 8), (const, 0x4, 8) | inferred |
| 363 | 0x6a3c0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 364 | 0x6a3c0c | (unique, 0x10000592, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x18, 8)) | (unique, 0x10000592, 8) | (unique, 0x3b500, 8), (const, 0x18, 8) | inferred |
| 365 | 0x6a3c0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000592, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000592, 8), (const, 0x4, 8) | inferred |
| 366 | 0x6a3c10 | (unique, 0x37e00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x37e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 367 | 0x6a3c10 | (register, 0x108, 1) = int_notequal((unique, 0x37e00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x37e00, 4), (const, 0x0, 4) | inferred |
| 368 | 0x6a3c14 | if ((register, 0x108, 1)) goto (ram, 0x6a4010, 1) |  | (ram, 0x6a4010, 1), (register, 0x108, 1) | inferred |
| 369 | 0x6a3c18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 370 | 0x6a3c18 | (unique, 0x100005a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100005a2, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 371 | 0x6a3c18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a2, 8), (const, 0x4, 8) | inferred |
| 372 | 0x6a3c1c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 373 | 0x6a3c1c | if ((unique, 0x31500, 1)) goto (ram, 0x6a4000, 1) |  | (ram, 0x6a4000, 1), (unique, 0x31500, 1) | inferred |
| 374 | 0x6a3c20 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 375 | 0x6a3c20 | (unique, 0x100005b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100005b2, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 376 | 0x6a3c20 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005b2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005b2, 8), (const, 0x8, 8) | inferred |
| 377 | 0x6a3c24 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 378 | 0x6a3c28 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 379 | 0x6a3c28 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 380 | 0x6a3c28 | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 381 | 0x6a3c2c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 382 | 0x6a3c30 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (unique, 0x3b500, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (unique, 0x3b500, 8) | inferred |
| 383 | 0x6a3c34 | if ((register, 0x108, 1)) goto (ram, 0x6a3f50, 1) |  | (ram, 0x6a3f50, 1), (register, 0x108, 1) | inferred |
| 384 | 0x6a3c38 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 385 | 0x6a3c3c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 386 | 0x6a3c40 | if ((register, 0x105, 1)) goto (ram, 0x6a3c28, 1) |  | (ram, 0x6a3c28, 1), (register, 0x105, 1) | inferred |
| 387 | 0x6a3c48 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 388 | 0x6a3c48 | (register, 0x4040, 8) = int_sext((unique, 0x10000d94, 4)) | (register, 0x4040, 8) | (unique, 0x10000d94, 4) | inferred |
| 389 | 0x6a3c48 | (unique, 0x100005ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100005ca, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 390 | 0x6a3c48 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ca, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ca, 8), (const, 0x4, 8) | inferred |
| 391 | 0x6a3c48 | (unique, 0x10000d94, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000d94, 4) | (unique, 0x4cd00, 4) | inferred |
| 392 | 0x6a3c50 | (unique, 0x2400, 1) = int_sless((unique, 0x10000d98, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000d98, 4), (const, 0x1, 4) | inferred |
| 393 | 0x6a3c50 | if ((unique, 0x2400, 1)) goto (ram, 0x6a3e88, 1) |  | (ram, 0x6a3e88, 1), (unique, 0x2400, 1) | inferred |
| 394 | 0x6a3c50 | (unique, 0x10000d98, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000d98, 4) | (unique, 0x4cd00, 4) | inferred |
| 395 | 0x6a3c54 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 396 | 0x6a3c54 | (unique, 0x100005da, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100005da, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 397 | 0x6a3c54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005da, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005da, 8), (const, 0x8, 8) | inferred |
| 398 | 0x6a3c58 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 399 | 0x6a3c5c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 400 | 0x6a3c5c | (unique, 0x10000d0c, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000d0c, 8) | (register, 0x40b0, 8) | inferred |
| 401 | 0x6a3c60 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 402 | 0x6a3c60 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 403 | 0x6a3c60 | (register, 0x40b0, 8) = phi((unique, 0x10000d0c, 8), (unique, 0x10000d14, 8)) | (register, 0x40b0, 8) | (unique, 0x10000d0c, 8), (unique, 0x10000d14, 8) | inferred |
| 404 | 0x6a3c60 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 405 | 0x6a3c64 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 406 | 0x6a3c68 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 407 | 0x6a3c6c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 408 | 0x6a3c6c | (unique, 0x3b500, 8) = phi((unique, 0x10000c6c, 8), (unique, 0x10000c74, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c6c, 8), (unique, 0x10000c74, 8) | inferred |
| 409 | 0x6a3c6c | (unique, 0x10000c6c, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000c6c, 8) | (register, 0x4058, 8) | inferred |
| 410 | 0x6a3c6c | (unique, 0x10000c74, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000c74, 8) | (register, 0x40b0, 8) | inferred |
| 411 | 0x6a3c74 | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 412 | 0x6a3c74 | if ((unique, 0x2200, 1)) goto (ram, 0x6a3c80, 1) |  | (ram, 0x6a3c80, 1), (unique, 0x2200, 1) | inferred |
| 413 | 0x6a3c78 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 414 | 0x6a3c7c | if ((register, 0x108, 1)) goto (ram, 0x6a3c60, 1) |  | (ram, 0x6a3c60, 1), (register, 0x108, 1) | inferred |
| 415 | 0x6a3c7c | (unique, 0x10000d14, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000d14, 8) | (unique, 0x3b500, 8) | inferred |
| 416 | 0x6a3c80 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 417 | 0x6a3c80 | if ((unique, 0x31600, 1)) goto (ram, 0x6a3e88, 1) |  | (ram, 0x6a3e88, 1), (unique, 0x31600, 1) | inferred |
| 418 | 0x6a3c84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005f2, 8) | exact |
| 419 | 0x6a3c84 | (unique, 0x100005f2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005f2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 420 | 0x6a3c90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 421 | 0x6a3c90 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 422 | 0x6a3c94 | (register, 0x4040, 8)((unique, 0x3b500, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8) | inferred |
| 423 | 0x6a3c98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 424 | 0x6a3c98 | (unique, 0x100005fa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x28, 8)) | (unique, 0x100005fa, 8) | (unique, 0x3b500, 8), (const, 0x28, 8) | inferred |
| 425 | 0x6a3c98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005fa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005fa, 8), (const, 0x4, 8) | inferred |
| 426 | 0x6a3c9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 427 | 0x6a3c9c | (unique, 0x1000060a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x18, 8)) | (unique, 0x1000060a, 8) | (unique, 0x3b500, 8), (const, 0x18, 8) | inferred |
| 428 | 0x6a3c9c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000060a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000060a, 8), (const, 0x4, 8) | inferred |
| 429 | 0x6a3ca0 | (unique, 0x37e00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x37e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 430 | 0x6a3ca0 | (register, 0x108, 1) = int_notequal((unique, 0x37e00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x37e00, 4), (const, 0x0, 4) | inferred |
| 431 | 0x6a3ca4 | if ((register, 0x108, 1)) goto (ram, 0x6a4010, 1) |  | (ram, 0x6a4010, 1), (register, 0x108, 1) | inferred |
| 432 | 0x6a3ca8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 433 | 0x6a3ca8 | (unique, 0x1000061a, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x1000061a, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 434 | 0x6a3ca8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000061a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000061a, 8), (const, 0x4, 8) | inferred |
| 435 | 0x6a3cac | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 436 | 0x6a3cac | if ((unique, 0x31500, 1)) goto (ram, 0x6a4000, 1) |  | (ram, 0x6a4000, 1), (unique, 0x31500, 1) | inferred |
| 437 | 0x6a3cb0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 438 | 0x6a3cb0 | (unique, 0x1000062a, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x1000062a, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 439 | 0x6a3cb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000062a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000062a, 8), (const, 0x8, 8) | inferred |
| 440 | 0x6a3cb4 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 441 | 0x6a3cb8 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 442 | 0x6a3cb8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 443 | 0x6a3cb8 | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 444 | 0x6a3cbc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 445 | 0x6a3cc0 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (unique, 0x3b500, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (unique, 0x3b500, 8) | inferred |
| 446 | 0x6a3cc4 | if ((register, 0x108, 1)) goto (ram, 0x6a3f74, 1) |  | (ram, 0x6a3f74, 1), (register, 0x108, 1) | inferred |
| 447 | 0x6a3cc8 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 448 | 0x6a3ccc | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 449 | 0x6a3cd0 | if ((register, 0x105, 1)) goto (ram, 0x6a3cb8, 1) |  | (ram, 0x6a3cb8, 1), (register, 0x105, 1) | inferred |
| 450 | 0x6a3cd8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 451 | 0x6a3cd8 | (register, 0x4040, 8) = int_sext((unique, 0x10000d8c, 4)) | (register, 0x4040, 8) | (unique, 0x10000d8c, 4) | inferred |
| 452 | 0x6a3cd8 | (unique, 0x10000642, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000642, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 453 | 0x6a3cd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000642, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000642, 8), (const, 0x4, 8) | inferred |
| 454 | 0x6a3cd8 | (unique, 0x10000d8c, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000d8c, 4) | (unique, 0x4cd00, 4) | inferred |
| 455 | 0x6a3ce0 | (unique, 0x2400, 1) = int_sless((unique, 0x10000d90, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000d90, 4), (const, 0x1, 4) | inferred |
| 456 | 0x6a3ce0 | if ((unique, 0x2400, 1)) goto (ram, 0x6a3e88, 1) |  | (ram, 0x6a3e88, 1), (unique, 0x2400, 1) | inferred |
| 457 | 0x6a3ce0 | (unique, 0x10000d90, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000d90, 4) | (unique, 0x4cd00, 4) | inferred |
| 458 | 0x6a3ce4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 459 | 0x6a3ce4 | (unique, 0x10000652, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000652, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 460 | 0x6a3ce4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000652, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000652, 8), (const, 0x8, 8) | inferred |
| 461 | 0x6a3ce8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 462 | 0x6a3cec | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 463 | 0x6a3cec | (unique, 0x10000cfc, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000cfc, 8) | (register, 0x40b0, 8) | inferred |
| 464 | 0x6a3cf0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 465 | 0x6a3cf0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 466 | 0x6a3cf0 | (register, 0x40b0, 8) = phi((unique, 0x10000cfc, 8), (unique, 0x10000d04, 8)) | (register, 0x40b0, 8) | (unique, 0x10000cfc, 8), (unique, 0x10000d04, 8) | inferred |
| 467 | 0x6a3cf0 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 468 | 0x6a3cf4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 469 | 0x6a3cf8 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 470 | 0x6a3cfc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 471 | 0x6a3cfc | (unique, 0x3b500, 8) = phi((unique, 0x10000c5c, 8), (unique, 0x10000c64, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c5c, 8), (unique, 0x10000c64, 8) | inferred |
| 472 | 0x6a3cfc | (unique, 0x10000c5c, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000c5c, 8) | (register, 0x4058, 8) | inferred |
| 473 | 0x6a3cfc | (unique, 0x10000c64, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000c64, 8) | (register, 0x40b0, 8) | inferred |
| 474 | 0x6a3d04 | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 475 | 0x6a3d04 | if ((unique, 0x2200, 1)) goto (ram, 0x6a3d10, 1) |  | (ram, 0x6a3d10, 1), (unique, 0x2200, 1) | inferred |
| 476 | 0x6a3d08 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 477 | 0x6a3d0c | if ((register, 0x108, 1)) goto (ram, 0x6a3cf0, 1) |  | (ram, 0x6a3cf0, 1), (register, 0x108, 1) | inferred |
| 478 | 0x6a3d0c | (unique, 0x10000d04, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000d04, 8) | (unique, 0x3b500, 8) | inferred |
| 479 | 0x6a3d10 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 480 | 0x6a3d10 | if ((unique, 0x31600, 1)) goto (ram, 0x6a3e88, 1) |  | (ram, 0x6a3e88, 1), (unique, 0x31600, 1) | inferred |
| 481 | 0x6a3d14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000066a, 8) | exact |
| 482 | 0x6a3d14 | (unique, 0x1000066a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000066a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 483 | 0x6a3d20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 484 | 0x6a3d20 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 485 | 0x6a3d24 | (register, 0x4040, 8)((unique, 0x3b500, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8) | inferred |
| 486 | 0x6a3d28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 487 | 0x6a3d28 | (unique, 0x10000672, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x28, 8)) | (unique, 0x10000672, 8) | (unique, 0x3b500, 8), (const, 0x28, 8) | inferred |
| 488 | 0x6a3d28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000672, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000672, 8), (const, 0x4, 8) | inferred |
| 489 | 0x6a3d2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 490 | 0x6a3d2c | (unique, 0x10000682, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x18, 8)) | (unique, 0x10000682, 8) | (unique, 0x3b500, 8), (const, 0x18, 8) | inferred |
| 491 | 0x6a3d2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000682, 8), (const, 0x4, 8) | inferred |
| 492 | 0x6a3d30 | (unique, 0x37e00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x37e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 493 | 0x6a3d30 | (register, 0x108, 1) = int_notequal((unique, 0x37e00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x37e00, 4), (const, 0x0, 4) | inferred |
| 494 | 0x6a3d34 | if ((register, 0x108, 1)) goto (ram, 0x6a4010, 1) |  | (ram, 0x6a4010, 1), (register, 0x108, 1) | inferred |
| 495 | 0x6a3d38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 496 | 0x6a3d38 | (unique, 0x10000692, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000692, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 497 | 0x6a3d38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000692, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000692, 8), (const, 0x4, 8) | inferred |
| 498 | 0x6a3d3c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 499 | 0x6a3d3c | if ((unique, 0x31500, 1)) goto (ram, 0x6a4000, 1) |  | (ram, 0x6a4000, 1), (unique, 0x31500, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 165 | **Edges:** 235

```mermaid
flowchart TD
    BB0["Block 0\n0x6a3888\n0x6a38a4"]
    BB1["Block 1\n0x6a38a8\n0x6a38b4"]
    BB2["Block 2\n0x6a38b8\n0x6a38e4"]
    BB3["Block 3\n0x6a3e88\n0x6a3e98"]
    BB4["Block 4\n0x6a3df8\n0x6a3e00"]
    BB5["Block 5\n0x6a3e88\n0x6a3e98"]
    BB6["Block 6\n0x6a3e04\n0x6a3e0c"]
    BB7["Block 7\n0x6a3e10\n0x6a3e1c"]
    BB8["Block 8\n0x6a3e1c\n0x6a3e1c"]
    BB9["Block 9\n0x6a3e1c\n0x6a3e24"]
    BB10["Block 10\n0x6a3e28\n0x6a3e2c"]
    BB11["Block 11\n0x6a3e30\n0x6a3e30"]
    BB12["Block 12\n0x6a3e88\n0x6a3e98"]
    BB13["Block 13\n0x6a3e34\n0x6a3e54"]
    BB14["Block 14\n0x6a3e8c\n0x6a4014"]
    BB15["Block 15\n0x6a3e58\n0x6a3e5c"]
    BB16["Block 16\n0x6a3e60\n0x6a3e64"]
    BB17["Block 17\n0x6a3e68\n0x6a3e74"]
    BB18["Block 18\n0x6a3fe0\n0x6a3ffc"]
    BB19["Block 19\n0x6a3e78\n0x6a3e80"]
    BB20["Block 20\n0x6a3d68\n0x6a3d70"]
    BB21["Block 21\n0x6a3e88\n0x6a3e98"]
    BB22["Block 22\n0x6a3d74\n0x6a3d7c"]
    BB23["Block 23\n0x6a3d80\n0x6a3d8c"]
    BB24["Block 24\n0x6a3d8c\n0x6a3d8c"]
    BB25["Block 25\n0x6a3d8c\n0x6a3d94"]
    BB26["Block 26\n0x6a3d98\n0x6a3d9c"]
    BB27["Block 27\n0x6a3da0\n0x6a3da0"]
    BB28["Block 28\n0x6a3e88\n0x6a3e98"]
    BB29["Block 29\n0x6a3da4\n0x6a3dc4"]
    BB30["Block 30\n0x6a3e8c\n0x6a4014"]
    BB31["Block 31\n0x6a3dc8\n0x6a3dcc"]
    BB32["Block 32\n0x6a3dd0\n0x6a3dd4"]
    BB33["Block 33\n0x6a3dd8\n0x6a3de4"]
    BB34["Block 34\n0x6a3fbc\n0x6a3fdc"]
    BB35["Block 35\n0x6a3de8\n0x6a3df0"]
    BB36["Block 36\n0x6a3cd8\n0x6a3ce0"]
    BB37["Block 37\n0x6a3e88\n0x6a3e98"]
    BB38["Block 38\n0x6a3ce4\n0x6a3cec"]
    BB39["Block 39\n0x6a3cf0\n0x6a3cfc"]
    BB40["Block 40\n0x6a3cfc\n0x6a3cfc"]
    BB41["Block 41\n0x6a3cfc\n0x6a3d04"]
    BB42["Block 42\n0x6a3d08\n0x6a3d0c"]
    BB43["Block 43\n0x6a3d10\n0x6a3d10"]
    BB44["Block 44\n0x6a3e88\n0x6a3e98"]
    BB45["Block 45\n0x6a3d14\n0x6a3d34"]
    BB46["Block 46\n0x6a3e8c\n0x6a4014"]
    BB47["Block 47\n0x6a3d38\n0x6a3d3c"]
    BB48["Block 48\n0x6a3d40\n0x6a3d44"]
    BB49["Block 49\n0x6a3d48\n0x6a3d54"]
    BB50["Block 50\n0x6a3f98\n0x6a3fb8"]
    BB51["Block 51\n0x6a3d58\n0x6a3d60"]
    BB52["Block 52\n0x6a3c48\n0x6a3c50"]
    BB53["Block 53\n0x6a3e88\n0x6a3e98"]
    BB54["Block 54\n0x6a3c54\n0x6a3c5c"]
    BB55["Block 55\n0x6a3c60\n0x6a3c6c"]
    BB56["Block 56\n0x6a3c6c\n0x6a3c6c"]
    BB57["Block 57\n0x6a3c6c\n0x6a3c74"]
    BB58["Block 58\n0x6a3c78\n0x6a3c7c"]
    BB59["Block 59\n0x6a3c80\n0x6a3c80"]
    BB60["Block 60\n0x6a3e88\n0x6a3e98"]
    BB61["Block 61\n0x6a3c84\n0x6a3ca4"]
    BB62["Block 62\n0x6a3e8c\n0x6a4014"]
    BB63["Block 63\n0x6a3ca8\n0x6a3cac"]
    BB64["Block 64\n0x6a3cb0\n0x6a3cb4"]
    BB65["Block 65\n0x6a3cb8\n0x6a3cc4"]
    BB66["Block 66\n0x6a3f74\n0x6a3f94"]
    BB67["Block 67\n0x6a3cc8\n0x6a3cd0"]
    BB68["Block 68\n0x6a3bb8\n0x6a3bc0"]
    BB69["Block 69\n0x6a3e88\n0x6a3e98"]
    BB70["Block 70\n0x6a3bc4\n0x6a3bcc"]
    BB71["Block 71\n0x6a3bd0\n0x6a3bdc"]
    BB72["Block 72\n0x6a3bdc\n0x6a3bdc"]
    BB73["Block 73\n0x6a3bdc\n0x6a3be4"]
    BB74["Block 74\n0x6a3be8\n0x6a3bec"]
    BB75["Block 75\n0x6a3bf0\n0x6a3bf0"]
    BB76["Block 76\n0x6a3e88\n0x6a3e98"]
    BB77["Block 77\n0x6a3bf4\n0x6a3c14"]
    BB78["Block 78\n0x6a3e8c\n0x6a4014"]
    BB79["Block 79\n0x6a3c18\n0x6a3c1c"]
    BB80["Block 80\n0x6a3c20\n0x6a3c24"]
    BB81["Block 81\n0x6a3c28\n0x6a3c34"]
    BB82["Block 82\n0x6a3f50\n0x6a3f70"]
    BB83["Block 83\n0x6a3c38\n0x6a3c40"]
    BB84["Block 84\n0x6a3b28\n0x6a3b30"]
    BB85["Block 85\n0x6a3e88\n0x6a3e98"]
    BB86["Block 86\n0x6a3b34\n0x6a3b3c"]
    BB87["Block 87\n0x6a3b40\n0x6a3b4c"]
    BB88["Block 88\n0x6a3b4c\n0x6a3b4c"]
    BB89["Block 89\n0x6a3b4c\n0x6a3b54"]
    BB90["Block 90\n0x6a3b58\n0x6a3b5c"]
    BB91["Block 91\n0x6a3b60\n0x6a3b60"]
    BB92["Block 92\n0x6a3e88\n0x6a3e98"]
    BB93["Block 93\n0x6a3b64\n0x6a3b84"]
    BB94["Block 94\n0x6a3e8c\n0x6a4014"]
    BB95["Block 95\n0x6a3b88\n0x6a3b8c"]
    BB96["Block 96\n0x6a3b90\n0x6a3b94"]
    BB97["Block 97\n0x6a3b98\n0x6a3ba4"]
    BB98["Block 98\n0x6a3f2c\n0x6a3f4c"]
    BB99["Block 99\n0x6a3ba8\n0x6a3bb0"]
    BB100["Block 100\n0x6a3a98\n0x6a3aa0"]
    BB101["Block 101\n0x6a3e88\n0x6a3e98"]
    BB102["Block 102\n0x6a3aa4\n0x6a3aac"]
    BB103["Block 103\n0x6a3ab0\n0x6a3abc"]
    BB104["Block 104\n0x6a3abc\n0x6a3abc"]
    BB105["Block 105\n0x6a3abc\n0x6a3ac4"]
    BB106["Block 106\n0x6a3ac8\n0x6a3acc"]
    BB107["Block 107\n0x6a3ad0\n0x6a3ad0"]
    BB108["Block 108\n0x6a3e88\n0x6a3e98"]
    BB109["Block 109\n0x6a3ad4\n0x6a3af4"]
    BB110["Block 110\n0x6a3e8c\n0x6a4014"]
    BB111["Block 111\n0x6a3af8\n0x6a3afc"]
    BB112["Block 112\n0x6a3b00\n0x6a3b04"]
    BB113["Block 113\n0x6a3b08\n0x6a3b14"]
    BB114["Block 114\n0x6a3f08\n0x6a3f28"]
    BB115["Block 115\n0x6a3b18\n0x6a3b20"]
    BB116["Block 116\n0x6a3a08\n0x6a3a10"]
    BB117["Block 117\n0x6a3e88\n0x6a3e98"]
    BB118["Block 118\n0x6a3a14\n0x6a3a1c"]
    BB119["Block 119\n0x6a3a20\n0x6a3a2c"]
    BB120["Block 120\n0x6a3a2c\n0x6a3a2c"]
    BB121["Block 121\n0x6a3a2c\n0x6a3a34"]
    BB122["Block 122\n0x6a3a38\n0x6a3a3c"]
    BB123["Block 123\n0x6a3a40\n0x6a3a40"]
    BB124["Block 124\n0x6a3e88\n0x6a3e98"]
    BB125["Block 125\n0x6a3a44\n0x6a3a64"]
    BB126["Block 126\n0x6a3e8c\n0x6a4014"]
    BB127["Block 127\n0x6a3a68\n0x6a3a6c"]
    BB128["Block 128\n0x6a3a70\n0x6a3a74"]
    BB129["Block 129\n0x6a3a78\n0x6a3a84"]
    BB130["Block 130\n0x6a3ee4\n0x6a3f04"]
    BB131["Block 131\n0x6a3a88\n0x6a3a90"]
    BB132["Block 132\n0x6a3978\n0x6a3980"]
    BB133["Block 133\n0x6a3e88\n0x6a3e98"]
    BB134["Block 134\n0x6a3984\n0x6a398c"]
    BB135["Block 135\n0x6a3990\n0x6a399c"]
    BB136["Block 136\n0x6a399c\n0x6a399c"]
    BB137["Block 137\n0x6a399c\n0x6a39a4"]
    BB138["Block 138\n0x6a39a8\n0x6a39ac"]
    BB139["Block 139\n0x6a39b0\n0x6a39b0"]
    BB140["Block 140\n0x6a3e88\n0x6a3e98"]
    BB141["Block 141\n0x6a39b4\n0x6a39d4"]
    BB142["Block 142\n0x6a3e8c\n0x6a4014"]
    BB143["Block 143\n0x6a39d8\n0x6a39dc"]
    BB144["Block 144\n0x6a39e0\n0x6a39e4"]
    BB145["Block 145\n0x6a39e8\n0x6a39f4"]
    BB146["Block 146\n0x6a3ec0\n0x6a3ee0"]
    BB147["Block 147\n0x6a39f8\n0x6a3a00"]
    BB148["Block 148\n0x6a38e8\n0x6a38f0"]
    BB149["Block 149\n0x6a3e88\n0x6a3e98"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB148
    BB2 -->|"switch case"| BB132
    BB2 -->|"switch case"| BB116
    BB2 -->|"switch case"| BB100
    BB2 -->|"switch case"| BB84
    BB2 -->|"switch case"| BB68
    BB2 -->|"switch case"| BB52
    BB2 -->|"switch case"| BB36
    BB2 -->|"switch case"| BB20
    BB2 -->|"switch case"| BB4
    BB4 -->|"branch false"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB7
    BB11 -->|"branch false"| BB13
    BB13 -->|"branch false"| BB15
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch true"| BB17
    BB20 -->|"branch false"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB23
    BB27 -->|"branch false"| BB29
    BB29 -->|"branch false"| BB31
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch true"| BB33
    BB36 -->|"branch false"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB39
    BB43 -->|"branch false"| BB45
    BB45 -->|"branch false"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB51 -->|"branch true"| BB49
    BB52 -->|"branch false"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB55
    BB59 -->|"branch false"| BB61
    BB61 -->|"branch false"| BB63
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB67 -->|"branch true"| BB65
    BB68 -->|"branch false"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB71
    BB75 -->|"branch false"| BB77
    BB77 -->|"branch false"| BB79
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB83 -->|"branch true"| BB81
    BB84 -->|"branch false"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB89
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB87
    BB91 -->|"branch false"| BB93
    BB93 -->|"branch false"| BB95
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB99 -->|"branch true"| BB97
    BB100 -->|"branch false"| BB102
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB105
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB107
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB103
    BB107 -->|"branch false"| BB109
    BB109 -->|"branch false"| BB111
    BB111 -->|"branch true"| BB112
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB114
    BB115 -->|"branch true"| BB113
    BB116 -->|"branch false"| BB118
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"branch false"| BB121
    BB119 -->|"branch true"| BB121
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB122
    BB122 -->|"branch false"| BB123
    BB122 -->|"branch true"| BB119
    BB123 -->|"branch false"| BB125
    BB125 -->|"branch false"| BB127
    BB127 -->|"branch true"| BB128
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB130
    BB131 -->|"branch true"| BB129
    BB132 -->|"branch false"| BB134
    BB134 -->|"fallthrough"| BB135
    BB135 -->|"branch false"| BB137
    BB135 -->|"branch true"| BB137
    BB136 -->|"fallthrough"| BB137
    BB137 -->|"branch false"| BB139
    BB137 -->|"branch true"| BB138
    BB138 -->|"branch false"| BB139
    BB138 -->|"branch true"| BB135
    BB139 -->|"branch false"| BB141
    BB141 -->|"branch false"| BB143
    BB143 -->|"branch true"| BB144
    BB144 -->|"fallthrough"| BB145
    BB145 -->|"branch false"| BB147
    BB145 -->|"branch true"| BB146
    BB147 -->|"branch true"| BB145
    MORE["... 15 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a3888 | 0x6a38a4 | 0 | 2 |
| 1 | 0x6a38a8 | 0x6a38b4 | 1 | 2 |
| 2 | 0x6a38b8 | 0x6a38e4 | 1 | 11 |
| 3 | 0x6a3e88 | 0x6a3e98 | 3 | 0 |
| 4 | 0x6a3df8 | 0x6a3e00 | 1 | 2 |
| 5 | 0x6a3e88 | 0x6a3e98 | 1 | 0 |
| 6 | 0x6a3e04 | 0x6a3e0c | 1 | 1 |
| 7 | 0x6a3e10 | 0x6a3e1c | 2 | 2 |
| 8 | 0x6a3e1c | 0x6a3e1c | 1 | 1 |
| 9 | 0x6a3e1c | 0x6a3e24 | 2 | 2 |
| 10 | 0x6a3e28 | 0x6a3e2c | 1 | 2 |
| 11 | 0x6a3e30 | 0x6a3e30 | 2 | 2 |
| 12 | 0x6a3e88 | 0x6a3e98 | 1 | 0 |
| 13 | 0x6a3e34 | 0x6a3e54 | 1 | 2 |
| 14 | 0x6a3e8c | 0x6a4014 | 1 | 0 |
| 15 | 0x6a3e58 | 0x6a3e5c | 1 | 2 |
| 16 | 0x6a3e60 | 0x6a3e64 | 1 | 1 |
| 17 | 0x6a3e68 | 0x6a3e74 | 2 | 2 |
| 18 | 0x6a3fe0 | 0x6a3ffc | 1 | 1 |
| 19 | 0x6a3e78 | 0x6a3e80 | 1 | 2 |
| 20 | 0x6a3d68 | 0x6a3d70 | 1 | 2 |
| 21 | 0x6a3e88 | 0x6a3e98 | 1 | 0 |
| 22 | 0x6a3d74 | 0x6a3d7c | 1 | 1 |
| 23 | 0x6a3d80 | 0x6a3d8c | 2 | 2 |
| 24 | 0x6a3d8c | 0x6a3d8c | 1 | 1 |
| 25 | 0x6a3d8c | 0x6a3d94 | 2 | 2 |
| 26 | 0x6a3d98 | 0x6a3d9c | 1 | 2 |
| 27 | 0x6a3da0 | 0x6a3da0 | 2 | 2 |
| 28 | 0x6a3e88 | 0x6a3e98 | 1 | 0 |
| 29 | 0x6a3da4 | 0x6a3dc4 | 1 | 2 |
| 30 | 0x6a3e8c | 0x6a4014 | 1 | 0 |
| 31 | 0x6a3dc8 | 0x6a3dcc | 1 | 2 |
| 32 | 0x6a3dd0 | 0x6a3dd4 | 1 | 1 |
| 33 | 0x6a3dd8 | 0x6a3de4 | 2 | 2 |
| 34 | 0x6a3fbc | 0x6a3fdc | 1 | 1 |
| 35 | 0x6a3de8 | 0x6a3df0 | 1 | 2 |
| 36 | 0x6a3cd8 | 0x6a3ce0 | 1 | 2 |
| 37 | 0x6a3e88 | 0x6a3e98 | 1 | 0 |
| 38 | 0x6a3ce4 | 0x6a3cec | 1 | 1 |
| 39 | 0x6a3cf0 | 0x6a3cfc | 2 | 2 |
| 40 | 0x6a3cfc | 0x6a3cfc | 1 | 1 |
| 41 | 0x6a3cfc | 0x6a3d04 | 2 | 2 |
| 42 | 0x6a3d08 | 0x6a3d0c | 1 | 2 |
| 43 | 0x6a3d10 | 0x6a3d10 | 2 | 2 |
| 44 | 0x6a3e88 | 0x6a3e98 | 1 | 0 |
| 45 | 0x6a3d14 | 0x6a3d34 | 1 | 2 |
| 46 | 0x6a3e8c | 0x6a4014 | 1 | 0 |
| 47 | 0x6a3d38 | 0x6a3d3c | 1 | 2 |
| 48 | 0x6a3d40 | 0x6a3d44 | 1 | 1 |
| 49 | 0x6a3d48 | 0x6a3d54 | 2 | 2 |
| 50 | 0x6a3f98 | 0x6a3fb8 | 1 | 1 |
| 51 | 0x6a3d58 | 0x6a3d60 | 1 | 2 |
| 52 | 0x6a3c48 | 0x6a3c50 | 1 | 2 |
| 53 | 0x6a3e88 | 0x6a3e98 | 1 | 0 |
| 54 | 0x6a3c54 | 0x6a3c5c | 1 | 1 |
| 55 | 0x6a3c60 | 0x6a3c6c | 2 | 2 |
| 56 | 0x6a3c6c | 0x6a3c6c | 1 | 1 |
| 57 | 0x6a3c6c | 0x6a3c74 | 2 | 2 |
| 58 | 0x6a3c78 | 0x6a3c7c | 1 | 2 |
| 59 | 0x6a3c80 | 0x6a3c80 | 2 | 2 |
| 60 | 0x6a3e88 | 0x6a3e98 | 1 | 0 |
| 61 | 0x6a3c84 | 0x6a3ca4 | 1 | 2 |
| 62 | 0x6a3e8c | 0x6a4014 | 1 | 0 |
| 63 | 0x6a3ca8 | 0x6a3cac | 1 | 2 |
| 64 | 0x6a3cb0 | 0x6a3cb4 | 1 | 1 |
| 65 | 0x6a3cb8 | 0x6a3cc4 | 2 | 2 |
| 66 | 0x6a3f74 | 0x6a3f94 | 1 | 1 |
| 67 | 0x6a3cc8 | 0x6a3cd0 | 1 | 2 |
| 68 | 0x6a3bb8 | 0x6a3bc0 | 1 | 2 |
| 69 | 0x6a3e88 | 0x6a3e98 | 1 | 0 |
| 70 | 0x6a3bc4 | 0x6a3bcc | 1 | 1 |
| 71 | 0x6a3bd0 | 0x6a3bdc | 2 | 2 |
| 72 | 0x6a3bdc | 0x6a3bdc | 1 | 1 |
| 73 | 0x6a3bdc | 0x6a3be4 | 2 | 2 |
| 74 | 0x6a3be8 | 0x6a3bec | 1 | 2 |
| 75 | 0x6a3bf0 | 0x6a3bf0 | 2 | 2 |
| 76 | 0x6a3e88 | 0x6a3e98 | 1 | 0 |
| 77 | 0x6a3bf4 | 0x6a3c14 | 1 | 2 |
| 78 | 0x6a3e8c | 0x6a4014 | 1 | 0 |
| 79 | 0x6a3c18 | 0x6a3c1c | 1 | 2 |
| 80 | 0x6a3c20 | 0x6a3c24 | 1 | 1 |
| 81 | 0x6a3c28 | 0x6a3c34 | 2 | 2 |
| 82 | 0x6a3f50 | 0x6a3f70 | 1 | 1 |
| 83 | 0x6a3c38 | 0x6a3c40 | 1 | 2 |
| 84 | 0x6a3b28 | 0x6a3b30 | 1 | 2 |
| 85 | 0x6a3e88 | 0x6a3e98 | 1 | 0 |
| 86 | 0x6a3b34 | 0x6a3b3c | 1 | 1 |
| 87 | 0x6a3b40 | 0x6a3b4c | 2 | 2 |
| 88 | 0x6a3b4c | 0x6a3b4c | 1 | 1 |
| 89 | 0x6a3b4c | 0x6a3b54 | 2 | 2 |
| 90 | 0x6a3b58 | 0x6a3b5c | 1 | 2 |
| 91 | 0x6a3b60 | 0x6a3b60 | 2 | 2 |
| 92 | 0x6a3e88 | 0x6a3e98 | 1 | 0 |
| 93 | 0x6a3b64 | 0x6a3b84 | 1 | 2 |
| 94 | 0x6a3e8c | 0x6a4014 | 1 | 0 |
| 95 | 0x6a3b88 | 0x6a3b8c | 1 | 2 |
| 96 | 0x6a3b90 | 0x6a3b94 | 1 | 1 |
| 97 | 0x6a3b98 | 0x6a3ba4 | 2 | 2 |
| 98 | 0x6a3f2c | 0x6a3f4c | 1 | 1 |
| 99 | 0x6a3ba8 | 0x6a3bb0 | 1 | 2 |
| 100 | 0x6a3a98 | 0x6a3aa0 | 1 | 2 |
| 101 | 0x6a3e88 | 0x6a3e98 | 1 | 0 |
| 102 | 0x6a3aa4 | 0x6a3aac | 1 | 1 |
| 103 | 0x6a3ab0 | 0x6a3abc | 2 | 2 |
| 104 | 0x6a3abc | 0x6a3abc | 1 | 1 |
| 105 | 0x6a3abc | 0x6a3ac4 | 2 | 2 |
| 106 | 0x6a3ac8 | 0x6a3acc | 1 | 2 |
| 107 | 0x6a3ad0 | 0x6a3ad0 | 2 | 2 |
| 108 | 0x6a3e88 | 0x6a3e98 | 1 | 0 |
| 109 | 0x6a3ad4 | 0x6a3af4 | 1 | 2 |
| 110 | 0x6a3e8c | 0x6a4014 | 1 | 0 |
| 111 | 0x6a3af8 | 0x6a3afc | 1 | 2 |
| 112 | 0x6a3b00 | 0x6a3b04 | 1 | 1 |
| 113 | 0x6a3b08 | 0x6a3b14 | 2 | 2 |
| 114 | 0x6a3f08 | 0x6a3f28 | 1 | 1 |
| 115 | 0x6a3b18 | 0x6a3b20 | 1 | 2 |
| 116 | 0x6a3a08 | 0x6a3a10 | 1 | 2 |
| 117 | 0x6a3e88 | 0x6a3e98 | 1 | 0 |
| 118 | 0x6a3a14 | 0x6a3a1c | 1 | 1 |
| 119 | 0x6a3a20 | 0x6a3a2c | 2 | 2 |
| 120 | 0x6a3a2c | 0x6a3a2c | 1 | 1 |
| 121 | 0x6a3a2c | 0x6a3a34 | 2 | 2 |
| 122 | 0x6a3a38 | 0x6a3a3c | 1 | 2 |
| 123 | 0x6a3a40 | 0x6a3a40 | 2 | 2 |
| 124 | 0x6a3e88 | 0x6a3e98 | 1 | 0 |
| 125 | 0x6a3a44 | 0x6a3a64 | 1 | 2 |
| 126 | 0x6a3e8c | 0x6a4014 | 1 | 0 |
| 127 | 0x6a3a68 | 0x6a3a6c | 1 | 2 |
| 128 | 0x6a3a70 | 0x6a3a74 | 1 | 1 |
| 129 | 0x6a3a78 | 0x6a3a84 | 2 | 2 |
| 130 | 0x6a3ee4 | 0x6a3f04 | 1 | 1 |
| 131 | 0x6a3a88 | 0x6a3a90 | 1 | 2 |
| 132 | 0x6a3978 | 0x6a3980 | 1 | 2 |
| 133 | 0x6a3e88 | 0x6a3e98 | 1 | 0 |
| 134 | 0x6a3984 | 0x6a398c | 1 | 1 |
| 135 | 0x6a3990 | 0x6a399c | 2 | 2 |
| 136 | 0x6a399c | 0x6a399c | 1 | 1 |
| 137 | 0x6a399c | 0x6a39a4 | 2 | 2 |
| 138 | 0x6a39a8 | 0x6a39ac | 1 | 2 |
| 139 | 0x6a39b0 | 0x6a39b0 | 2 | 2 |
| 140 | 0x6a3e88 | 0x6a3e98 | 1 | 0 |
| 141 | 0x6a39b4 | 0x6a39d4 | 1 | 2 |
| 142 | 0x6a3e8c | 0x6a4014 | 1 | 0 |
| 143 | 0x6a39d8 | 0x6a39dc | 1 | 2 |
| 144 | 0x6a39e0 | 0x6a39e4 | 1 | 1 |
| 145 | 0x6a39e8 | 0x6a39f4 | 2 | 2 |
| 146 | 0x6a3ec0 | 0x6a3ee0 | 1 | 1 |
| 147 | 0x6a39f8 | 0x6a3a00 | 1 | 2 |
| 148 | 0x6a38e8 | 0x6a38f0 | 1 | 2 |
| 149 | 0x6a3e88 | 0x6a3e98 | 1 | 0 |
| 150 | 0x6a38f4 | 0x6a38fc | 1 | 1 |
| 151 | 0x6a3900 | 0x6a390c | 2 | 2 |
| 152 | 0x6a390c | 0x6a390c | 1 | 1 |
| 153 | 0x6a390c | 0x6a3914 | 2 | 2 |
| 154 | 0x6a3918 | 0x6a391c | 1 | 2 |
| 155 | 0x6a3920 | 0x6a3920 | 2 | 2 |
| 156 | 0x6a3e88 | 0x6a3e98 | 1 | 0 |
| 157 | 0x6a3924 | 0x6a3944 | 1 | 2 |
| 158 | 0x6a3e8c | 0x6a4014 | 1 | 0 |
| 159 | 0x6a3948 | 0x6a394c | 1 | 2 |
| 160 | 0x6a3950 | 0x6a3954 | 1 | 1 |
| 161 | 0x6a3958 | 0x6a3964 | 2 | 2 |
| 162 | 0x6a3e9c | 0x6a3ebc | 1 | 1 |
| 163 | 0x6a3968 | 0x6a3970 | 1 | 2 |
| 164 | 0x6a3e8c | 0x6a4014 | 30 | 0 |

## Assembly CFG

**Basic Blocks:** 129 | **Edges:** 220

```mermaid
flowchart TD
    BB0["Block 0\n0x6a3888\n0x6a38a7"]
    BB1["Block 1\n0x6a38a8\n0x6a38b7"]
    BB2["Block 2\n0x6a38b8\n0x6a38cf"]
    BB3["Block 3\n0x6a38d0\n0x6a38e3"]
    BB4["Block 4\n0x6a38e4\n0x6a38e7"]
    BB5["Block 5\n0x6a38e8\n0x6a38f3"]
    BB6["Block 6\n0x6a38f4\n0x6a38ff"]
    BB7["Block 7\n0x6a3900\n0x6a3917"]
    BB8["Block 8\n0x6a3918\n0x6a391f"]
    BB9["Block 9\n0x6a3920\n0x6a3923"]
    BB10["Block 10\n0x6a3924\n0x6a3947"]
    BB11["Block 11\n0x6a3948\n0x6a394f"]
    BB12["Block 12\n0x6a3950\n0x6a3957"]
    BB13["Block 13\n0x6a3958\n0x6a3967"]
    BB14["Block 14\n0x6a3968\n0x6a3973"]
    BB15["Block 15\n0x6a3974\n0x6a3977"]
    BB16["Block 16\n0x6a3978\n0x6a3983"]
    BB17["Block 17\n0x6a3984\n0x6a398f"]
    BB18["Block 18\n0x6a3990\n0x6a39a7"]
    BB19["Block 19\n0x6a39a8\n0x6a39af"]
    BB20["Block 20\n0x6a39b0\n0x6a39b3"]
    BB21["Block 21\n0x6a39b4\n0x6a39d7"]
    BB22["Block 22\n0x6a39d8\n0x6a39df"]
    BB23["Block 23\n0x6a39e0\n0x6a39e7"]
    BB24["Block 24\n0x6a39e8\n0x6a39f7"]
    BB25["Block 25\n0x6a39f8\n0x6a3a03"]
    BB26["Block 26\n0x6a3a04\n0x6a3a07"]
    BB27["Block 27\n0x6a3a08\n0x6a3a13"]
    BB28["Block 28\n0x6a3a14\n0x6a3a1f"]
    BB29["Block 29\n0x6a3a20\n0x6a3a37"]
    BB30["Block 30\n0x6a3a38\n0x6a3a3f"]
    BB31["Block 31\n0x6a3a40\n0x6a3a43"]
    BB32["Block 32\n0x6a3a44\n0x6a3a67"]
    BB33["Block 33\n0x6a3a68\n0x6a3a6f"]
    BB34["Block 34\n0x6a3a70\n0x6a3a77"]
    BB35["Block 35\n0x6a3a78\n0x6a3a87"]
    BB36["Block 36\n0x6a3a88\n0x6a3a93"]
    BB37["Block 37\n0x6a3a94\n0x6a3a97"]
    BB38["Block 38\n0x6a3a98\n0x6a3aa3"]
    BB39["Block 39\n0x6a3aa4\n0x6a3aaf"]
    BB40["Block 40\n0x6a3ab0\n0x6a3ac7"]
    BB41["Block 41\n0x6a3ac8\n0x6a3acf"]
    BB42["Block 42\n0x6a3ad0\n0x6a3ad3"]
    BB43["Block 43\n0x6a3ad4\n0x6a3af7"]
    BB44["Block 44\n0x6a3af8\n0x6a3aff"]
    BB45["Block 45\n0x6a3b00\n0x6a3b07"]
    BB46["Block 46\n0x6a3b08\n0x6a3b17"]
    BB47["Block 47\n0x6a3b18\n0x6a3b23"]
    BB48["Block 48\n0x6a3b24\n0x6a3b27"]
    BB49["Block 49\n0x6a3b28\n0x6a3b33"]
    BB50["Block 50\n0x6a3b34\n0x6a3b3f"]
    BB51["Block 51\n0x6a3b40\n0x6a3b57"]
    BB52["Block 52\n0x6a3b58\n0x6a3b5f"]
    BB53["Block 53\n0x6a3b60\n0x6a3b63"]
    BB54["Block 54\n0x6a3b64\n0x6a3b87"]
    BB55["Block 55\n0x6a3b88\n0x6a3b8f"]
    BB56["Block 56\n0x6a3b90\n0x6a3b97"]
    BB57["Block 57\n0x6a3b98\n0x6a3ba7"]
    BB58["Block 58\n0x6a3ba8\n0x6a3bb3"]
    BB59["Block 59\n0x6a3bb4\n0x6a3bb7"]
    BB60["Block 60\n0x6a3bb8\n0x6a3bc3"]
    BB61["Block 61\n0x6a3bc4\n0x6a3bcf"]
    BB62["Block 62\n0x6a3bd0\n0x6a3be7"]
    BB63["Block 63\n0x6a3be8\n0x6a3bef"]
    BB64["Block 64\n0x6a3bf0\n0x6a3bf3"]
    BB65["Block 65\n0x6a3bf4\n0x6a3c17"]
    BB66["Block 66\n0x6a3c18\n0x6a3c1f"]
    BB67["Block 67\n0x6a3c20\n0x6a3c27"]
    BB68["Block 68\n0x6a3c28\n0x6a3c37"]
    BB69["Block 69\n0x6a3c38\n0x6a3c43"]
    BB70["Block 70\n0x6a3c44\n0x6a3c47"]
    BB71["Block 71\n0x6a3c48\n0x6a3c53"]
    BB72["Block 72\n0x6a3c54\n0x6a3c5f"]
    BB73["Block 73\n0x6a3c60\n0x6a3c77"]
    BB74["Block 74\n0x6a3c78\n0x6a3c7f"]
    BB75["Block 75\n0x6a3c80\n0x6a3c83"]
    BB76["Block 76\n0x6a3c84\n0x6a3ca7"]
    BB77["Block 77\n0x6a3ca8\n0x6a3caf"]
    BB78["Block 78\n0x6a3cb0\n0x6a3cb7"]
    BB79["Block 79\n0x6a3cb8\n0x6a3cc7"]
    BB80["Block 80\n0x6a3cc8\n0x6a3cd3"]
    BB81["Block 81\n0x6a3cd4\n0x6a3cd7"]
    BB82["Block 82\n0x6a3cd8\n0x6a3ce3"]
    BB83["Block 83\n0x6a3ce4\n0x6a3cef"]
    BB84["Block 84\n0x6a3cf0\n0x6a3d07"]
    BB85["Block 85\n0x6a3d08\n0x6a3d0f"]
    BB86["Block 86\n0x6a3d10\n0x6a3d13"]
    BB87["Block 87\n0x6a3d14\n0x6a3d37"]
    BB88["Block 88\n0x6a3d38\n0x6a3d3f"]
    BB89["Block 89\n0x6a3d40\n0x6a3d47"]
    BB90["Block 90\n0x6a3d48\n0x6a3d57"]
    BB91["Block 91\n0x6a3d58\n0x6a3d63"]
    BB92["Block 92\n0x6a3d64\n0x6a3d67"]
    BB93["Block 93\n0x6a3d68\n0x6a3d73"]
    BB94["Block 94\n0x6a3d74\n0x6a3d7f"]
    BB95["Block 95\n0x6a3d80\n0x6a3d97"]
    BB96["Block 96\n0x6a3d98\n0x6a3d9f"]
    BB97["Block 97\n0x6a3da0\n0x6a3da3"]
    BB98["Block 98\n0x6a3da4\n0x6a3dc7"]
    BB99["Block 99\n0x6a3dc8\n0x6a3dcf"]
    BB100["Block 100\n0x6a3dd0\n0x6a3dd7"]
    BB101["Block 101\n0x6a3dd8\n0x6a3de7"]
    BB102["Block 102\n0x6a3de8\n0x6a3df3"]
    BB103["Block 103\n0x6a3df4\n0x6a3df7"]
    BB104["Block 104\n0x6a3df8\n0x6a3e03"]
    BB105["Block 105\n0x6a3e04\n0x6a3e0f"]
    BB106["Block 106\n0x6a3e10\n0x6a3e27"]
    BB107["Block 107\n0x6a3e28\n0x6a3e2f"]
    BB108["Block 108\n0x6a3e30\n0x6a3e33"]
    BB109["Block 109\n0x6a3e34\n0x6a3e57"]
    BB110["Block 110\n0x6a3e58\n0x6a3e5f"]
    BB111["Block 111\n0x6a3e60\n0x6a3e67"]
    BB112["Block 112\n0x6a3e68\n0x6a3e77"]
    BB113["Block 113\n0x6a3e78\n0x6a3e83"]
    BB114["Block 114\n0x6a3e84\n0x6a3e87"]
    BB115["Block 115\n0x6a3e88\n0x6a3e8b"]
    BB116["Block 116\n0x6a3e8c\n0x6a3e9b"]
    BB117["Block 117\n0x6a3e9c\n0x6a3ebf"]
    BB118["Block 118\n0x6a3ec0\n0x6a3ee3"]
    BB119["Block 119\n0x6a3ee4\n0x6a3f07"]
    BB120["Block 120\n0x6a3f08\n0x6a3f2b"]
    BB121["Block 121\n0x6a3f2c\n0x6a3f4f"]
    BB122["Block 122\n0x6a3f50\n0x6a3f73"]
    BB123["Block 123\n0x6a3f74\n0x6a3f97"]
    BB124["Block 124\n0x6a3f98\n0x6a3fbb"]
    BB125["Block 125\n0x6a3fbc\n0x6a3fdf"]
    BB126["Block 126\n0x6a3fe0\n0x6a3fff"]
    BB127["Block 127\n0x6a4000\n0x6a400f"]
    BB128["Block 128\n0x6a4010\n0x6a4017"]
    BB0 -->|"CONDITIONAL JUMP"| BB115
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB115
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB115
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB16
    BB4 -->|"COMPUTED JUMP"| BB27
    BB4 -->|"COMPUTED JUMP"| BB38
    BB4 -->|"COMPUTED JUMP"| BB49
    BB4 -->|"COMPUTED JUMP"| BB60
    BB4 -->|"COMPUTED JUMP"| BB71
    BB4 -->|"COMPUTED JUMP"| BB82
    BB4 -->|"COMPUTED JUMP"| BB93
    BB4 -->|"COMPUTED JUMP"| BB104
    BB5 -->|"CONDITIONAL JUMP"| BB115
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB115
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB128
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB127
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB117
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB127
    BB16 -->|"CONDITIONAL JUMP"| BB115
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB18
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB115
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB128
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB127
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB118
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB24
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB127
    BB27 -->|"CONDITIONAL JUMP"| BB115
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB29
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB115
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB128
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB127
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB119
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB35
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB127
    BB38 -->|"CONDITIONAL JUMP"| BB115
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB40
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB115
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB128
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB127
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB120
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB46
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB127
    BB49 -->|"CONDITIONAL JUMP"| BB115
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB51
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB115
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB128
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB127
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB121
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB57
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB127
    BB60 -->|"CONDITIONAL JUMP"| BB115
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB62
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB115
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB128
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB127
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB122
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB68
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB127
    BB71 -->|"CONDITIONAL JUMP"| BB115
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB73
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB115
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB128
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB127
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB123
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB79
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB127
    BB82 -->|"CONDITIONAL JUMP"| BB115
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB86
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB84
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB115
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB128
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB127
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB124
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB90
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB127
    BB93 -->|"CONDITIONAL JUMP"| BB115
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB97
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB95
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB115
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB128
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB127
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB125
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB101
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"UNCONDITIONAL JUMP"| BB127
    BB104 -->|"CONDITIONAL JUMP"| BB115
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB108
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB106
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB115
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB128
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB127
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB126
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB112
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"UNCONDITIONAL JUMP"| BB127
    BB115 -->|"FALL THROUGH"| BB116
    BB117 -->|"UNCONDITIONAL JUMP"| BB127
    BB118 -->|"UNCONDITIONAL JUMP"| BB127
    BB119 -->|"UNCONDITIONAL JUMP"| BB127
    BB120 -->|"UNCONDITIONAL JUMP"| BB127
    BB121 -->|"UNCONDITIONAL JUMP"| BB127
    BB122 -->|"UNCONDITIONAL JUMP"| BB127
    BB123 -->|"UNCONDITIONAL JUMP"| BB127
    BB124 -->|"UNCONDITIONAL JUMP"| BB127
    BB125 -->|"UNCONDITIONAL JUMP"| BB127
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"UNCONDITIONAL JUMP"| BB116
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a3888 | 0x6a38a7 | 8 |
| 1 | 0x6a38a8 | 0x6a38b7 | 4 |
| 2 | 0x6a38b8 | 0x6a38cf | 6 |
| 3 | 0x6a38d0 | 0x6a38e3 | 5 |
| 4 | 0x6a38e4 | 0x6a38e7 | 1 |
| 5 | 0x6a38e8 | 0x6a38f3 | 3 |
| 6 | 0x6a38f4 | 0x6a38ff | 3 |
| 7 | 0x6a3900 | 0x6a3917 | 6 |
| 8 | 0x6a3918 | 0x6a391f | 2 |
| 9 | 0x6a3920 | 0x6a3923 | 1 |
| 10 | 0x6a3924 | 0x6a3947 | 9 |
| 11 | 0x6a3948 | 0x6a394f | 2 |
| 12 | 0x6a3950 | 0x6a3957 | 2 |
| 13 | 0x6a3958 | 0x6a3967 | 4 |
| 14 | 0x6a3968 | 0x6a3973 | 3 |
| 15 | 0x6a3974 | 0x6a3977 | 1 |
| 16 | 0x6a3978 | 0x6a3983 | 3 |
| 17 | 0x6a3984 | 0x6a398f | 3 |
| 18 | 0x6a3990 | 0x6a39a7 | 6 |
| 19 | 0x6a39a8 | 0x6a39af | 2 |
| 20 | 0x6a39b0 | 0x6a39b3 | 1 |
| 21 | 0x6a39b4 | 0x6a39d7 | 9 |
| 22 | 0x6a39d8 | 0x6a39df | 2 |
| 23 | 0x6a39e0 | 0x6a39e7 | 2 |
| 24 | 0x6a39e8 | 0x6a39f7 | 4 |
| 25 | 0x6a39f8 | 0x6a3a03 | 3 |
| 26 | 0x6a3a04 | 0x6a3a07 | 1 |
| 27 | 0x6a3a08 | 0x6a3a13 | 3 |
| 28 | 0x6a3a14 | 0x6a3a1f | 3 |
| 29 | 0x6a3a20 | 0x6a3a37 | 6 |
| 30 | 0x6a3a38 | 0x6a3a3f | 2 |
| 31 | 0x6a3a40 | 0x6a3a43 | 1 |
| 32 | 0x6a3a44 | 0x6a3a67 | 9 |
| 33 | 0x6a3a68 | 0x6a3a6f | 2 |
| 34 | 0x6a3a70 | 0x6a3a77 | 2 |
| 35 | 0x6a3a78 | 0x6a3a87 | 4 |
| 36 | 0x6a3a88 | 0x6a3a93 | 3 |
| 37 | 0x6a3a94 | 0x6a3a97 | 1 |
| 38 | 0x6a3a98 | 0x6a3aa3 | 3 |
| 39 | 0x6a3aa4 | 0x6a3aaf | 3 |
| 40 | 0x6a3ab0 | 0x6a3ac7 | 6 |
| 41 | 0x6a3ac8 | 0x6a3acf | 2 |
| 42 | 0x6a3ad0 | 0x6a3ad3 | 1 |
| 43 | 0x6a3ad4 | 0x6a3af7 | 9 |
| 44 | 0x6a3af8 | 0x6a3aff | 2 |
| 45 | 0x6a3b00 | 0x6a3b07 | 2 |
| 46 | 0x6a3b08 | 0x6a3b17 | 4 |
| 47 | 0x6a3b18 | 0x6a3b23 | 3 |
| 48 | 0x6a3b24 | 0x6a3b27 | 1 |
| 49 | 0x6a3b28 | 0x6a3b33 | 3 |
| 50 | 0x6a3b34 | 0x6a3b3f | 3 |
| 51 | 0x6a3b40 | 0x6a3b57 | 6 |
| 52 | 0x6a3b58 | 0x6a3b5f | 2 |
| 53 | 0x6a3b60 | 0x6a3b63 | 1 |
| 54 | 0x6a3b64 | 0x6a3b87 | 9 |
| 55 | 0x6a3b88 | 0x6a3b8f | 2 |
| 56 | 0x6a3b90 | 0x6a3b97 | 2 |
| 57 | 0x6a3b98 | 0x6a3ba7 | 4 |
| 58 | 0x6a3ba8 | 0x6a3bb3 | 3 |
| 59 | 0x6a3bb4 | 0x6a3bb7 | 1 |
| 60 | 0x6a3bb8 | 0x6a3bc3 | 3 |
| 61 | 0x6a3bc4 | 0x6a3bcf | 3 |
| 62 | 0x6a3bd0 | 0x6a3be7 | 6 |
| 63 | 0x6a3be8 | 0x6a3bef | 2 |
| 64 | 0x6a3bf0 | 0x6a3bf3 | 1 |
| 65 | 0x6a3bf4 | 0x6a3c17 | 9 |
| 66 | 0x6a3c18 | 0x6a3c1f | 2 |
| 67 | 0x6a3c20 | 0x6a3c27 | 2 |
| 68 | 0x6a3c28 | 0x6a3c37 | 4 |
| 69 | 0x6a3c38 | 0x6a3c43 | 3 |
| 70 | 0x6a3c44 | 0x6a3c47 | 1 |
| 71 | 0x6a3c48 | 0x6a3c53 | 3 |
| 72 | 0x6a3c54 | 0x6a3c5f | 3 |
| 73 | 0x6a3c60 | 0x6a3c77 | 6 |
| 74 | 0x6a3c78 | 0x6a3c7f | 2 |
| 75 | 0x6a3c80 | 0x6a3c83 | 1 |
| 76 | 0x6a3c84 | 0x6a3ca7 | 9 |
| 77 | 0x6a3ca8 | 0x6a3caf | 2 |
| 78 | 0x6a3cb0 | 0x6a3cb7 | 2 |
| 79 | 0x6a3cb8 | 0x6a3cc7 | 4 |
| 80 | 0x6a3cc8 | 0x6a3cd3 | 3 |
| 81 | 0x6a3cd4 | 0x6a3cd7 | 1 |
| 82 | 0x6a3cd8 | 0x6a3ce3 | 3 |
| 83 | 0x6a3ce4 | 0x6a3cef | 3 |
| 84 | 0x6a3cf0 | 0x6a3d07 | 6 |
| 85 | 0x6a3d08 | 0x6a3d0f | 2 |
| 86 | 0x6a3d10 | 0x6a3d13 | 1 |
| 87 | 0x6a3d14 | 0x6a3d37 | 9 |
| 88 | 0x6a3d38 | 0x6a3d3f | 2 |
| 89 | 0x6a3d40 | 0x6a3d47 | 2 |
| 90 | 0x6a3d48 | 0x6a3d57 | 4 |
| 91 | 0x6a3d58 | 0x6a3d63 | 3 |
| 92 | 0x6a3d64 | 0x6a3d67 | 1 |
| 93 | 0x6a3d68 | 0x6a3d73 | 3 |
| 94 | 0x6a3d74 | 0x6a3d7f | 3 |
| 95 | 0x6a3d80 | 0x6a3d97 | 6 |
| 96 | 0x6a3d98 | 0x6a3d9f | 2 |
| 97 | 0x6a3da0 | 0x6a3da3 | 1 |
| 98 | 0x6a3da4 | 0x6a3dc7 | 9 |
| 99 | 0x6a3dc8 | 0x6a3dcf | 2 |
| 100 | 0x6a3dd0 | 0x6a3dd7 | 2 |
| 101 | 0x6a3dd8 | 0x6a3de7 | 4 |
| 102 | 0x6a3de8 | 0x6a3df3 | 3 |
| 103 | 0x6a3df4 | 0x6a3df7 | 1 |
| 104 | 0x6a3df8 | 0x6a3e03 | 3 |
| 105 | 0x6a3e04 | 0x6a3e0f | 3 |
| 106 | 0x6a3e10 | 0x6a3e27 | 6 |
| 107 | 0x6a3e28 | 0x6a3e2f | 2 |
| 108 | 0x6a3e30 | 0x6a3e33 | 1 |
| 109 | 0x6a3e34 | 0x6a3e57 | 9 |
| 110 | 0x6a3e58 | 0x6a3e5f | 2 |
| 111 | 0x6a3e60 | 0x6a3e67 | 2 |
| 112 | 0x6a3e68 | 0x6a3e77 | 4 |
| 113 | 0x6a3e78 | 0x6a3e83 | 3 |
| 114 | 0x6a3e84 | 0x6a3e87 | 1 |
| 115 | 0x6a3e88 | 0x6a3e8b | 1 |
| 116 | 0x6a3e8c | 0x6a3e9b | 4 |
| 117 | 0x6a3e9c | 0x6a3ebf | 9 |
| 118 | 0x6a3ec0 | 0x6a3ee3 | 9 |
| 119 | 0x6a3ee4 | 0x6a3f07 | 9 |
| 120 | 0x6a3f08 | 0x6a3f2b | 9 |
| 121 | 0x6a3f2c | 0x6a3f4f | 9 |
| 122 | 0x6a3f50 | 0x6a3f73 | 9 |
| 123 | 0x6a3f74 | 0x6a3f97 | 9 |
| 124 | 0x6a3f98 | 0x6a3fbb | 9 |
| 125 | 0x6a3fbc | 0x6a3fdf | 9 |
| 126 | 0x6a3fe0 | 0x6a3fff | 8 |
| 127 | 0x6a4000 | 0x6a400f | 4 |
| 128 | 0x6a4010 | 0x6a4017 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 4 | 6 |
| 9 | 10 |
| 9 | 11 |
| 11 | 13 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 2 | 20 |
| 20 | 22 |
| 25 | 26 |
| 25 | 27 |
| 27 | 29 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 2 | 36 |
| 36 | 38 |
| 41 | 42 |
| 41 | 43 |
| 43 | 45 |
| 45 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 2 | 52 |
| 52 | 54 |
| 57 | 58 |
| 57 | 59 |
| 59 | 61 |
| 61 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 65 | 67 |
| 2 | 68 |
| 68 | 70 |
| 73 | 74 |
| 73 | 75 |
| 75 | 77 |
| 77 | 79 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 81 | 83 |
| 2 | 84 |
| 84 | 86 |
| 89 | 90 |
| 89 | 91 |
| 91 | 93 |
| 93 | 95 |
| 95 | 96 |
| 96 | 97 |
| 97 | 98 |
| 97 | 99 |
| 2 | 100 |
| 100 | 102 |
| 105 | 106 |
| 105 | 107 |
| 107 | 109 |
| 109 | 111 |
| 111 | 112 |
| 112 | 113 |
| 113 | 114 |
| 113 | 115 |
| 2 | 116 |
| 116 | 118 |
| 121 | 122 |
| 121 | 123 |
| 123 | 125 |
| 125 | 127 |
| 127 | 128 |
| 128 | 129 |
| 129 | 130 |
| 129 | 131 |
| 2 | 132 |
| 132 | 134 |
| 137 | 138 |
| 137 | 139 |
| 139 | 141 |
| 141 | 143 |
| 143 | 144 |
| 144 | 145 |
| 145 | 146 |
| 145 | 147 |
| 2 | 148 |
| 148 | 150 |
| 153 | 154 |
| 153 | 155 |
| 155 | 157 |
| 157 | 159 |
| 159 | 160 |
| 160 | 161 |
| 161 | 162 |
| 161 | 163 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 11 | 0..10 | 148, 132, 116, 100, 84, 68, 52, 36, 20, 4, 156 | out_edges=11 |
| jump_table_candidate | 2 | 0x6a38e4 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAttractor | CPedAttractor * |
| parameter | this | CPedAttractorManager * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a27b8, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BroadcastDeparture["BroadcastDeparture"]
    BroadcastDeparture_caller["BroadcastDeparture"]
    BroadcastDeparture_caller --> BroadcastDeparture
    IsPedRegisteredWithEffect_callee["IsPedRegisteredWithEffect"]
    BroadcastDeparture -->|"call"| IsPedRegisteredWithEffect_callee
    None_callee[""]
    BroadcastDeparture --->|"indirect"| None_callee
    None_callee[""]
    BroadcastDeparture --->|"indirect"| None_callee
    None_callee[""]
    BroadcastDeparture --->|"indirect"| None_callee
    None_callee[""]
    BroadcastDeparture --->|"indirect"| None_callee
    None_callee[""]
    BroadcastDeparture --->|"indirect"| None_callee
    None_callee[""]
    BroadcastDeparture --->|"indirect"| None_callee
    None_callee[""]
    BroadcastDeparture --->|"indirect"| None_callee
    None_callee[""]
    BroadcastDeparture --->|"indirect"| None_callee
    None_callee[""]
    BroadcastDeparture --->|"indirect"| None_callee
    None_callee[""]
    BroadcastDeparture --->|"indirect"| None_callee
    None_callee[""]
    BroadcastDeparture --->|"indirect"| None_callee
    memmove_callee["memmove"]
    BroadcastDeparture -->|"call"| memmove_callee
    memmove_callee["memmove"]
    BroadcastDeparture -->|"call"| memmove_callee
    memmove_callee["memmove"]
    BroadcastDeparture -->|"call"| memmove_callee
    memmove_callee["memmove"]
    BroadcastDeparture -->|"call"| memmove_callee
    memmove_callee["memmove"]
    BroadcastDeparture -->|"call"| memmove_callee
    memmove_callee["memmove"]
    BroadcastDeparture -->|"call"| memmove_callee
    memmove_callee["memmove"]
    BroadcastDeparture -->|"call"| memmove_callee
    memmove_callee["memmove"]
    BroadcastDeparture -->|"call"| memmove_callee
    memmove_callee["memmove"]
    BroadcastDeparture -->|"call"| memmove_callee
    memmove_callee["memmove"]
    BroadcastDeparture -->|"call"| memmove_callee
    None_callee[""]
    BroadcastDeparture --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BroadcastDeparture` | `CPedAttractorManager` | `0x325190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPedRegisteredWithEffect` | `CPedAttractorManager` | `0x6a27b8` | `0x6a38b0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a38c4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a3934` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a39c4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a3a54` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a3ae4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a3b74` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a3c04` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a3c94` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a3d24` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a3db4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a3e44` | Yes | No |  |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a3eac` | No | Yes | memmove |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a3ed0` | No | Yes | memmove |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a3ef4` | No | Yes | memmove |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a3f18` | No | Yes | memmove |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a3f3c` | No | Yes | memmove |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a3f60` | No | Yes | memmove |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a3f84` | No | Yes | memmove |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a3fa8` | No | Yes | memmove |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a3fcc` | No | Yes | memmove |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a3ff0` | No | Yes | memmove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a400c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943978` | — | — | DATA | No | Yes |
| `0x32519c` | CPedAttractorManager::BroadcastDeparture | CPedAttractorManager | COMPUTED_CALL | Yes | Yes |
| `0x87d058` | — | — | INDIRECTION | No | Yes |
| `0x8e3710` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedAttractorManager::BroadcastDeparture | CPedAttractorManager | WRITE | Yes | Yes |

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

