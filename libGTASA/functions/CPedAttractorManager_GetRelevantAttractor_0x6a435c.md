# Function: `GetRelevantAttractor`

> **Qualified Name:** `CPedAttractorManager::GetRelevantAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a435c` |
| **Signature** | `CPedAttractor * GetRelevantAttractor(CPedAttractorManager * this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity)` |
| **Return Type** | `CPedAttractor *` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 414 |
| **Body Range** | `0x6a435c` .. `0x6a49d3` |

## Function Metadata

**Comment:**

PedAttractor.cpp:1624
DWARF DIE: d7177f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CPedAttractor * GetRelevantAttractor(CPedAttractorManager * this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a435c
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: CPedAttractor * GetRelevantAttractor(CPedAttractorManager * this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 * TYPE: C2dEffect * | C2dEffect
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:1624
   DWARF DIE: d7177f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CPedAttractor * GetRelevantAttractor(CPedAttractorManager * this, CPed
   * pPed, C2dEffect * pEffect, CEntity * pEntity) */

CPedAttractor * __thiscall
CPedAttractorManager::GetRelevantAttractor
          (CPedAttractorManager *this,CPed *pPed,C2dEffect *pEffect,CEntity *pEntity)

{
  uint uVar1;
  uint uVar2;
  CPedAttractor *pCVar3;
  long lVar4;
  long lVar5;
  
                    /* Unresolved local var: CPedAttractor * p@[???]
                       Begin: inline CPedAttractor * GetRelevantAttractor(CPedAttractorManager *
                       this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity,
                       SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_atms).numEntries;
  if (0 < (int)uVar1) {
    lVar4 = 0;
    do {
      pCVar3 = (this->m_atms).dataPtr[lVar4];
      if ((pCVar3->m_pEffect == pEffect) && (pCVar3->m_pEntity == pEntity)) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CPedAttractor * p@[???]
                       Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
                       Begin: lexical_block_0_1_0_0
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar3->m_attractPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar3->m_attractPeds).dataPtr[lVar5] == pPed) goto LAB_006a43fc;
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
                    /* Begin: lexical_block_0_1_0_1
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar3->m_arrivedPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar3->m_arrivedPeds).dataPtr[lVar5] == pPed) goto LAB_006a43fc;
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (int)uVar1);
  }
LAB_006a4400:
                    /* Begin: inline CPedAttractor * GetRelevantAttractor(CPedAttractorManager *
                       this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity,
                       SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_seats).numEntries;
  if (0 < (int)uVar1) {
    lVar4 = 0;
    do {
      pCVar3 = (this->m_seats).dataPtr[lVar4];
      if ((pCVar3->m_pEffect == pEffect) && (pCVar3->m_pEntity == pEntity)) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: CPedAttractor * p@[???]
                       Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
                       Begin: lexical_block_1_1_0_0
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar3->m_attractPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar3->m_attractPeds).dataPtr[lVar5] == pPed) goto LAB_006a44a0;
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
                    /* Begin: lexical_block_1_1_0_1
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar3->m_arrivedPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar3->m_arrivedPeds).dataPtr[lVar5] == pPed) goto LAB_006a44a0;
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (int)uVar1);
  }
LAB_006a44a4:
                    /* Begin: inline CPedAttractor * GetRelevantAttractor(CPedAttractorManager *
                       this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity,
                       SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_stops).numEntries;
  if (0 < (int)uVar1) {
    lVar4 = 0;
    do {
      pCVar3 = (this->m_stops).dataPtr[lVar4];
      if ((pCVar3->m_pEffect == pEffect) && (pCVar3->m_pEntity == pEntity)) {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: CPedAttractor * p@[???]
                       Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
                       Begin: lexical_block_2_1_0_0
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar3->m_attractPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar3->m_attractPeds).dataPtr[lVar5] == pPed) goto LAB_006a4544;
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
                    /* Begin: lexical_block_2_1_0_1
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar3->m_arrivedPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar3->m_arrivedPeds).dataPtr[lVar5] == pPed) goto LAB_006a4544;
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (int)uVar1);
  }
LAB_006a4548:
                    /* Begin: inline CPedAttractor * GetRelevantAttractor(CPedAttractorManager *
                       this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity,
                       SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_pizzas).numEntries;
  if (0 < (int)uVar1) {
    lVar4 = 0;
    do {
      pCVar3 = (this->m_pizzas).dataPtr[lVar4];
      if ((pCVar3->m_pEffect == pEffect) && (pCVar3->m_pEntity == pEntity)) {
                    /* Begin: lexical_block_3_1
                       Unresolved local var: CPedAttractor * p@[???]
                       Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
                       Begin: lexical_block_3_1_0_0
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar3->m_attractPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar3->m_attractPeds).dataPtr[lVar5] == pPed) goto LAB_006a45e8;
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
                    /* Begin: lexical_block_3_1_0_1
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar3->m_arrivedPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar3->m_arrivedPeds).dataPtr[lVar5] == pPed) goto LAB_006a45e8;
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (int)uVar1);
  }
LAB_006a45ec:
                    /* Begin: inline CPedAttractor * GetRelevantAttractor(CPedAttractorManager *
                       this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity,
                       SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_shelters).numEntries;
  if (0 < (int)uVar1) {
    lVar4 = 0;
    do {
      pCVar3 = (this->m_shelters).dataPtr[lVar4];
      if ((pCVar3->m_pEffect == pEffect) && (pCVar3->m_pEntity == pEntity)) {
                    /* Begin: lexical_block_4_1
                       Unresolved local var: CPedAttractor * p@[???]
                       Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
                       Begin: lexical_block_4_1_0_0
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar3->m_attractPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar3->m_attractPeds).dataPtr[lVar5] == pPed) goto LAB_006a468c;
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
                    /* Begin: lexical_block_4_1_0_1
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar3->m_arrivedPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar3->m_arrivedPeds).dataPtr[lVar5] == pPed) goto LAB_006a468c;
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (int)uVar1);
  }
LAB_006a4690:
                    /* Begin: inline CPedAttractor * GetRelevantAttractor(CPedAttractorManager *
                       this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity,
                       SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_triggerScripts).numEntries;
  if (0 < (int)uVar1) {
    lVar4 = 0;
    do {
      pCVar3 = (this->m_triggerScripts).dataPtr[lVar4];
      if ((pCVar3->m_pEffect == pEffect) && (pCVar3->m_pEntity == pEntity)) {
                    /* Begin: lexical_block_5_1
                       Unresolved local var: CPedAttractor * p@[???]
                       Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
                       Begin: lexical_block_5_1_0_0
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar3->m_attractPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar3->m_attractPeds).dataPtr[lVar5] == pPed) goto LAB_006a4730;
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
                    /* Begin: lexical_block_5_1_0_1
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar3->m_arrivedPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar3->m_arrivedPeds).dataPtr[lVar5] == pPed) goto LAB_006a4730;
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (int)uVar1);
  }
LAB_006a4734:
                    /* Begin: inline CPedAttractor * GetRelevantAttractor(CPedAttractorManager *
                       this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity,
                       SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_lookAts).numEntries;
  if (0 < (int)uVar1) {
    lVar4 = 0;
    do {
      pCVar3 = (this->m_lookAts).dataPtr[lVar4];
      if ((pCVar3->m_pEffect == pEffect) && (pCVar3->m_pEntity == pEntity)) {
                    /* Begin: lexical_block_6_1
                       Unresolved local var: CPedAttractor * p@[???]
                       Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
                       Begin: lexical_block_6_1_0_0
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar3->m_attractPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar3->m_attractPeds).dataPtr[lVar5] == pPed) goto LAB_006a47d4;
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
                    /* Begin: lexical_block_6_1_0_1
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar3->m_arrivedPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar3->m_arrivedPeds).dataPtr[lVar5] == pPed) goto LAB_006a47d4;
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (int)uVar1);
  }
LAB_006a47d8:
                    /* Begin: inline CPedAttractor * GetRelevantAttractor(CPedAttractorManager *
                       this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity,
                       SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_scripted).numEntries;
  if (0 < (int)uVar1) {
    lVar4 = 0;
    do {
      pCVar3 = (this->m_scripted).dataPtr[lVar4];
      if ((pCVar3->m_pEffect == pEffect) && (pCVar3->m_pEntity == pEntity)) {
                    /* Begin: lexical_block_7_1
                       Unresolved local var: CPedAttractor * p@[???]
                       Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
                       Begin: lexical_block_7_1_0_0
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar3->m_attractPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar3->m_attractPeds).dataPtr[lVar5] == pPed) goto LAB_006a4878;
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
                    /* Begin: lexical_block_7_1_0_1
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar3->m_arrivedPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar3->m_arrivedPeds).dataPtr[lVar5] == pPed) goto LAB_006a4878;
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (int)uVar1);
  }
LAB_006a487c:
                    /* Begin: inline CPedAttractor * GetRelevantAttractor(CPedAttractorManager *
                       this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity,
                       SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_parks).numEntries;
  if (0 < (int)uVar1) {
    lVar4 = 0;
    do {
      pCVar3 = (this->m_parks).dataPtr[lVar4];
      if ((pCVar3->m_pEffect == pEffect) && (pCVar3->m_pEntity == pEntity)) {
                    /* Begin: lexical_block_8_1
                       Unresolved local var: CPedAttractor * p@[???]
                       Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
                       Begin: lexical_block_8_1_0_0
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar3->m_attractPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar3->m_attractPeds).dataPtr[lVar5] == pPed) goto LAB_006a491c;
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
                    /* Begin: lexical_block_8_1_0_1
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar3->m_arrivedPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar3->m_arrivedPeds).dataPtr[lVar5] == pPed) goto LAB_006a491c;
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (int)uVar1);
  }
LAB_006a4920:
                    /* Begin: inline CPedAttractor * GetRelevantAttractor(CPedAttractorManager *
                       this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity,
                       SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_steps).numEntries;
  if ((int)uVar1 < 1) {
    return (CPedAttractor *)0x0;
  }
  lVar4 = 0;
  do {
    pCVar3 = (this->m_steps).dataPtr[lVar4];
    if ((pCVar3->m_pEffect == pEffect) && (pCVar3->m_pEntity == pEntity)) {
                    /* Begin: lexical_block_9_1
                       Unresolved local var: CPedAttractor * p@[???]
                       Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
                       Begin: lexical_block_9_1_0_0
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
      uVar2 = (pCVar3->m_attractPeds).numEntries;
      if (0 < (int)uVar2) {
        lVar5 = 0;
        do {
          if ((pCVar3->m_attractPeds).dataPtr[lVar5] == pPed) {
            return pCVar3;
          }
          lVar5 = lVar5 + 1;
        } while (lVar5 < (int)uVar2);
      }
                    /* Begin: lexical_block_9_1_0_1
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
      uVar2 = (pCVar3->m_arrivedPeds).numEntries;
      if (0 < (int)uVar2) {
        lVar5 = 0;
        do {
          if ((pCVar3->m_arrivedPeds).dataPtr[lVar5] == pPed) {
            return pCVar3;
          }
          lVar5 = lVar5 + 1;
        } while (lVar5 < (int)uVar2);
      }
    }
    lVar4 = lVar4 + 1;
  } while (lVar4 < (int)uVar1);
  return (CPedAttractor *)0x0;
LAB_006a43fc:
  if (pCVar3 != (CPedAttractor *)0x0) {
    return pCVar3;
  }
  goto LAB_006a4400;
LAB_006a44a0:
  if (pCVar3 != (CPedAttractor *)0x0) {
    return pCVar3;
  }
  goto LAB_006a44a4;
LAB_006a4544:
  if (pCVar3 != (CPedAttractor *)0x0) {
    return pCVar3;
  }
  goto LAB_006a4548;
LAB_006a45e8:
  if (pCVar3 != (CPedAttractor *)0x0) {
    return pCVar3;
  }
  goto LAB_006a45ec;
LAB_006a468c:
  if (pCVar3 != (CPedAttractor *)0x0) {
    return pCVar3;
  }
  goto LAB_006a4690;
LAB_006a4730:
  if (pCVar3 != (CPedAttractor *)0x0) {
    return pCVar3;
  }
  goto LAB_006a4734;
LAB_006a47d4:
  if (pCVar3 != (CPedAttractor *)0x0) {
    return pCVar3;
  }
  goto LAB_006a47d8;
LAB_006a4878:
  if (pCVar3 != (CPedAttractor *)0x0) {
    return pCVar3;
  }
  goto LAB_006a487c;
LAB_006a491c:
  if (pCVar3 != (CPedAttractor *)0x0) {
    return pCVar3;
  }
  goto LAB_006a4920;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a435c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6a435c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100009ff, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6a435c` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a435c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a435c` | **CAST** | `(unique, 0x100009ff, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 5 | `0x6a4364` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a03, 4)` | Signed integer less-than (<) |
| 6 | `0x6a4364` | **CBRANCH** | `` | `(ram, 0x6a4400, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6a4364` | **CAST** | `(unique, 0x10000a03, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 8 | `0x6a4368` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6a4368` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a4368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a436c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x6a4370` | **BRANCH** | `` | `(ram, 0x6a43d0, 1)` | Unconditional jump to target address |
| 13 | `0x6a4374` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x6a4374` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a07, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x6a4374` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6a4374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6a4374` | **CAST** | `(unique, 0x10000a07, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 18 | `0x6a437c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a0b, 4)` | Signed integer less-than (<) |
| 19 | `0x6a437c` | **CBRANCH** | `` | `(ram, 0x6a43a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6a437c` | **CAST** | `(unique, 0x10000a0b, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 21 | `0x6a4380` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6a4380` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6a4380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6a4384` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x6a4388` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x6a4388` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6a4388` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6a438c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 29 | `0x6a4390` | **CBRANCH** | `` | `(ram, 0x6a43fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6a4394` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 31 | `0x6a439c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 32 | `0x6a439c` | **CBRANCH** | `` | `(ram, 0x6a4388, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6a43a0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x6a43a0` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a0f, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x6a43a0` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6a43a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000317, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6a43a0` | **CAST** | `(unique, 0x10000a0f, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 38 | `0x6a43a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a13, 4)` | Signed integer less-than (<) |
| 39 | `0x6a43a8` | **CBRANCH** | `` | `(ram, 0x6a43ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6a43a8` | **CAST** | `(unique, 0x10000a13, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 41 | `0x6a43ac` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x6a43ac` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6a43ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000327, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6a43b0` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x6a43b4` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x6a43b4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6a43b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6a43b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 49 | `0x6a43bc` | **CBRANCH** | `` | `(ram, 0x6a43fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6a43c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 51 | `0x6a43c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 52 | `0x6a43c8` | **CBRANCH** | `` | `(ram, 0x6a43b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6a43d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 54 | `0x6a43d0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6a43d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6a43d4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x6a43d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6a43d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 59 | `0x6a43dc` | **CBRANCH** | `` | `(ram, 0x6a43ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6a43e0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x6a43e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6a43e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 63 | `0x6a43e8` | **CBRANCH** | `` | `(ram, 0x6a4374, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6a43ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 65 | `0x6a43f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 66 | `0x6a43f4` | **CBRANCH** | `` | `(ram, 0x6a43d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6a43fc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x6a43fc` | **CBRANCH** | `` | `(ram, 0x6a49c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6a4400` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x6a4400` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000a17, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x6a4400` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6a4400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000357, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6a4400` | **CAST** | `(unique, 0x10000a17, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 74 | `0x6a4408` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a1b, 4)` | Signed integer less-than (<) |
| 75 | `0x6a4408` | **CBRANCH** | `` | `(ram, 0x6a44a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6a4408` | **CAST** | `(unique, 0x10000a1b, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 77 | `0x6a440c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x6a440c` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6a440c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000367, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6a4410` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 81 | `0x6a4414` | **BRANCH** | `` | `(ram, 0x6a4474, 1)` | Unconditional jump to target address |
| 82 | `0x6a4418` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x6a4418` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a1f, 4)` | Sign-extend integer to a larger bit-width |
| 84 | `0x6a4418` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6a4418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000377, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6a4418` | **CAST** | `(unique, 0x10000a1f, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 87 | `0x6a4420` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a23, 4)` | Signed integer less-than (<) |
| 88 | `0x6a4420` | **CBRANCH** | `` | `(ram, 0x6a4444, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6a4420` | **CAST** | `(unique, 0x10000a23, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 90 | `0x6a4424` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x6a4424` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6a4424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000387, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6a4428` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x6a442c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 95 | `0x6a442c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6a442c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6a4430` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 98 | `0x6a4434` | **CBRANCH** | `` | `(ram, 0x6a44a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6a4438` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 100 | `0x6a4440` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 101 | `0x6a4440` | **CBRANCH** | `` | `(ram, 0x6a442c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6a4444` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x6a4444` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a27, 4)` | Sign-extend integer to a larger bit-width |
| 104 | `0x6a4444` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6a4444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6a4444` | **CAST** | `(unique, 0x10000a27, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 107 | `0x6a444c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a2b, 4)` | Signed integer less-than (<) |
| 108 | `0x6a444c` | **CBRANCH** | `` | `(ram, 0x6a4490, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6a444c` | **CAST** | `(unique, 0x10000a2b, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 110 | `0x6a4450` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x6a4450` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6a4450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6a4454` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 114 | `0x6a4458` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 115 | `0x6a4458` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x6a4458` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6a445c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 118 | `0x6a4460` | **CBRANCH** | `` | `(ram, 0x6a44a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x6a4464` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 120 | `0x6a446c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 121 | `0x6a446c` | **CBRANCH** | `` | `(ram, 0x6a4458, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6a4474` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 123 | `0x6a4474` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6a4474` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x6a4478` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x6a4478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6a447c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 128 | `0x6a4480` | **CBRANCH** | `` | `(ram, 0x6a4490, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x6a4484` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x6a4484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6a4488` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 132 | `0x6a448c` | **CBRANCH** | `` | `(ram, 0x6a4418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6a4490` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 134 | `0x6a4498` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 135 | `0x6a4498` | **CBRANCH** | `` | `(ram, 0x6a4474, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 136 | `0x6a44a0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x6a44a0` | **CBRANCH** | `` | `(ram, 0x6a49c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 138 | `0x6a44a4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x6a44a4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000a2f, 4)` | Sign-extend integer to a larger bit-width |
| 140 | `0x6a44a4` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6a44a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6a44a4` | **CAST** | `(unique, 0x10000a2f, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 143 | `0x6a44ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a33, 4)` | Signed integer less-than (<) |
| 144 | `0x6a44ac` | **CBRANCH** | `` | `(ram, 0x6a4548, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 145 | `0x6a44ac` | **CAST** | `(unique, 0x10000a33, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 146 | `0x6a44b0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x6a44b0` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6a44b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6a44b4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 150 | `0x6a44b8` | **BRANCH** | `` | `(ram, 0x6a4518, 1)` | Unconditional jump to target address |
| 151 | `0x6a44bc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x6a44bc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a37, 4)` | Sign-extend integer to a larger bit-width |
| 153 | `0x6a44bc` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6a44bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6a44bc` | **CAST** | `(unique, 0x10000a37, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 156 | `0x6a44c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a3b, 4)` | Signed integer less-than (<) |
| 157 | `0x6a44c4` | **CBRANCH** | `` | `(ram, 0x6a44e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 158 | `0x6a44c4` | **CAST** | `(unique, 0x10000a3b, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 159 | `0x6a44c8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x6a44c8` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6a44c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6a44cc` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 163 | `0x6a44d0` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 164 | `0x6a44d0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x6a44d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x6a44d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 167 | `0x6a44d8` | **CBRANCH** | `` | `(ram, 0x6a4544, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x6a44dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 169 | `0x6a44e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 170 | `0x6a44e4` | **CBRANCH** | `` | `(ram, 0x6a44d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 171 | `0x6a44e8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x6a44e8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a3f, 4)` | Sign-extend integer to a larger bit-width |
| 173 | `0x6a44e8` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6a44e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000427, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6a44e8` | **CAST** | `(unique, 0x10000a3f, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 176 | `0x6a44f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a43, 4)` | Signed integer less-than (<) |
| 177 | `0x6a44f0` | **CBRANCH** | `` | `(ram, 0x6a4534, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 178 | `0x6a44f0` | **CAST** | `(unique, 0x10000a43, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 179 | `0x6a44f4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x6a44f4` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6a44f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000437, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6a44f8` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 183 | `0x6a44fc` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 184 | `0x6a44fc` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6a44fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x6a4500` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 187 | `0x6a4504` | **CBRANCH** | `` | `(ram, 0x6a4544, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x6a4508` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 189 | `0x6a4510` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 190 | `0x6a4510` | **CBRANCH** | `` | `(ram, 0x6a44fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 191 | `0x6a4518` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 192 | `0x6a4518` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x6a4518` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x6a451c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x6a451c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6a4520` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 197 | `0x6a4524` | **CBRANCH** | `` | `(ram, 0x6a4534, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 198 | `0x6a4528` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x6a4528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6a452c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 201 | `0x6a4530` | **CBRANCH** | `` | `(ram, 0x6a44bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 202 | `0x6a4534` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 203 | `0x6a453c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 204 | `0x6a453c` | **CBRANCH** | `` | `(ram, 0x6a4518, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 205 | `0x6a4544` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 206 | `0x6a4544` | **CBRANCH** | `` | `(ram, 0x6a49c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 207 | `0x6a4548` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 208 | `0x6a4548` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000a47, 4)` | Sign-extend integer to a larger bit-width |
| 209 | `0x6a4548` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6a4548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000467, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6a4548` | **CAST** | `(unique, 0x10000a47, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 212 | `0x6a4550` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a4b, 4)` | Signed integer less-than (<) |
| 213 | `0x6a4550` | **CBRANCH** | `` | `(ram, 0x6a45ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 214 | `0x6a4550` | **CAST** | `(unique, 0x10000a4b, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 215 | `0x6a4554` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x6a4554` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6a4554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000477, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6a4558` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 219 | `0x6a455c` | **BRANCH** | `` | `(ram, 0x6a45bc, 1)` | Unconditional jump to target address |
| 220 | `0x6a4560` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 221 | `0x6a4560` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a4f, 4)` | Sign-extend integer to a larger bit-width |
| 222 | `0x6a4560` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6a4560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000487, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6a4560` | **CAST** | `(unique, 0x10000a4f, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 225 | `0x6a4568` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a53, 4)` | Signed integer less-than (<) |
| 226 | `0x6a4568` | **CBRANCH** | `` | `(ram, 0x6a458c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 227 | `0x6a4568` | **CAST** | `(unique, 0x10000a53, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 228 | `0x6a456c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x6a456c` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6a456c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000497, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6a4570` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 232 | `0x6a4574` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 233 | `0x6a4574` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x6a4574` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x6a4578` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 236 | `0x6a457c` | **CBRANCH** | `` | `(ram, 0x6a45e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 237 | `0x6a4580` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 238 | `0x6a4588` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 239 | `0x6a4588` | **CBRANCH** | `` | `(ram, 0x6a4574, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 240 | `0x6a458c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 241 | `0x6a458c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a57, 4)` | Sign-extend integer to a larger bit-width |
| 242 | `0x6a458c` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6a458c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6a458c` | **CAST** | `(unique, 0x10000a57, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 245 | `0x6a4594` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a5b, 4)` | Signed integer less-than (<) |
| 246 | `0x6a4594` | **CBRANCH** | `` | `(ram, 0x6a45d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 247 | `0x6a4594` | **CAST** | `(unique, 0x10000a5b, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 248 | `0x6a4598` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x6a4598` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6a4598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6a459c` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 252 | `0x6a45a0` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 253 | `0x6a45a0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x6a45a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x6a45a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 256 | `0x6a45a8` | **CBRANCH** | `` | `(ram, 0x6a45e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 257 | `0x6a45ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 258 | `0x6a45b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 259 | `0x6a45b4` | **CBRANCH** | `` | `(ram, 0x6a45a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 260 | `0x6a45bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 261 | `0x6a45bc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x6a45bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x6a45c0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x6a45c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6a45c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 266 | `0x6a45c8` | **CBRANCH** | `` | `(ram, 0x6a45d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 267 | `0x6a45cc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 268 | `0x6a45cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x6a45d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 270 | `0x6a45d4` | **CBRANCH** | `` | `(ram, 0x6a4560, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 271 | `0x6a45d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 272 | `0x6a45e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 273 | `0x6a45e0` | **CBRANCH** | `` | `(ram, 0x6a45bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 274 | `0x6a45e8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 275 | `0x6a45e8` | **CBRANCH** | `` | `(ram, 0x6a49c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 276 | `0x6a45ec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 277 | `0x6a45ec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000a5f, 4)` | Sign-extend integer to a larger bit-width |
| 278 | `0x6a45ec` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6a45ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6a45ec` | **CAST** | `(unique, 0x10000a5f, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 281 | `0x6a45f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a63, 4)` | Signed integer less-than (<) |
| 282 | `0x6a45f4` | **CBRANCH** | `` | `(ram, 0x6a4690, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 283 | `0x6a45f4` | **CAST** | `(unique, 0x10000a63, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 284 | `0x6a45f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x6a45f8` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6a45f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6a45fc` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 288 | `0x6a4600` | **BRANCH** | `` | `(ram, 0x6a4660, 1)` | Unconditional jump to target address |
| 289 | `0x6a4604` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x6a4604` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a67, 4)` | Sign-extend integer to a larger bit-width |
| 291 | `0x6a4604` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6a4604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6a4604` | **CAST** | `(unique, 0x10000a67, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 294 | `0x6a460c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a6b, 4)` | Signed integer less-than (<) |
| 295 | `0x6a460c` | **CBRANCH** | `` | `(ram, 0x6a4630, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 296 | `0x6a460c` | **CAST** | `(unique, 0x10000a6b, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 297 | `0x6a4610` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 298 | `0x6a4610` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x6a4610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000051f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6a4614` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 301 | `0x6a4618` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 302 | `0x6a4618` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x6a4618` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x6a461c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 305 | `0x6a4620` | **CBRANCH** | `` | `(ram, 0x6a468c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 306 | `0x6a4624` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 307 | `0x6a462c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 308 | `0x6a462c` | **CBRANCH** | `` | `(ram, 0x6a4618, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 309 | `0x6a4630` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 310 | `0x6a4630` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a6f, 4)` | Sign-extend integer to a larger bit-width |
| 311 | `0x6a4630` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x6a4630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000537, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x6a4630` | **CAST** | `(unique, 0x10000a6f, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 314 | `0x6a4638` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a73, 4)` | Signed integer less-than (<) |
| 315 | `0x6a4638` | **CBRANCH** | `` | `(ram, 0x6a467c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 316 | `0x6a4638` | **CAST** | `(unique, 0x10000a73, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 317 | `0x6a463c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 318 | `0x6a463c` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6a463c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000547, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6a4640` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 321 | `0x6a4644` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 322 | `0x6a4644` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x6a4644` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x6a4648` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 325 | `0x6a464c` | **CBRANCH** | `` | `(ram, 0x6a468c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 326 | `0x6a4650` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 327 | `0x6a4658` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 328 | `0x6a4658` | **CBRANCH** | `` | `(ram, 0x6a4644, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 329 | `0x6a4660` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 330 | `0x6a4660` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x6a4660` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x6a4664` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 333 | `0x6a4664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x6a4668` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 335 | `0x6a466c` | **CBRANCH** | `` | `(ram, 0x6a467c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 336 | `0x6a4670` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 337 | `0x6a4670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x6a4674` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 339 | `0x6a4678` | **CBRANCH** | `` | `(ram, 0x6a4604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 340 | `0x6a467c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 341 | `0x6a4684` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 342 | `0x6a4684` | **CBRANCH** | `` | `(ram, 0x6a4660, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 343 | `0x6a468c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 344 | `0x6a468c` | **CBRANCH** | `` | `(ram, 0x6a49c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 345 | `0x6a4690` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 346 | `0x6a4690` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000a77, 4)` | Sign-extend integer to a larger bit-width |
| 347 | `0x6a4690` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x6a4690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000577, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6a4690` | **CAST** | `(unique, 0x10000a77, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 350 | `0x6a4698` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a7b, 4)` | Signed integer less-than (<) |
| 351 | `0x6a4698` | **CBRANCH** | `` | `(ram, 0x6a4734, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 352 | `0x6a4698` | **CAST** | `(unique, 0x10000a7b, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 353 | `0x6a469c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 354 | `0x6a469c` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x6a469c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000587, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x6a46a0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 357 | `0x6a46a4` | **BRANCH** | `` | `(ram, 0x6a4704, 1)` | Unconditional jump to target address |
| 358 | `0x6a46a8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 359 | `0x6a46a8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a7f, 4)` | Sign-extend integer to a larger bit-width |
| 360 | `0x6a46a8` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x6a46a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000597, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x6a46a8` | **CAST** | `(unique, 0x10000a7f, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 363 | `0x6a46b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a83, 4)` | Signed integer less-than (<) |
| 364 | `0x6a46b0` | **CBRANCH** | `` | `(ram, 0x6a46d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 365 | `0x6a46b0` | **CAST** | `(unique, 0x10000a83, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 366 | `0x6a46b4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 367 | `0x6a46b4` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6a46b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6a46b8` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 370 | `0x6a46bc` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 371 | `0x6a46bc` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x6a46bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x6a46c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 374 | `0x6a46c4` | **CBRANCH** | `` | `(ram, 0x6a4730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 375 | `0x6a46c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 376 | `0x6a46d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 377 | `0x6a46d0` | **CBRANCH** | `` | `(ram, 0x6a46bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 378 | `0x6a46d4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 379 | `0x6a46d4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a87, 4)` | Sign-extend integer to a larger bit-width |
| 380 | `0x6a46d4` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x6a46d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x6a46d4` | **CAST** | `(unique, 0x10000a87, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 383 | `0x6a46dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a8b, 4)` | Signed integer less-than (<) |
| 384 | `0x6a46dc` | **CBRANCH** | `` | `(ram, 0x6a4720, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 385 | `0x6a46dc` | **CAST** | `(unique, 0x10000a8b, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 386 | `0x6a46e0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 387 | `0x6a46e0` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x6a46e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x6a46e4` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 390 | `0x6a46e8` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 391 | `0x6a46e8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x6a46e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x6a46ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 394 | `0x6a46f0` | **CBRANCH** | `` | `(ram, 0x6a4730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 395 | `0x6a46f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 396 | `0x6a46fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 397 | `0x6a46fc` | **CBRANCH** | `` | `(ram, 0x6a46e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 398 | `0x6a4704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 399 | `0x6a4704` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x6a4704` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x6a4708` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 402 | `0x6a4708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x6a470c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 404 | `0x6a4710` | **CBRANCH** | `` | `(ram, 0x6a4720, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 405 | `0x6a4714` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 406 | `0x6a4714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x6a4718` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 408 | `0x6a471c` | **CBRANCH** | `` | `(ram, 0x6a46a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 409 | `0x6a4720` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 410 | `0x6a4728` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 411 | `0x6a4728` | **CBRANCH** | `` | `(ram, 0x6a4704, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 412 | `0x6a4730` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 413 | `0x6a4730` | **CBRANCH** | `` | `(ram, 0x6a49c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 414 | `0x6a4734` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 415 | `0x6a4734` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000a8f, 4)` | Sign-extend integer to a larger bit-width |
| 416 | `0x6a4734` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x6a4734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x6a4734` | **CAST** | `(unique, 0x10000a8f, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 419 | `0x6a473c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a93, 4)` | Signed integer less-than (<) |
| 420 | `0x6a473c` | **CBRANCH** | `` | `(ram, 0x6a47d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 421 | `0x6a473c` | **CAST** | `(unique, 0x10000a93, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 422 | `0x6a4740` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 423 | `0x6a4740` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x6a4740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000060f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x6a4744` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 426 | `0x6a4748` | **BRANCH** | `` | `(ram, 0x6a47a8, 1)` | Unconditional jump to target address |
| 427 | `0x6a474c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 428 | `0x6a474c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a97, 4)` | Sign-extend integer to a larger bit-width |
| 429 | `0x6a474c` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x6a474c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000061f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x6a474c` | **CAST** | `(unique, 0x10000a97, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 432 | `0x6a4754` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a9b, 4)` | Signed integer less-than (<) |
| 433 | `0x6a4754` | **CBRANCH** | `` | `(ram, 0x6a4778, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 434 | `0x6a4754` | **CAST** | `(unique, 0x10000a9b, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 435 | `0x6a4758` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 436 | `0x6a4758` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x6a4758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000062f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x6a475c` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 439 | `0x6a4760` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 440 | `0x6a4760` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x6a4760` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x6a4764` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 443 | `0x6a4768` | **CBRANCH** | `` | `(ram, 0x6a47d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 444 | `0x6a476c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 445 | `0x6a4774` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 446 | `0x6a4774` | **CBRANCH** | `` | `(ram, 0x6a4760, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 447 | `0x6a4778` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 448 | `0x6a4778` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a9f, 4)` | Sign-extend integer to a larger bit-width |
| 449 | `0x6a4778` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x6a4778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000647, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x6a4778` | **CAST** | `(unique, 0x10000a9f, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 452 | `0x6a4780` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000aa3, 4)` | Signed integer less-than (<) |
| 453 | `0x6a4780` | **CBRANCH** | `` | `(ram, 0x6a47c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 454 | `0x6a4780` | **CAST** | `(unique, 0x10000aa3, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 455 | `0x6a4784` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 456 | `0x6a4784` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x6a4784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000657, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x6a4788` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 459 | `0x6a478c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 460 | `0x6a478c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x6a478c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x6a4790` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 463 | `0x6a4794` | **CBRANCH** | `` | `(ram, 0x6a47d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 464 | `0x6a4798` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 465 | `0x6a47a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 466 | `0x6a47a0` | **CBRANCH** | `` | `(ram, 0x6a478c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 467 | `0x6a47a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 468 | `0x6a47a8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x6a47a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x6a47ac` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 471 | `0x6a47ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x6a47b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 473 | `0x6a47b4` | **CBRANCH** | `` | `(ram, 0x6a47c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 474 | `0x6a47b8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 475 | `0x6a47b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x6a47bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 477 | `0x6a47c0` | **CBRANCH** | `` | `(ram, 0x6a474c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 478 | `0x6a47c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 479 | `0x6a47cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 480 | `0x6a47cc` | **CBRANCH** | `` | `(ram, 0x6a47a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 481 | `0x6a47d4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 482 | `0x6a47d4` | **CBRANCH** | `` | `(ram, 0x6a49c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 483 | `0x6a47d8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 484 | `0x6a47d8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000aa7, 4)` | Sign-extend integer to a larger bit-width |
| 485 | `0x6a47d8` | **PTRSUB** | `(unique, 0x10000687, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x6a47d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000687, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x6a47d8` | **CAST** | `(unique, 0x10000aa7, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 488 | `0x6a47e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000aab, 4)` | Signed integer less-than (<) |
| 489 | `0x6a47e0` | **CBRANCH** | `` | `(ram, 0x6a487c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 490 | `0x6a47e0` | **CAST** | `(unique, 0x10000aab, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 491 | `0x6a47e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 492 | `0x6a47e4` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x6a47e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000697, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x6a47e8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 495 | `0x6a47ec` | **BRANCH** | `` | `(ram, 0x6a484c, 1)` | Unconditional jump to target address |
| 496 | `0x6a47f0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 497 | `0x6a47f0` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000aaf, 4)` | Sign-extend integer to a larger bit-width |
| 498 | `0x6a47f0` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x6a47f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x6a47f0` | **CAST** | `(unique, 0x10000aaf, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 501 | `0x6a47f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000ab3, 4)` | Signed integer less-than (<) |
| 502 | `0x6a47f8` | **CBRANCH** | `` | `(ram, 0x6a481c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 503 | `0x6a47f8` | **CAST** | `(unique, 0x10000ab3, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 504 | `0x6a47fc` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 505 | `0x6a47fc` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x6a47fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x6a4800` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 508 | `0x6a4804` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 509 | `0x6a4804` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x6a4804` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x6a4808` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 512 | `0x6a480c` | **CBRANCH** | `` | `(ram, 0x6a4878, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 513 | `0x6a4810` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 514 | `0x6a4818` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 515 | `0x6a4818` | **CBRANCH** | `` | `(ram, 0x6a4804, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 516 | `0x6a481c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 517 | `0x6a481c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000ab7, 4)` | Sign-extend integer to a larger bit-width |
| 518 | `0x6a481c` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x6a481c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x6a481c` | **CAST** | `(unique, 0x10000ab7, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 521 | `0x6a4824` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000abb, 4)` | Signed integer less-than (<) |
| 522 | `0x6a4824` | **CBRANCH** | `` | `(ram, 0x6a4868, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 523 | `0x6a4824` | **CAST** | `(unique, 0x10000abb, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 524 | `0x6a4828` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 525 | `0x6a4828` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x6a4828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x6a482c` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 528 | `0x6a4830` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 529 | `0x6a4830` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x6a4830` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x6a4834` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 532 | `0x6a4838` | **CBRANCH** | `` | `(ram, 0x6a4878, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 533 | `0x6a483c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 534 | `0x6a4844` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 535 | `0x6a4844` | **CBRANCH** | `` | `(ram, 0x6a4830, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 536 | `0x6a484c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 537 | `0x6a484c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x6a484c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 539 | `0x6a4850` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 540 | `0x6a4850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x6a4854` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 542 | `0x6a4858` | **CBRANCH** | `` | `(ram, 0x6a4868, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 543 | `0x6a485c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 544 | `0x6a485c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x6a4860` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 546 | `0x6a4864` | **CBRANCH** | `` | `(ram, 0x6a47f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 547 | `0x6a4868` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 548 | `0x6a4870` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 549 | `0x6a4870` | **CBRANCH** | `` | `(ram, 0x6a484c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 550 | `0x6a4878` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 551 | `0x6a4878` | **CBRANCH** | `` | `(ram, 0x6a49c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 552 | `0x6a487c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 553 | `0x6a487c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000abf, 4)` | Sign-extend integer to a larger bit-width |
| 554 | `0x6a487c` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x6a487c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000070f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x6a487c` | **CAST** | `(unique, 0x10000abf, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 557 | `0x6a4884` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000ac3, 4)` | Signed integer less-than (<) |
| 558 | `0x6a4884` | **CBRANCH** | `` | `(ram, 0x6a4920, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 559 | `0x6a4884` | **CAST** | `(unique, 0x10000ac3, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 560 | `0x6a4888` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 561 | `0x6a4888` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x6a4888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000071f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x6a488c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 564 | `0x6a4890` | **BRANCH** | `` | `(ram, 0x6a48f0, 1)` | Unconditional jump to target address |
| 565 | `0x6a4894` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 566 | `0x6a4894` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000ac7, 4)` | Sign-extend integer to a larger bit-width |
| 567 | `0x6a4894` | **PTRSUB** | `(unique, 0x1000072f, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x6a4894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000072f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x6a4894` | **CAST** | `(unique, 0x10000ac7, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 570 | `0x6a489c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000acb, 4)` | Signed integer less-than (<) |
| 571 | `0x6a489c` | **CBRANCH** | `` | `(ram, 0x6a48c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 572 | `0x6a489c` | **CAST** | `(unique, 0x10000acb, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 573 | `0x6a48a0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 574 | `0x6a48a0` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x6a48a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000073f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x6a48a4` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 577 | `0x6a48a8` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 578 | `0x6a48a8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x6a48a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x6a48ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 581 | `0x6a48b0` | **CBRANCH** | `` | `(ram, 0x6a491c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 582 | `0x6a48b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 583 | `0x6a48bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 584 | `0x6a48bc` | **CBRANCH** | `` | `(ram, 0x6a48a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 585 | `0x6a48c0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 586 | `0x6a48c0` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000acf, 4)` | Sign-extend integer to a larger bit-width |
| 587 | `0x6a48c0` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x6a48c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000757, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x6a48c0` | **CAST** | `(unique, 0x10000acf, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 590 | `0x6a48c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000ad3, 4)` | Signed integer less-than (<) |
| 591 | `0x6a48c8` | **CBRANCH** | `` | `(ram, 0x6a490c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 592 | `0x6a48c8` | **CAST** | `(unique, 0x10000ad3, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 593 | `0x6a48cc` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 594 | `0x6a48cc` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x6a48cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000767, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x6a48d0` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 597 | `0x6a48d4` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 598 | `0x6a48d4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x6a48d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x6a48d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 601 | `0x6a48dc` | **CBRANCH** | `` | `(ram, 0x6a491c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 602 | `0x6a48e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 603 | `0x6a48e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 604 | `0x6a48e8` | **CBRANCH** | `` | `(ram, 0x6a48d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 605 | `0x6a48f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 606 | `0x6a48f0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x6a48f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 608 | `0x6a48f4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 609 | `0x6a48f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x6a48f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 611 | `0x6a48fc` | **CBRANCH** | `` | `(ram, 0x6a490c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 612 | `0x6a4900` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 613 | `0x6a4900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x6a4904` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 615 | `0x6a4908` | **CBRANCH** | `` | `(ram, 0x6a4894, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 616 | `0x6a490c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 617 | `0x6a4914` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 618 | `0x6a4914` | **CBRANCH** | `` | `(ram, 0x6a48f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 619 | `0x6a491c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 620 | `0x6a491c` | **CBRANCH** | `` | `(ram, 0x6a49c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 621 | `0x6a4920` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 622 | `0x6a4920` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000ad7, 4)` | Sign-extend integer to a larger bit-width |
| 623 | `0x6a4920` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x6a4920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000797, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x6a4920` | **CAST** | `(unique, 0x10000ad7, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 626 | `0x6a4928` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000adb, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 627 | `0x6a4928` | **CBRANCH** | `` | `(ram, 0x6a49c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 628 | `0x6a4928` | **CAST** | `(unique, 0x10000adb, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 629 | `0x6a492c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 630 | `0x6a492c` | **PTRSUB** | `(unique, 0x100007a7, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x6a492c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x6a4930` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 633 | `0x6a4934` | **BRANCH** | `` | `(ram, 0x6a4994, 1)` | Unconditional jump to target address |
| 634 | `0x6a4938` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 635 | `0x6a4938` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000adf, 4)` | Sign-extend integer to a larger bit-width |
| 636 | `0x6a4938` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x6a4938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x6a4938` | **CAST** | `(unique, 0x10000adf, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 639 | `0x6a4940` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000ae3, 4)` | Signed integer less-than (<) |
| 640 | `0x6a4940` | **CBRANCH** | `` | `(ram, 0x6a4964, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 641 | `0x6a4940` | **CAST** | `(unique, 0x10000ae3, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 642 | `0x6a4944` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 643 | `0x6a4944` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x6a4944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x6a4948` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 646 | `0x6a494c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 647 | `0x6a494c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x6a494c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 649 | `0x6a4950` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 650 | `0x6a4954` | **CBRANCH** | `` | `(ram, 0x6a49c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 651 | `0x6a4958` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 652 | `0x6a4960` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 653 | `0x6a4960` | **CBRANCH** | `` | `(ram, 0x6a494c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 654 | `0x6a4964` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 655 | `0x6a4964` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000ae7, 4)` | Sign-extend integer to a larger bit-width |
| 656 | `0x6a4964` | **PTRSUB** | `(unique, 0x100007df, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x6a4964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x6a4964` | **CAST** | `(unique, 0x10000ae7, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 659 | `0x6a496c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000aeb, 4)` | Signed integer less-than (<) |
| 660 | `0x6a496c` | **CBRANCH** | `` | `(ram, 0x6a49b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 661 | `0x6a496c` | **CAST** | `(unique, 0x10000aeb, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 662 | `0x6a4970` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 663 | `0x6a4970` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x6a4970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x6a4974` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 666 | `0x6a4978` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 667 | `0x6a4978` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x6a4978` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x6a497c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 670 | `0x6a4980` | **CBRANCH** | `` | `(ram, 0x6a49c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 671 | `0x6a4984` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 672 | `0x6a498c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 673 | `0x6a498c` | **CBRANCH** | `` | `(ram, 0x6a4978, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 674 | `0x6a4994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 675 | `0x6a4994` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x6a4994` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x6a4998` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 678 | `0x6a4998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x6a499c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 680 | `0x6a49a0` | **CBRANCH** | `` | `(ram, 0x6a49b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 681 | `0x6a49a4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 682 | `0x6a49a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x6a49a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 684 | `0x6a49ac` | **CBRANCH** | `` | `(ram, 0x6a4938, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 685 | `0x6a49b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 686 | `0x6a49bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 687 | `0x6a49bc` | **CBRANCH** | `` | `(ram, 0x6a4994, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 688 | `0x6a49c0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 689 | `0x6a49c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 690 | `0x6a49c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 691 | `0x6a49c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 692 | `0x6a49c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 693 | `0x6a49c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 694 | `0x6a49c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 695 | `0x6a49c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 696 | `0x6a49c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 697 | `0x6a49c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 698 | `0x6a49c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 699 | `0x6a49c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 700 | `0x6a49c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 701 | `0x6a49c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 702 | `0x6a49c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 703 | `0x6a49c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 704 | `0x6a49c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 705 | `0x6a49c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 706 | `0x6a49c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 707 | `0x6a49c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 708 | `0x6a49c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 709 | `0x6a49c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 710 | `0x6a49c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 711 | `0x6a49c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 712 | `0x6a49cc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 713 | `0x6a49d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 3511 | 3666 | 155 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 1 | 3775 | 3774 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 69 | 3781 | 3712 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 137 | 3787 | 3650 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 205 | 3793 | 3588 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 273 | 3799 | 3526 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 341 | 3805 | 3464 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 409 | 3811 | 3402 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 477 | 3817 | 3340 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 545 | 3823 | 3278 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 613 | 3829 | 3216 |
| pPed | (register, 0x4008, 8) | ? | — | 710 | 1708 | 998 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1631 | 3777 | 2146 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1682 | 3779 | 2097 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1526 | 3783 | 2257 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1577 | 3785 | 2208 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1421 | 3789 | 2368 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1472 | 3791 | 2319 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1316 | 3795 | 2479 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1367 | 3797 | 2430 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1211 | 3801 | 2590 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1262 | 3803 | 2541 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1106 | 3807 | 2701 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1157 | 3809 | 2652 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1001 | 3813 | 2812 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1052 | 3815 | 2763 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 896 | 3819 | 2923 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 947 | 3821 | 2874 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 791 | 3825 | 3034 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 842 | 3827 | 2985 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 684 | 3831 | 3147 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 735 | 3833 | 3098 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 23 | 3742 | 3719 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 91 | 3745 | 3654 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 159 | 3748 | 3589 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 227 | 3751 | 3524 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 295 | 3754 | 3459 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 363 | 3757 | 3394 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 431 | 3760 | 3329 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 499 | 3763 | 3264 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 567 | 3766 | 3199 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 635 | 3772 | 3137 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 52 | 3084 | 3032 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 120 | 3082 | 2962 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 188 | 3080 | 2892 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 256 | 3078 | 2822 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 324 | 3076 | 2752 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 392 | 3074 | 2682 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 460 | 3072 | 2612 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 528 | 3070 | 2542 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 596 | 3068 | 2472 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 664 | 3067 | 2403 |
| lVar4 | (register, 0x4058, 8) | ? | — | 52 | 3525 | 3473 |
| lVar4 | (register, 0x4058, 8) | ? | — | 17 | 3084 | 3067 |
| lVar4 | (register, 0x4058, 8) | ? | — | 120 | 3542 | 3422 |
| lVar4 | (register, 0x4058, 8) | ? | — | 85 | 3082 | 2997 |
| lVar4 | (register, 0x4058, 8) | ? | — | 188 | 3559 | 3371 |
| lVar4 | (register, 0x4058, 8) | ? | — | 153 | 3080 | 2927 |
| lVar4 | (register, 0x4058, 8) | ? | — | 256 | 3576 | 3320 |
| lVar4 | (register, 0x4058, 8) | ? | — | 221 | 3078 | 2857 |
| lVar4 | (register, 0x4058, 8) | ? | — | 324 | 3593 | 3269 |
| lVar4 | (register, 0x4058, 8) | ? | — | 289 | 3076 | 2787 |
| lVar4 | (register, 0x4058, 8) | ? | — | 392 | 3610 | 3218 |
| lVar4 | (register, 0x4058, 8) | ? | — | 357 | 3074 | 2717 |
| lVar4 | (register, 0x4058, 8) | ? | — | 460 | 3627 | 3167 |
| lVar4 | (register, 0x4058, 8) | ? | — | 425 | 3072 | 2647 |
| lVar4 | (register, 0x4058, 8) | ? | — | 528 | 3644 | 3116 |
| lVar4 | (register, 0x4058, 8) | ? | — | 493 | 3070 | 2577 |
| lVar4 | (register, 0x4058, 8) | ? | — | 596 | 3661 | 3065 |
| lVar4 | (register, 0x4058, 8) | ? | — | 561 | 3068 | 2507 |
| lVar4 | (register, 0x4058, 8) | ? | — | 664 | 3678 | 3014 |
| lVar4 | (register, 0x4058, 8) | ? | — | 629 | 3067 | 2438 |
| pEntity | (register, 0x4018, 8) | ? | — | 43 | 655 | 612 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1666 | 3296 | 1630 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1717 | 3290 | 1573 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1561 | 3289 | 1728 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1612 | 3283 | 1671 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1456 | 3282 | 1826 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1507 | 3276 | 1769 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1351 | 3275 | 1924 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1402 | 3269 | 1867 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1246 | 3268 | 2022 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1297 | 3262 | 1965 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1141 | 3261 | 2120 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1192 | 3255 | 2063 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1036 | 3254 | 2218 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1087 | 3249 | 2162 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 931 | 3248 | 2317 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 982 | 3244 | 2262 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 826 | 3243 | 2417 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 877 | 3239 | 2362 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 719 | 3238 | 2519 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 770 | 3234 | 2464 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1666 | 3519 | 1853 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1647 | 3296 | 1649 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1717 | 3524 | 1807 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1698 | 3290 | 1592 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1561 | 3536 | 1975 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1542 | 3289 | 1747 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1612 | 3541 | 1929 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1593 | 3283 | 1690 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1456 | 3553 | 2097 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1437 | 3282 | 1845 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1507 | 3558 | 2051 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1488 | 3276 | 1788 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1351 | 3570 | 2219 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1332 | 3275 | 1943 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1402 | 3575 | 2173 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1383 | 3269 | 1886 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1246 | 3587 | 2341 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1227 | 3268 | 2041 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1297 | 3592 | 2295 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1278 | 3262 | 1984 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1141 | 3604 | 2463 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1122 | 3261 | 2139 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1192 | 3609 | 2417 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1173 | 3255 | 2082 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1036 | 3621 | 2585 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1017 | 3254 | 2237 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1087 | 3626 | 2539 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1068 | 3249 | 2181 |
| lVar5 | (register, 0x4070, 8) | ? | — | 931 | 3638 | 2707 |
| lVar5 | (register, 0x4070, 8) | ? | — | 912 | 3248 | 2336 |
| lVar5 | (register, 0x4070, 8) | ? | — | 982 | 3643 | 2661 |
| lVar5 | (register, 0x4070, 8) | ? | — | 963 | 3244 | 2281 |
| lVar5 | (register, 0x4070, 8) | ? | — | 826 | 3655 | 2829 |
| lVar5 | (register, 0x4070, 8) | ? | — | 807 | 3243 | 2436 |
| lVar5 | (register, 0x4070, 8) | ? | — | 877 | 3660 | 2783 |
| lVar5 | (register, 0x4070, 8) | ? | — | 858 | 3239 | 2381 |
| lVar5 | (register, 0x4070, 8) | ? | — | 719 | 3672 | 2953 |
| lVar5 | (register, 0x4070, 8) | ? | — | 700 | 3238 | 2538 |
| lVar5 | (register, 0x4070, 8) | ? | — | 770 | 3677 | 2907 |
| lVar5 | (register, 0x4070, 8) | ? | — | 751 | 3234 | 2483 |
| pEffect | (register, 0x4010, 8) | ? | — | 30 | 642 | 612 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractorManager * | 1 |
| pPed | CPed * | 1 |
| pEntity | CEntity * | 1 |
| pEffect | C2dEffect * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedAttractorManager * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4058, 8) | 0x6a43d0 | PTRADD@0x6a43d0, INT_ADD@0x6a43ec |
| lVar4 | (register, 0x4058, 8) | 0x6a4474 | PTRADD@0x6a4474, INT_ADD@0x6a4490 |
| lVar4 | (register, 0x4058, 8) | 0x6a4518 | PTRADD@0x6a4518, INT_ADD@0x6a4534 |
| lVar4 | (register, 0x4058, 8) | 0x6a45bc | PTRADD@0x6a45bc, INT_ADD@0x6a45d8 |
| lVar4 | (register, 0x4058, 8) | 0x6a4660 | PTRADD@0x6a4660, INT_ADD@0x6a467c |
| lVar4 | (register, 0x4058, 8) | 0x6a4704 | PTRADD@0x6a4704, INT_ADD@0x6a4720 |
| lVar4 | (register, 0x4058, 8) | 0x6a47a8 | PTRADD@0x6a47a8, INT_ADD@0x6a47c4 |
| lVar4 | (register, 0x4058, 8) | 0x6a484c | PTRADD@0x6a484c, INT_ADD@0x6a4868 |
| lVar4 | (register, 0x4058, 8) | 0x6a48f0 | PTRADD@0x6a48f0, INT_ADD@0x6a490c |
| lVar4 | (register, 0x4058, 8) | 0x6a4994 | PTRADD@0x6a4994, INT_ADD@0x6a49b0 |
| lVar5 | (register, 0x4070, 8) | 0x6a4388 | PTRADD@0x6a4388, INT_ADD@0x6a4394 |
| lVar5 | (register, 0x4070, 8) | 0x6a43b4 | PTRADD@0x6a43b4, INT_ADD@0x6a43c0 |
| lVar5 | (register, 0x4070, 8) | 0x6a442c | PTRADD@0x6a442c, INT_ADD@0x6a4438 |
| lVar5 | (register, 0x4070, 8) | 0x6a4458 | PTRADD@0x6a4458, INT_ADD@0x6a4464 |
| lVar5 | (register, 0x4070, 8) | 0x6a44d0 | PTRADD@0x6a44d0, INT_ADD@0x6a44dc |
| lVar5 | (register, 0x4070, 8) | 0x6a44fc | PTRADD@0x6a44fc, INT_ADD@0x6a4508 |
| lVar5 | (register, 0x4070, 8) | 0x6a4574 | PTRADD@0x6a4574, INT_ADD@0x6a4580 |
| lVar5 | (register, 0x4070, 8) | 0x6a45a0 | PTRADD@0x6a45a0, INT_ADD@0x6a45ac |
| lVar5 | (register, 0x4070, 8) | 0x6a4618 | PTRADD@0x6a4618, INT_ADD@0x6a4624 |
| lVar5 | (register, 0x4070, 8) | 0x6a4644 | PTRADD@0x6a4644, INT_ADD@0x6a4650 |
| lVar5 | (register, 0x4070, 8) | 0x6a46bc | PTRADD@0x6a46bc, INT_ADD@0x6a46c8 |
| lVar5 | (register, 0x4070, 8) | 0x6a46e8 | PTRADD@0x6a46e8, INT_ADD@0x6a46f4 |
| lVar5 | (register, 0x4070, 8) | 0x6a4760 | PTRADD@0x6a4760, INT_ADD@0x6a476c |
| lVar5 | (register, 0x4070, 8) | 0x6a478c | PTRADD@0x6a478c, INT_ADD@0x6a4798 |
| lVar5 | (register, 0x4070, 8) | 0x6a4804 | PTRADD@0x6a4804, INT_ADD@0x6a4810 |
| lVar5 | (register, 0x4070, 8) | 0x6a4830 | PTRADD@0x6a4830, INT_ADD@0x6a483c |
| lVar5 | (register, 0x4070, 8) | 0x6a48a8 | PTRADD@0x6a48a8, INT_ADD@0x6a48b4 |
| lVar5 | (register, 0x4070, 8) | 0x6a48d4 | PTRADD@0x6a48d4, INT_ADD@0x6a48e0 |
| lVar5 | (register, 0x4070, 8) | 0x6a494c | PTRADD@0x6a494c, INT_ADD@0x6a4958 |
| lVar5 | (register, 0x4070, 8) | 0x6a4978 | PTRADD@0x6a4978, INT_ADD@0x6a4984 |

### SSA Def-Use Graph

Nodes: 134 | Edges: 480

## Decompiler AST

Nodes: 1581 | Edges: 1580

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a435c | — |
| block_1 | BlockNode | B1 | 0x6a4368 | — |
| block_2 | BlockNode | B2 | 0x6a43d0 | — |
| block_3 | BlockNode | B3 | 0x6a43e0 | — |
| block_4 | BlockNode | B4 | 0x6a4374 | — |
| block_5 | BlockNode | B5 | 0x6a4380 | — |
| block_6 | BlockNode | B6 | 0x6a4388 | — |
| block_7 | BlockNode | B7 | 0x6a4394 | — |
| block_8 | BlockNode | B8 | 0x6a43a0 | — |
| block_9 | BlockNode | B9 | 0x6a43ac | — |
| block_10 | BlockNode | B10 | 0x6a43b4 | — |
| block_11 | BlockNode | B11 | 0x6a43fc | — |
| block_12 | BlockNode | B12 | 0x6a49c0 | — |
| block_13 | BlockNode | B13 | 0x6a43c0 | — |
| block_14 | BlockNode | B14 | 0x6a43ec | — |
| block_15 | BlockNode | B15 | 0x6a4400 | — |
| block_16 | BlockNode | B16 | 0x6a440c | — |
| block_17 | BlockNode | B17 | 0x6a4474 | — |
| block_18 | BlockNode | B18 | 0x6a4484 | — |
| block_19 | BlockNode | B19 | 0x6a4418 | — |
| block_20 | BlockNode | B20 | 0x6a4424 | — |
| block_21 | BlockNode | B21 | 0x6a442c | — |
| block_22 | BlockNode | B22 | 0x6a4438 | — |
| block_23 | BlockNode | B23 | 0x6a4444 | — |
| block_24 | BlockNode | B24 | 0x6a4450 | — |
| block_25 | BlockNode | B25 | 0x6a4458 | — |
| block_26 | BlockNode | B26 | 0x6a44a0 | — |
| block_27 | BlockNode | B27 | 0x6a49c0 | — |
| block_28 | BlockNode | B28 | 0x6a4464 | — |
| block_29 | BlockNode | B29 | 0x6a4490 | — |
| block_30 | BlockNode | B30 | 0x6a44a4 | — |
| block_31 | BlockNode | B31 | 0x6a44b0 | — |
| block_32 | BlockNode | B32 | 0x6a4518 | — |
| block_33 | BlockNode | B33 | 0x6a4528 | — |
| block_34 | BlockNode | B34 | 0x6a44bc | — |
| block_35 | BlockNode | B35 | 0x6a44c8 | — |
| block_36 | BlockNode | B36 | 0x6a44d0 | — |
| block_37 | BlockNode | B37 | 0x6a44dc | — |
| block_38 | BlockNode | B38 | 0x6a44e8 | — |
| block_39 | BlockNode | B39 | 0x6a44f4 | — |
| block_40 | BlockNode | B40 | 0x6a44fc | — |
| block_41 | BlockNode | B41 | 0x6a4544 | — |
| block_42 | BlockNode | B42 | 0x6a49c0 | — |
| block_43 | BlockNode | B43 | 0x6a4508 | — |
| block_44 | BlockNode | B44 | 0x6a4534 | — |
| block_45 | BlockNode | B45 | 0x6a4548 | — |
| block_46 | BlockNode | B46 | 0x6a4554 | — |
| block_47 | BlockNode | B47 | 0x6a45bc | — |
| block_48 | BlockNode | B48 | 0x6a45cc | — |
| block_49 | BlockNode | B49 | 0x6a4560 | — |
| block_50 | BlockNode | B50 | 0x6a456c | — |
| block_51 | BlockNode | B51 | 0x6a4574 | — |
| block_52 | BlockNode | B52 | 0x6a4580 | — |
| block_53 | BlockNode | B53 | 0x6a458c | — |
| block_54 | BlockNode | B54 | 0x6a4598 | — |
| block_55 | BlockNode | B55 | 0x6a45a0 | — |
| block_56 | BlockNode | B56 | 0x6a45e8 | — |
| block_57 | BlockNode | B57 | 0x6a49c0 | — |
| block_58 | BlockNode | B58 | 0x6a45ac | — |
| block_59 | BlockNode | B59 | 0x6a45d8 | — |
| block_60 | BlockNode | B60 | 0x6a45ec | — |
| block_61 | BlockNode | B61 | 0x6a45f8 | — |
| block_62 | BlockNode | B62 | 0x6a4660 | — |
| block_63 | BlockNode | B63 | 0x6a4670 | — |
| block_64 | BlockNode | B64 | 0x6a4604 | — |
| block_65 | BlockNode | B65 | 0x6a4610 | — |
| block_66 | BlockNode | B66 | 0x6a4618 | — |
| block_67 | BlockNode | B67 | 0x6a4624 | — |
| block_68 | BlockNode | B68 | 0x6a4630 | — |
| block_69 | BlockNode | B69 | 0x6a463c | — |
| block_70 | BlockNode | B70 | 0x6a4644 | — |
| block_71 | BlockNode | B71 | 0x6a468c | — |
| block_72 | BlockNode | B72 | 0x6a49c0 | — |
| block_73 | BlockNode | B73 | 0x6a4650 | — |
| block_74 | BlockNode | B74 | 0x6a467c | — |
| block_75 | BlockNode | B75 | 0x6a4690 | — |
| block_76 | BlockNode | B76 | 0x6a469c | — |
| block_77 | BlockNode | B77 | 0x6a4704 | — |
| block_78 | BlockNode | B78 | 0x6a4714 | — |
| block_79 | BlockNode | B79 | 0x6a46a8 | — |
| block_80 | BlockNode | B80 | 0x6a46b4 | — |
| block_81 | BlockNode | B81 | 0x6a46bc | — |
| block_82 | BlockNode | B82 | 0x6a46c8 | — |
| block_83 | BlockNode | B83 | 0x6a46d4 | — |
| block_84 | BlockNode | B84 | 0x6a46e0 | — |
| block_85 | BlockNode | B85 | 0x6a46e8 | — |
| block_86 | BlockNode | B86 | 0x6a4730 | — |
| block_87 | BlockNode | B87 | 0x6a49c0 | — |
| block_88 | BlockNode | B88 | 0x6a46f4 | — |
| block_89 | BlockNode | B89 | 0x6a4720 | — |
| block_90 | BlockNode | B90 | 0x6a4734 | — |
| block_91 | BlockNode | B91 | 0x6a4740 | — |
| block_92 | BlockNode | B92 | 0x6a47a8 | — |
| block_93 | BlockNode | B93 | 0x6a47b8 | — |
| block_94 | BlockNode | B94 | 0x6a474c | — |
| block_95 | BlockNode | B95 | 0x6a4758 | — |
| block_96 | BlockNode | B96 | 0x6a4760 | — |
| block_97 | BlockNode | B97 | 0x6a476c | — |
| block_98 | BlockNode | B98 | 0x6a4778 | — |
| block_99 | BlockNode | B99 | 0x6a4784 | — |
| block_100 | BlockNode | B100 | 0x6a478c | — |
| block_101 | BlockNode | B101 | 0x6a47d4 | — |
| block_102 | BlockNode | B102 | 0x6a49c0 | — |
| block_103 | BlockNode | B103 | 0x6a4798 | — |
| block_104 | BlockNode | B104 | 0x6a47c4 | — |
| block_105 | BlockNode | B105 | 0x6a47d8 | — |
| block_106 | BlockNode | B106 | 0x6a47e4 | — |
| block_107 | BlockNode | B107 | 0x6a484c | — |
| block_108 | BlockNode | B108 | 0x6a485c | — |
| block_109 | BlockNode | B109 | 0x6a47f0 | — |
| block_110 | BlockNode | B110 | 0x6a47fc | — |
| block_111 | BlockNode | B111 | 0x6a4804 | — |
| block_112 | BlockNode | B112 | 0x6a4810 | — |
| block_113 | BlockNode | B113 | 0x6a481c | — |
| block_114 | BlockNode | B114 | 0x6a4828 | — |
| block_115 | BlockNode | B115 | 0x6a4830 | — |
| block_116 | BlockNode | B116 | 0x6a4878 | — |
| block_117 | BlockNode | B117 | 0x6a49c0 | — |
| block_118 | BlockNode | B118 | 0x6a483c | — |
| block_119 | BlockNode | B119 | 0x6a4868 | — |
| block_120 | BlockNode | B120 | 0x6a487c | — |
| block_121 | BlockNode | B121 | 0x6a4888 | — |
| block_122 | BlockNode | B122 | 0x6a48f0 | — |
| block_123 | BlockNode | B123 | 0x6a4900 | — |
| block_124 | BlockNode | B124 | 0x6a4894 | — |
| block_125 | BlockNode | B125 | 0x6a48a0 | — |
| block_126 | BlockNode | B126 | 0x6a48a8 | — |
| block_127 | BlockNode | B127 | 0x6a48b4 | — |
| block_128 | BlockNode | B128 | 0x6a48c0 | — |
| block_129 | BlockNode | B129 | 0x6a48cc | — |
| block_130 | BlockNode | B130 | 0x6a48d4 | — |
| block_131 | BlockNode | B131 | 0x6a491c | — |
| block_132 | BlockNode | B132 | 0x6a49c0 | — |
| block_133 | BlockNode | B133 | 0x6a48e0 | — |
| block_134 | BlockNode | B134 | 0x6a490c | — |
| block_135 | BlockNode | B135 | 0x6a4920 | — |
| block_136 | BlockNode | B136 | 0x6a49c8 | — |
| block_137 | BlockNode | B137 | 0x6a492c | — |
| block_138 | BlockNode | B138 | 0x6a4994 | — |
| block_139 | BlockNode | B139 | 0x6a49a4 | — |
| block_140 | BlockNode | B140 | 0x6a4938 | — |
| block_141 | BlockNode | B141 | 0x6a4944 | — |
| block_142 | BlockNode | B142 | 0x6a494c | — |
| block_143 | BlockNode | B143 | 0x6a49c0 | — |
| block_144 | BlockNode | B144 | 0x6a4958 | — |
| block_145 | BlockNode | B145 | 0x6a4964 | — |
| block_146 | BlockNode | B146 | 0x6a4970 | — |
| block_147 | BlockNode | B147 | 0x6a4978 | — |
| block_148 | BlockNode | B148 | 0x6a49c0 | — |
| block_149 | BlockNode | B149 | 0x6a4984 | — |
| block_150 | BlockNode | B150 | 0x6a49b0 | — |
| block_151 | BlockNode | B151 | 0x6a49c0 | — |
| stmt_0 | StmtNode | load | 0x6a435c | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a435c | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x100009ff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a435c | 2 |
| expr_5 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a435c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002cf, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a435c | 4 |
| expr_9 | ExprNode | (unique, 0x100009ff, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a4364 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000a03, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6a4364 | 6 |
| expr_13 | ExprNode | None (ram, 0x6a4400, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a4364 | 7 |
| expr_15 | ExprNode | (unique, 0x10000a03, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_16 | StmtNode | load | 0x6a4368 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a4368 | 9 |
| expr_19 | ExprNode | (unique, 0x100002df, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a4368 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002df, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a436c | 11 |
| expr_23 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6a4370 | 12 |
| expr_25 | ExprNode | None (ram, 0x6a43d0, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6a4374 | 13 |
| expr_27 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a4374 | 14 |
| expr_29 | ExprNode | (register, 0x4060, 8) (unique, 0x10000a07, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a4374 | 15 |
| expr_31 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a4374 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ef, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a4374 | 17 |
| expr_35 | ExprNode | (unique, 0x10000a07, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a437c | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000a0b, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x6a437c | 19 |
| expr_39 | ExprNode | None (ram, 0x6a43a0, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a437c | 20 |
| expr_41 | ExprNode | (unique, 0x10000a0b, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6a4380 | 21 |
| expr_43 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a4380 | 22 |
| expr_45 | ExprNode | (unique, 0x100002ff, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a4380 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ff, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a4384 | 24 |
| expr_49 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6a4388 | 25 |
| expr_51 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a4388 | 26 |
| expr_53 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a4388 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8... | — | — |
| stmt_56 | StmtNode | assignment | 0x6a438c | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6a4390 | 29 |
| expr_59 | ExprNode | None (ram, 0x6a43fc, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a4394 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a439c | 31 |
| expr_63 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6a439c | 32 |
| expr_65 | ExprNode | None (ram, 0x6a4388, 1), (unique, 0x2400, 1) | — | — |
| stmt_66 | StmtNode | load | 0x6a43a0 | 33 |
| expr_67 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a43a0 | 34 |
| expr_69 | ExprNode | (register, 0x4060, 8) (unique, 0x10000a0f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a43a0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000317, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a43a0 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000317, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a43a0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000a0f, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a43a8 | 38 |
| expr_77 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000a13, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x6a43a8 | 39 |
| expr_79 | ExprNode | None (ram, 0x6a43ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a43a8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000a13, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_82 | StmtNode | load | 0x6a43ac | 41 |
| expr_83 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a43ac | 42 |
| expr_85 | ExprNode | (unique, 0x10000327, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a43ac | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000327, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a43b0 | 44 |
| expr_89 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6a43b4 | 45 |
| expr_91 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a43b4 | 46 |
| expr_93 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a43b4 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8... | — | — |
| stmt_96 | StmtNode | assignment | 0x6a43b8 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (register, 0x4008, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x6a43bc | 49 |
| expr_99 | ExprNode | None (ram, 0x6a43fc, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a43c0 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a43c8 | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6a43c8 | 52 |
| expr_105 | ExprNode | None (ram, 0x6a43b4, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | load | 0x6a43d0 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a43d0 | 54 |
| expr_109 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a43d0 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8... | — | — |
| stmt_112 | StmtNode | load | 0x6a43d4 | 56 |
| expr_113 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a43d4 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a43d8 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4010, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x6a43dc | 59 |
| expr_119 | ExprNode | None (ram, 0x6a43ec, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x6a43e0 | 60 |
| expr_121 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a43e0 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a43e4 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4018, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x6a43e8 | 63 |
| expr_127 | ExprNode | None (ram, 0x6a4374, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a43ec | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a43f4 | 65 |
| expr_131 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x6a43f4 | 66 |
| expr_133 | ExprNode | None (ram, 0x6a43d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a43fc | 67 |
| expr_135 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6a43fc | 68 |
| expr_137 | ExprNode | None (ram, 0x6a49c0, 1), (unique, 0x31400, 1) | — | — |
| stmt_138 | StmtNode | load | 0x6a4400 | 69 |
| expr_139 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a4400 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (unique, 0x10000a17, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a4400 | 71 |
| expr_143 | ExprNode | (unique, 0x10000357, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a4400 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000357, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a4400 | 73 |
| expr_147 | ExprNode | (unique, 0x10000a17, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a4408 | 74 |
| expr_149 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000a1b, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x6a4408 | 75 |
| expr_151 | ExprNode | None (ram, 0x6a44a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a4408 | 76 |
| expr_153 | ExprNode | (unique, 0x10000a1b, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_154 | StmtNode | load | 0x6a440c | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a440c | 78 |
| expr_157 | ExprNode | (unique, 0x10000367, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a440c | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000367, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a4410 | 80 |
| expr_161 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x6a4414 | 81 |
| expr_163 | ExprNode | None (ram, 0x6a4474, 1) | — | — |
| stmt_164 | StmtNode | load | 0x6a4418 | 82 |
| expr_165 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a4418 | 83 |
| expr_167 | ExprNode | (register, 0x4060, 8) (unique, 0x10000a1f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a4418 | 84 |
| expr_169 | ExprNode | (unique, 0x10000377, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a4418 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000377, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a4418 | 86 |
| expr_173 | ExprNode | (unique, 0x10000a1f, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a4420 | 87 |
| expr_175 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000a23, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x6a4420 | 88 |
| expr_177 | ExprNode | None (ram, 0x6a4444, 1), (unique, 0x2400, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a4420 | 89 |
| expr_179 | ExprNode | (unique, 0x10000a23, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_180 | StmtNode | load | 0x6a4424 | 90 |
| expr_181 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a4424 | 91 |
| expr_183 | ExprNode | (unique, 0x10000387, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6a4424 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000387, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a4428 | 93 |
| expr_187 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x6a442c | 94 |
| expr_189 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a442c | 95 |
| expr_191 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a442c | 96 |
| expr_193 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8... | — | — |
| stmt_194 | StmtNode | assignment | 0x6a4430 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (register, 0x4008, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x6a4434 | 98 |
| expr_197 | ExprNode | None (ram, 0x6a44a0, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a4438 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6a4440 | 100 |
| expr_201 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x6a4440 | 101 |
| expr_203 | ExprNode | None (ram, 0x6a442c, 1), (unique, 0x2400, 1) | — | — |
| stmt_204 | StmtNode | load | 0x6a4444 | 102 |
| expr_205 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a4444 | 103 |
| expr_207 | ExprNode | (register, 0x4060, 8) (unique, 0x10000a27, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a4444 | 104 |
| expr_209 | ExprNode | (unique, 0x1000039f, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a4444 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039f, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6a4444 | 106 |
| expr_213 | ExprNode | (unique, 0x10000a27, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a444c | 107 |
| expr_215 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000a2b, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x6a444c | 108 |
| expr_217 | ExprNode | None (ram, 0x6a4490, 1), (unique, 0x2400, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a444c | 109 |
| expr_219 | ExprNode | (unique, 0x10000a2b, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_220 | StmtNode | load | 0x6a4450 | 110 |
| expr_221 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6a4450 | 111 |
| expr_223 | ExprNode | (unique, 0x100003af, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6a4450 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003af, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6a4454 | 113 |
| expr_227 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | load | 0x6a4458 | 114 |
| expr_229 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6a4458 | 115 |
| expr_231 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6a4458 | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8... | — | — |
| stmt_234 | StmtNode | assignment | 0x6a445c | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (register, 0x4008, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x6a4460 | 118 |
| expr_237 | ExprNode | None (ram, 0x6a44a0, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x6a4464 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6a446c | 120 |
| expr_241 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x6a446c | 121 |
| expr_243 | ExprNode | None (ram, 0x6a4458, 1), (unique, 0x2400, 1) | — | — |
| stmt_244 | StmtNode | load | 0x6a4474 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6a4474 | 123 |
| expr_247 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6a4474 | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8... | — | — |
| stmt_250 | StmtNode | load | 0x6a4478 | 125 |
| expr_251 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6a4478 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6a447c | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4010, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x6a4480 | 128 |
| expr_257 | ExprNode | None (ram, 0x6a4490, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | load | 0x6a4484 | 129 |
| expr_259 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6a4484 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6a4488 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4018, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x6a448c | 132 |
| expr_265 | ExprNode | None (ram, 0x6a4418, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6a4490 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6a4498 | 134 |
| expr_269 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x6a4498 | 135 |
| expr_271 | ExprNode | None (ram, 0x6a4474, 1), (unique, 0x2400, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x6a44a0 | 136 |
| expr_273 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x6a44a0 | 137 |
| expr_275 | ExprNode | None (ram, 0x6a49c0, 1), (unique, 0x31400, 1) | — | — |
| stmt_276 | StmtNode | load | 0x6a44a4 | 138 |
| expr_277 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6a44a4 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (unique, 0x10000a2f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6a44a4 | 140 |
| expr_281 | ExprNode | (unique, 0x100003df, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6a44a4 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003df, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6a44a4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000a2f, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6a44ac | 143 |
| expr_287 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000a33, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x6a44ac | 144 |
| expr_289 | ExprNode | None (ram, 0x6a4548, 1), (unique, 0x2400, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x6a44ac | 145 |
| expr_291 | ExprNode | (unique, 0x10000a33, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_292 | StmtNode | load | 0x6a44b0 | 146 |
| expr_293 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6a44b0 | 147 |
| expr_295 | ExprNode | (unique, 0x100003ef, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6a44b0 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ef, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6a44b4 | 149 |
| expr_299 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x6a44b8 | 150 |
| expr_301 | ExprNode | None (ram, 0x6a4518, 1) | — | — |
| stmt_302 | StmtNode | load | 0x6a44bc | 151 |
| expr_303 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6a44bc | 152 |
| expr_305 | ExprNode | (register, 0x4060, 8) (unique, 0x10000a37, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6a44bc | 153 |
| expr_307 | ExprNode | (unique, 0x100003ff, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6a44bc | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ff, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6a44bc | 155 |
| expr_311 | ExprNode | (unique, 0x10000a37, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6a44c4 | 156 |
| expr_313 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000a3b, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x6a44c4 | 157 |
| expr_315 | ExprNode | None (ram, 0x6a44e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x6a44c4 | 158 |
| expr_317 | ExprNode | (unique, 0x10000a3b, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_318 | StmtNode | load | 0x6a44c8 | 159 |
| expr_319 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6a44c8 | 160 |
| expr_321 | ExprNode | (unique, 0x1000040f, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6a44c8 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000040f, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6a44cc | 162 |
| expr_325 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | load | 0x6a44d0 | 163 |
| expr_327 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6a44d0 | 164 |
| expr_329 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6a44d0 | 165 |
| expr_331 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8... | — | — |
| stmt_332 | StmtNode | assignment | 0x6a44d4 | 166 |
| expr_333 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (register, 0x4008, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x6a44d8 | 167 |
| expr_335 | ExprNode | None (ram, 0x6a4544, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x6a44dc | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6a44e4 | 169 |
| expr_339 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x6a44e4 | 170 |
| expr_341 | ExprNode | None (ram, 0x6a44d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_342 | StmtNode | load | 0x6a44e8 | 171 |
| expr_343 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6a44e8 | 172 |
| expr_345 | ExprNode | (register, 0x4060, 8) (unique, 0x10000a3f, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6a44e8 | 173 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a435c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6a435c | (register, 0x4048, 8) = int_sext((unique, 0x100009ff, 4)) | (register, 0x4048, 8) | (unique, 0x100009ff, 4) | inferred |
| 2 | 0x6a435c | (unique, 0x100002cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6a435c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cf, 8), (const, 0x4, 8) | inferred |
| 4 | 0x6a435c | (unique, 0x100009ff, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100009ff, 4) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x6a4364 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a03, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a03, 4) | inferred |
| 6 | 0x6a4364 | if ((unique, 0x2400, 1)) goto (ram, 0x6a4400, 1) |  | (ram, 0x6a4400, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x6a4364 | (unique, 0x10000a03, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a03, 4) | (unique, 0x4cd00, 4) | inferred |
| 8 | 0x6a4368 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6a4368 | (unique, 0x100002df, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100002df, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x6a4368 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002df, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6a436c | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x6a4370 | branch((ram, 0x6a43d0, 1)) |  | (ram, 0x6a43d0, 1) | inferred |
| 13 | 0x6a4374 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x6a4374 | (register, 0x4060, 8) = int_sext((unique, 0x10000a07, 4)) | (register, 0x4060, 8) | (unique, 0x10000a07, 4) | inferred |
| 15 | 0x6a4374 | (unique, 0x100002ef, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100002ef, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 16 | 0x6a4374 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ef, 8), (const, 0x4, 8) | inferred |
| 17 | 0x6a4374 | (unique, 0x10000a07, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a07, 4) | (unique, 0x4cd00, 4) | inferred |
| 18 | 0x6a437c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a0b, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a0b, 4) | inferred |
| 19 | 0x6a437c | if ((unique, 0x2400, 1)) goto (ram, 0x6a43a0, 1) |  | (ram, 0x6a43a0, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x6a437c | (unique, 0x10000a0b, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a0b, 4) | (unique, 0x4cd00, 4) | inferred |
| 21 | 0x6a4380 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6a4380 | (unique, 0x100002ff, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100002ff, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 23 | 0x6a4380 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ff, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6a4384 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x6a4388 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x6a4388 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x6a4388 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6a438c | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x6a4390 | if ((register, 0x108, 1)) goto (ram, 0x6a43fc, 1) |  | (ram, 0x6a43fc, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6a4394 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 31 | 0x6a439c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 32 | 0x6a439c | if ((unique, 0x2400, 1)) goto (ram, 0x6a4388, 1) |  | (ram, 0x6a4388, 1), (unique, 0x2400, 1) | inferred |
| 33 | 0x6a43a0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x6a43a0 | (register, 0x4060, 8) = int_sext((unique, 0x10000a0f, 4)) | (register, 0x4060, 8) | (unique, 0x10000a0f, 4) | inferred |
| 35 | 0x6a43a0 | (unique, 0x10000317, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000317, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 36 | 0x6a43a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000317, 8), (const, 0x4, 8) | inferred |
| 37 | 0x6a43a0 | (unique, 0x10000a0f, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a0f, 4) | (unique, 0x4cd00, 4) | inferred |
| 38 | 0x6a43a8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a13, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a13, 4) | inferred |
| 39 | 0x6a43a8 | if ((unique, 0x2400, 1)) goto (ram, 0x6a43ec, 1) |  | (ram, 0x6a43ec, 1), (unique, 0x2400, 1) | inferred |
| 40 | 0x6a43a8 | (unique, 0x10000a13, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a13, 4) | (unique, 0x4cd00, 4) | inferred |
| 41 | 0x6a43ac | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x6a43ac | (unique, 0x10000327, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000327, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 43 | 0x6a43ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000327, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6a43b0 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x6a43b4 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x6a43b4 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x6a43b4 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6a43b8 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 49 | 0x6a43bc | if ((register, 0x108, 1)) goto (ram, 0x6a43fc, 1) |  | (ram, 0x6a43fc, 1), (register, 0x108, 1) | inferred |
| 50 | 0x6a43c0 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 51 | 0x6a43c8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 52 | 0x6a43c8 | if ((unique, 0x2400, 1)) goto (ram, 0x6a43b4, 1) |  | (ram, 0x6a43b4, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x6a43d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 54 | 0x6a43d0 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 55 | 0x6a43d0 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6a43d4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x6a43d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6a43d8 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 59 | 0x6a43dc | if ((register, 0x108, 1)) goto (ram, 0x6a43ec, 1) |  | (ram, 0x6a43ec, 1), (register, 0x108, 1) | inferred |
| 60 | 0x6a43e0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x6a43e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 62 | 0x6a43e4 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4018, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4018, 8) | inferred |
| 63 | 0x6a43e8 | if ((register, 0x108, 1)) goto (ram, 0x6a4374, 1) |  | (ram, 0x6a4374, 1), (register, 0x108, 1) | inferred |
| 64 | 0x6a43ec | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 65 | 0x6a43f4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 66 | 0x6a43f4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a43d0, 1) |  | (ram, 0x6a43d0, 1), (unique, 0x2400, 1) | inferred |
| 67 | 0x6a43fc | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6a43fc | if ((unique, 0x31400, 1)) goto (ram, 0x6a49c0, 1) |  | (ram, 0x6a49c0, 1), (unique, 0x31400, 1) | inferred |
| 69 | 0x6a4400 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x6a4400 | (register, 0x4048, 8) = int_sext((unique, 0x10000a17, 4)) | (register, 0x4048, 8) | (unique, 0x10000a17, 4) | inferred |
| 71 | 0x6a4400 | (unique, 0x10000357, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6a4400 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000357, 8), (const, 0x4, 8) | inferred |
| 73 | 0x6a4400 | (unique, 0x10000a17, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a17, 4) | (unique, 0x4cd00, 4) | inferred |
| 74 | 0x6a4408 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a1b, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a1b, 4) | inferred |
| 75 | 0x6a4408 | if ((unique, 0x2400, 1)) goto (ram, 0x6a44a4, 1) |  | (ram, 0x6a44a4, 1), (unique, 0x2400, 1) | inferred |
| 76 | 0x6a4408 | (unique, 0x10000a1b, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a1b, 4) | (unique, 0x4cd00, 4) | inferred |
| 77 | 0x6a440c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x6a440c | (unique, 0x10000367, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6a440c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000367, 8), (const, 0x8, 8) | inferred |
| 80 | 0x6a4410 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 81 | 0x6a4414 | branch((ram, 0x6a4474, 1)) |  | (ram, 0x6a4474, 1) | inferred |
| 82 | 0x6a4418 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x6a4418 | (register, 0x4060, 8) = int_sext((unique, 0x10000a1f, 4)) | (register, 0x4060, 8) | (unique, 0x10000a1f, 4) | inferred |
| 84 | 0x6a4418 | (unique, 0x10000377, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000377, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 85 | 0x6a4418 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000377, 8), (const, 0x4, 8) | inferred |
| 86 | 0x6a4418 | (unique, 0x10000a1f, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a1f, 4) | (unique, 0x4cd00, 4) | inferred |
| 87 | 0x6a4420 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a23, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a23, 4) | inferred |
| 88 | 0x6a4420 | if ((unique, 0x2400, 1)) goto (ram, 0x6a4444, 1) |  | (ram, 0x6a4444, 1), (unique, 0x2400, 1) | inferred |
| 89 | 0x6a4420 | (unique, 0x10000a23, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a23, 4) | (unique, 0x4cd00, 4) | inferred |
| 90 | 0x6a4424 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x6a4424 | (unique, 0x10000387, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000387, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 92 | 0x6a4424 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000387, 8), (const, 0x8, 8) | inferred |
| 93 | 0x6a4428 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 94 | 0x6a442c | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 95 | 0x6a442c | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 96 | 0x6a442c | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 97 | 0x6a4430 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 98 | 0x6a4434 | if ((register, 0x108, 1)) goto (ram, 0x6a44a0, 1) |  | (ram, 0x6a44a0, 1), (register, 0x108, 1) | inferred |
| 99 | 0x6a4438 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 100 | 0x6a4440 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 101 | 0x6a4440 | if ((unique, 0x2400, 1)) goto (ram, 0x6a442c, 1) |  | (ram, 0x6a442c, 1), (unique, 0x2400, 1) | inferred |
| 102 | 0x6a4444 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x6a4444 | (register, 0x4060, 8) = int_sext((unique, 0x10000a27, 4)) | (register, 0x4060, 8) | (unique, 0x10000a27, 4) | inferred |
| 104 | 0x6a4444 | (unique, 0x1000039f, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x1000039f, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 105 | 0x6a4444 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039f, 8), (const, 0x4, 8) | inferred |
| 106 | 0x6a4444 | (unique, 0x10000a27, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a27, 4) | (unique, 0x4cd00, 4) | inferred |
| 107 | 0x6a444c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a2b, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a2b, 4) | inferred |
| 108 | 0x6a444c | if ((unique, 0x2400, 1)) goto (ram, 0x6a4490, 1) |  | (ram, 0x6a4490, 1), (unique, 0x2400, 1) | inferred |
| 109 | 0x6a444c | (unique, 0x10000a2b, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a2b, 4) | (unique, 0x4cd00, 4) | inferred |
| 110 | 0x6a4450 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x6a4450 | (unique, 0x100003af, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100003af, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 112 | 0x6a4450 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003af, 8), (const, 0x8, 8) | inferred |
| 113 | 0x6a4454 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 114 | 0x6a4458 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 115 | 0x6a4458 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 116 | 0x6a4458 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 117 | 0x6a445c | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 118 | 0x6a4460 | if ((register, 0x108, 1)) goto (ram, 0x6a44a0, 1) |  | (ram, 0x6a44a0, 1), (register, 0x108, 1) | inferred |
| 119 | 0x6a4464 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 120 | 0x6a446c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 121 | 0x6a446c | if ((unique, 0x2400, 1)) goto (ram, 0x6a4458, 1) |  | (ram, 0x6a4458, 1), (unique, 0x2400, 1) | inferred |
| 122 | 0x6a4474 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 123 | 0x6a4474 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 124 | 0x6a4474 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 125 | 0x6a4478 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x6a4478 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 127 | 0x6a447c | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 128 | 0x6a4480 | if ((register, 0x108, 1)) goto (ram, 0x6a4490, 1) |  | (ram, 0x6a4490, 1), (register, 0x108, 1) | inferred |
| 129 | 0x6a4484 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x6a4484 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 131 | 0x6a4488 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4018, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4018, 8) | inferred |
| 132 | 0x6a448c | if ((register, 0x108, 1)) goto (ram, 0x6a4418, 1) |  | (ram, 0x6a4418, 1), (register, 0x108, 1) | inferred |
| 133 | 0x6a4490 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 134 | 0x6a4498 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 135 | 0x6a4498 | if ((unique, 0x2400, 1)) goto (ram, 0x6a4474, 1) |  | (ram, 0x6a4474, 1), (unique, 0x2400, 1) | inferred |
| 136 | 0x6a44a0 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6a44a0 | if ((unique, 0x31400, 1)) goto (ram, 0x6a49c0, 1) |  | (ram, 0x6a49c0, 1), (unique, 0x31400, 1) | inferred |
| 138 | 0x6a44a4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x6a44a4 | (register, 0x4048, 8) = int_sext((unique, 0x10000a2f, 4)) | (register, 0x4048, 8) | (unique, 0x10000a2f, 4) | inferred |
| 140 | 0x6a44a4 | (unique, 0x100003df, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003df, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 141 | 0x6a44a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003df, 8), (const, 0x4, 8) | inferred |
| 142 | 0x6a44a4 | (unique, 0x10000a2f, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a2f, 4) | (unique, 0x4cd00, 4) | inferred |
| 143 | 0x6a44ac | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a33, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a33, 4) | inferred |
| 144 | 0x6a44ac | if ((unique, 0x2400, 1)) goto (ram, 0x6a4548, 1) |  | (ram, 0x6a4548, 1), (unique, 0x2400, 1) | inferred |
| 145 | 0x6a44ac | (unique, 0x10000a33, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a33, 4) | (unique, 0x4cd00, 4) | inferred |
| 146 | 0x6a44b0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x6a44b0 | (unique, 0x100003ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003ef, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 148 | 0x6a44b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ef, 8), (const, 0x8, 8) | inferred |
| 149 | 0x6a44b4 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 150 | 0x6a44b8 | branch((ram, 0x6a4518, 1)) |  | (ram, 0x6a4518, 1) | inferred |
| 151 | 0x6a44bc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x6a44bc | (register, 0x4060, 8) = int_sext((unique, 0x10000a37, 4)) | (register, 0x4060, 8) | (unique, 0x10000a37, 4) | inferred |
| 153 | 0x6a44bc | (unique, 0x100003ff, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100003ff, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 154 | 0x6a44bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ff, 8), (const, 0x4, 8) | inferred |
| 155 | 0x6a44bc | (unique, 0x10000a37, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a37, 4) | (unique, 0x4cd00, 4) | inferred |
| 156 | 0x6a44c4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a3b, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a3b, 4) | inferred |
| 157 | 0x6a44c4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a44e8, 1) |  | (ram, 0x6a44e8, 1), (unique, 0x2400, 1) | inferred |
| 158 | 0x6a44c4 | (unique, 0x10000a3b, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a3b, 4) | (unique, 0x4cd00, 4) | inferred |
| 159 | 0x6a44c8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x6a44c8 | (unique, 0x1000040f, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000040f, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 161 | 0x6a44c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040f, 8), (const, 0x8, 8) | inferred |
| 162 | 0x6a44cc | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 163 | 0x6a44d0 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 164 | 0x6a44d0 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 165 | 0x6a44d0 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 166 | 0x6a44d4 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 167 | 0x6a44d8 | if ((register, 0x108, 1)) goto (ram, 0x6a4544, 1) |  | (ram, 0x6a4544, 1), (register, 0x108, 1) | inferred |
| 168 | 0x6a44dc | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 169 | 0x6a44e4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 170 | 0x6a44e4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a44d0, 1) |  | (ram, 0x6a44d0, 1), (unique, 0x2400, 1) | inferred |
| 171 | 0x6a44e8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x6a44e8 | (register, 0x4060, 8) = int_sext((unique, 0x10000a3f, 4)) | (register, 0x4060, 8) | (unique, 0x10000a3f, 4) | inferred |
| 173 | 0x6a44e8 | (unique, 0x10000427, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000427, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 174 | 0x6a44e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000427, 8), (const, 0x4, 8) | inferred |
| 175 | 0x6a44e8 | (unique, 0x10000a3f, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a3f, 4) | (unique, 0x4cd00, 4) | inferred |
| 176 | 0x6a44f0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a43, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a43, 4) | inferred |
| 177 | 0x6a44f0 | if ((unique, 0x2400, 1)) goto (ram, 0x6a4534, 1) |  | (ram, 0x6a4534, 1), (unique, 0x2400, 1) | inferred |
| 178 | 0x6a44f0 | (unique, 0x10000a43, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a43, 4) | (unique, 0x4cd00, 4) | inferred |
| 179 | 0x6a44f4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x6a44f4 | (unique, 0x10000437, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000437, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 181 | 0x6a44f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000437, 8), (const, 0x8, 8) | inferred |
| 182 | 0x6a44f8 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 183 | 0x6a44fc | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 184 | 0x6a44fc | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 185 | 0x6a44fc | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 186 | 0x6a4500 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 187 | 0x6a4504 | if ((register, 0x108, 1)) goto (ram, 0x6a4544, 1) |  | (ram, 0x6a4544, 1), (register, 0x108, 1) | inferred |
| 188 | 0x6a4508 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 189 | 0x6a4510 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 190 | 0x6a4510 | if ((unique, 0x2400, 1)) goto (ram, 0x6a44fc, 1) |  | (ram, 0x6a44fc, 1), (unique, 0x2400, 1) | inferred |
| 191 | 0x6a4518 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 192 | 0x6a4518 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 193 | 0x6a4518 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 194 | 0x6a451c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x6a451c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 196 | 0x6a4520 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 197 | 0x6a4524 | if ((register, 0x108, 1)) goto (ram, 0x6a4534, 1) |  | (ram, 0x6a4534, 1), (register, 0x108, 1) | inferred |
| 198 | 0x6a4528 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x6a4528 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 200 | 0x6a452c | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4018, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4018, 8) | inferred |
| 201 | 0x6a4530 | if ((register, 0x108, 1)) goto (ram, 0x6a44bc, 1) |  | (ram, 0x6a44bc, 1), (register, 0x108, 1) | inferred |
| 202 | 0x6a4534 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 203 | 0x6a453c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 204 | 0x6a453c | if ((unique, 0x2400, 1)) goto (ram, 0x6a4518, 1) |  | (ram, 0x6a4518, 1), (unique, 0x2400, 1) | inferred |
| 205 | 0x6a4544 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 206 | 0x6a4544 | if ((unique, 0x31400, 1)) goto (ram, 0x6a49c0, 1) |  | (ram, 0x6a49c0, 1), (unique, 0x31400, 1) | inferred |
| 207 | 0x6a4548 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 208 | 0x6a4548 | (register, 0x4048, 8) = int_sext((unique, 0x10000a47, 4)) | (register, 0x4048, 8) | (unique, 0x10000a47, 4) | inferred |
| 209 | 0x6a4548 | (unique, 0x10000467, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000467, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 210 | 0x6a4548 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000467, 8), (const, 0x4, 8) | inferred |
| 211 | 0x6a4548 | (unique, 0x10000a47, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a47, 4) | (unique, 0x4cd00, 4) | inferred |
| 212 | 0x6a4550 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a4b, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a4b, 4) | inferred |
| 213 | 0x6a4550 | if ((unique, 0x2400, 1)) goto (ram, 0x6a45ec, 1) |  | (ram, 0x6a45ec, 1), (unique, 0x2400, 1) | inferred |
| 214 | 0x6a4550 | (unique, 0x10000a4b, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a4b, 4) | (unique, 0x4cd00, 4) | inferred |
| 215 | 0x6a4554 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x6a4554 | (unique, 0x10000477, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000477, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 217 | 0x6a4554 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000477, 8), (const, 0x8, 8) | inferred |
| 218 | 0x6a4558 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 219 | 0x6a455c | branch((ram, 0x6a45bc, 1)) |  | (ram, 0x6a45bc, 1) | inferred |
| 220 | 0x6a4560 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 221 | 0x6a4560 | (register, 0x4060, 8) = int_sext((unique, 0x10000a4f, 4)) | (register, 0x4060, 8) | (unique, 0x10000a4f, 4) | inferred |
| 222 | 0x6a4560 | (unique, 0x10000487, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000487, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 223 | 0x6a4560 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000487, 8), (const, 0x4, 8) | inferred |
| 224 | 0x6a4560 | (unique, 0x10000a4f, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a4f, 4) | (unique, 0x4cd00, 4) | inferred |
| 225 | 0x6a4568 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a53, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a53, 4) | inferred |
| 226 | 0x6a4568 | if ((unique, 0x2400, 1)) goto (ram, 0x6a458c, 1) |  | (ram, 0x6a458c, 1), (unique, 0x2400, 1) | inferred |
| 227 | 0x6a4568 | (unique, 0x10000a53, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a53, 4) | (unique, 0x4cd00, 4) | inferred |
| 228 | 0x6a456c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x6a456c | (unique, 0x10000497, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000497, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 230 | 0x6a456c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000497, 8), (const, 0x8, 8) | inferred |
| 231 | 0x6a4570 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 232 | 0x6a4574 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 233 | 0x6a4574 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 234 | 0x6a4574 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 235 | 0x6a4578 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 236 | 0x6a457c | if ((register, 0x108, 1)) goto (ram, 0x6a45e8, 1) |  | (ram, 0x6a45e8, 1), (register, 0x108, 1) | inferred |
| 237 | 0x6a4580 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 238 | 0x6a4588 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 239 | 0x6a4588 | if ((unique, 0x2400, 1)) goto (ram, 0x6a4574, 1) |  | (ram, 0x6a4574, 1), (unique, 0x2400, 1) | inferred |
| 240 | 0x6a458c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 241 | 0x6a458c | (register, 0x4060, 8) = int_sext((unique, 0x10000a57, 4)) | (register, 0x4060, 8) | (unique, 0x10000a57, 4) | inferred |
| 242 | 0x6a458c | (unique, 0x100004af, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100004af, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 243 | 0x6a458c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004af, 8), (const, 0x4, 8) | inferred |
| 244 | 0x6a458c | (unique, 0x10000a57, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a57, 4) | (unique, 0x4cd00, 4) | inferred |
| 245 | 0x6a4594 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a5b, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a5b, 4) | inferred |
| 246 | 0x6a4594 | if ((unique, 0x2400, 1)) goto (ram, 0x6a45d8, 1) |  | (ram, 0x6a45d8, 1), (unique, 0x2400, 1) | inferred |
| 247 | 0x6a4594 | (unique, 0x10000a5b, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a5b, 4) | (unique, 0x4cd00, 4) | inferred |
| 248 | 0x6a4598 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x6a4598 | (unique, 0x100004bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100004bf, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 250 | 0x6a4598 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004bf, 8), (const, 0x8, 8) | inferred |
| 251 | 0x6a459c | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 252 | 0x6a45a0 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 253 | 0x6a45a0 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 254 | 0x6a45a0 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 255 | 0x6a45a4 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 256 | 0x6a45a8 | if ((register, 0x108, 1)) goto (ram, 0x6a45e8, 1) |  | (ram, 0x6a45e8, 1), (register, 0x108, 1) | inferred |
| 257 | 0x6a45ac | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 258 | 0x6a45b4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 259 | 0x6a45b4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a45a0, 1) |  | (ram, 0x6a45a0, 1), (unique, 0x2400, 1) | inferred |
| 260 | 0x6a45bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 261 | 0x6a45bc | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 262 | 0x6a45bc | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 263 | 0x6a45c0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x6a45c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 265 | 0x6a45c4 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 266 | 0x6a45c8 | if ((register, 0x108, 1)) goto (ram, 0x6a45d8, 1) |  | (ram, 0x6a45d8, 1), (register, 0x108, 1) | inferred |
| 267 | 0x6a45cc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 268 | 0x6a45cc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 269 | 0x6a45d0 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4018, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4018, 8) | inferred |
| 270 | 0x6a45d4 | if ((register, 0x108, 1)) goto (ram, 0x6a4560, 1) |  | (ram, 0x6a4560, 1), (register, 0x108, 1) | inferred |
| 271 | 0x6a45d8 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 272 | 0x6a45e0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 273 | 0x6a45e0 | if ((unique, 0x2400, 1)) goto (ram, 0x6a45bc, 1) |  | (ram, 0x6a45bc, 1), (unique, 0x2400, 1) | inferred |
| 274 | 0x6a45e8 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 275 | 0x6a45e8 | if ((unique, 0x31400, 1)) goto (ram, 0x6a49c0, 1) |  | (ram, 0x6a49c0, 1), (unique, 0x31400, 1) | inferred |
| 276 | 0x6a45ec | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 277 | 0x6a45ec | (register, 0x4048, 8) = int_sext((unique, 0x10000a5f, 4)) | (register, 0x4048, 8) | (unique, 0x10000a5f, 4) | inferred |
| 278 | 0x6a45ec | (unique, 0x100004ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100004ef, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 279 | 0x6a45ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ef, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ef, 8), (const, 0x4, 8) | inferred |
| 280 | 0x6a45ec | (unique, 0x10000a5f, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a5f, 4) | (unique, 0x4cd00, 4) | inferred |
| 281 | 0x6a45f4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a63, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a63, 4) | inferred |
| 282 | 0x6a45f4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a4690, 1) |  | (ram, 0x6a4690, 1), (unique, 0x2400, 1) | inferred |
| 283 | 0x6a45f4 | (unique, 0x10000a63, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a63, 4) | (unique, 0x4cd00, 4) | inferred |
| 284 | 0x6a45f8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x6a45f8 | (unique, 0x100004ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100004ff, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 286 | 0x6a45f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ff, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ff, 8), (const, 0x8, 8) | inferred |
| 287 | 0x6a45fc | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 288 | 0x6a4600 | branch((ram, 0x6a4660, 1)) |  | (ram, 0x6a4660, 1) | inferred |
| 289 | 0x6a4604 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x6a4604 | (register, 0x4060, 8) = int_sext((unique, 0x10000a67, 4)) | (register, 0x4060, 8) | (unique, 0x10000a67, 4) | inferred |
| 291 | 0x6a4604 | (unique, 0x1000050f, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000050f, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 292 | 0x6a4604 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050f, 8), (const, 0x4, 8) | inferred |
| 293 | 0x6a4604 | (unique, 0x10000a67, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a67, 4) | (unique, 0x4cd00, 4) | inferred |
| 294 | 0x6a460c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a6b, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a6b, 4) | inferred |
| 295 | 0x6a460c | if ((unique, 0x2400, 1)) goto (ram, 0x6a4630, 1) |  | (ram, 0x6a4630, 1), (unique, 0x2400, 1) | inferred |
| 296 | 0x6a460c | (unique, 0x10000a6b, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a6b, 4) | (unique, 0x4cd00, 4) | inferred |
| 297 | 0x6a4610 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 298 | 0x6a4610 | (unique, 0x1000051f, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000051f, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 299 | 0x6a4610 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000051f, 8), (const, 0x8, 8) | inferred |
| 300 | 0x6a4614 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 301 | 0x6a4618 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 302 | 0x6a4618 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 303 | 0x6a4618 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 304 | 0x6a461c | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 305 | 0x6a4620 | if ((register, 0x108, 1)) goto (ram, 0x6a468c, 1) |  | (ram, 0x6a468c, 1), (register, 0x108, 1) | inferred |
| 306 | 0x6a4624 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 307 | 0x6a462c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 308 | 0x6a462c | if ((unique, 0x2400, 1)) goto (ram, 0x6a4618, 1) |  | (ram, 0x6a4618, 1), (unique, 0x2400, 1) | inferred |
| 309 | 0x6a4630 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 310 | 0x6a4630 | (register, 0x4060, 8) = int_sext((unique, 0x10000a6f, 4)) | (register, 0x4060, 8) | (unique, 0x10000a6f, 4) | inferred |
| 311 | 0x6a4630 | (unique, 0x10000537, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000537, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 312 | 0x6a4630 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000537, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000537, 8), (const, 0x4, 8) | inferred |
| 313 | 0x6a4630 | (unique, 0x10000a6f, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a6f, 4) | (unique, 0x4cd00, 4) | inferred |
| 314 | 0x6a4638 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a73, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a73, 4) | inferred |
| 315 | 0x6a4638 | if ((unique, 0x2400, 1)) goto (ram, 0x6a467c, 1) |  | (ram, 0x6a467c, 1), (unique, 0x2400, 1) | inferred |
| 316 | 0x6a4638 | (unique, 0x10000a73, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a73, 4) | (unique, 0x4cd00, 4) | inferred |
| 317 | 0x6a463c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 318 | 0x6a463c | (unique, 0x10000547, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000547, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 319 | 0x6a463c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000547, 8), (const, 0x8, 8) | inferred |
| 320 | 0x6a4640 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 321 | 0x6a4644 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 322 | 0x6a4644 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 323 | 0x6a4644 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 324 | 0x6a4648 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 325 | 0x6a464c | if ((register, 0x108, 1)) goto (ram, 0x6a468c, 1) |  | (ram, 0x6a468c, 1), (register, 0x108, 1) | inferred |
| 326 | 0x6a4650 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 327 | 0x6a4658 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 328 | 0x6a4658 | if ((unique, 0x2400, 1)) goto (ram, 0x6a4644, 1) |  | (ram, 0x6a4644, 1), (unique, 0x2400, 1) | inferred |
| 329 | 0x6a4660 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 330 | 0x6a4660 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 331 | 0x6a4660 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 332 | 0x6a4664 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 333 | 0x6a4664 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 334 | 0x6a4668 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 335 | 0x6a466c | if ((register, 0x108, 1)) goto (ram, 0x6a467c, 1) |  | (ram, 0x6a467c, 1), (register, 0x108, 1) | inferred |
| 336 | 0x6a4670 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 337 | 0x6a4670 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 338 | 0x6a4674 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4018, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4018, 8) | inferred |
| 339 | 0x6a4678 | if ((register, 0x108, 1)) goto (ram, 0x6a4604, 1) |  | (ram, 0x6a4604, 1), (register, 0x108, 1) | inferred |
| 340 | 0x6a467c | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 341 | 0x6a4684 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 342 | 0x6a4684 | if ((unique, 0x2400, 1)) goto (ram, 0x6a4660, 1) |  | (ram, 0x6a4660, 1), (unique, 0x2400, 1) | inferred |
| 343 | 0x6a468c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 344 | 0x6a468c | if ((unique, 0x31400, 1)) goto (ram, 0x6a49c0, 1) |  | (ram, 0x6a49c0, 1), (unique, 0x31400, 1) | inferred |
| 345 | 0x6a4690 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 346 | 0x6a4690 | (register, 0x4048, 8) = int_sext((unique, 0x10000a77, 4)) | (register, 0x4048, 8) | (unique, 0x10000a77, 4) | inferred |
| 347 | 0x6a4690 | (unique, 0x10000577, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000577, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 348 | 0x6a4690 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000577, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000577, 8), (const, 0x4, 8) | inferred |
| 349 | 0x6a4690 | (unique, 0x10000a77, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a77, 4) | (unique, 0x4cd00, 4) | inferred |
| 350 | 0x6a4698 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a7b, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a7b, 4) | inferred |
| 351 | 0x6a4698 | if ((unique, 0x2400, 1)) goto (ram, 0x6a4734, 1) |  | (ram, 0x6a4734, 1), (unique, 0x2400, 1) | inferred |
| 352 | 0x6a4698 | (unique, 0x10000a7b, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a7b, 4) | (unique, 0x4cd00, 4) | inferred |
| 353 | 0x6a469c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 354 | 0x6a469c | (unique, 0x10000587, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000587, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 355 | 0x6a469c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000587, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000587, 8), (const, 0x8, 8) | inferred |
| 356 | 0x6a46a0 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 357 | 0x6a46a4 | branch((ram, 0x6a4704, 1)) |  | (ram, 0x6a4704, 1) | inferred |
| 358 | 0x6a46a8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 359 | 0x6a46a8 | (register, 0x4060, 8) = int_sext((unique, 0x10000a7f, 4)) | (register, 0x4060, 8) | (unique, 0x10000a7f, 4) | inferred |
| 360 | 0x6a46a8 | (unique, 0x10000597, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000597, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 361 | 0x6a46a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000597, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000597, 8), (const, 0x4, 8) | inferred |
| 362 | 0x6a46a8 | (unique, 0x10000a7f, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a7f, 4) | (unique, 0x4cd00, 4) | inferred |
| 363 | 0x6a46b0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a83, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a83, 4) | inferred |
| 364 | 0x6a46b0 | if ((unique, 0x2400, 1)) goto (ram, 0x6a46d4, 1) |  | (ram, 0x6a46d4, 1), (unique, 0x2400, 1) | inferred |
| 365 | 0x6a46b0 | (unique, 0x10000a83, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a83, 4) | (unique, 0x4cd00, 4) | inferred |
| 366 | 0x6a46b4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 367 | 0x6a46b4 | (unique, 0x100005a7, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100005a7, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 368 | 0x6a46b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005a7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005a7, 8), (const, 0x8, 8) | inferred |
| 369 | 0x6a46b8 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 370 | 0x6a46bc | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 371 | 0x6a46bc | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 372 | 0x6a46bc | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 373 | 0x6a46c0 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 374 | 0x6a46c4 | if ((register, 0x108, 1)) goto (ram, 0x6a4730, 1) |  | (ram, 0x6a4730, 1), (register, 0x108, 1) | inferred |
| 375 | 0x6a46c8 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 376 | 0x6a46d0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 377 | 0x6a46d0 | if ((unique, 0x2400, 1)) goto (ram, 0x6a46bc, 1) |  | (ram, 0x6a46bc, 1), (unique, 0x2400, 1) | inferred |
| 378 | 0x6a46d4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 379 | 0x6a46d4 | (register, 0x4060, 8) = int_sext((unique, 0x10000a87, 4)) | (register, 0x4060, 8) | (unique, 0x10000a87, 4) | inferred |
| 380 | 0x6a46d4 | (unique, 0x100005bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100005bf, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 381 | 0x6a46d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005bf, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005bf, 8), (const, 0x4, 8) | inferred |
| 382 | 0x6a46d4 | (unique, 0x10000a87, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a87, 4) | (unique, 0x4cd00, 4) | inferred |
| 383 | 0x6a46dc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a8b, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a8b, 4) | inferred |
| 384 | 0x6a46dc | if ((unique, 0x2400, 1)) goto (ram, 0x6a4720, 1) |  | (ram, 0x6a4720, 1), (unique, 0x2400, 1) | inferred |
| 385 | 0x6a46dc | (unique, 0x10000a8b, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a8b, 4) | (unique, 0x4cd00, 4) | inferred |
| 386 | 0x6a46e0 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 387 | 0x6a46e0 | (unique, 0x100005cf, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100005cf, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 388 | 0x6a46e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005cf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005cf, 8), (const, 0x8, 8) | inferred |
| 389 | 0x6a46e4 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 390 | 0x6a46e8 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 391 | 0x6a46e8 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 392 | 0x6a46e8 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 393 | 0x6a46ec | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 394 | 0x6a46f0 | if ((register, 0x108, 1)) goto (ram, 0x6a4730, 1) |  | (ram, 0x6a4730, 1), (register, 0x108, 1) | inferred |
| 395 | 0x6a46f4 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 396 | 0x6a46fc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 397 | 0x6a46fc | if ((unique, 0x2400, 1)) goto (ram, 0x6a46e8, 1) |  | (ram, 0x6a46e8, 1), (unique, 0x2400, 1) | inferred |
| 398 | 0x6a4704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 399 | 0x6a4704 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 400 | 0x6a4704 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 401 | 0x6a4708 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 402 | 0x6a4708 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 403 | 0x6a470c | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 404 | 0x6a4710 | if ((register, 0x108, 1)) goto (ram, 0x6a4720, 1) |  | (ram, 0x6a4720, 1), (register, 0x108, 1) | inferred |
| 405 | 0x6a4714 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 406 | 0x6a4714 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 407 | 0x6a4718 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4018, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4018, 8) | inferred |
| 408 | 0x6a471c | if ((register, 0x108, 1)) goto (ram, 0x6a46a8, 1) |  | (ram, 0x6a46a8, 1), (register, 0x108, 1) | inferred |
| 409 | 0x6a4720 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 410 | 0x6a4728 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 411 | 0x6a4728 | if ((unique, 0x2400, 1)) goto (ram, 0x6a4704, 1) |  | (ram, 0x6a4704, 1), (unique, 0x2400, 1) | inferred |
| 412 | 0x6a4730 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 413 | 0x6a4730 | if ((unique, 0x31400, 1)) goto (ram, 0x6a49c0, 1) |  | (ram, 0x6a49c0, 1), (unique, 0x31400, 1) | inferred |
| 414 | 0x6a4734 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 415 | 0x6a4734 | (register, 0x4048, 8) = int_sext((unique, 0x10000a8f, 4)) | (register, 0x4048, 8) | (unique, 0x10000a8f, 4) | inferred |
| 416 | 0x6a4734 | (unique, 0x100005ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100005ff, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 417 | 0x6a4734 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ff, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ff, 8), (const, 0x4, 8) | inferred |
| 418 | 0x6a4734 | (unique, 0x10000a8f, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a8f, 4) | (unique, 0x4cd00, 4) | inferred |
| 419 | 0x6a473c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a93, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a93, 4) | inferred |
| 420 | 0x6a473c | if ((unique, 0x2400, 1)) goto (ram, 0x6a47d8, 1) |  | (ram, 0x6a47d8, 1), (unique, 0x2400, 1) | inferred |
| 421 | 0x6a473c | (unique, 0x10000a93, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a93, 4) | (unique, 0x4cd00, 4) | inferred |
| 422 | 0x6a4740 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 423 | 0x6a4740 | (unique, 0x1000060f, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x1000060f, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 424 | 0x6a4740 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000060f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000060f, 8), (const, 0x8, 8) | inferred |
| 425 | 0x6a4744 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 426 | 0x6a4748 | branch((ram, 0x6a47a8, 1)) |  | (ram, 0x6a47a8, 1) | inferred |
| 427 | 0x6a474c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 428 | 0x6a474c | (register, 0x4060, 8) = int_sext((unique, 0x10000a97, 4)) | (register, 0x4060, 8) | (unique, 0x10000a97, 4) | inferred |
| 429 | 0x6a474c | (unique, 0x1000061f, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000061f, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 430 | 0x6a474c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000061f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000061f, 8), (const, 0x4, 8) | inferred |
| 431 | 0x6a474c | (unique, 0x10000a97, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a97, 4) | (unique, 0x4cd00, 4) | inferred |
| 432 | 0x6a4754 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a9b, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a9b, 4) | inferred |
| 433 | 0x6a4754 | if ((unique, 0x2400, 1)) goto (ram, 0x6a4778, 1) |  | (ram, 0x6a4778, 1), (unique, 0x2400, 1) | inferred |
| 434 | 0x6a4754 | (unique, 0x10000a9b, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a9b, 4) | (unique, 0x4cd00, 4) | inferred |
| 435 | 0x6a4758 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 436 | 0x6a4758 | (unique, 0x1000062f, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000062f, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 437 | 0x6a4758 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000062f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000062f, 8), (const, 0x8, 8) | inferred |
| 438 | 0x6a475c | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 439 | 0x6a4760 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 440 | 0x6a4760 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 441 | 0x6a4760 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 442 | 0x6a4764 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 443 | 0x6a4768 | if ((register, 0x108, 1)) goto (ram, 0x6a47d4, 1) |  | (ram, 0x6a47d4, 1), (register, 0x108, 1) | inferred |
| 444 | 0x6a476c | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 445 | 0x6a4774 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 446 | 0x6a4774 | if ((unique, 0x2400, 1)) goto (ram, 0x6a4760, 1) |  | (ram, 0x6a4760, 1), (unique, 0x2400, 1) | inferred |
| 447 | 0x6a4778 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 448 | 0x6a4778 | (register, 0x4060, 8) = int_sext((unique, 0x10000a9f, 4)) | (register, 0x4060, 8) | (unique, 0x10000a9f, 4) | inferred |
| 449 | 0x6a4778 | (unique, 0x10000647, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000647, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 450 | 0x6a4778 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000647, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000647, 8), (const, 0x4, 8) | inferred |
| 451 | 0x6a4778 | (unique, 0x10000a9f, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a9f, 4) | (unique, 0x4cd00, 4) | inferred |
| 452 | 0x6a4780 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000aa3, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000aa3, 4) | inferred |
| 453 | 0x6a4780 | if ((unique, 0x2400, 1)) goto (ram, 0x6a47c4, 1) |  | (ram, 0x6a47c4, 1), (unique, 0x2400, 1) | inferred |
| 454 | 0x6a4780 | (unique, 0x10000aa3, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000aa3, 4) | (unique, 0x4cd00, 4) | inferred |
| 455 | 0x6a4784 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 456 | 0x6a4784 | (unique, 0x10000657, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000657, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 457 | 0x6a4784 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000657, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000657, 8), (const, 0x8, 8) | inferred |
| 458 | 0x6a4788 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 459 | 0x6a478c | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 460 | 0x6a478c | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 461 | 0x6a478c | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 462 | 0x6a4790 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 463 | 0x6a4794 | if ((register, 0x108, 1)) goto (ram, 0x6a47d4, 1) |  | (ram, 0x6a47d4, 1), (register, 0x108, 1) | inferred |
| 464 | 0x6a4798 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 465 | 0x6a47a0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 466 | 0x6a47a0 | if ((unique, 0x2400, 1)) goto (ram, 0x6a478c, 1) |  | (ram, 0x6a478c, 1), (unique, 0x2400, 1) | inferred |
| 467 | 0x6a47a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 468 | 0x6a47a8 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 469 | 0x6a47a8 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 470 | 0x6a47ac | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 471 | 0x6a47ac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 472 | 0x6a47b0 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 473 | 0x6a47b4 | if ((register, 0x108, 1)) goto (ram, 0x6a47c4, 1) |  | (ram, 0x6a47c4, 1), (register, 0x108, 1) | inferred |
| 474 | 0x6a47b8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 475 | 0x6a47b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 476 | 0x6a47bc | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4018, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4018, 8) | inferred |
| 477 | 0x6a47c0 | if ((register, 0x108, 1)) goto (ram, 0x6a474c, 1) |  | (ram, 0x6a474c, 1), (register, 0x108, 1) | inferred |
| 478 | 0x6a47c4 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 479 | 0x6a47cc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 480 | 0x6a47cc | if ((unique, 0x2400, 1)) goto (ram, 0x6a47a8, 1) |  | (ram, 0x6a47a8, 1), (unique, 0x2400, 1) | inferred |
| 481 | 0x6a47d4 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 482 | 0x6a47d4 | if ((unique, 0x31400, 1)) goto (ram, 0x6a49c0, 1) |  | (ram, 0x6a49c0, 1), (unique, 0x31400, 1) | inferred |
| 483 | 0x6a47d8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 484 | 0x6a47d8 | (register, 0x4048, 8) = int_sext((unique, 0x10000aa7, 4)) | (register, 0x4048, 8) | (unique, 0x10000aa7, 4) | inferred |
| 485 | 0x6a47d8 | (unique, 0x10000687, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000687, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 486 | 0x6a47d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000687, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000687, 8), (const, 0x4, 8) | inferred |
| 487 | 0x6a47d8 | (unique, 0x10000aa7, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000aa7, 4) | (unique, 0x4cd00, 4) | inferred |
| 488 | 0x6a47e0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000aab, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000aab, 4) | inferred |
| 489 | 0x6a47e0 | if ((unique, 0x2400, 1)) goto (ram, 0x6a487c, 1) |  | (ram, 0x6a487c, 1), (unique, 0x2400, 1) | inferred |
| 490 | 0x6a47e0 | (unique, 0x10000aab, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000aab, 4) | (unique, 0x4cd00, 4) | inferred |
| 491 | 0x6a47e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 492 | 0x6a47e4 | (unique, 0x10000697, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000697, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 493 | 0x6a47e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000697, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000697, 8), (const, 0x8, 8) | inferred |
| 494 | 0x6a47e8 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 495 | 0x6a47ec | branch((ram, 0x6a484c, 1)) |  | (ram, 0x6a484c, 1) | inferred |
| 496 | 0x6a47f0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 497 | 0x6a47f0 | (register, 0x4060, 8) = int_sext((unique, 0x10000aaf, 4)) | (register, 0x4060, 8) | (unique, 0x10000aaf, 4) | inferred |
| 498 | 0x6a47f0 | (unique, 0x100006a7, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100006a7, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 499 | 0x6a47f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006a7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a7, 8), (const, 0x4, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 152 | **Edges:** 248

```mermaid
flowchart TD
    BB0["Block 0\n0x6a435c\n0x6a4364"]
    BB1["Block 1\n0x6a4368\n0x6a4370"]
    BB2["Block 2\n0x6a43d0\n0x6a43dc"]
    BB3["Block 3\n0x6a43e0\n0x6a43e8"]
    BB4["Block 4\n0x6a4374\n0x6a437c"]
    BB5["Block 5\n0x6a4380\n0x6a4384"]
    BB6["Block 6\n0x6a4388\n0x6a4390"]
    BB7["Block 7\n0x6a4394\n0x6a439c"]
    BB8["Block 8\n0x6a43a0\n0x6a43a8"]
    BB9["Block 9\n0x6a43ac\n0x6a43b0"]
    BB10["Block 10\n0x6a43b4\n0x6a43bc"]
    BB11["Block 11\n0x6a43fc\n0x6a43fc"]
    BB12["Block 12\n0x6a49c0\n0x6a49c4"]
    BB13["Block 13\n0x6a43c0\n0x6a43c8"]
    BB14["Block 14\n0x6a43ec\n0x6a43f4"]
    BB15["Block 15\n0x6a4400\n0x6a4408"]
    BB16["Block 16\n0x6a440c\n0x6a4414"]
    BB17["Block 17\n0x6a4474\n0x6a4480"]
    BB18["Block 18\n0x6a4484\n0x6a448c"]
    BB19["Block 19\n0x6a4418\n0x6a4420"]
    BB20["Block 20\n0x6a4424\n0x6a4428"]
    BB21["Block 21\n0x6a442c\n0x6a4434"]
    BB22["Block 22\n0x6a4438\n0x6a4440"]
    BB23["Block 23\n0x6a4444\n0x6a444c"]
    BB24["Block 24\n0x6a4450\n0x6a4454"]
    BB25["Block 25\n0x6a4458\n0x6a4460"]
    BB26["Block 26\n0x6a44a0\n0x6a44a0"]
    BB27["Block 27\n0x6a49c0\n0x6a49c4"]
    BB28["Block 28\n0x6a4464\n0x6a446c"]
    BB29["Block 29\n0x6a4490\n0x6a4498"]
    BB30["Block 30\n0x6a44a4\n0x6a44ac"]
    BB31["Block 31\n0x6a44b0\n0x6a44b8"]
    BB32["Block 32\n0x6a4518\n0x6a4524"]
    BB33["Block 33\n0x6a4528\n0x6a4530"]
    BB34["Block 34\n0x6a44bc\n0x6a44c4"]
    BB35["Block 35\n0x6a44c8\n0x6a44cc"]
    BB36["Block 36\n0x6a44d0\n0x6a44d8"]
    BB37["Block 37\n0x6a44dc\n0x6a44e4"]
    BB38["Block 38\n0x6a44e8\n0x6a44f0"]
    BB39["Block 39\n0x6a44f4\n0x6a44f8"]
    BB40["Block 40\n0x6a44fc\n0x6a4504"]
    BB41["Block 41\n0x6a4544\n0x6a4544"]
    BB42["Block 42\n0x6a49c0\n0x6a49c4"]
    BB43["Block 43\n0x6a4508\n0x6a4510"]
    BB44["Block 44\n0x6a4534\n0x6a453c"]
    BB45["Block 45\n0x6a4548\n0x6a4550"]
    BB46["Block 46\n0x6a4554\n0x6a455c"]
    BB47["Block 47\n0x6a45bc\n0x6a45c8"]
    BB48["Block 48\n0x6a45cc\n0x6a45d4"]
    BB49["Block 49\n0x6a4560\n0x6a4568"]
    BB50["Block 50\n0x6a456c\n0x6a4570"]
    BB51["Block 51\n0x6a4574\n0x6a457c"]
    BB52["Block 52\n0x6a4580\n0x6a4588"]
    BB53["Block 53\n0x6a458c\n0x6a4594"]
    BB54["Block 54\n0x6a4598\n0x6a459c"]
    BB55["Block 55\n0x6a45a0\n0x6a45a8"]
    BB56["Block 56\n0x6a45e8\n0x6a45e8"]
    BB57["Block 57\n0x6a49c0\n0x6a49c4"]
    BB58["Block 58\n0x6a45ac\n0x6a45b4"]
    BB59["Block 59\n0x6a45d8\n0x6a45e0"]
    BB60["Block 60\n0x6a45ec\n0x6a45f4"]
    BB61["Block 61\n0x6a45f8\n0x6a4600"]
    BB62["Block 62\n0x6a4660\n0x6a466c"]
    BB63["Block 63\n0x6a4670\n0x6a4678"]
    BB64["Block 64\n0x6a4604\n0x6a460c"]
    BB65["Block 65\n0x6a4610\n0x6a4614"]
    BB66["Block 66\n0x6a4618\n0x6a4620"]
    BB67["Block 67\n0x6a4624\n0x6a462c"]
    BB68["Block 68\n0x6a4630\n0x6a4638"]
    BB69["Block 69\n0x6a463c\n0x6a4640"]
    BB70["Block 70\n0x6a4644\n0x6a464c"]
    BB71["Block 71\n0x6a468c\n0x6a468c"]
    BB72["Block 72\n0x6a49c0\n0x6a49c4"]
    BB73["Block 73\n0x6a4650\n0x6a4658"]
    BB74["Block 74\n0x6a467c\n0x6a4684"]
    BB75["Block 75\n0x6a4690\n0x6a4698"]
    BB76["Block 76\n0x6a469c\n0x6a46a4"]
    BB77["Block 77\n0x6a4704\n0x6a4710"]
    BB78["Block 78\n0x6a4714\n0x6a471c"]
    BB79["Block 79\n0x6a46a8\n0x6a46b0"]
    BB80["Block 80\n0x6a46b4\n0x6a46b8"]
    BB81["Block 81\n0x6a46bc\n0x6a46c4"]
    BB82["Block 82\n0x6a46c8\n0x6a46d0"]
    BB83["Block 83\n0x6a46d4\n0x6a46dc"]
    BB84["Block 84\n0x6a46e0\n0x6a46e4"]
    BB85["Block 85\n0x6a46e8\n0x6a46f0"]
    BB86["Block 86\n0x6a4730\n0x6a4730"]
    BB87["Block 87\n0x6a49c0\n0x6a49c4"]
    BB88["Block 88\n0x6a46f4\n0x6a46fc"]
    BB89["Block 89\n0x6a4720\n0x6a4728"]
    BB90["Block 90\n0x6a4734\n0x6a473c"]
    BB91["Block 91\n0x6a4740\n0x6a4748"]
    BB92["Block 92\n0x6a47a8\n0x6a47b4"]
    BB93["Block 93\n0x6a47b8\n0x6a47c0"]
    BB94["Block 94\n0x6a474c\n0x6a4754"]
    BB95["Block 95\n0x6a4758\n0x6a475c"]
    BB96["Block 96\n0x6a4760\n0x6a4768"]
    BB97["Block 97\n0x6a476c\n0x6a4774"]
    BB98["Block 98\n0x6a4778\n0x6a4780"]
    BB99["Block 99\n0x6a4784\n0x6a4788"]
    BB100["Block 100\n0x6a478c\n0x6a4794"]
    BB101["Block 101\n0x6a47d4\n0x6a47d4"]
    BB102["Block 102\n0x6a49c0\n0x6a49c4"]
    BB103["Block 103\n0x6a4798\n0x6a47a0"]
    BB104["Block 104\n0x6a47c4\n0x6a47cc"]
    BB105["Block 105\n0x6a47d8\n0x6a47e0"]
    BB106["Block 106\n0x6a47e4\n0x6a47ec"]
    BB107["Block 107\n0x6a484c\n0x6a4858"]
    BB108["Block 108\n0x6a485c\n0x6a4864"]
    BB109["Block 109\n0x6a47f0\n0x6a47f8"]
    BB110["Block 110\n0x6a47fc\n0x6a4800"]
    BB111["Block 111\n0x6a4804\n0x6a480c"]
    BB112["Block 112\n0x6a4810\n0x6a4818"]
    BB113["Block 113\n0x6a481c\n0x6a4824"]
    BB114["Block 114\n0x6a4828\n0x6a482c"]
    BB115["Block 115\n0x6a4830\n0x6a4838"]
    BB116["Block 116\n0x6a4878\n0x6a4878"]
    BB117["Block 117\n0x6a49c0\n0x6a49c4"]
    BB118["Block 118\n0x6a483c\n0x6a4844"]
    BB119["Block 119\n0x6a4868\n0x6a4870"]
    BB120["Block 120\n0x6a487c\n0x6a4884"]
    BB121["Block 121\n0x6a4888\n0x6a4890"]
    BB122["Block 122\n0x6a48f0\n0x6a48fc"]
    BB123["Block 123\n0x6a4900\n0x6a4908"]
    BB124["Block 124\n0x6a4894\n0x6a489c"]
    BB125["Block 125\n0x6a48a0\n0x6a48a4"]
    BB126["Block 126\n0x6a48a8\n0x6a48b0"]
    BB127["Block 127\n0x6a48b4\n0x6a48bc"]
    BB128["Block 128\n0x6a48c0\n0x6a48c8"]
    BB129["Block 129\n0x6a48cc\n0x6a48d0"]
    BB130["Block 130\n0x6a48d4\n0x6a48dc"]
    BB131["Block 131\n0x6a491c\n0x6a491c"]
    BB132["Block 132\n0x6a49c0\n0x6a49c4"]
    BB133["Block 133\n0x6a48e0\n0x6a48e8"]
    BB134["Block 134\n0x6a490c\n0x6a4914"]
    BB135["Block 135\n0x6a4920\n0x6a4928"]
    BB136["Block 136\n0x6a49c8\n0x6a49d0"]
    BB137["Block 137\n0x6a492c\n0x6a4934"]
    BB138["Block 138\n0x6a4994\n0x6a49a0"]
    BB139["Block 139\n0x6a49a4\n0x6a49ac"]
    BB140["Block 140\n0x6a4938\n0x6a4940"]
    BB141["Block 141\n0x6a4944\n0x6a4948"]
    BB142["Block 142\n0x6a494c\n0x6a4954"]
    BB143["Block 143\n0x6a49c0\n0x6a49c4"]
    BB144["Block 144\n0x6a4958\n0x6a4960"]
    BB145["Block 145\n0x6a4964\n0x6a496c"]
    BB146["Block 146\n0x6a4970\n0x6a4974"]
    BB147["Block 147\n0x6a4978\n0x6a4980"]
    BB148["Block 148\n0x6a49c0\n0x6a49c4"]
    BB149["Block 149\n0x6a4984\n0x6a498c"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB6
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB10
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
    BB15 -->|"branch false"| BB30
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB29
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB29
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB21
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB25
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB17
    BB30 -->|"branch false"| BB45
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB44
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB44
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB41
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB36
    BB38 -->|"branch false"| BB44
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB45
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB40
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB32
    BB45 -->|"branch false"| BB60
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB59
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB59
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB56
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB51
    BB53 -->|"branch false"| BB59
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB60
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB55
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB47
    BB60 -->|"branch false"| BB75
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB74
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB74
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB68
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB71
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB66
    BB68 -->|"branch false"| BB74
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB73
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB75
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB70
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB62
    BB75 -->|"branch false"| BB90
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB89
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB89
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB83
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB86
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB81
    BB83 -->|"branch false"| BB89
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB88
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB90
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB85
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB77
    BB90 -->|"branch false"| BB105
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB104
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB104
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB98
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB101
    BB97 -->|"branch false"| BB98
    BB97 -->|"branch true"| BB96
    BB98 -->|"branch false"| BB104
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB103
    BB100 -->|"branch true"| BB101
    BB101 -->|"branch false"| BB105
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB100
    BB104 -->|"branch false"| BB105
    BB104 -->|"branch true"| BB92
    BB105 -->|"branch false"| BB120
    BB105 -->|"branch true"| BB106
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"branch false"| BB119
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB119
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB113
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"branch false"| BB112
    BB111 -->|"branch true"| BB116
    BB112 -->|"branch false"| BB113
    BB112 -->|"branch true"| BB111
    BB113 -->|"branch false"| BB119
    BB113 -->|"branch true"| BB114
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"branch false"| BB118
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch false"| BB120
    BB118 -->|"branch false"| BB119
    BB118 -->|"branch true"| BB115
    BB119 -->|"branch false"| BB120
    BB119 -->|"branch true"| BB107
    BB120 -->|"branch false"| BB135
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"branch false"| BB134
    BB122 -->|"branch true"| BB123
    BB123 -->|"branch false"| BB134
    BB123 -->|"branch true"| BB124
    BB124 -->|"branch false"| BB128
    BB124 -->|"branch true"| BB125
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"branch false"| BB127
    BB126 -->|"branch true"| BB131
    BB127 -->|"branch false"| BB128
    BB127 -->|"branch true"| BB126
    BB128 -->|"branch false"| BB134
    BB128 -->|"branch true"| BB129
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"branch false"| BB133
    BB130 -->|"branch true"| BB131
    BB131 -->|"branch false"| BB135
    BB133 -->|"branch false"| BB134
    BB133 -->|"branch true"| BB130
    BB134 -->|"branch false"| BB135
    BB134 -->|"branch true"| BB122
    BB135 -->|"branch false"| BB137
    BB135 -->|"branch true"| BB136
    BB137 -->|"fallthrough"| BB138
    BB138 -->|"branch true"| BB139
    BB139 -->|"branch true"| BB140
    BB140 -->|"branch false"| BB145
    BB140 -->|"branch true"| BB141
    BB141 -->|"fallthrough"| BB142
    BB142 -->|"branch false"| BB144
    BB144 -->|"branch false"| BB145
    BB144 -->|"branch true"| BB142
    BB145 -->|"branch true"| BB146
    BB146 -->|"fallthrough"| BB147
    BB147 -->|"branch false"| BB149
    BB149 -->|"branch true"| BB147
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a435c | 0x6a4364 | 0 | 2 |
| 1 | 0x6a4368 | 0x6a4370 | 1 | 1 |
| 2 | 0x6a43d0 | 0x6a43dc | 2 | 2 |
| 3 | 0x6a43e0 | 0x6a43e8 | 1 | 2 |
| 4 | 0x6a4374 | 0x6a437c | 1 | 2 |
| 5 | 0x6a4380 | 0x6a4384 | 1 | 1 |
| 6 | 0x6a4388 | 0x6a4390 | 2 | 2 |
| 7 | 0x6a4394 | 0x6a439c | 1 | 2 |
| 8 | 0x6a43a0 | 0x6a43a8 | 2 | 2 |
| 9 | 0x6a43ac | 0x6a43b0 | 1 | 1 |
| 10 | 0x6a43b4 | 0x6a43bc | 2 | 2 |
| 11 | 0x6a43fc | 0x6a43fc | 2 | 2 |
| 12 | 0x6a49c0 | 0x6a49c4 | 1 | 0 |
| 13 | 0x6a43c0 | 0x6a43c8 | 1 | 2 |
| 14 | 0x6a43ec | 0x6a43f4 | 4 | 2 |
| 15 | 0x6a4400 | 0x6a4408 | 3 | 2 |
| 16 | 0x6a440c | 0x6a4414 | 1 | 1 |
| 17 | 0x6a4474 | 0x6a4480 | 2 | 2 |
| 18 | 0x6a4484 | 0x6a448c | 1 | 2 |
| 19 | 0x6a4418 | 0x6a4420 | 1 | 2 |
| 20 | 0x6a4424 | 0x6a4428 | 1 | 1 |
| 21 | 0x6a442c | 0x6a4434 | 2 | 2 |
| 22 | 0x6a4438 | 0x6a4440 | 1 | 2 |
| 23 | 0x6a4444 | 0x6a444c | 2 | 2 |
| 24 | 0x6a4450 | 0x6a4454 | 1 | 1 |
| 25 | 0x6a4458 | 0x6a4460 | 2 | 2 |
| 26 | 0x6a44a0 | 0x6a44a0 | 2 | 2 |
| 27 | 0x6a49c0 | 0x6a49c4 | 1 | 0 |
| 28 | 0x6a4464 | 0x6a446c | 1 | 2 |
| 29 | 0x6a4490 | 0x6a4498 | 4 | 2 |
| 30 | 0x6a44a4 | 0x6a44ac | 3 | 2 |
| 31 | 0x6a44b0 | 0x6a44b8 | 1 | 1 |
| 32 | 0x6a4518 | 0x6a4524 | 2 | 2 |
| 33 | 0x6a4528 | 0x6a4530 | 1 | 2 |
| 34 | 0x6a44bc | 0x6a44c4 | 1 | 2 |
| 35 | 0x6a44c8 | 0x6a44cc | 1 | 1 |
| 36 | 0x6a44d0 | 0x6a44d8 | 2 | 2 |
| 37 | 0x6a44dc | 0x6a44e4 | 1 | 2 |
| 38 | 0x6a44e8 | 0x6a44f0 | 2 | 2 |
| 39 | 0x6a44f4 | 0x6a44f8 | 1 | 1 |
| 40 | 0x6a44fc | 0x6a4504 | 2 | 2 |
| 41 | 0x6a4544 | 0x6a4544 | 2 | 2 |
| 42 | 0x6a49c0 | 0x6a49c4 | 1 | 0 |
| 43 | 0x6a4508 | 0x6a4510 | 1 | 2 |
| 44 | 0x6a4534 | 0x6a453c | 4 | 2 |
| 45 | 0x6a4548 | 0x6a4550 | 3 | 2 |
| 46 | 0x6a4554 | 0x6a455c | 1 | 1 |
| 47 | 0x6a45bc | 0x6a45c8 | 2 | 2 |
| 48 | 0x6a45cc | 0x6a45d4 | 1 | 2 |
| 49 | 0x6a4560 | 0x6a4568 | 1 | 2 |
| 50 | 0x6a456c | 0x6a4570 | 1 | 1 |
| 51 | 0x6a4574 | 0x6a457c | 2 | 2 |
| 52 | 0x6a4580 | 0x6a4588 | 1 | 2 |
| 53 | 0x6a458c | 0x6a4594 | 2 | 2 |
| 54 | 0x6a4598 | 0x6a459c | 1 | 1 |
| 55 | 0x6a45a0 | 0x6a45a8 | 2 | 2 |
| 56 | 0x6a45e8 | 0x6a45e8 | 2 | 2 |
| 57 | 0x6a49c0 | 0x6a49c4 | 1 | 0 |
| 58 | 0x6a45ac | 0x6a45b4 | 1 | 2 |
| 59 | 0x6a45d8 | 0x6a45e0 | 4 | 2 |
| 60 | 0x6a45ec | 0x6a45f4 | 3 | 2 |
| 61 | 0x6a45f8 | 0x6a4600 | 1 | 1 |
| 62 | 0x6a4660 | 0x6a466c | 2 | 2 |
| 63 | 0x6a4670 | 0x6a4678 | 1 | 2 |
| 64 | 0x6a4604 | 0x6a460c | 1 | 2 |
| 65 | 0x6a4610 | 0x6a4614 | 1 | 1 |
| 66 | 0x6a4618 | 0x6a4620 | 2 | 2 |
| 67 | 0x6a4624 | 0x6a462c | 1 | 2 |
| 68 | 0x6a4630 | 0x6a4638 | 2 | 2 |
| 69 | 0x6a463c | 0x6a4640 | 1 | 1 |
| 70 | 0x6a4644 | 0x6a464c | 2 | 2 |
| 71 | 0x6a468c | 0x6a468c | 2 | 2 |
| 72 | 0x6a49c0 | 0x6a49c4 | 1 | 0 |
| 73 | 0x6a4650 | 0x6a4658 | 1 | 2 |
| 74 | 0x6a467c | 0x6a4684 | 4 | 2 |
| 75 | 0x6a4690 | 0x6a4698 | 3 | 2 |
| 76 | 0x6a469c | 0x6a46a4 | 1 | 1 |
| 77 | 0x6a4704 | 0x6a4710 | 2 | 2 |
| 78 | 0x6a4714 | 0x6a471c | 1 | 2 |
| 79 | 0x6a46a8 | 0x6a46b0 | 1 | 2 |
| 80 | 0x6a46b4 | 0x6a46b8 | 1 | 1 |
| 81 | 0x6a46bc | 0x6a46c4 | 2 | 2 |
| 82 | 0x6a46c8 | 0x6a46d0 | 1 | 2 |
| 83 | 0x6a46d4 | 0x6a46dc | 2 | 2 |
| 84 | 0x6a46e0 | 0x6a46e4 | 1 | 1 |
| 85 | 0x6a46e8 | 0x6a46f0 | 2 | 2 |
| 86 | 0x6a4730 | 0x6a4730 | 2 | 2 |
| 87 | 0x6a49c0 | 0x6a49c4 | 1 | 0 |
| 88 | 0x6a46f4 | 0x6a46fc | 1 | 2 |
| 89 | 0x6a4720 | 0x6a4728 | 4 | 2 |
| 90 | 0x6a4734 | 0x6a473c | 3 | 2 |
| 91 | 0x6a4740 | 0x6a4748 | 1 | 1 |
| 92 | 0x6a47a8 | 0x6a47b4 | 2 | 2 |
| 93 | 0x6a47b8 | 0x6a47c0 | 1 | 2 |
| 94 | 0x6a474c | 0x6a4754 | 1 | 2 |
| 95 | 0x6a4758 | 0x6a475c | 1 | 1 |
| 96 | 0x6a4760 | 0x6a4768 | 2 | 2 |
| 97 | 0x6a476c | 0x6a4774 | 1 | 2 |
| 98 | 0x6a4778 | 0x6a4780 | 2 | 2 |
| 99 | 0x6a4784 | 0x6a4788 | 1 | 1 |
| 100 | 0x6a478c | 0x6a4794 | 2 | 2 |
| 101 | 0x6a47d4 | 0x6a47d4 | 2 | 2 |
| 102 | 0x6a49c0 | 0x6a49c4 | 1 | 0 |
| 103 | 0x6a4798 | 0x6a47a0 | 1 | 2 |
| 104 | 0x6a47c4 | 0x6a47cc | 4 | 2 |
| 105 | 0x6a47d8 | 0x6a47e0 | 3 | 2 |
| 106 | 0x6a47e4 | 0x6a47ec | 1 | 1 |
| 107 | 0x6a484c | 0x6a4858 | 2 | 2 |
| 108 | 0x6a485c | 0x6a4864 | 1 | 2 |
| 109 | 0x6a47f0 | 0x6a47f8 | 1 | 2 |
| 110 | 0x6a47fc | 0x6a4800 | 1 | 1 |
| 111 | 0x6a4804 | 0x6a480c | 2 | 2 |
| 112 | 0x6a4810 | 0x6a4818 | 1 | 2 |
| 113 | 0x6a481c | 0x6a4824 | 2 | 2 |
| 114 | 0x6a4828 | 0x6a482c | 1 | 1 |
| 115 | 0x6a4830 | 0x6a4838 | 2 | 2 |
| 116 | 0x6a4878 | 0x6a4878 | 2 | 2 |
| 117 | 0x6a49c0 | 0x6a49c4 | 1 | 0 |
| 118 | 0x6a483c | 0x6a4844 | 1 | 2 |
| 119 | 0x6a4868 | 0x6a4870 | 4 | 2 |
| 120 | 0x6a487c | 0x6a4884 | 3 | 2 |
| 121 | 0x6a4888 | 0x6a4890 | 1 | 1 |
| 122 | 0x6a48f0 | 0x6a48fc | 2 | 2 |
| 123 | 0x6a4900 | 0x6a4908 | 1 | 2 |
| 124 | 0x6a4894 | 0x6a489c | 1 | 2 |
| 125 | 0x6a48a0 | 0x6a48a4 | 1 | 1 |
| 126 | 0x6a48a8 | 0x6a48b0 | 2 | 2 |
| 127 | 0x6a48b4 | 0x6a48bc | 1 | 2 |
| 128 | 0x6a48c0 | 0x6a48c8 | 2 | 2 |
| 129 | 0x6a48cc | 0x6a48d0 | 1 | 1 |
| 130 | 0x6a48d4 | 0x6a48dc | 2 | 2 |
| 131 | 0x6a491c | 0x6a491c | 2 | 2 |
| 132 | 0x6a49c0 | 0x6a49c4 | 1 | 0 |
| 133 | 0x6a48e0 | 0x6a48e8 | 1 | 2 |
| 134 | 0x6a490c | 0x6a4914 | 4 | 2 |
| 135 | 0x6a4920 | 0x6a4928 | 3 | 2 |
| 136 | 0x6a49c8 | 0x6a49d0 | 1 | 0 |
| 137 | 0x6a492c | 0x6a4934 | 1 | 1 |
| 138 | 0x6a4994 | 0x6a49a0 | 2 | 2 |
| 139 | 0x6a49a4 | 0x6a49ac | 1 | 2 |
| 140 | 0x6a4938 | 0x6a4940 | 1 | 2 |
| 141 | 0x6a4944 | 0x6a4948 | 1 | 1 |
| 142 | 0x6a494c | 0x6a4954 | 2 | 2 |
| 143 | 0x6a49c0 | 0x6a49c4 | 1 | 0 |
| 144 | 0x6a4958 | 0x6a4960 | 1 | 2 |
| 145 | 0x6a4964 | 0x6a496c | 2 | 2 |
| 146 | 0x6a4970 | 0x6a4974 | 1 | 1 |
| 147 | 0x6a4978 | 0x6a4980 | 2 | 2 |
| 148 | 0x6a49c0 | 0x6a49c4 | 1 | 0 |
| 149 | 0x6a4984 | 0x6a498c | 1 | 2 |
| 150 | 0x6a49b0 | 0x6a49bc | 4 | 2 |
| 151 | 0x6a49c0 | 0x6a49c4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 160 | **Edges:** 267

```mermaid
flowchart TD
    BB0["Block 0\n0x6a435c\n0x6a4367"]
    BB1["Block 1\n0x6a4368\n0x6a4373"]
    BB2["Block 2\n0x6a4374\n0x6a437f"]
    BB3["Block 3\n0x6a4380\n0x6a4387"]
    BB4["Block 4\n0x6a4388\n0x6a4393"]
    BB5["Block 5\n0x6a4394\n0x6a439f"]
    BB6["Block 6\n0x6a43a0\n0x6a43ab"]
    BB7["Block 7\n0x6a43ac\n0x6a43b3"]
    BB8["Block 8\n0x6a43b4\n0x6a43bf"]
    BB9["Block 9\n0x6a43c0\n0x6a43cb"]
    BB10["Block 10\n0x6a43cc\n0x6a43cf"]
    BB11["Block 11\n0x6a43d0\n0x6a43df"]
    BB12["Block 12\n0x6a43e0\n0x6a43eb"]
    BB13["Block 13\n0x6a43ec\n0x6a43f7"]
    BB14["Block 14\n0x6a43f8\n0x6a43fb"]
    BB15["Block 15\n0x6a43fc\n0x6a43ff"]
    BB16["Block 16\n0x6a4400\n0x6a440b"]
    BB17["Block 17\n0x6a440c\n0x6a4417"]
    BB18["Block 18\n0x6a4418\n0x6a4423"]
    BB19["Block 19\n0x6a4424\n0x6a442b"]
    BB20["Block 20\n0x6a442c\n0x6a4437"]
    BB21["Block 21\n0x6a4438\n0x6a4443"]
    BB22["Block 22\n0x6a4444\n0x6a444f"]
    BB23["Block 23\n0x6a4450\n0x6a4457"]
    BB24["Block 24\n0x6a4458\n0x6a4463"]
    BB25["Block 25\n0x6a4464\n0x6a446f"]
    BB26["Block 26\n0x6a4470\n0x6a4473"]
    BB27["Block 27\n0x6a4474\n0x6a4483"]
    BB28["Block 28\n0x6a4484\n0x6a448f"]
    BB29["Block 29\n0x6a4490\n0x6a449b"]
    BB30["Block 30\n0x6a449c\n0x6a449f"]
    BB31["Block 31\n0x6a44a0\n0x6a44a3"]
    BB32["Block 32\n0x6a44a4\n0x6a44af"]
    BB33["Block 33\n0x6a44b0\n0x6a44bb"]
    BB34["Block 34\n0x6a44bc\n0x6a44c7"]
    BB35["Block 35\n0x6a44c8\n0x6a44cf"]
    BB36["Block 36\n0x6a44d0\n0x6a44db"]
    BB37["Block 37\n0x6a44dc\n0x6a44e7"]
    BB38["Block 38\n0x6a44e8\n0x6a44f3"]
    BB39["Block 39\n0x6a44f4\n0x6a44fb"]
    BB40["Block 40\n0x6a44fc\n0x6a4507"]
    BB41["Block 41\n0x6a4508\n0x6a4513"]
    BB42["Block 42\n0x6a4514\n0x6a4517"]
    BB43["Block 43\n0x6a4518\n0x6a4527"]
    BB44["Block 44\n0x6a4528\n0x6a4533"]
    BB45["Block 45\n0x6a4534\n0x6a453f"]
    BB46["Block 46\n0x6a4540\n0x6a4543"]
    BB47["Block 47\n0x6a4544\n0x6a4547"]
    BB48["Block 48\n0x6a4548\n0x6a4553"]
    BB49["Block 49\n0x6a4554\n0x6a455f"]
    BB50["Block 50\n0x6a4560\n0x6a456b"]
    BB51["Block 51\n0x6a456c\n0x6a4573"]
    BB52["Block 52\n0x6a4574\n0x6a457f"]
    BB53["Block 53\n0x6a4580\n0x6a458b"]
    BB54["Block 54\n0x6a458c\n0x6a4597"]
    BB55["Block 55\n0x6a4598\n0x6a459f"]
    BB56["Block 56\n0x6a45a0\n0x6a45ab"]
    BB57["Block 57\n0x6a45ac\n0x6a45b7"]
    BB58["Block 58\n0x6a45b8\n0x6a45bb"]
    BB59["Block 59\n0x6a45bc\n0x6a45cb"]
    BB60["Block 60\n0x6a45cc\n0x6a45d7"]
    BB61["Block 61\n0x6a45d8\n0x6a45e3"]
    BB62["Block 62\n0x6a45e4\n0x6a45e7"]
    BB63["Block 63\n0x6a45e8\n0x6a45eb"]
    BB64["Block 64\n0x6a45ec\n0x6a45f7"]
    BB65["Block 65\n0x6a45f8\n0x6a4603"]
    BB66["Block 66\n0x6a4604\n0x6a460f"]
    BB67["Block 67\n0x6a4610\n0x6a4617"]
    BB68["Block 68\n0x6a4618\n0x6a4623"]
    BB69["Block 69\n0x6a4624\n0x6a462f"]
    BB70["Block 70\n0x6a4630\n0x6a463b"]
    BB71["Block 71\n0x6a463c\n0x6a4643"]
    BB72["Block 72\n0x6a4644\n0x6a464f"]
    BB73["Block 73\n0x6a4650\n0x6a465b"]
    BB74["Block 74\n0x6a465c\n0x6a465f"]
    BB75["Block 75\n0x6a4660\n0x6a466f"]
    BB76["Block 76\n0x6a4670\n0x6a467b"]
    BB77["Block 77\n0x6a467c\n0x6a4687"]
    BB78["Block 78\n0x6a4688\n0x6a468b"]
    BB79["Block 79\n0x6a468c\n0x6a468f"]
    BB80["Block 80\n0x6a4690\n0x6a469b"]
    BB81["Block 81\n0x6a469c\n0x6a46a7"]
    BB82["Block 82\n0x6a46a8\n0x6a46b3"]
    BB83["Block 83\n0x6a46b4\n0x6a46bb"]
    BB84["Block 84\n0x6a46bc\n0x6a46c7"]
    BB85["Block 85\n0x6a46c8\n0x6a46d3"]
    BB86["Block 86\n0x6a46d4\n0x6a46df"]
    BB87["Block 87\n0x6a46e0\n0x6a46e7"]
    BB88["Block 88\n0x6a46e8\n0x6a46f3"]
    BB89["Block 89\n0x6a46f4\n0x6a46ff"]
    BB90["Block 90\n0x6a4700\n0x6a4703"]
    BB91["Block 91\n0x6a4704\n0x6a4713"]
    BB92["Block 92\n0x6a4714\n0x6a471f"]
    BB93["Block 93\n0x6a4720\n0x6a472b"]
    BB94["Block 94\n0x6a472c\n0x6a472f"]
    BB95["Block 95\n0x6a4730\n0x6a4733"]
    BB96["Block 96\n0x6a4734\n0x6a473f"]
    BB97["Block 97\n0x6a4740\n0x6a474b"]
    BB98["Block 98\n0x6a474c\n0x6a4757"]
    BB99["Block 99\n0x6a4758\n0x6a475f"]
    BB100["Block 100\n0x6a4760\n0x6a476b"]
    BB101["Block 101\n0x6a476c\n0x6a4777"]
    BB102["Block 102\n0x6a4778\n0x6a4783"]
    BB103["Block 103\n0x6a4784\n0x6a478b"]
    BB104["Block 104\n0x6a478c\n0x6a4797"]
    BB105["Block 105\n0x6a4798\n0x6a47a3"]
    BB106["Block 106\n0x6a47a4\n0x6a47a7"]
    BB107["Block 107\n0x6a47a8\n0x6a47b7"]
    BB108["Block 108\n0x6a47b8\n0x6a47c3"]
    BB109["Block 109\n0x6a47c4\n0x6a47cf"]
    BB110["Block 110\n0x6a47d0\n0x6a47d3"]
    BB111["Block 111\n0x6a47d4\n0x6a47d7"]
    BB112["Block 112\n0x6a47d8\n0x6a47e3"]
    BB113["Block 113\n0x6a47e4\n0x6a47ef"]
    BB114["Block 114\n0x6a47f0\n0x6a47fb"]
    BB115["Block 115\n0x6a47fc\n0x6a4803"]
    BB116["Block 116\n0x6a4804\n0x6a480f"]
    BB117["Block 117\n0x6a4810\n0x6a481b"]
    BB118["Block 118\n0x6a481c\n0x6a4827"]
    BB119["Block 119\n0x6a4828\n0x6a482f"]
    BB120["Block 120\n0x6a4830\n0x6a483b"]
    BB121["Block 121\n0x6a483c\n0x6a4847"]
    BB122["Block 122\n0x6a4848\n0x6a484b"]
    BB123["Block 123\n0x6a484c\n0x6a485b"]
    BB124["Block 124\n0x6a485c\n0x6a4867"]
    BB125["Block 125\n0x6a4868\n0x6a4873"]
    BB126["Block 126\n0x6a4874\n0x6a4877"]
    BB127["Block 127\n0x6a4878\n0x6a487b"]
    BB128["Block 128\n0x6a487c\n0x6a4887"]
    BB129["Block 129\n0x6a4888\n0x6a4893"]
    BB130["Block 130\n0x6a4894\n0x6a489f"]
    BB131["Block 131\n0x6a48a0\n0x6a48a7"]
    BB132["Block 132\n0x6a48a8\n0x6a48b3"]
    BB133["Block 133\n0x6a48b4\n0x6a48bf"]
    BB134["Block 134\n0x6a48c0\n0x6a48cb"]
    BB135["Block 135\n0x6a48cc\n0x6a48d3"]
    BB136["Block 136\n0x6a48d4\n0x6a48df"]
    BB137["Block 137\n0x6a48e0\n0x6a48eb"]
    BB138["Block 138\n0x6a48ec\n0x6a48ef"]
    BB139["Block 139\n0x6a48f0\n0x6a48ff"]
    BB140["Block 140\n0x6a4900\n0x6a490b"]
    BB141["Block 141\n0x6a490c\n0x6a4917"]
    BB142["Block 142\n0x6a4918\n0x6a491b"]
    BB143["Block 143\n0x6a491c\n0x6a491f"]
    BB144["Block 144\n0x6a4920\n0x6a492b"]
    BB145["Block 145\n0x6a492c\n0x6a4937"]
    BB146["Block 146\n0x6a4938\n0x6a4943"]
    BB147["Block 147\n0x6a4944\n0x6a494b"]
    BB148["Block 148\n0x6a494c\n0x6a4957"]
    BB149["Block 149\n0x6a4958\n0x6a4963"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB11
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB11
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB32
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB27
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB29
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB24
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB29
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB18
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB27
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB48
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB43
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB47
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB36
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB45
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB47
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB40
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB45
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB34
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB43
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB64
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB59
    BB50 -->|"CONDITIONAL JUMP"| BB54
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB63
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB52
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB61
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB63
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB56
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB61
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB50
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB59
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB64
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB80
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB75
    BB66 -->|"CONDITIONAL JUMP"| BB70
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB79
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB68
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB77
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB79
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB72
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB77
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB66
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB75
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB80
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB96
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB91
    BB82 -->|"CONDITIONAL JUMP"| BB86
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB95
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB84
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB93
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB95
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB88
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"UNCONDITIONAL JUMP"| BB93
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB82
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB91
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"UNCONDITIONAL JUMP"| BB96
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB112
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB107
    BB98 -->|"CONDITIONAL JUMP"| BB102
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB111
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB100
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB109
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB111
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB104
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"UNCONDITIONAL JUMP"| BB109
    BB107 -->|"CONDITIONAL JUMP"| BB109
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB98
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB107
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"UNCONDITIONAL JUMP"| BB112
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB128
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"UNCONDITIONAL JUMP"| BB123
    BB114 -->|"CONDITIONAL JUMP"| BB118
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB127
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB116
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB125
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB127
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB120
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"UNCONDITIONAL JUMP"| BB125
    BB123 -->|"CONDITIONAL JUMP"| BB125
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB114
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB123
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"UNCONDITIONAL JUMP"| BB128
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"CONDITIONAL JUMP"| BB144
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"UNCONDITIONAL JUMP"| BB139
    BB130 -->|"CONDITIONAL JUMP"| BB134
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB143
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"CONDITIONAL JUMP"| BB132
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"CONDITIONAL JUMP"| BB141
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"CONDITIONAL JUMP"| BB143
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB136
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"UNCONDITIONAL JUMP"| BB141
    BB139 -->|"CONDITIONAL JUMP"| BB141
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"CONDITIONAL JUMP"| BB130
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"CONDITIONAL JUMP"| BB139
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"UNCONDITIONAL JUMP"| BB144
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"FALL THROUGH"| BB145
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"FALL THROUGH"| BB149
    BB149 -->|"CONDITIONAL JUMP"| BB148
    MORE["... 10 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a435c | 0x6a4367 | 3 |
| 1 | 0x6a4368 | 0x6a4373 | 3 |
| 2 | 0x6a4374 | 0x6a437f | 3 |
| 3 | 0x6a4380 | 0x6a4387 | 2 |
| 4 | 0x6a4388 | 0x6a4393 | 3 |
| 5 | 0x6a4394 | 0x6a439f | 3 |
| 6 | 0x6a43a0 | 0x6a43ab | 3 |
| 7 | 0x6a43ac | 0x6a43b3 | 2 |
| 8 | 0x6a43b4 | 0x6a43bf | 3 |
| 9 | 0x6a43c0 | 0x6a43cb | 3 |
| 10 | 0x6a43cc | 0x6a43cf | 1 |
| 11 | 0x6a43d0 | 0x6a43df | 4 |
| 12 | 0x6a43e0 | 0x6a43eb | 3 |
| 13 | 0x6a43ec | 0x6a43f7 | 3 |
| 14 | 0x6a43f8 | 0x6a43fb | 1 |
| 15 | 0x6a43fc | 0x6a43ff | 1 |
| 16 | 0x6a4400 | 0x6a440b | 3 |
| 17 | 0x6a440c | 0x6a4417 | 3 |
| 18 | 0x6a4418 | 0x6a4423 | 3 |
| 19 | 0x6a4424 | 0x6a442b | 2 |
| 20 | 0x6a442c | 0x6a4437 | 3 |
| 21 | 0x6a4438 | 0x6a4443 | 3 |
| 22 | 0x6a4444 | 0x6a444f | 3 |
| 23 | 0x6a4450 | 0x6a4457 | 2 |
| 24 | 0x6a4458 | 0x6a4463 | 3 |
| 25 | 0x6a4464 | 0x6a446f | 3 |
| 26 | 0x6a4470 | 0x6a4473 | 1 |
| 27 | 0x6a4474 | 0x6a4483 | 4 |
| 28 | 0x6a4484 | 0x6a448f | 3 |
| 29 | 0x6a4490 | 0x6a449b | 3 |
| 30 | 0x6a449c | 0x6a449f | 1 |
| 31 | 0x6a44a0 | 0x6a44a3 | 1 |
| 32 | 0x6a44a4 | 0x6a44af | 3 |
| 33 | 0x6a44b0 | 0x6a44bb | 3 |
| 34 | 0x6a44bc | 0x6a44c7 | 3 |
| 35 | 0x6a44c8 | 0x6a44cf | 2 |
| 36 | 0x6a44d0 | 0x6a44db | 3 |
| 37 | 0x6a44dc | 0x6a44e7 | 3 |
| 38 | 0x6a44e8 | 0x6a44f3 | 3 |
| 39 | 0x6a44f4 | 0x6a44fb | 2 |
| 40 | 0x6a44fc | 0x6a4507 | 3 |
| 41 | 0x6a4508 | 0x6a4513 | 3 |
| 42 | 0x6a4514 | 0x6a4517 | 1 |
| 43 | 0x6a4518 | 0x6a4527 | 4 |
| 44 | 0x6a4528 | 0x6a4533 | 3 |
| 45 | 0x6a4534 | 0x6a453f | 3 |
| 46 | 0x6a4540 | 0x6a4543 | 1 |
| 47 | 0x6a4544 | 0x6a4547 | 1 |
| 48 | 0x6a4548 | 0x6a4553 | 3 |
| 49 | 0x6a4554 | 0x6a455f | 3 |
| 50 | 0x6a4560 | 0x6a456b | 3 |
| 51 | 0x6a456c | 0x6a4573 | 2 |
| 52 | 0x6a4574 | 0x6a457f | 3 |
| 53 | 0x6a4580 | 0x6a458b | 3 |
| 54 | 0x6a458c | 0x6a4597 | 3 |
| 55 | 0x6a4598 | 0x6a459f | 2 |
| 56 | 0x6a45a0 | 0x6a45ab | 3 |
| 57 | 0x6a45ac | 0x6a45b7 | 3 |
| 58 | 0x6a45b8 | 0x6a45bb | 1 |
| 59 | 0x6a45bc | 0x6a45cb | 4 |
| 60 | 0x6a45cc | 0x6a45d7 | 3 |
| 61 | 0x6a45d8 | 0x6a45e3 | 3 |
| 62 | 0x6a45e4 | 0x6a45e7 | 1 |
| 63 | 0x6a45e8 | 0x6a45eb | 1 |
| 64 | 0x6a45ec | 0x6a45f7 | 3 |
| 65 | 0x6a45f8 | 0x6a4603 | 3 |
| 66 | 0x6a4604 | 0x6a460f | 3 |
| 67 | 0x6a4610 | 0x6a4617 | 2 |
| 68 | 0x6a4618 | 0x6a4623 | 3 |
| 69 | 0x6a4624 | 0x6a462f | 3 |
| 70 | 0x6a4630 | 0x6a463b | 3 |
| 71 | 0x6a463c | 0x6a4643 | 2 |
| 72 | 0x6a4644 | 0x6a464f | 3 |
| 73 | 0x6a4650 | 0x6a465b | 3 |
| 74 | 0x6a465c | 0x6a465f | 1 |
| 75 | 0x6a4660 | 0x6a466f | 4 |
| 76 | 0x6a4670 | 0x6a467b | 3 |
| 77 | 0x6a467c | 0x6a4687 | 3 |
| 78 | 0x6a4688 | 0x6a468b | 1 |
| 79 | 0x6a468c | 0x6a468f | 1 |
| 80 | 0x6a4690 | 0x6a469b | 3 |
| 81 | 0x6a469c | 0x6a46a7 | 3 |
| 82 | 0x6a46a8 | 0x6a46b3 | 3 |
| 83 | 0x6a46b4 | 0x6a46bb | 2 |
| 84 | 0x6a46bc | 0x6a46c7 | 3 |
| 85 | 0x6a46c8 | 0x6a46d3 | 3 |
| 86 | 0x6a46d4 | 0x6a46df | 3 |
| 87 | 0x6a46e0 | 0x6a46e7 | 2 |
| 88 | 0x6a46e8 | 0x6a46f3 | 3 |
| 89 | 0x6a46f4 | 0x6a46ff | 3 |
| 90 | 0x6a4700 | 0x6a4703 | 1 |
| 91 | 0x6a4704 | 0x6a4713 | 4 |
| 92 | 0x6a4714 | 0x6a471f | 3 |
| 93 | 0x6a4720 | 0x6a472b | 3 |
| 94 | 0x6a472c | 0x6a472f | 1 |
| 95 | 0x6a4730 | 0x6a4733 | 1 |
| 96 | 0x6a4734 | 0x6a473f | 3 |
| 97 | 0x6a4740 | 0x6a474b | 3 |
| 98 | 0x6a474c | 0x6a4757 | 3 |
| 99 | 0x6a4758 | 0x6a475f | 2 |
| 100 | 0x6a4760 | 0x6a476b | 3 |
| 101 | 0x6a476c | 0x6a4777 | 3 |
| 102 | 0x6a4778 | 0x6a4783 | 3 |
| 103 | 0x6a4784 | 0x6a478b | 2 |
| 104 | 0x6a478c | 0x6a4797 | 3 |
| 105 | 0x6a4798 | 0x6a47a3 | 3 |
| 106 | 0x6a47a4 | 0x6a47a7 | 1 |
| 107 | 0x6a47a8 | 0x6a47b7 | 4 |
| 108 | 0x6a47b8 | 0x6a47c3 | 3 |
| 109 | 0x6a47c4 | 0x6a47cf | 3 |
| 110 | 0x6a47d0 | 0x6a47d3 | 1 |
| 111 | 0x6a47d4 | 0x6a47d7 | 1 |
| 112 | 0x6a47d8 | 0x6a47e3 | 3 |
| 113 | 0x6a47e4 | 0x6a47ef | 3 |
| 114 | 0x6a47f0 | 0x6a47fb | 3 |
| 115 | 0x6a47fc | 0x6a4803 | 2 |
| 116 | 0x6a4804 | 0x6a480f | 3 |
| 117 | 0x6a4810 | 0x6a481b | 3 |
| 118 | 0x6a481c | 0x6a4827 | 3 |
| 119 | 0x6a4828 | 0x6a482f | 2 |
| 120 | 0x6a4830 | 0x6a483b | 3 |
| 121 | 0x6a483c | 0x6a4847 | 3 |
| 122 | 0x6a4848 | 0x6a484b | 1 |
| 123 | 0x6a484c | 0x6a485b | 4 |
| 124 | 0x6a485c | 0x6a4867 | 3 |
| 125 | 0x6a4868 | 0x6a4873 | 3 |
| 126 | 0x6a4874 | 0x6a4877 | 1 |
| 127 | 0x6a4878 | 0x6a487b | 1 |
| 128 | 0x6a487c | 0x6a4887 | 3 |
| 129 | 0x6a4888 | 0x6a4893 | 3 |
| 130 | 0x6a4894 | 0x6a489f | 3 |
| 131 | 0x6a48a0 | 0x6a48a7 | 2 |
| 132 | 0x6a48a8 | 0x6a48b3 | 3 |
| 133 | 0x6a48b4 | 0x6a48bf | 3 |
| 134 | 0x6a48c0 | 0x6a48cb | 3 |
| 135 | 0x6a48cc | 0x6a48d3 | 2 |
| 136 | 0x6a48d4 | 0x6a48df | 3 |
| 137 | 0x6a48e0 | 0x6a48eb | 3 |
| 138 | 0x6a48ec | 0x6a48ef | 1 |
| 139 | 0x6a48f0 | 0x6a48ff | 4 |
| 140 | 0x6a4900 | 0x6a490b | 3 |
| 141 | 0x6a490c | 0x6a4917 | 3 |
| 142 | 0x6a4918 | 0x6a491b | 1 |
| 143 | 0x6a491c | 0x6a491f | 1 |
| 144 | 0x6a4920 | 0x6a492b | 3 |
| 145 | 0x6a492c | 0x6a4937 | 3 |
| 146 | 0x6a4938 | 0x6a4943 | 3 |
| 147 | 0x6a4944 | 0x6a494b | 2 |
| 148 | 0x6a494c | 0x6a4957 | 3 |
| 149 | 0x6a4958 | 0x6a4963 | 3 |
| 150 | 0x6a4964 | 0x6a496f | 3 |
| 151 | 0x6a4970 | 0x6a4977 | 2 |
| 152 | 0x6a4978 | 0x6a4983 | 3 |
| 153 | 0x6a4984 | 0x6a498f | 3 |
| 154 | 0x6a4990 | 0x6a4993 | 1 |
| 155 | 0x6a4994 | 0x6a49a3 | 4 |
| 156 | 0x6a49a4 | 0x6a49af | 3 |
| 157 | 0x6a49b0 | 0x6a49bf | 4 |
| 158 | 0x6a49c0 | 0x6a49c7 | 2 |
| 159 | 0x6a49c8 | 0x6a49d3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 4 | 11 |
| 10 | 13 |
| 2 | 14 |
| 0 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 19 | 23 |
| 23 | 24 |
| 24 | 25 |
| 19 | 26 |
| 25 | 28 |
| 17 | 29 |
| 15 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 34 | 38 |
| 38 | 39 |
| 39 | 40 |
| 34 | 41 |
| 40 | 43 |
| 32 | 44 |
| 30 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 49 | 53 |
| 53 | 54 |
| 54 | 55 |
| 49 | 56 |
| 55 | 58 |
| 47 | 59 |
| 45 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 64 | 68 |
| 68 | 69 |
| 69 | 70 |
| 64 | 71 |
| 70 | 73 |
| 62 | 74 |
| 60 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 79 | 83 |
| 83 | 84 |
| 84 | 85 |
| 79 | 86 |
| 85 | 88 |
| 77 | 89 |
| 75 | 90 |
| 90 | 91 |
| 91 | 92 |
| 92 | 93 |
| 93 | 94 |
| 94 | 95 |
| 95 | 96 |
| 96 | 97 |
| 94 | 98 |
| 98 | 99 |
| 99 | 100 |
| 94 | 101 |
| 100 | 103 |
| 92 | 104 |
| 90 | 105 |
| 105 | 106 |
| 106 | 107 |
| 107 | 108 |
| 108 | 109 |
| 109 | 110 |
| 110 | 111 |
| 111 | 112 |
| 109 | 113 |
| 113 | 114 |
| 114 | 115 |
| 109 | 116 |
| 115 | 118 |
| 107 | 119 |
| 105 | 120 |
| 120 | 121 |
| 121 | 122 |
| 122 | 123 |
| 123 | 124 |
| 124 | 125 |
| 125 | 126 |
| 126 | 127 |
| 124 | 128 |
| 128 | 129 |
| 129 | 130 |
| 124 | 131 |
| 130 | 133 |
| 122 | 134 |
| 120 | 135 |
| 135 | 136 |
| 135 | 137 |
| 137 | 138 |
| 138 | 139 |
| 139 | 140 |
| 140 | 141 |
| 141 | 142 |
| 142 | 144 |
| 140 | 145 |
| 145 | 146 |
| 146 | 147 |
| 147 | 149 |
| 138 | 150 |
| 0 | 151 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAttractorManager * |
| parameter | pPed | CPed * |
| parameter | pEntity | CEntity * |
| parameter | pEffect | C2dEffect * |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRelevantAttractor["GetRelevantAttractor"]
    GetRelevantAttractor_caller["GetRelevantAttractor"]
    GetRelevantAttractor_caller --> GetRelevantAttractor
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRelevantAttractor` | `CPedAttractorManager` | `0x321cb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941f08` | — | — | DATA | No | Yes |
| `0x321cbc` | CPedAttractorManager::GetRelevantAttractor | CPedAttractorManager | COMPUTED_CALL | Yes | Yes |
| `0x87d088` | — | — | INDIRECTION | No | Yes |
| `0x8e37b8` | — | — | DATA | No | Yes |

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

