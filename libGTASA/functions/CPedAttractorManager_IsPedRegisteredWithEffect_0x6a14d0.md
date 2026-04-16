# Function: `IsPedRegisteredWithEffect`

> **Qualified Name:** `CPedAttractorManager::IsPedRegisteredWithEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a14d0` |
| **Signature** | `bool IsPedRegisteredWithEffect(CPedAttractorManager * this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 434 |
| **Body Range** | `0x6a14d0` .. `0x6a1b97` |

## Function Metadata

**Comment:**

PedAttractor.cpp:1363
DWARF DIE: d6977c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsPedRegisteredWithEffect(CPedAttractorManager * this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a14d0
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: bool IsPedRegisteredWithEffect(CPedAttractorManager * this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:1363
   DWARF DIE: d6977c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsPedRegisteredWithEffect(CPedAttractorManager * this, CPed *
   pPed, C2dEffect * pEffect, CEntity * pEntity) */

bool __thiscall
CPedAttractorManager::IsPedRegisteredWithEffect
          (CPedAttractorManager *this,CPed *pPed,C2dEffect *pEffect,CEntity *pEntity)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  CPedAttractor *pCVar4;
  long lVar5;
  
                    /* Begin: inline bool IsPedRegisteredWithEffect(CPedAttractorManager * this,
                       CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*>
                       * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_seats).numEntries;
  if (0 < (int)uVar1) {
    lVar3 = 0;
    do {
      pCVar4 = (this->m_seats).dataPtr[lVar3];
      if ((pCVar4->m_pEffect == pEffect) && (pCVar4->m_pEntity == pEntity)) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CPedAttractor * p@[???]
                       Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
                       Begin: lexical_block_0_1_0_0
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar4->m_attractPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar4->m_attractPeds).dataPtr[lVar5] == pPed) {
              return true;
            }
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
                    /* Begin: lexical_block_0_1_0_1
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar4->m_arrivedPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar4->m_arrivedPeds).dataPtr[lVar5] == pPed) {
              return true;
            }
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < (int)uVar1);
  }
                    /* Begin: inline bool IsPedRegisteredWithEffect(CPedAttractorManager * this,
                       CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*>
                       * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_atms).numEntries;
  if (0 < (int)uVar1) {
    lVar3 = 0;
    do {
      pCVar4 = (this->m_atms).dataPtr[lVar3];
      if ((pCVar4->m_pEffect == pEffect) && (pCVar4->m_pEntity == pEntity)) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: CPedAttractor * p@[???]
                       Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
                       Begin: lexical_block_1_1_0_0
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar4->m_attractPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar4->m_attractPeds).dataPtr[lVar5] == pPed) {
              return true;
            }
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
                    /* Begin: lexical_block_1_1_0_1
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar4->m_arrivedPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar4->m_arrivedPeds).dataPtr[lVar5] == pPed) {
              return true;
            }
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < (int)uVar1);
  }
                    /* Begin: inline bool IsPedRegisteredWithEffect(CPedAttractorManager * this,
                       CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*>
                       * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_stops).numEntries;
  if (0 < (int)uVar1) {
    lVar3 = 0;
    do {
      pCVar4 = (this->m_stops).dataPtr[lVar3];
      if ((pCVar4->m_pEffect == pEffect) && (pCVar4->m_pEntity == pEntity)) {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: CPedAttractor * p@[???]
                       Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
                       Begin: lexical_block_2_1_0_0
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar4->m_attractPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar4->m_attractPeds).dataPtr[lVar5] == pPed) {
              return true;
            }
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
                    /* Begin: lexical_block_2_1_0_1
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar4->m_arrivedPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar4->m_arrivedPeds).dataPtr[lVar5] == pPed) {
              return true;
            }
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < (int)uVar1);
  }
                    /* Begin: inline bool IsPedRegisteredWithEffect(CPedAttractorManager * this,
                       CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*>
                       * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_pizzas).numEntries;
  if (0 < (int)uVar1) {
    lVar3 = 0;
    do {
      pCVar4 = (this->m_pizzas).dataPtr[lVar3];
      if ((pCVar4->m_pEffect == pEffect) && (pCVar4->m_pEntity == pEntity)) {
                    /* Begin: lexical_block_3_1
                       Unresolved local var: CPedAttractor * p@[???]
                       Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
                       Begin: lexical_block_3_1_0_0
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar4->m_attractPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar4->m_attractPeds).dataPtr[lVar5] == pPed) {
              return true;
            }
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
                    /* Begin: lexical_block_3_1_0_1
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar4->m_arrivedPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar4->m_arrivedPeds).dataPtr[lVar5] == pPed) {
              return true;
            }
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < (int)uVar1);
  }
                    /* Begin: inline bool IsPedRegisteredWithEffect(CPedAttractorManager * this,
                       CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*>
                       * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_shelters).numEntries;
  if (0 < (int)uVar1) {
    lVar3 = 0;
    do {
      pCVar4 = (this->m_shelters).dataPtr[lVar3];
      if ((pCVar4->m_pEffect == pEffect) && (pCVar4->m_pEntity == pEntity)) {
                    /* Begin: lexical_block_4_1
                       Unresolved local var: CPedAttractor * p@[???]
                       Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
                       Begin: lexical_block_4_1_0_0
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar4->m_attractPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar4->m_attractPeds).dataPtr[lVar5] == pPed) {
              return true;
            }
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
                    /* Begin: lexical_block_4_1_0_1
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar4->m_arrivedPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar4->m_arrivedPeds).dataPtr[lVar5] == pPed) {
              return true;
            }
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < (int)uVar1);
  }
                    /* Begin: inline bool IsPedRegisteredWithEffect(CPedAttractorManager * this,
                       CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*>
                       * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_triggerScripts).numEntries;
  if (0 < (int)uVar1) {
    lVar3 = 0;
    do {
      pCVar4 = (this->m_triggerScripts).dataPtr[lVar3];
      if ((pCVar4->m_pEffect == pEffect) && (pCVar4->m_pEntity == pEntity)) {
                    /* Begin: lexical_block_5_1
                       Unresolved local var: CPedAttractor * p@[???]
                       Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
                       Begin: lexical_block_5_1_0_0
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar4->m_attractPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar4->m_attractPeds).dataPtr[lVar5] == pPed) {
              return true;
            }
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
                    /* Begin: lexical_block_5_1_0_1
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar4->m_arrivedPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar4->m_arrivedPeds).dataPtr[lVar5] == pPed) {
              return true;
            }
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < (int)uVar1);
  }
                    /* Begin: inline bool IsPedRegisteredWithEffect(CPedAttractorManager * this,
                       CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*>
                       * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_lookAts).numEntries;
  if (0 < (int)uVar1) {
    lVar3 = 0;
    do {
      pCVar4 = (this->m_lookAts).dataPtr[lVar3];
      if ((pCVar4->m_pEffect == pEffect) && (pCVar4->m_pEntity == pEntity)) {
                    /* Begin: lexical_block_6_1
                       Unresolved local var: CPedAttractor * p@[???]
                       Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
                       Begin: lexical_block_6_1_0_0
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar4->m_attractPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar4->m_attractPeds).dataPtr[lVar5] == pPed) {
              return true;
            }
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
                    /* Begin: lexical_block_6_1_0_1
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar4->m_arrivedPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar4->m_arrivedPeds).dataPtr[lVar5] == pPed) {
              return true;
            }
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < (int)uVar1);
  }
                    /* Begin: inline bool IsPedRegisteredWithEffect(CPedAttractorManager * this,
                       CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*>
                       * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_scripted).numEntries;
  if (0 < (int)uVar1) {
    lVar3 = 0;
    do {
      pCVar4 = (this->m_scripted).dataPtr[lVar3];
      if ((pCVar4->m_pEffect == pEffect) && (pCVar4->m_pEntity == pEntity)) {
                    /* Begin: lexical_block_7_1
                       Unresolved local var: CPedAttractor * p@[???]
                       Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
                       Begin: lexical_block_7_1_0_0
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar4->m_attractPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar4->m_attractPeds).dataPtr[lVar5] == pPed) {
              return true;
            }
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
                    /* Begin: lexical_block_7_1_0_1
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar4->m_arrivedPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar4->m_arrivedPeds).dataPtr[lVar5] == pPed) {
              return true;
            }
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < (int)uVar1);
  }
                    /* Begin: inline bool IsPedRegisteredWithEffect(CPedAttractorManager * this,
                       CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*>
                       * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_parks).numEntries;
  if (0 < (int)uVar1) {
    lVar3 = 0;
    do {
      pCVar4 = (this->m_parks).dataPtr[lVar3];
      if ((pCVar4->m_pEffect == pEffect) && (pCVar4->m_pEntity == pEntity)) {
                    /* Begin: lexical_block_8_1
                       Unresolved local var: CPedAttractor * p@[???]
                       Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
                       Begin: lexical_block_8_1_0_0
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar4->m_attractPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar4->m_attractPeds).dataPtr[lVar5] == pPed) {
              return true;
            }
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
                    /* Begin: lexical_block_8_1_0_1
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
        uVar2 = (pCVar4->m_arrivedPeds).numEntries;
        if (0 < (int)uVar2) {
          lVar5 = 0;
          do {
            if ((pCVar4->m_arrivedPeds).dataPtr[lVar5] == pPed) {
              return true;
            }
            lVar5 = lVar5 + 1;
          } while (lVar5 < (int)uVar2);
        }
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < (int)uVar1);
  }
                    /* Begin: inline bool IsPedRegisteredWithEffect(CPedAttractorManager * this,
                       CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*>
                       * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_steps).numEntries;
  if ((int)uVar1 < 1) {
    return false;
  }
  lVar3 = 0;
  do {
    pCVar4 = (this->m_steps).dataPtr[lVar3];
    if ((pCVar4->m_pEffect == pEffect) && (pCVar4->m_pEntity == pEntity)) {
                    /* Begin: lexical_block_9_1
                       Unresolved local var: CPedAttractor * p@[???]
                       Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
                       Begin: lexical_block_9_1_0_0
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
      uVar2 = (pCVar4->m_attractPeds).numEntries;
      if (0 < (int)uVar2) {
        lVar5 = 0;
        do {
          if ((pCVar4->m_attractPeds).dataPtr[lVar5] == pPed) {
            return true;
          }
          lVar5 = lVar5 + 1;
        } while (lVar5 < (int)uVar2);
      }
                    /* Begin: lexical_block_9_1_0_1
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
      uVar2 = (pCVar4->m_arrivedPeds).numEntries;
      if (0 < (int)uVar2) {
        lVar5 = 0;
        do {
          if ((pCVar4->m_arrivedPeds).dataPtr[lVar5] == pPed) {
            return true;
          }
          lVar5 = lVar5 + 1;
        } while (lVar5 < (int)uVar2);
      }
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 < (int)uVar1);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a14d0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6a14d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000a01, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6a14d0` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a14d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a14d0` | **CAST** | `(unique, 0x10000a01, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 5 | `0x6a14d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a05, 4)` | Signed integer less-than (<) |
| 6 | `0x6a14d8` | **CBRANCH** | `` | `(ram, 0x6a156c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6a14d8` | **CAST** | `(unique, 0x10000a05, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 8 | `0x6a14dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6a14dc` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a14dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a14e0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x6a14e4` | **BRANCH** | `` | `(ram, 0x6a1544, 1)` | Unconditional jump to target address |
| 13 | `0x6a14e8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x6a14e8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a09, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x6a14e8` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6a14e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6a14e8` | **CAST** | `(unique, 0x10000a09, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 18 | `0x6a14f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a0d, 4)` | Signed integer less-than (<) |
| 19 | `0x6a14f0` | **CBRANCH** | `` | `(ram, 0x6a1514, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6a14f0` | **CAST** | `(unique, 0x10000a0d, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 21 | `0x6a14f4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6a14f4` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6a14f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000300, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6a14f8` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x6a14fc` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x6a14fc` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6a14fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6a1500` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 29 | `0x6a1504` | **CBRANCH** | `` | `(ram, 0x6a1620, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6a1508` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 31 | `0x6a1510` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 32 | `0x6a1510` | **CBRANCH** | `` | `(ram, 0x6a14fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6a1514` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x6a1514` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a11, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x6a1514` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6a1514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000318, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6a1514` | **CAST** | `(unique, 0x10000a11, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 38 | `0x6a151c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a15, 4)` | Signed integer less-than (<) |
| 39 | `0x6a151c` | **CBRANCH** | `` | `(ram, 0x6a1560, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6a151c` | **CAST** | `(unique, 0x10000a15, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 41 | `0x6a1520` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x6a1520` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6a1520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000328, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6a1524` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x6a1528` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x6a1528` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6a1528` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6a152c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 49 | `0x6a1530` | **CBRANCH** | `` | `(ram, 0x6a16c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6a1534` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 51 | `0x6a153c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 52 | `0x6a153c` | **CBRANCH** | `` | `(ram, 0x6a1528, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6a1544` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 54 | `0x6a1544` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6a1544` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6a1548` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x6a1548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6a154c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 59 | `0x6a1550` | **CBRANCH** | `` | `(ram, 0x6a1560, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6a1554` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x6a1554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6a1558` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 63 | `0x6a155c` | **CBRANCH** | `` | `(ram, 0x6a14e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6a1560` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 65 | `0x6a1568` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 66 | `0x6a1568` | **CBRANCH** | `` | `(ram, 0x6a1544, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6a156c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x6a156c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000a19, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x6a156c` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6a156c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000358, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6a156c` | **CAST** | `(unique, 0x10000a19, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 72 | `0x6a1574` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a1d, 4)` | Signed integer less-than (<) |
| 73 | `0x6a1574` | **CBRANCH** | `` | `(ram, 0x6a1608, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6a1574` | **CAST** | `(unique, 0x10000a1d, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 75 | `0x6a1578` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x6a1578` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6a1578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000368, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6a157c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x6a1580` | **BRANCH** | `` | `(ram, 0x6a15e0, 1)` | Unconditional jump to target address |
| 80 | `0x6a1584` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x6a1584` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a21, 4)` | Sign-extend integer to a larger bit-width |
| 82 | `0x6a1584` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6a1584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000378, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6a1584` | **CAST** | `(unique, 0x10000a21, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 85 | `0x6a158c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a25, 4)` | Signed integer less-than (<) |
| 86 | `0x6a158c` | **CBRANCH** | `` | `(ram, 0x6a15b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6a158c` | **CAST** | `(unique, 0x10000a25, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 88 | `0x6a1590` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x6a1590` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6a1590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000388, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6a1594` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 92 | `0x6a1598` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 93 | `0x6a1598` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6a1598` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x6a159c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 96 | `0x6a15a0` | **CBRANCH** | `` | `(ram, 0x6a16cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6a15a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 98 | `0x6a15ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 99 | `0x6a15ac` | **CBRANCH** | `` | `(ram, 0x6a1598, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6a15b0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x6a15b0` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a29, 4)` | Sign-extend integer to a larger bit-width |
| 102 | `0x6a15b0` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6a15b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6a15b0` | **CAST** | `(unique, 0x10000a29, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 105 | `0x6a15b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a2d, 4)` | Signed integer less-than (<) |
| 106 | `0x6a15b8` | **CBRANCH** | `` | `(ram, 0x6a15fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 107 | `0x6a15b8` | **CAST** | `(unique, 0x10000a2d, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 108 | `0x6a15bc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x6a15bc` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6a15bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6a15c0` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 112 | `0x6a15c4` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 113 | `0x6a15c4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6a15c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x6a15c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 116 | `0x6a15cc` | **CBRANCH** | `` | `(ram, 0x6a1770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6a15d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 118 | `0x6a15d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 119 | `0x6a15d8` | **CBRANCH** | `` | `(ram, 0x6a15c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 120 | `0x6a15e0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 121 | `0x6a15e0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6a15e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x6a15e4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x6a15e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6a15e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 126 | `0x6a15ec` | **CBRANCH** | `` | `(ram, 0x6a15fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x6a15f0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x6a15f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6a15f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 130 | `0x6a15f8` | **CBRANCH** | `` | `(ram, 0x6a1584, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x6a15fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 132 | `0x6a1604` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 133 | `0x6a1604` | **CBRANCH** | `` | `(ram, 0x6a15e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 134 | `0x6a1608` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x6a1608` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000a31, 4)` | Sign-extend integer to a larger bit-width |
| 136 | `0x6a1608` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6a1608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6a1608` | **CAST** | `(unique, 0x10000a31, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 139 | `0x6a1610` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a35, 4)` | Signed integer less-than (<) |
| 140 | `0x6a1610` | **CBRANCH** | `` | `(ram, 0x6a16ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 141 | `0x6a1610` | **CAST** | `(unique, 0x10000a35, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 142 | `0x6a1614` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x6a1614` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6a1614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6a1618` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 146 | `0x6a161c` | **BRANCH** | `` | `(ram, 0x6a1684, 1)` | Unconditional jump to target address |
| 147 | `0x6a1624` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 148 | `0x6a1624` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 149 | `0x6a1628` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x6a1628` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a39, 4)` | Sign-extend integer to a larger bit-width |
| 151 | `0x6a1628` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6a1628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000400, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6a1628` | **CAST** | `(unique, 0x10000a39, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 154 | `0x6a1630` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a3d, 4)` | Signed integer less-than (<) |
| 155 | `0x6a1630` | **CBRANCH** | `` | `(ram, 0x6a1654, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 156 | `0x6a1630` | **CAST** | `(unique, 0x10000a3d, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 157 | `0x6a1634` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x6a1634` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6a1634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000410, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6a1638` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 161 | `0x6a163c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 162 | `0x6a163c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6a163c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x6a1640` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 165 | `0x6a1644` | **CBRANCH** | `` | `(ram, 0x6a1778, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x6a1648` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 167 | `0x6a1650` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 168 | `0x6a1650` | **CBRANCH** | `` | `(ram, 0x6a163c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 169 | `0x6a1654` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x6a1654` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a41, 4)` | Sign-extend integer to a larger bit-width |
| 171 | `0x6a1654` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6a1654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000428, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6a1654` | **CAST** | `(unique, 0x10000a41, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 174 | `0x6a165c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a45, 4)` | Signed integer less-than (<) |
| 175 | `0x6a165c` | **CBRANCH** | `` | `(ram, 0x6a16a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 176 | `0x6a165c` | **CAST** | `(unique, 0x10000a45, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 177 | `0x6a1660` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x6a1660` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6a1660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000438, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6a1664` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 181 | `0x6a1668` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 182 | `0x6a1668` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x6a1668` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x6a166c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 185 | `0x6a1670` | **CBRANCH** | `` | `(ram, 0x6a181c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x6a1674` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 187 | `0x6a167c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 188 | `0x6a167c` | **CBRANCH** | `` | `(ram, 0x6a1668, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 189 | `0x6a1684` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 190 | `0x6a1684` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x6a1684` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x6a1688` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x6a1688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6a168c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 195 | `0x6a1690` | **CBRANCH** | `` | `(ram, 0x6a16a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x6a1694` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x6a1694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6a1698` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 199 | `0x6a169c` | **CBRANCH** | `` | `(ram, 0x6a1628, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x6a16a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 201 | `0x6a16a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 202 | `0x6a16a8` | **CBRANCH** | `` | `(ram, 0x6a1684, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 203 | `0x6a16ac` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x6a16ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000a49, 4)` | Sign-extend integer to a larger bit-width |
| 205 | `0x6a16ac` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6a16ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000468, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6a16ac` | **CAST** | `(unique, 0x10000a49, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 208 | `0x6a16b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a4d, 4)` | Signed integer less-than (<) |
| 209 | `0x6a16b4` | **CBRANCH** | `` | `(ram, 0x6a1758, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 210 | `0x6a16b4` | **CAST** | `(unique, 0x10000a4d, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 211 | `0x6a16b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x6a16b8` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6a16b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000478, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6a16bc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 215 | `0x6a16c0` | **BRANCH** | `` | `(ram, 0x6a1730, 1)` | Unconditional jump to target address |
| 216 | `0x6a16c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 217 | `0x6a16c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 218 | `0x6a16d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 219 | `0x6a16d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 220 | `0x6a16d4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 221 | `0x6a16d4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a51, 4)` | Sign-extend integer to a larger bit-width |
| 222 | `0x6a16d4` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6a16d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000488, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6a16d4` | **CAST** | `(unique, 0x10000a51, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 225 | `0x6a16dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a55, 4)` | Signed integer less-than (<) |
| 226 | `0x6a16dc` | **CBRANCH** | `` | `(ram, 0x6a1700, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 227 | `0x6a16dc` | **CAST** | `(unique, 0x10000a55, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 228 | `0x6a16e0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x6a16e0` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6a16e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000498, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6a16e4` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 232 | `0x6a16e8` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 233 | `0x6a16e8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x6a16e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x6a16ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 236 | `0x6a16f0` | **CBRANCH** | `` | `(ram, 0x6a1824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 237 | `0x6a16f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 238 | `0x6a16fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 239 | `0x6a16fc` | **CBRANCH** | `` | `(ram, 0x6a16e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 240 | `0x6a1700` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 241 | `0x6a1700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a59, 4)` | Sign-extend integer to a larger bit-width |
| 242 | `0x6a1700` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6a1700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6a1700` | **CAST** | `(unique, 0x10000a59, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 245 | `0x6a1708` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a5d, 4)` | Signed integer less-than (<) |
| 246 | `0x6a1708` | **CBRANCH** | `` | `(ram, 0x6a174c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 247 | `0x6a1708` | **CAST** | `(unique, 0x10000a5d, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 248 | `0x6a170c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x6a170c` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6a170c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6a1710` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 252 | `0x6a1714` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 253 | `0x6a1714` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x6a1714` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x6a1718` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 256 | `0x6a171c` | **CBRANCH** | `` | `(ram, 0x6a18c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 257 | `0x6a1720` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 258 | `0x6a1728` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 259 | `0x6a1728` | **CBRANCH** | `` | `(ram, 0x6a1714, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 260 | `0x6a1730` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 261 | `0x6a1730` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x6a1730` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x6a1734` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x6a1734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6a1738` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 266 | `0x6a173c` | **CBRANCH** | `` | `(ram, 0x6a174c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 267 | `0x6a1740` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 268 | `0x6a1740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x6a1744` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 270 | `0x6a1748` | **CBRANCH** | `` | `(ram, 0x6a16d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 271 | `0x6a174c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 272 | `0x6a1754` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 273 | `0x6a1754` | **CBRANCH** | `` | `(ram, 0x6a1730, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 274 | `0x6a1758` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 275 | `0x6a1758` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000a61, 4)` | Sign-extend integer to a larger bit-width |
| 276 | `0x6a1758` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6a1758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6a1758` | **CAST** | `(unique, 0x10000a61, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 279 | `0x6a1760` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a65, 4)` | Signed integer less-than (<) |
| 280 | `0x6a1760` | **CBRANCH** | `` | `(ram, 0x6a1804, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 281 | `0x6a1760` | **CAST** | `(unique, 0x10000a65, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 282 | `0x6a1764` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x6a1764` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6a1764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000500, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6a1768` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 286 | `0x6a176c` | **BRANCH** | `` | `(ram, 0x6a17dc, 1)` | Unconditional jump to target address |
| 287 | `0x6a1774` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 288 | `0x6a1774` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 289 | `0x6a177c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 290 | `0x6a177c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 291 | `0x6a1780` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 292 | `0x6a1780` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a69, 4)` | Sign-extend integer to a larger bit-width |
| 293 | `0x6a1780` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6a1780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000510, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6a1780` | **CAST** | `(unique, 0x10000a69, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 296 | `0x6a1788` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a6d, 4)` | Signed integer less-than (<) |
| 297 | `0x6a1788` | **CBRANCH** | `` | `(ram, 0x6a17ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 298 | `0x6a1788` | **CAST** | `(unique, 0x10000a6d, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 299 | `0x6a178c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 300 | `0x6a178c` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6a178c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000520, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x6a1790` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 303 | `0x6a1794` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 304 | `0x6a1794` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x6a1794` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x6a1798` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 307 | `0x6a179c` | **CBRANCH** | `` | `(ram, 0x6a18d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 308 | `0x6a17a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 309 | `0x6a17a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 310 | `0x6a17a8` | **CBRANCH** | `` | `(ram, 0x6a1794, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 311 | `0x6a17ac` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 312 | `0x6a17ac` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a71, 4)` | Sign-extend integer to a larger bit-width |
| 313 | `0x6a17ac` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x6a17ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000538, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x6a17ac` | **CAST** | `(unique, 0x10000a71, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 316 | `0x6a17b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a75, 4)` | Signed integer less-than (<) |
| 317 | `0x6a17b4` | **CBRANCH** | `` | `(ram, 0x6a17f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 318 | `0x6a17b4` | **CAST** | `(unique, 0x10000a75, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 319 | `0x6a17b8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 320 | `0x6a17b8` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6a17b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000548, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x6a17bc` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 323 | `0x6a17c0` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 324 | `0x6a17c0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x6a17c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x6a17c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 327 | `0x6a17c8` | **CBRANCH** | `` | `(ram, 0x6a1974, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 328 | `0x6a17cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 329 | `0x6a17d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 330 | `0x6a17d4` | **CBRANCH** | `` | `(ram, 0x6a17c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 331 | `0x6a17dc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 332 | `0x6a17dc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x6a17dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x6a17e0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 335 | `0x6a17e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x6a17e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 337 | `0x6a17e8` | **CBRANCH** | `` | `(ram, 0x6a17f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 338 | `0x6a17ec` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 339 | `0x6a17ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x6a17f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 341 | `0x6a17f4` | **CBRANCH** | `` | `(ram, 0x6a1780, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 342 | `0x6a17f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 343 | `0x6a1800` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 344 | `0x6a1800` | **CBRANCH** | `` | `(ram, 0x6a17dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 345 | `0x6a1804` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 346 | `0x6a1804` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000a79, 4)` | Sign-extend integer to a larger bit-width |
| 347 | `0x6a1804` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x6a1804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000578, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6a1804` | **CAST** | `(unique, 0x10000a79, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 350 | `0x6a180c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a7d, 4)` | Signed integer less-than (<) |
| 351 | `0x6a180c` | **CBRANCH** | `` | `(ram, 0x6a18b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 352 | `0x6a180c` | **CAST** | `(unique, 0x10000a7d, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 353 | `0x6a1810` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 354 | `0x6a1810` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x6a1810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000588, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x6a1814` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 357 | `0x6a1818` | **BRANCH** | `` | `(ram, 0x6a1888, 1)` | Unconditional jump to target address |
| 358 | `0x6a1820` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 359 | `0x6a1820` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 360 | `0x6a1828` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 361 | `0x6a1828` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 362 | `0x6a182c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 363 | `0x6a182c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a81, 4)` | Sign-extend integer to a larger bit-width |
| 364 | `0x6a182c` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x6a182c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000598, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x6a182c` | **CAST** | `(unique, 0x10000a81, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 367 | `0x6a1834` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a85, 4)` | Signed integer less-than (<) |
| 368 | `0x6a1834` | **CBRANCH** | `` | `(ram, 0x6a1858, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 369 | `0x6a1834` | **CAST** | `(unique, 0x10000a85, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 370 | `0x6a1838` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x6a1838` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x6a1838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x6a183c` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 374 | `0x6a1840` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 375 | `0x6a1840` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x6a1840` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x6a1844` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 378 | `0x6a1848` | **CBRANCH** | `` | `(ram, 0x6a197c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 379 | `0x6a184c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 380 | `0x6a1854` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 381 | `0x6a1854` | **CBRANCH** | `` | `(ram, 0x6a1840, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 382 | `0x6a1858` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 383 | `0x6a1858` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a89, 4)` | Sign-extend integer to a larger bit-width |
| 384 | `0x6a1858` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x6a1858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x6a1858` | **CAST** | `(unique, 0x10000a89, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 387 | `0x6a1860` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a8d, 4)` | Signed integer less-than (<) |
| 388 | `0x6a1860` | **CBRANCH** | `` | `(ram, 0x6a18a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 389 | `0x6a1860` | **CAST** | `(unique, 0x10000a8d, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 390 | `0x6a1864` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 391 | `0x6a1864` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x6a1864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x6a1868` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 394 | `0x6a186c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 395 | `0x6a186c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x6a186c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x6a1870` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 398 | `0x6a1874` | **CBRANCH** | `` | `(ram, 0x6a1a20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 399 | `0x6a1878` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 400 | `0x6a1880` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 401 | `0x6a1880` | **CBRANCH** | `` | `(ram, 0x6a186c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 402 | `0x6a1888` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 403 | `0x6a1888` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x6a1888` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x6a188c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 406 | `0x6a188c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x6a1890` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 408 | `0x6a1894` | **CBRANCH** | `` | `(ram, 0x6a18a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 409 | `0x6a1898` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 410 | `0x6a1898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x6a189c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 412 | `0x6a18a0` | **CBRANCH** | `` | `(ram, 0x6a182c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 413 | `0x6a18a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 414 | `0x6a18ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 415 | `0x6a18ac` | **CBRANCH** | `` | `(ram, 0x6a1888, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 416 | `0x6a18b0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 417 | `0x6a18b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000a91, 4)` | Sign-extend integer to a larger bit-width |
| 418 | `0x6a18b0` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x6a18b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000600, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x6a18b0` | **CAST** | `(unique, 0x10000a91, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 421 | `0x6a18b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a95, 4)` | Signed integer less-than (<) |
| 422 | `0x6a18b8` | **CBRANCH** | `` | `(ram, 0x6a195c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 423 | `0x6a18b8` | **CAST** | `(unique, 0x10000a95, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 424 | `0x6a18bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 425 | `0x6a18bc` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x6a18bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000610, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x6a18c0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 428 | `0x6a18c4` | **BRANCH** | `` | `(ram, 0x6a1934, 1)` | Unconditional jump to target address |
| 429 | `0x6a18cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 430 | `0x6a18cc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 431 | `0x6a18d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 432 | `0x6a18d4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 433 | `0x6a18d8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 434 | `0x6a18d8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000a99, 4)` | Sign-extend integer to a larger bit-width |
| 435 | `0x6a18d8` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x6a18d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000620, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x6a18d8` | **CAST** | `(unique, 0x10000a99, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 438 | `0x6a18e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a9d, 4)` | Signed integer less-than (<) |
| 439 | `0x6a18e0` | **CBRANCH** | `` | `(ram, 0x6a1904, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 440 | `0x6a18e0` | **CAST** | `(unique, 0x10000a9d, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 441 | `0x6a18e4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 442 | `0x6a18e4` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x6a18e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000630, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x6a18e8` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 445 | `0x6a18ec` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 446 | `0x6a18ec` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x6a18ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x6a18f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 449 | `0x6a18f4` | **CBRANCH** | `` | `(ram, 0x6a1a28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 450 | `0x6a18f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 451 | `0x6a1900` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 452 | `0x6a1900` | **CBRANCH** | `` | `(ram, 0x6a18ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 453 | `0x6a1904` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 454 | `0x6a1904` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000aa1, 4)` | Sign-extend integer to a larger bit-width |
| 455 | `0x6a1904` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x6a1904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000648, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x6a1904` | **CAST** | `(unique, 0x10000aa1, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 458 | `0x6a190c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000aa5, 4)` | Signed integer less-than (<) |
| 459 | `0x6a190c` | **CBRANCH** | `` | `(ram, 0x6a1950, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 460 | `0x6a190c` | **CAST** | `(unique, 0x10000aa5, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 461 | `0x6a1910` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 462 | `0x6a1910` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x6a1910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000658, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x6a1914` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 465 | `0x6a1918` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 466 | `0x6a1918` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x6a1918` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x6a191c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 469 | `0x6a1920` | **CBRANCH** | `` | `(ram, 0x6a1acc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 470 | `0x6a1924` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 471 | `0x6a192c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 472 | `0x6a192c` | **CBRANCH** | `` | `(ram, 0x6a1918, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 473 | `0x6a1934` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 474 | `0x6a1934` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x6a1934` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x6a1938` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 477 | `0x6a1938` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x6a193c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 479 | `0x6a1940` | **CBRANCH** | `` | `(ram, 0x6a1950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 480 | `0x6a1944` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 481 | `0x6a1944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x6a1948` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 483 | `0x6a194c` | **CBRANCH** | `` | `(ram, 0x6a18d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 484 | `0x6a1950` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 485 | `0x6a1958` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 486 | `0x6a1958` | **CBRANCH** | `` | `(ram, 0x6a1934, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 487 | `0x6a195c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 488 | `0x6a195c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000aa9, 4)` | Sign-extend integer to a larger bit-width |
| 489 | `0x6a195c` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x6a195c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000688, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x6a195c` | **CAST** | `(unique, 0x10000aa9, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 492 | `0x6a1964` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000aad, 4)` | Signed integer less-than (<) |
| 493 | `0x6a1964` | **CBRANCH** | `` | `(ram, 0x6a1a08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 494 | `0x6a1964` | **CAST** | `(unique, 0x10000aad, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 495 | `0x6a1968` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 496 | `0x6a1968` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x6a1968` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000698, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x6a196c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 499 | `0x6a1970` | **BRANCH** | `` | `(ram, 0x6a19e0, 1)` | Unconditional jump to target address |
| 500 | `0x6a1978` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 501 | `0x6a1978` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 502 | `0x6a1980` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 503 | `0x6a1980` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 504 | `0x6a1984` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 505 | `0x6a1984` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000ab1, 4)` | Sign-extend integer to a larger bit-width |
| 506 | `0x6a1984` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x6a1984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x6a1984` | **CAST** | `(unique, 0x10000ab1, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 509 | `0x6a198c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000ab5, 4)` | Signed integer less-than (<) |
| 510 | `0x6a198c` | **CBRANCH** | `` | `(ram, 0x6a19b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 511 | `0x6a198c` | **CAST** | `(unique, 0x10000ab5, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 512 | `0x6a1990` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 513 | `0x6a1990` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x6a1990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x6a1994` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 516 | `0x6a1998` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 517 | `0x6a1998` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x6a1998` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x6a199c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 520 | `0x6a19a0` | **CBRANCH** | `` | `(ram, 0x6a1ad4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 521 | `0x6a19a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 522 | `0x6a19ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 523 | `0x6a19ac` | **CBRANCH** | `` | `(ram, 0x6a1998, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 524 | `0x6a19b0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 525 | `0x6a19b0` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000ab9, 4)` | Sign-extend integer to a larger bit-width |
| 526 | `0x6a19b0` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x6a19b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x6a19b0` | **CAST** | `(unique, 0x10000ab9, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 529 | `0x6a19b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000abd, 4)` | Signed integer less-than (<) |
| 530 | `0x6a19b8` | **CBRANCH** | `` | `(ram, 0x6a19fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 531 | `0x6a19b8` | **CAST** | `(unique, 0x10000abd, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 532 | `0x6a19bc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 533 | `0x6a19bc` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x6a19bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x6a19c0` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 536 | `0x6a19c4` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 537 | `0x6a19c4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x6a19c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 539 | `0x6a19c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 540 | `0x6a19cc` | **CBRANCH** | `` | `(ram, 0x6a1b68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 541 | `0x6a19d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 542 | `0x6a19d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 543 | `0x6a19d8` | **CBRANCH** | `` | `(ram, 0x6a19c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 544 | `0x6a19e0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 545 | `0x6a19e0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x6a19e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x6a19e4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 548 | `0x6a19e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x6a19e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 550 | `0x6a19ec` | **CBRANCH** | `` | `(ram, 0x6a19fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 551 | `0x6a19f0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 552 | `0x6a19f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x6a19f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 554 | `0x6a19f8` | **CBRANCH** | `` | `(ram, 0x6a1984, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 555 | `0x6a19fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 556 | `0x6a1a04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 557 | `0x6a1a04` | **CBRANCH** | `` | `(ram, 0x6a19e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 558 | `0x6a1a08` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 559 | `0x6a1a08` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000ac1, 4)` | Sign-extend integer to a larger bit-width |
| 560 | `0x6a1a08` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x6a1a08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000710, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x6a1a08` | **CAST** | `(unique, 0x10000ac1, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 563 | `0x6a1a10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000ac5, 4)` | Signed integer less-than (<) |
| 564 | `0x6a1a10` | **CBRANCH** | `` | `(ram, 0x6a1ab4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 565 | `0x6a1a10` | **CAST** | `(unique, 0x10000ac5, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 566 | `0x6a1a14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 567 | `0x6a1a14` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x6a1a14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000720, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x6a1a18` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 570 | `0x6a1a1c` | **BRANCH** | `` | `(ram, 0x6a1a8c, 1)` | Unconditional jump to target address |
| 571 | `0x6a1a24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 572 | `0x6a1a24` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 573 | `0x6a1a2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 574 | `0x6a1a2c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 575 | `0x6a1a30` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 576 | `0x6a1a30` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000ac9, 4)` | Sign-extend integer to a larger bit-width |
| 577 | `0x6a1a30` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x6a1a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000730, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x6a1a30` | **CAST** | `(unique, 0x10000ac9, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 580 | `0x6a1a38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000acd, 4)` | Signed integer less-than (<) |
| 581 | `0x6a1a38` | **CBRANCH** | `` | `(ram, 0x6a1a5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 582 | `0x6a1a38` | **CAST** | `(unique, 0x10000acd, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 583 | `0x6a1a3c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 584 | `0x6a1a3c` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x6a1a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000740, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x6a1a40` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 587 | `0x6a1a44` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 588 | `0x6a1a44` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x6a1a44` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x6a1a48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 591 | `0x6a1a4c` | **CBRANCH** | `` | `(ram, 0x6a1b70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 592 | `0x6a1a50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 593 | `0x6a1a58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 594 | `0x6a1a58` | **CBRANCH** | `` | `(ram, 0x6a1a44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 595 | `0x6a1a5c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 596 | `0x6a1a5c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000ad1, 4)` | Sign-extend integer to a larger bit-width |
| 597 | `0x6a1a5c` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x6a1a5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000758, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x6a1a5c` | **CAST** | `(unique, 0x10000ad1, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 600 | `0x6a1a64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000ad5, 4)` | Signed integer less-than (<) |
| 601 | `0x6a1a64` | **CBRANCH** | `` | `(ram, 0x6a1aa8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 602 | `0x6a1a64` | **CAST** | `(unique, 0x10000ad5, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 603 | `0x6a1a68` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 604 | `0x6a1a68` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x6a1a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000768, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x6a1a6c` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 607 | `0x6a1a70` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 608 | `0x6a1a70` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x6a1a70` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 610 | `0x6a1a74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 611 | `0x6a1a78` | **CBRANCH** | `` | `(ram, 0x6a1b80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 612 | `0x6a1a7c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 613 | `0x6a1a84` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 614 | `0x6a1a84` | **CBRANCH** | `` | `(ram, 0x6a1a70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 615 | `0x6a1a8c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 616 | `0x6a1a8c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x6a1a8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 618 | `0x6a1a90` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 619 | `0x6a1a90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x6a1a94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 621 | `0x6a1a98` | **CBRANCH** | `` | `(ram, 0x6a1aa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 622 | `0x6a1a9c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 623 | `0x6a1a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x6a1aa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 625 | `0x6a1aa4` | **CBRANCH** | `` | `(ram, 0x6a1a30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 626 | `0x6a1aa8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 627 | `0x6a1ab0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 628 | `0x6a1ab0` | **CBRANCH** | `` | `(ram, 0x6a1a8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 629 | `0x6a1ab4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 630 | `0x6a1ab4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000ad9, 4)` | Sign-extend integer to a larger bit-width |
| 631 | `0x6a1ab4` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x6a1ab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000798, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x6a1ab4` | **CAST** | `(unique, 0x10000ad9, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 634 | `0x6a1abc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000add, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 635 | `0x6a1abc` | **CBRANCH** | `` | `(ram, 0x6a1b78, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 636 | `0x6a1abc` | **CAST** | `(unique, 0x10000add, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 637 | `0x6a1ac0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 638 | `0x6a1ac0` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x6a1ac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x6a1ac4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 641 | `0x6a1ac8` | **BRANCH** | `` | `(ram, 0x6a1b38, 1)` | Unconditional jump to target address |
| 642 | `0x6a1ad0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 643 | `0x6a1ad0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 644 | `0x6a1ad8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 645 | `0x6a1ad8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 646 | `0x6a1adc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 647 | `0x6a1adc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000ae1, 4)` | Sign-extend integer to a larger bit-width |
| 648 | `0x6a1adc` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x6a1adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x6a1adc` | **CAST** | `(unique, 0x10000ae1, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 651 | `0x6a1ae4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000ae5, 4)` | Signed integer less-than (<) |
| 652 | `0x6a1ae4` | **CBRANCH** | `` | `(ram, 0x6a1b08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 653 | `0x6a1ae4` | **CAST** | `(unique, 0x10000ae5, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 654 | `0x6a1ae8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 655 | `0x6a1ae8` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x6a1ae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x6a1aec` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 658 | `0x6a1af0` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 659 | `0x6a1af0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x6a1af0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 661 | `0x6a1af4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 662 | `0x6a1af8` | **CBRANCH** | `` | `(ram, 0x6a1b88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 663 | `0x6a1afc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 664 | `0x6a1b04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 665 | `0x6a1b04` | **CBRANCH** | `` | `(ram, 0x6a1af0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 666 | `0x6a1b08` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 667 | `0x6a1b08` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000ae9, 4)` | Sign-extend integer to a larger bit-width |
| 668 | `0x6a1b08` | **PTRSUB** | `(unique, 0x100007e0, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x6a1b08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x6a1b08` | **CAST** | `(unique, 0x10000ae9, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 671 | `0x6a1b10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000aed, 4)` | Signed integer less-than (<) |
| 672 | `0x6a1b10` | **CBRANCH** | `` | `(ram, 0x6a1b54, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 673 | `0x6a1b10` | **CAST** | `(unique, 0x10000aed, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 674 | `0x6a1b14` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 675 | `0x6a1b14` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x6a1b14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x6a1b18` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 678 | `0x6a1b1c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 679 | `0x6a1b1c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x6a1b1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 681 | `0x6a1b20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 682 | `0x6a1b24` | **CBRANCH** | `` | `(ram, 0x6a1b90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 683 | `0x6a1b28` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 684 | `0x6a1b30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 685 | `0x6a1b30` | **CBRANCH** | `` | `(ram, 0x6a1b1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 686 | `0x6a1b38` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 687 | `0x6a1b38` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x6a1b38` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x6a1b3c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 690 | `0x6a1b3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x6a1b40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 692 | `0x6a1b44` | **CBRANCH** | `` | `(ram, 0x6a1b54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 693 | `0x6a1b48` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 694 | `0x6a1b48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x6a1b4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 696 | `0x6a1b50` | **CBRANCH** | `` | `(ram, 0x6a1adc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 697 | `0x6a1b54` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 698 | `0x6a1b60` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 699 | `0x6a1b60` | **CBRANCH** | `` | `(ram, 0x6a1b38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 700 | `0x6a1b64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 701 | `0x6a1b64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 702 | `0x6a1b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 703 | `0x6a1b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 704 | `0x6a1b74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 705 | `0x6a1b74` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 706 | `0x6a1b7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 707 | `0x6a1b7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 708 | `0x6a1b84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 709 | `0x6a1b84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 710 | `0x6a1b8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 711 | `0x6a1b8c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 712 | `0x6a1b94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 713 | `0x6a1b94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1660 | 3560 | 1900 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1711 | 3562 | 1851 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1551 | 3566 | 2015 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1602 | 3568 | 1966 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1442 | 3572 | 2130 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1493 | 3574 | 2081 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1333 | 3578 | 2245 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1384 | 3580 | 2196 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1224 | 3584 | 2360 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1275 | 3586 | 2311 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1115 | 3590 | 2475 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1166 | 3592 | 2426 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1006 | 3596 | 2590 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1057 | 3598 | 2541 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 897 | 3602 | 2705 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 948 | 3604 | 2656 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 788 | 3608 | 2820 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 839 | 3610 | 2771 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 675 | 3614 | 2939 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 726 | 3616 | 2890 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 52 | 2908 | 2856 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 119 | 2906 | 2787 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 186 | 2904 | 2718 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 253 | 2902 | 2649 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 320 | 2900 | 2580 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 387 | 2898 | 2511 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 454 | 2896 | 2442 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 521 | 2894 | 2373 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 588 | 2892 | 2304 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 655 | 2890 | 2235 |
| lVar3 | (register, 0x4050, 8) | ? | — | 52 | 3340 | 3288 |
| lVar3 | (register, 0x4050, 8) | ? | — | 17 | 2908 | 2891 |
| lVar3 | (register, 0x4050, 8) | ? | — | 119 | 3357 | 3238 |
| lVar3 | (register, 0x4050, 8) | ? | — | 84 | 2906 | 2822 |
| lVar3 | (register, 0x4050, 8) | ? | — | 186 | 3374 | 3188 |
| lVar3 | (register, 0x4050, 8) | ? | — | 151 | 2904 | 2753 |
| lVar3 | (register, 0x4050, 8) | ? | — | 253 | 3391 | 3138 |
| lVar3 | (register, 0x4050, 8) | ? | — | 218 | 2902 | 2684 |
| lVar3 | (register, 0x4050, 8) | ? | — | 320 | 3408 | 3088 |
| lVar3 | (register, 0x4050, 8) | ? | — | 285 | 2900 | 2615 |
| lVar3 | (register, 0x4050, 8) | ? | — | 387 | 3425 | 3038 |
| lVar3 | (register, 0x4050, 8) | ? | — | 352 | 2898 | 2546 |
| lVar3 | (register, 0x4050, 8) | ? | — | 454 | 3442 | 2988 |
| lVar3 | (register, 0x4050, 8) | ? | — | 419 | 2896 | 2477 |
| lVar3 | (register, 0x4050, 8) | ? | — | 521 | 3459 | 2938 |
| lVar3 | (register, 0x4050, 8) | ? | — | 486 | 2894 | 2408 |
| lVar3 | (register, 0x4050, 8) | ? | — | 588 | 3476 | 2888 |
| lVar3 | (register, 0x4050, 8) | ? | — | 553 | 2892 | 2339 |
| lVar3 | (register, 0x4050, 8) | ? | — | 655 | 3493 | 2838 |
| lVar3 | (register, 0x4050, 8) | ? | — | 620 | 2890 | 2270 |
| this | (register, 0x4000, 8) | ? | — | 3326 | 3481 | 155 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 1 | 3558 | 3557 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 68 | 3564 | 3496 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 135 | 3570 | 3435 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 202 | 3576 | 3374 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 269 | 3582 | 3313 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 336 | 3588 | 3252 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 403 | 3594 | 3191 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 470 | 3600 | 3130 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 537 | 3606 | 3069 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 604 | 3612 | 3008 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 23 | 3342 | 3319 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 90 | 3359 | 3269 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 157 | 3376 | 3219 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 224 | 3393 | 3169 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 291 | 3410 | 3119 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 358 | 3427 | 3069 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 425 | 3444 | 3019 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 492 | 3461 | 2969 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 559 | 3478 | 2919 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 626 | 3495 | 2869 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1695 | 3126 | 1431 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1746 | 3061 | 1315 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1586 | 3120 | 1534 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1637 | 3056 | 1419 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1477 | 3114 | 1637 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1528 | 3051 | 1523 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1368 | 3108 | 1740 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1419 | 3046 | 1627 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1259 | 3102 | 1843 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1310 | 3041 | 1731 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1150 | 3096 | 1946 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1201 | 3037 | 1836 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1041 | 3091 | 2050 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1092 | 3034 | 1942 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 932 | 3087 | 2155 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 983 | 3031 | 2048 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 823 | 3083 | 2260 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 874 | 3029 | 2155 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 710 | 3079 | 2369 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 761 | 3027 | 2266 |
| lVar5 | (register, 0x4068, 8) | ? | — | 1746 | 3339 | 1593 |
| lVar5 | (register, 0x4068, 8) | ? | — | 1727 | 3061 | 1334 |
| lVar5 | (register, 0x4068, 8) | ? | — | 1637 | 3356 | 1719 |
| lVar5 | (register, 0x4068, 8) | ? | — | 1618 | 3056 | 1438 |
| lVar5 | (register, 0x4068, 8) | ? | — | 1528 | 3373 | 1845 |
| lVar5 | (register, 0x4068, 8) | ? | — | 1509 | 3051 | 1542 |
| lVar5 | (register, 0x4068, 8) | ? | — | 1419 | 3390 | 1971 |
| lVar5 | (register, 0x4068, 8) | ? | — | 1400 | 3046 | 1646 |
| lVar5 | (register, 0x4068, 8) | ? | — | 1310 | 3407 | 2097 |
| lVar5 | (register, 0x4068, 8) | ? | — | 1291 | 3041 | 1750 |
| lVar5 | (register, 0x4068, 8) | ? | — | 1201 | 3424 | 2223 |
| lVar5 | (register, 0x4068, 8) | ? | — | 1182 | 3037 | 1855 |
| lVar5 | (register, 0x4068, 8) | ? | — | 1092 | 3441 | 2349 |
| lVar5 | (register, 0x4068, 8) | ? | — | 1073 | 3034 | 1961 |
| lVar5 | (register, 0x4068, 8) | ? | — | 983 | 3458 | 2475 |
| lVar5 | (register, 0x4068, 8) | ? | — | 964 | 3031 | 2067 |
| lVar5 | (register, 0x4068, 8) | ? | — | 874 | 3475 | 2601 |
| lVar5 | (register, 0x4068, 8) | ? | — | 855 | 3029 | 2174 |
| lVar5 | (register, 0x4068, 8) | ? | — | 761 | 3492 | 2731 |
| lVar5 | (register, 0x4068, 8) | ? | — | 742 | 3027 | 2285 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1695 | 3334 | 1639 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1676 | 3126 | 1450 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1586 | 3351 | 1765 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1567 | 3120 | 1553 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1477 | 3368 | 1891 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1458 | 3114 | 1656 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1368 | 3385 | 2017 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1349 | 3108 | 1759 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1259 | 3402 | 2143 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1240 | 3102 | 1862 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1150 | 3419 | 2269 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1131 | 3096 | 1965 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1041 | 3436 | 2395 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1022 | 3091 | 2069 |
| lVar5 | (register, 0x4070, 8) | ? | — | 932 | 3453 | 2521 |
| lVar5 | (register, 0x4070, 8) | ? | — | 913 | 3087 | 2174 |
| lVar5 | (register, 0x4070, 8) | ? | — | 823 | 3470 | 2647 |
| lVar5 | (register, 0x4070, 8) | ? | — | 804 | 3083 | 2279 |
| lVar5 | (register, 0x4070, 8) | ? | — | 710 | 3487 | 2777 |
| lVar5 | (register, 0x4070, 8) | ? | — | 691 | 3079 | 2388 |
| pEffect | (register, 0x4010, 8) | ? | — | 30 | 633 | 603 |
| pPed | (register, 0x4008, 8) | ? | — | 701 | 1737 | 1036 |
| pEntity | (register, 0x4018, 8) | ? | — | 43 | 646 | 603 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractorManager * | 1 |
| pEffect | C2dEffect * | 1 |
| pPed | CPed * | 1 |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4050, 8) | 0x6a1544 | PTRADD@0x6a1544, INT_ADD@0x6a1560 |
| lVar3 | (register, 0x4050, 8) | 0x6a15e0 | PTRADD@0x6a15e0, INT_ADD@0x6a15fc |
| lVar3 | (register, 0x4050, 8) | 0x6a1684 | PTRADD@0x6a1684, INT_ADD@0x6a16a0 |
| lVar3 | (register, 0x4050, 8) | 0x6a1730 | PTRADD@0x6a1730, INT_ADD@0x6a174c |
| lVar3 | (register, 0x4050, 8) | 0x6a17dc | PTRADD@0x6a17dc, INT_ADD@0x6a17f8 |
| lVar3 | (register, 0x4050, 8) | 0x6a1888 | PTRADD@0x6a1888, INT_ADD@0x6a18a4 |
| lVar3 | (register, 0x4050, 8) | 0x6a1934 | PTRADD@0x6a1934, INT_ADD@0x6a1950 |
| lVar3 | (register, 0x4050, 8) | 0x6a19e0 | PTRADD@0x6a19e0, INT_ADD@0x6a19fc |
| lVar3 | (register, 0x4050, 8) | 0x6a1a8c | PTRADD@0x6a1a8c, INT_ADD@0x6a1aa8 |
| lVar3 | (register, 0x4050, 8) | 0x6a1b38 | PTRADD@0x6a1b38, INT_ADD@0x6a1b54 |
| lVar5 | (register, 0x4068, 8) | 0x6a1528 | PTRADD@0x6a1528, INT_ADD@0x6a1534 |
| lVar5 | (register, 0x4068, 8) | 0x6a15c4 | PTRADD@0x6a15c4, INT_ADD@0x6a15d0 |
| lVar5 | (register, 0x4068, 8) | 0x6a1668 | PTRADD@0x6a1668, INT_ADD@0x6a1674 |
| lVar5 | (register, 0x4068, 8) | 0x6a1714 | PTRADD@0x6a1714, INT_ADD@0x6a1720 |
| lVar5 | (register, 0x4068, 8) | 0x6a17c0 | PTRADD@0x6a17c0, INT_ADD@0x6a17cc |
| lVar5 | (register, 0x4068, 8) | 0x6a186c | PTRADD@0x6a186c, INT_ADD@0x6a1878 |
| lVar5 | (register, 0x4068, 8) | 0x6a1918 | PTRADD@0x6a1918, INT_ADD@0x6a1924 |
| lVar5 | (register, 0x4068, 8) | 0x6a19c4 | PTRADD@0x6a19c4, INT_ADD@0x6a19d0 |
| lVar5 | (register, 0x4068, 8) | 0x6a1a70 | PTRADD@0x6a1a70, INT_ADD@0x6a1a7c |
| lVar5 | (register, 0x4068, 8) | 0x6a1b1c | PTRADD@0x6a1b1c, INT_ADD@0x6a1b28 |
| lVar5 | (register, 0x4070, 8) | 0x6a14fc | PTRADD@0x6a14fc, INT_ADD@0x6a1508 |
| lVar5 | (register, 0x4070, 8) | 0x6a1598 | PTRADD@0x6a1598, INT_ADD@0x6a15a4 |
| lVar5 | (register, 0x4070, 8) | 0x6a163c | PTRADD@0x6a163c, INT_ADD@0x6a1648 |
| lVar5 | (register, 0x4070, 8) | 0x6a16e8 | PTRADD@0x6a16e8, INT_ADD@0x6a16f4 |
| lVar5 | (register, 0x4070, 8) | 0x6a1794 | PTRADD@0x6a1794, INT_ADD@0x6a17a0 |
| lVar5 | (register, 0x4070, 8) | 0x6a1840 | PTRADD@0x6a1840, INT_ADD@0x6a184c |
| lVar5 | (register, 0x4070, 8) | 0x6a18ec | PTRADD@0x6a18ec, INT_ADD@0x6a18f8 |
| lVar5 | (register, 0x4070, 8) | 0x6a1998 | PTRADD@0x6a1998, INT_ADD@0x6a19a4 |
| lVar5 | (register, 0x4070, 8) | 0x6a1a44 | PTRADD@0x6a1a44, INT_ADD@0x6a1a50 |
| lVar5 | (register, 0x4070, 8) | 0x6a1af0 | PTRADD@0x6a1af0, INT_ADD@0x6a1afc |

### SSA Def-Use Graph

Nodes: 134 | Edges: 460

## Decompiler AST

Nodes: 1581 | Edges: 1580

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a14d0 | — |
| block_1 | BlockNode | B1 | 0x6a14dc | — |
| block_2 | BlockNode | B2 | 0x6a1544 | — |
| block_3 | BlockNode | B3 | 0x6a1554 | — |
| block_4 | BlockNode | B4 | 0x6a14e8 | — |
| block_5 | BlockNode | B5 | 0x6a14f4 | — |
| block_6 | BlockNode | B6 | 0x6a14fc | — |
| block_7 | BlockNode | B7 | 0x6a1620 | — |
| block_8 | BlockNode | B8 | 0x6a1508 | — |
| block_9 | BlockNode | B9 | 0x6a1514 | — |
| block_10 | BlockNode | B10 | 0x6a1520 | — |
| block_11 | BlockNode | B11 | 0x6a1528 | — |
| block_12 | BlockNode | B12 | 0x6a16c4 | — |
| block_13 | BlockNode | B13 | 0x6a1534 | — |
| block_14 | BlockNode | B14 | 0x6a1560 | — |
| block_15 | BlockNode | B15 | 0x6a156c | — |
| block_16 | BlockNode | B16 | 0x6a1578 | — |
| block_17 | BlockNode | B17 | 0x6a15e0 | — |
| block_18 | BlockNode | B18 | 0x6a15f0 | — |
| block_19 | BlockNode | B19 | 0x6a1584 | — |
| block_20 | BlockNode | B20 | 0x6a1590 | — |
| block_21 | BlockNode | B21 | 0x6a1598 | — |
| block_22 | BlockNode | B22 | 0x6a16cc | — |
| block_23 | BlockNode | B23 | 0x6a15a4 | — |
| block_24 | BlockNode | B24 | 0x6a15b0 | — |
| block_25 | BlockNode | B25 | 0x6a15bc | — |
| block_26 | BlockNode | B26 | 0x6a15c4 | — |
| block_27 | BlockNode | B27 | 0x6a1770 | — |
| block_28 | BlockNode | B28 | 0x6a15d0 | — |
| block_29 | BlockNode | B29 | 0x6a15fc | — |
| block_30 | BlockNode | B30 | 0x6a1608 | — |
| block_31 | BlockNode | B31 | 0x6a1614 | — |
| block_32 | BlockNode | B32 | 0x6a1684 | — |
| block_33 | BlockNode | B33 | 0x6a1694 | — |
| block_34 | BlockNode | B34 | 0x6a1628 | — |
| block_35 | BlockNode | B35 | 0x6a1634 | — |
| block_36 | BlockNode | B36 | 0x6a163c | — |
| block_37 | BlockNode | B37 | 0x6a1778 | — |
| block_38 | BlockNode | B38 | 0x6a1648 | — |
| block_39 | BlockNode | B39 | 0x6a1654 | — |
| block_40 | BlockNode | B40 | 0x6a1660 | — |
| block_41 | BlockNode | B41 | 0x6a1668 | — |
| block_42 | BlockNode | B42 | 0x6a181c | — |
| block_43 | BlockNode | B43 | 0x6a1674 | — |
| block_44 | BlockNode | B44 | 0x6a16a0 | — |
| block_45 | BlockNode | B45 | 0x6a16ac | — |
| block_46 | BlockNode | B46 | 0x6a16b8 | — |
| block_47 | BlockNode | B47 | 0x6a1730 | — |
| block_48 | BlockNode | B48 | 0x6a1740 | — |
| block_49 | BlockNode | B49 | 0x6a16d4 | — |
| block_50 | BlockNode | B50 | 0x6a16e0 | — |
| block_51 | BlockNode | B51 | 0x6a16e8 | — |
| block_52 | BlockNode | B52 | 0x6a1824 | — |
| block_53 | BlockNode | B53 | 0x6a16f4 | — |
| block_54 | BlockNode | B54 | 0x6a1700 | — |
| block_55 | BlockNode | B55 | 0x6a170c | — |
| block_56 | BlockNode | B56 | 0x6a1714 | — |
| block_57 | BlockNode | B57 | 0x6a18c8 | — |
| block_58 | BlockNode | B58 | 0x6a1720 | — |
| block_59 | BlockNode | B59 | 0x6a174c | — |
| block_60 | BlockNode | B60 | 0x6a1758 | — |
| block_61 | BlockNode | B61 | 0x6a1764 | — |
| block_62 | BlockNode | B62 | 0x6a17dc | — |
| block_63 | BlockNode | B63 | 0x6a17ec | — |
| block_64 | BlockNode | B64 | 0x6a1780 | — |
| block_65 | BlockNode | B65 | 0x6a178c | — |
| block_66 | BlockNode | B66 | 0x6a1794 | — |
| block_67 | BlockNode | B67 | 0x6a18d0 | — |
| block_68 | BlockNode | B68 | 0x6a17a0 | — |
| block_69 | BlockNode | B69 | 0x6a17ac | — |
| block_70 | BlockNode | B70 | 0x6a17b8 | — |
| block_71 | BlockNode | B71 | 0x6a17c0 | — |
| block_72 | BlockNode | B72 | 0x6a1974 | — |
| block_73 | BlockNode | B73 | 0x6a17cc | — |
| block_74 | BlockNode | B74 | 0x6a17f8 | — |
| block_75 | BlockNode | B75 | 0x6a1804 | — |
| block_76 | BlockNode | B76 | 0x6a1810 | — |
| block_77 | BlockNode | B77 | 0x6a1888 | — |
| block_78 | BlockNode | B78 | 0x6a1898 | — |
| block_79 | BlockNode | B79 | 0x6a182c | — |
| block_80 | BlockNode | B80 | 0x6a1838 | — |
| block_81 | BlockNode | B81 | 0x6a1840 | — |
| block_82 | BlockNode | B82 | 0x6a197c | — |
| block_83 | BlockNode | B83 | 0x6a184c | — |
| block_84 | BlockNode | B84 | 0x6a1858 | — |
| block_85 | BlockNode | B85 | 0x6a1864 | — |
| block_86 | BlockNode | B86 | 0x6a186c | — |
| block_87 | BlockNode | B87 | 0x6a1a20 | — |
| block_88 | BlockNode | B88 | 0x6a1878 | — |
| block_89 | BlockNode | B89 | 0x6a18a4 | — |
| block_90 | BlockNode | B90 | 0x6a18b0 | — |
| block_91 | BlockNode | B91 | 0x6a18bc | — |
| block_92 | BlockNode | B92 | 0x6a1934 | — |
| block_93 | BlockNode | B93 | 0x6a1944 | — |
| block_94 | BlockNode | B94 | 0x6a18d8 | — |
| block_95 | BlockNode | B95 | 0x6a18e4 | — |
| block_96 | BlockNode | B96 | 0x6a18ec | — |
| block_97 | BlockNode | B97 | 0x6a1a28 | — |
| block_98 | BlockNode | B98 | 0x6a18f8 | — |
| block_99 | BlockNode | B99 | 0x6a1904 | — |
| block_100 | BlockNode | B100 | 0x6a1910 | — |
| block_101 | BlockNode | B101 | 0x6a1918 | — |
| block_102 | BlockNode | B102 | 0x6a1acc | — |
| block_103 | BlockNode | B103 | 0x6a1924 | — |
| block_104 | BlockNode | B104 | 0x6a1950 | — |
| block_105 | BlockNode | B105 | 0x6a195c | — |
| block_106 | BlockNode | B106 | 0x6a1968 | — |
| block_107 | BlockNode | B107 | 0x6a19e0 | — |
| block_108 | BlockNode | B108 | 0x6a19f0 | — |
| block_109 | BlockNode | B109 | 0x6a1984 | — |
| block_110 | BlockNode | B110 | 0x6a1990 | — |
| block_111 | BlockNode | B111 | 0x6a1998 | — |
| block_112 | BlockNode | B112 | 0x6a1ad4 | — |
| block_113 | BlockNode | B113 | 0x6a19a4 | — |
| block_114 | BlockNode | B114 | 0x6a19b0 | — |
| block_115 | BlockNode | B115 | 0x6a19bc | — |
| block_116 | BlockNode | B116 | 0x6a19c4 | — |
| block_117 | BlockNode | B117 | 0x6a1b68 | — |
| block_118 | BlockNode | B118 | 0x6a19d0 | — |
| block_119 | BlockNode | B119 | 0x6a19fc | — |
| block_120 | BlockNode | B120 | 0x6a1a08 | — |
| block_121 | BlockNode | B121 | 0x6a1a14 | — |
| block_122 | BlockNode | B122 | 0x6a1a8c | — |
| block_123 | BlockNode | B123 | 0x6a1a9c | — |
| block_124 | BlockNode | B124 | 0x6a1a30 | — |
| block_125 | BlockNode | B125 | 0x6a1a3c | — |
| block_126 | BlockNode | B126 | 0x6a1a44 | — |
| block_127 | BlockNode | B127 | 0x6a1b70 | — |
| block_128 | BlockNode | B128 | 0x6a1a50 | — |
| block_129 | BlockNode | B129 | 0x6a1a5c | — |
| block_130 | BlockNode | B130 | 0x6a1a68 | — |
| block_131 | BlockNode | B131 | 0x6a1a70 | — |
| block_132 | BlockNode | B132 | 0x6a1b80 | — |
| block_133 | BlockNode | B133 | 0x6a1a7c | — |
| block_134 | BlockNode | B134 | 0x6a1aa8 | — |
| block_135 | BlockNode | B135 | 0x6a1ab4 | — |
| block_136 | BlockNode | B136 | 0x6a1ac0 | — |
| block_137 | BlockNode | B137 | 0x6a1b38 | — |
| block_138 | BlockNode | B138 | 0x6a1b48 | — |
| block_139 | BlockNode | B139 | 0x6a1adc | — |
| block_140 | BlockNode | B140 | 0x6a1ae8 | — |
| block_141 | BlockNode | B141 | 0x6a1af0 | — |
| block_142 | BlockNode | B142 | 0x6a1b88 | — |
| block_143 | BlockNode | B143 | 0x6a1afc | — |
| block_144 | BlockNode | B144 | 0x6a1b08 | — |
| block_145 | BlockNode | B145 | 0x6a1b14 | — |
| block_146 | BlockNode | B146 | 0x6a1b1c | — |
| block_147 | BlockNode | B147 | 0x6a1b90 | — |
| block_148 | BlockNode | B148 | 0x6a1b28 | — |
| block_149 | BlockNode | B149 | 0x6a1b54 | — |
| block_150 | BlockNode | B150 | 0x6a1b64 | — |
| block_151 | BlockNode | B151 | 0x6a1b78 | — |
| stmt_0 | StmtNode | load | 0x6a14d0 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a14d0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x10000a01, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a14d0 | 2 |
| expr_5 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a14d0 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d0, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a14d0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000a01, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a14d8 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000a05, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6a14d8 | 6 |
| expr_13 | ExprNode | None (ram, 0x6a156c, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a14d8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000a05, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_16 | StmtNode | load | 0x6a14dc | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a14dc | 9 |
| expr_19 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a14dc | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e0, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a14e0 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6a14e4 | 12 |
| expr_25 | ExprNode | None (ram, 0x6a1544, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6a14e8 | 13 |
| expr_27 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a14e8 | 14 |
| expr_29 | ExprNode | (register, 0x4060, 8) (unique, 0x10000a09, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a14e8 | 15 |
| expr_31 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a14e8 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f0, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a14e8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000a09, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a14f0 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000a0d, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x6a14f0 | 19 |
| expr_39 | ExprNode | None (ram, 0x6a1514, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a14f0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000a0d, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6a14f4 | 21 |
| expr_43 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a14f4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000300, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a14f4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000300, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a14f8 | 24 |
| expr_49 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6a14fc | 25 |
| expr_51 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a14fc | 26 |
| expr_53 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a14fc | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8... | — | — |
| stmt_56 | StmtNode | assignment | 0x6a1500 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6a1504 | 29 |
| expr_59 | ExprNode | None (ram, 0x6a1620, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a1508 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a1510 | 31 |
| expr_63 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6a1510 | 32 |
| expr_65 | ExprNode | None (ram, 0x6a14fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_66 | StmtNode | load | 0x6a1514 | 33 |
| expr_67 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a1514 | 34 |
| expr_69 | ExprNode | (register, 0x4060, 8) (unique, 0x10000a11, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a1514 | 35 |
| expr_71 | ExprNode | (unique, 0x10000318, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a1514 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000318, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a1514 | 37 |
| expr_75 | ExprNode | (unique, 0x10000a11, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a151c | 38 |
| expr_77 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000a15, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x6a151c | 39 |
| expr_79 | ExprNode | None (ram, 0x6a1560, 1), (unique, 0x2400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a151c | 40 |
| expr_81 | ExprNode | (unique, 0x10000a15, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_82 | StmtNode | load | 0x6a1520 | 41 |
| expr_83 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a1520 | 42 |
| expr_85 | ExprNode | (unique, 0x10000328, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a1520 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000328, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a1524 | 44 |
| expr_89 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6a1528 | 45 |
| expr_91 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a1528 | 46 |
| expr_93 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a1528 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8... | — | — |
| stmt_96 | StmtNode | assignment | 0x6a152c | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4008, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x6a1530 | 49 |
| expr_99 | ExprNode | None (ram, 0x6a16c4, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a1534 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a153c | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6a153c | 52 |
| expr_105 | ExprNode | None (ram, 0x6a1528, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | load | 0x6a1544 | 53 |
| expr_107 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a1544 | 54 |
| expr_109 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a1544 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_112 | StmtNode | load | 0x6a1548 | 56 |
| expr_113 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a1548 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a154c | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4010, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x6a1550 | 59 |
| expr_119 | ExprNode | None (ram, 0x6a1560, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x6a1554 | 60 |
| expr_121 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a1554 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a1558 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4018, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x6a155c | 63 |
| expr_127 | ExprNode | None (ram, 0x6a14e8, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a1560 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a1568 | 65 |
| expr_131 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x6a1568 | 66 |
| expr_133 | ExprNode | None (ram, 0x6a1544, 1), (unique, 0x2400, 1) | — | — |
| stmt_134 | StmtNode | load | 0x6a156c | 67 |
| expr_135 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a156c | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (unique, 0x10000a19, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a156c | 69 |
| expr_139 | ExprNode | (unique, 0x10000358, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a156c | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000358, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a156c | 71 |
| expr_143 | ExprNode | (unique, 0x10000a19, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a1574 | 72 |
| expr_145 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000a1d, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x6a1574 | 73 |
| expr_147 | ExprNode | None (ram, 0x6a1608, 1), (unique, 0x2400, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a1574 | 74 |
| expr_149 | ExprNode | (unique, 0x10000a1d, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_150 | StmtNode | load | 0x6a1578 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a1578 | 76 |
| expr_153 | ExprNode | (unique, 0x10000368, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a1578 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000368, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a157c | 78 |
| expr_157 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x6a1580 | 79 |
| expr_159 | ExprNode | None (ram, 0x6a15e0, 1) | — | — |
| stmt_160 | StmtNode | load | 0x6a1584 | 80 |
| expr_161 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a1584 | 81 |
| expr_163 | ExprNode | (register, 0x4060, 8) (unique, 0x10000a21, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a1584 | 82 |
| expr_165 | ExprNode | (unique, 0x10000378, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a1584 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000378, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a1584 | 84 |
| expr_169 | ExprNode | (unique, 0x10000a21, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a158c | 85 |
| expr_171 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000a25, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x6a158c | 86 |
| expr_173 | ExprNode | None (ram, 0x6a15b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a158c | 87 |
| expr_175 | ExprNode | (unique, 0x10000a25, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_176 | StmtNode | load | 0x6a1590 | 88 |
| expr_177 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a1590 | 89 |
| expr_179 | ExprNode | (unique, 0x10000388, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6a1590 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000388, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a1594 | 91 |
| expr_183 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6a1598 | 92 |
| expr_185 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a1598 | 93 |
| expr_187 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a1598 | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8... | — | — |
| stmt_190 | StmtNode | assignment | 0x6a159c | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (register, 0x4008, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x6a15a0 | 96 |
| expr_193 | ExprNode | None (ram, 0x6a16cc, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6a15a4 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a15ac | 98 |
| expr_197 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x6a15ac | 99 |
| expr_199 | ExprNode | None (ram, 0x6a1598, 1), (unique, 0x2400, 1) | — | — |
| stmt_200 | StmtNode | load | 0x6a15b0 | 100 |
| expr_201 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6a15b0 | 101 |
| expr_203 | ExprNode | (register, 0x4060, 8) (unique, 0x10000a29, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6a15b0 | 102 |
| expr_205 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a15b0 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a0, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a15b0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000a29, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a15b8 | 105 |
| expr_211 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000a2d, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x6a15b8 | 106 |
| expr_213 | ExprNode | None (ram, 0x6a15fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a15b8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000a2d, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_216 | StmtNode | load | 0x6a15bc | 108 |
| expr_217 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a15bc | 109 |
| expr_219 | ExprNode | (unique, 0x100003b0, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6a15bc | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b0, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6a15c0 | 111 |
| expr_223 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | load | 0x6a15c4 | 112 |
| expr_225 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6a15c4 | 113 |
| expr_227 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6a15c4 | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8... | — | — |
| stmt_230 | StmtNode | assignment | 0x6a15c8 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4008, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x6a15cc | 116 |
| expr_233 | ExprNode | None (ram, 0x6a1770, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6a15d0 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6a15d8 | 118 |
| expr_237 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x6a15d8 | 119 |
| expr_239 | ExprNode | None (ram, 0x6a15c4, 1), (unique, 0x2400, 1) | — | — |
| stmt_240 | StmtNode | load | 0x6a15e0 | 120 |
| expr_241 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6a15e0 | 121 |
| expr_243 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6a15e0 | 122 |
| expr_245 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_246 | StmtNode | load | 0x6a15e4 | 123 |
| expr_247 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6a15e4 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6a15e8 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4010, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x6a15ec | 126 |
| expr_253 | ExprNode | None (ram, 0x6a15fc, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | load | 0x6a15f0 | 127 |
| expr_255 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6a15f0 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6a15f4 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4018, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x6a15f8 | 130 |
| expr_261 | ExprNode | None (ram, 0x6a1584, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x6a15fc | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6a1604 | 132 |
| expr_265 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x6a1604 | 133 |
| expr_267 | ExprNode | None (ram, 0x6a15e0, 1), (unique, 0x2400, 1) | — | — |
| stmt_268 | StmtNode | load | 0x6a1608 | 134 |
| expr_269 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6a1608 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (unique, 0x10000a31, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6a1608 | 136 |
| expr_273 | ExprNode | (unique, 0x100003e0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6a1608 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e0, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6a1608 | 138 |
| expr_277 | ExprNode | (unique, 0x10000a31, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6a1610 | 139 |
| expr_279 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000a35, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x6a1610 | 140 |
| expr_281 | ExprNode | None (ram, 0x6a16ac, 1), (unique, 0x2400, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x6a1610 | 141 |
| expr_283 | ExprNode | (unique, 0x10000a35, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_284 | StmtNode | load | 0x6a1614 | 142 |
| expr_285 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6a1614 | 143 |
| expr_287 | ExprNode | (unique, 0x100003f0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6a1614 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f0, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6a1618 | 145 |
| expr_291 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x6a161c | 146 |
| expr_293 | ExprNode | None (ram, 0x6a1684, 1) | — | — |
| stmt_294 | StmtNode | return | 0x6a1624 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6a1624 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_298 | StmtNode | load | 0x6a1628 | 149 |
| expr_299 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6a1628 | 150 |
| expr_301 | ExprNode | (register, 0x4060, 8) (unique, 0x10000a39, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6a1628 | 151 |
| expr_303 | ExprNode | (unique, 0x10000400, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6a1628 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000400, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6a1628 | 153 |
| expr_307 | ExprNode | (unique, 0x10000a39, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6a1630 | 154 |
| expr_309 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000a3d, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x6a1630 | 155 |
| expr_311 | ExprNode | None (ram, 0x6a1654, 1), (unique, 0x2400, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x6a1630 | 156 |
| expr_313 | ExprNode | (unique, 0x10000a3d, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_314 | StmtNode | load | 0x6a1634 | 157 |
| expr_315 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6a1634 | 158 |
| expr_317 | ExprNode | (unique, 0x10000410, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6a1634 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000410, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6a1638 | 160 |
| expr_321 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | load | 0x6a163c | 161 |
| expr_323 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6a163c | 162 |
| expr_325 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6a163c | 163 |
| expr_327 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8... | — | — |
| stmt_328 | StmtNode | assignment | 0x6a1640 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (register, 0x4008, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x6a1644 | 165 |
| expr_331 | ExprNode | None (ram, 0x6a1778, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x6a1648 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6a1650 | 167 |
| expr_335 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x6a1650 | 168 |
| expr_337 | ExprNode | None (ram, 0x6a163c, 1), (unique, 0x2400, 1) | — | — |
| stmt_338 | StmtNode | load | 0x6a1654 | 169 |
| expr_339 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6a1654 | 170 |
| expr_341 | ExprNode | (register, 0x4060, 8) (unique, 0x10000a41, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6a1654 | 171 |
| expr_343 | ExprNode | (unique, 0x10000428, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6a1654 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000428, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6a1654 | 173 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a14d0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6a14d0 | (register, 0x4040, 8) = int_sext((unique, 0x10000a01, 4)) | (register, 0x4040, 8) | (unique, 0x10000a01, 4) | inferred |
| 2 | 0x6a14d0 | (unique, 0x100002d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6a14d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d0, 8), (const, 0x4, 8) | inferred |
| 4 | 0x6a14d0 | (unique, 0x10000a01, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a01, 4) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x6a14d8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a05, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a05, 4) | inferred |
| 6 | 0x6a14d8 | if ((unique, 0x2400, 1)) goto (ram, 0x6a156c, 1) |  | (ram, 0x6a156c, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x6a14d8 | (unique, 0x10000a05, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a05, 4) | (unique, 0x4cd00, 4) | inferred |
| 8 | 0x6a14dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6a14dc | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6a14dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e0, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6a14e0 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x6a14e4 | branch((ram, 0x6a1544, 1)) |  | (ram, 0x6a1544, 1) | inferred |
| 13 | 0x6a14e8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x6a14e8 | (register, 0x4060, 8) = int_sext((unique, 0x10000a09, 4)) | (register, 0x4060, 8) | (unique, 0x10000a09, 4) | inferred |
| 15 | 0x6a14e8 | (unique, 0x100002f0, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x100002f0, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 16 | 0x6a14e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f0, 8), (const, 0x4, 8) | inferred |
| 17 | 0x6a14e8 | (unique, 0x10000a09, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a09, 4) | (unique, 0x4cd00, 4) | inferred |
| 18 | 0x6a14f0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a0d, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a0d, 4) | inferred |
| 19 | 0x6a14f0 | if ((unique, 0x2400, 1)) goto (ram, 0x6a1514, 1) |  | (ram, 0x6a1514, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x6a14f0 | (unique, 0x10000a0d, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a0d, 4) | (unique, 0x4cd00, 4) | inferred |
| 21 | 0x6a14f4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6a14f4 | (unique, 0x10000300, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x10000300, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 23 | 0x6a14f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000300, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6a14f8 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x6a14fc | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x6a14fc | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x6a14fc | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6a1500 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x6a1504 | if ((register, 0x108, 1)) goto (ram, 0x6a1620, 1) |  | (ram, 0x6a1620, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6a1508 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 31 | 0x6a1510 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 32 | 0x6a1510 | if ((unique, 0x2400, 1)) goto (ram, 0x6a14fc, 1) |  | (ram, 0x6a14fc, 1), (unique, 0x2400, 1) | inferred |
| 33 | 0x6a1514 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x6a1514 | (register, 0x4060, 8) = int_sext((unique, 0x10000a11, 4)) | (register, 0x4060, 8) | (unique, 0x10000a11, 4) | inferred |
| 35 | 0x6a1514 | (unique, 0x10000318, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000318, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 36 | 0x6a1514 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000318, 8), (const, 0x4, 8) | inferred |
| 37 | 0x6a1514 | (unique, 0x10000a11, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a11, 4) | (unique, 0x4cd00, 4) | inferred |
| 38 | 0x6a151c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a15, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a15, 4) | inferred |
| 39 | 0x6a151c | if ((unique, 0x2400, 1)) goto (ram, 0x6a1560, 1) |  | (ram, 0x6a1560, 1), (unique, 0x2400, 1) | inferred |
| 40 | 0x6a151c | (unique, 0x10000a15, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a15, 4) | (unique, 0x4cd00, 4) | inferred |
| 41 | 0x6a1520 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x6a1520 | (unique, 0x10000328, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000328, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 43 | 0x6a1520 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000328, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6a1524 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x6a1528 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x6a1528 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x6a1528 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6a152c | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4008, 8) | inferred |
| 49 | 0x6a1530 | if ((register, 0x108, 1)) goto (ram, 0x6a16c4, 1) |  | (ram, 0x6a16c4, 1), (register, 0x108, 1) | inferred |
| 50 | 0x6a1534 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 51 | 0x6a153c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 52 | 0x6a153c | if ((unique, 0x2400, 1)) goto (ram, 0x6a1528, 1) |  | (ram, 0x6a1528, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x6a1544 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 54 | 0x6a1544 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 55 | 0x6a1544 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6a1548 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x6a1548 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6a154c | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 59 | 0x6a1550 | if ((register, 0x108, 1)) goto (ram, 0x6a1560, 1) |  | (ram, 0x6a1560, 1), (register, 0x108, 1) | inferred |
| 60 | 0x6a1554 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x6a1554 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 62 | 0x6a1558 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4018, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4018, 8) | inferred |
| 63 | 0x6a155c | if ((register, 0x108, 1)) goto (ram, 0x6a14e8, 1) |  | (ram, 0x6a14e8, 1), (register, 0x108, 1) | inferred |
| 64 | 0x6a1560 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 65 | 0x6a1568 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 66 | 0x6a1568 | if ((unique, 0x2400, 1)) goto (ram, 0x6a1544, 1) |  | (ram, 0x6a1544, 1), (unique, 0x2400, 1) | inferred |
| 67 | 0x6a156c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x6a156c | (register, 0x4040, 8) = int_sext((unique, 0x10000a19, 4)) | (register, 0x4040, 8) | (unique, 0x10000a19, 4) | inferred |
| 69 | 0x6a156c | (unique, 0x10000358, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 70 | 0x6a156c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000358, 8), (const, 0x4, 8) | inferred |
| 71 | 0x6a156c | (unique, 0x10000a19, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a19, 4) | (unique, 0x4cd00, 4) | inferred |
| 72 | 0x6a1574 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a1d, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a1d, 4) | inferred |
| 73 | 0x6a1574 | if ((unique, 0x2400, 1)) goto (ram, 0x6a1608, 1) |  | (ram, 0x6a1608, 1), (unique, 0x2400, 1) | inferred |
| 74 | 0x6a1574 | (unique, 0x10000a1d, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a1d, 4) | (unique, 0x4cd00, 4) | inferred |
| 75 | 0x6a1578 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x6a1578 | (unique, 0x10000368, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000368, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 77 | 0x6a1578 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000368, 8), (const, 0x8, 8) | inferred |
| 78 | 0x6a157c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x6a1580 | branch((ram, 0x6a15e0, 1)) |  | (ram, 0x6a15e0, 1) | inferred |
| 80 | 0x6a1584 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x6a1584 | (register, 0x4060, 8) = int_sext((unique, 0x10000a21, 4)) | (register, 0x4060, 8) | (unique, 0x10000a21, 4) | inferred |
| 82 | 0x6a1584 | (unique, 0x10000378, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x10000378, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 83 | 0x6a1584 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000378, 8), (const, 0x4, 8) | inferred |
| 84 | 0x6a1584 | (unique, 0x10000a21, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a21, 4) | (unique, 0x4cd00, 4) | inferred |
| 85 | 0x6a158c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a25, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a25, 4) | inferred |
| 86 | 0x6a158c | if ((unique, 0x2400, 1)) goto (ram, 0x6a15b0, 1) |  | (ram, 0x6a15b0, 1), (unique, 0x2400, 1) | inferred |
| 87 | 0x6a158c | (unique, 0x10000a25, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a25, 4) | (unique, 0x4cd00, 4) | inferred |
| 88 | 0x6a1590 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x6a1590 | (unique, 0x10000388, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x10000388, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 90 | 0x6a1590 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000388, 8), (const, 0x8, 8) | inferred |
| 91 | 0x6a1594 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 92 | 0x6a1598 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 93 | 0x6a1598 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 94 | 0x6a1598 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 95 | 0x6a159c | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 96 | 0x6a15a0 | if ((register, 0x108, 1)) goto (ram, 0x6a16cc, 1) |  | (ram, 0x6a16cc, 1), (register, 0x108, 1) | inferred |
| 97 | 0x6a15a4 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 98 | 0x6a15ac | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 99 | 0x6a15ac | if ((unique, 0x2400, 1)) goto (ram, 0x6a1598, 1) |  | (ram, 0x6a1598, 1), (unique, 0x2400, 1) | inferred |
| 100 | 0x6a15b0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x6a15b0 | (register, 0x4060, 8) = int_sext((unique, 0x10000a29, 4)) | (register, 0x4060, 8) | (unique, 0x10000a29, 4) | inferred |
| 102 | 0x6a15b0 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100003a0, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 103 | 0x6a15b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a0, 8), (const, 0x4, 8) | inferred |
| 104 | 0x6a15b0 | (unique, 0x10000a29, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a29, 4) | (unique, 0x4cd00, 4) | inferred |
| 105 | 0x6a15b8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a2d, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a2d, 4) | inferred |
| 106 | 0x6a15b8 | if ((unique, 0x2400, 1)) goto (ram, 0x6a15fc, 1) |  | (ram, 0x6a15fc, 1), (unique, 0x2400, 1) | inferred |
| 107 | 0x6a15b8 | (unique, 0x10000a2d, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a2d, 4) | (unique, 0x4cd00, 4) | inferred |
| 108 | 0x6a15bc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x6a15bc | (unique, 0x100003b0, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100003b0, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 110 | 0x6a15bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b0, 8), (const, 0x8, 8) | inferred |
| 111 | 0x6a15c0 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 112 | 0x6a15c4 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 113 | 0x6a15c4 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 114 | 0x6a15c4 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 115 | 0x6a15c8 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4008, 8) | inferred |
| 116 | 0x6a15cc | if ((register, 0x108, 1)) goto (ram, 0x6a1770, 1) |  | (ram, 0x6a1770, 1), (register, 0x108, 1) | inferred |
| 117 | 0x6a15d0 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 118 | 0x6a15d8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 119 | 0x6a15d8 | if ((unique, 0x2400, 1)) goto (ram, 0x6a15c4, 1) |  | (ram, 0x6a15c4, 1), (unique, 0x2400, 1) | inferred |
| 120 | 0x6a15e0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 121 | 0x6a15e0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 122 | 0x6a15e0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 123 | 0x6a15e4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x6a15e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 125 | 0x6a15e8 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 126 | 0x6a15ec | if ((register, 0x108, 1)) goto (ram, 0x6a15fc, 1) |  | (ram, 0x6a15fc, 1), (register, 0x108, 1) | inferred |
| 127 | 0x6a15f0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x6a15f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 129 | 0x6a15f4 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4018, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4018, 8) | inferred |
| 130 | 0x6a15f8 | if ((register, 0x108, 1)) goto (ram, 0x6a1584, 1) |  | (ram, 0x6a1584, 1), (register, 0x108, 1) | inferred |
| 131 | 0x6a15fc | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 132 | 0x6a1604 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 133 | 0x6a1604 | if ((unique, 0x2400, 1)) goto (ram, 0x6a15e0, 1) |  | (ram, 0x6a15e0, 1), (unique, 0x2400, 1) | inferred |
| 134 | 0x6a1608 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x6a1608 | (register, 0x4040, 8) = int_sext((unique, 0x10000a31, 4)) | (register, 0x4040, 8) | (unique, 0x10000a31, 4) | inferred |
| 136 | 0x6a1608 | (unique, 0x100003e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 137 | 0x6a1608 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e0, 8), (const, 0x4, 8) | inferred |
| 138 | 0x6a1608 | (unique, 0x10000a31, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a31, 4) | (unique, 0x4cd00, 4) | inferred |
| 139 | 0x6a1610 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a35, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a35, 4) | inferred |
| 140 | 0x6a1610 | if ((unique, 0x2400, 1)) goto (ram, 0x6a16ac, 1) |  | (ram, 0x6a16ac, 1), (unique, 0x2400, 1) | inferred |
| 141 | 0x6a1610 | (unique, 0x10000a35, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a35, 4) | (unique, 0x4cd00, 4) | inferred |
| 142 | 0x6a1614 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x6a1614 | (unique, 0x100003f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003f0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 144 | 0x6a1614 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f0, 8), (const, 0x8, 8) | inferred |
| 145 | 0x6a1618 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 146 | 0x6a161c | branch((ram, 0x6a1684, 1)) |  | (ram, 0x6a1684, 1) | inferred |
| 147 | 0x6a1624 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 148 | 0x6a1624 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 149 | 0x6a1628 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x6a1628 | (register, 0x4060, 8) = int_sext((unique, 0x10000a39, 4)) | (register, 0x4060, 8) | (unique, 0x10000a39, 4) | inferred |
| 151 | 0x6a1628 | (unique, 0x10000400, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x10000400, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 152 | 0x6a1628 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000400, 8), (const, 0x4, 8) | inferred |
| 153 | 0x6a1628 | (unique, 0x10000a39, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a39, 4) | (unique, 0x4cd00, 4) | inferred |
| 154 | 0x6a1630 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a3d, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a3d, 4) | inferred |
| 155 | 0x6a1630 | if ((unique, 0x2400, 1)) goto (ram, 0x6a1654, 1) |  | (ram, 0x6a1654, 1), (unique, 0x2400, 1) | inferred |
| 156 | 0x6a1630 | (unique, 0x10000a3d, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a3d, 4) | (unique, 0x4cd00, 4) | inferred |
| 157 | 0x6a1634 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x6a1634 | (unique, 0x10000410, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x10000410, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 159 | 0x6a1634 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000410, 8), (const, 0x8, 8) | inferred |
| 160 | 0x6a1638 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 161 | 0x6a163c | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 162 | 0x6a163c | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 163 | 0x6a163c | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 164 | 0x6a1640 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 165 | 0x6a1644 | if ((register, 0x108, 1)) goto (ram, 0x6a1778, 1) |  | (ram, 0x6a1778, 1), (register, 0x108, 1) | inferred |
| 166 | 0x6a1648 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 167 | 0x6a1650 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 168 | 0x6a1650 | if ((unique, 0x2400, 1)) goto (ram, 0x6a163c, 1) |  | (ram, 0x6a163c, 1), (unique, 0x2400, 1) | inferred |
| 169 | 0x6a1654 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x6a1654 | (register, 0x4060, 8) = int_sext((unique, 0x10000a41, 4)) | (register, 0x4060, 8) | (unique, 0x10000a41, 4) | inferred |
| 171 | 0x6a1654 | (unique, 0x10000428, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000428, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 172 | 0x6a1654 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000428, 8), (const, 0x4, 8) | inferred |
| 173 | 0x6a1654 | (unique, 0x10000a41, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a41, 4) | (unique, 0x4cd00, 4) | inferred |
| 174 | 0x6a165c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a45, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a45, 4) | inferred |
| 175 | 0x6a165c | if ((unique, 0x2400, 1)) goto (ram, 0x6a16a0, 1) |  | (ram, 0x6a16a0, 1), (unique, 0x2400, 1) | inferred |
| 176 | 0x6a165c | (unique, 0x10000a45, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a45, 4) | (unique, 0x4cd00, 4) | inferred |
| 177 | 0x6a1660 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x6a1660 | (unique, 0x10000438, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000438, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 179 | 0x6a1660 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000438, 8), (const, 0x8, 8) | inferred |
| 180 | 0x6a1664 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 181 | 0x6a1668 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 182 | 0x6a1668 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 183 | 0x6a1668 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 184 | 0x6a166c | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4008, 8) | inferred |
| 185 | 0x6a1670 | if ((register, 0x108, 1)) goto (ram, 0x6a181c, 1) |  | (ram, 0x6a181c, 1), (register, 0x108, 1) | inferred |
| 186 | 0x6a1674 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 187 | 0x6a167c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 188 | 0x6a167c | if ((unique, 0x2400, 1)) goto (ram, 0x6a1668, 1) |  | (ram, 0x6a1668, 1), (unique, 0x2400, 1) | inferred |
| 189 | 0x6a1684 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 190 | 0x6a1684 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 191 | 0x6a1684 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 192 | 0x6a1688 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x6a1688 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 194 | 0x6a168c | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 195 | 0x6a1690 | if ((register, 0x108, 1)) goto (ram, 0x6a16a0, 1) |  | (ram, 0x6a16a0, 1), (register, 0x108, 1) | inferred |
| 196 | 0x6a1694 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x6a1694 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 198 | 0x6a1698 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4018, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4018, 8) | inferred |
| 199 | 0x6a169c | if ((register, 0x108, 1)) goto (ram, 0x6a1628, 1) |  | (ram, 0x6a1628, 1), (register, 0x108, 1) | inferred |
| 200 | 0x6a16a0 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 201 | 0x6a16a8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 202 | 0x6a16a8 | if ((unique, 0x2400, 1)) goto (ram, 0x6a1684, 1) |  | (ram, 0x6a1684, 1), (unique, 0x2400, 1) | inferred |
| 203 | 0x6a16ac | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x6a16ac | (register, 0x4040, 8) = int_sext((unique, 0x10000a49, 4)) | (register, 0x4040, 8) | (unique, 0x10000a49, 4) | inferred |
| 205 | 0x6a16ac | (unique, 0x10000468, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000468, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 206 | 0x6a16ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000468, 8), (const, 0x4, 8) | inferred |
| 207 | 0x6a16ac | (unique, 0x10000a49, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a49, 4) | (unique, 0x4cd00, 4) | inferred |
| 208 | 0x6a16b4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a4d, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a4d, 4) | inferred |
| 209 | 0x6a16b4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a1758, 1) |  | (ram, 0x6a1758, 1), (unique, 0x2400, 1) | inferred |
| 210 | 0x6a16b4 | (unique, 0x10000a4d, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a4d, 4) | (unique, 0x4cd00, 4) | inferred |
| 211 | 0x6a16b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x6a16b8 | (unique, 0x10000478, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000478, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 213 | 0x6a16b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000478, 8), (const, 0x8, 8) | inferred |
| 214 | 0x6a16bc | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 215 | 0x6a16c0 | branch((ram, 0x6a1730, 1)) |  | (ram, 0x6a1730, 1) | inferred |
| 216 | 0x6a16c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 217 | 0x6a16c8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 218 | 0x6a16d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 219 | 0x6a16d0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 220 | 0x6a16d4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 221 | 0x6a16d4 | (register, 0x4060, 8) = int_sext((unique, 0x10000a51, 4)) | (register, 0x4060, 8) | (unique, 0x10000a51, 4) | inferred |
| 222 | 0x6a16d4 | (unique, 0x10000488, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x10000488, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 223 | 0x6a16d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000488, 8), (const, 0x4, 8) | inferred |
| 224 | 0x6a16d4 | (unique, 0x10000a51, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a51, 4) | (unique, 0x4cd00, 4) | inferred |
| 225 | 0x6a16dc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a55, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a55, 4) | inferred |
| 226 | 0x6a16dc | if ((unique, 0x2400, 1)) goto (ram, 0x6a1700, 1) |  | (ram, 0x6a1700, 1), (unique, 0x2400, 1) | inferred |
| 227 | 0x6a16dc | (unique, 0x10000a55, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a55, 4) | (unique, 0x4cd00, 4) | inferred |
| 228 | 0x6a16e0 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x6a16e0 | (unique, 0x10000498, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x10000498, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 230 | 0x6a16e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000498, 8), (const, 0x8, 8) | inferred |
| 231 | 0x6a16e4 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 232 | 0x6a16e8 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 233 | 0x6a16e8 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 234 | 0x6a16e8 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 235 | 0x6a16ec | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 236 | 0x6a16f0 | if ((register, 0x108, 1)) goto (ram, 0x6a1824, 1) |  | (ram, 0x6a1824, 1), (register, 0x108, 1) | inferred |
| 237 | 0x6a16f4 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 238 | 0x6a16fc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 239 | 0x6a16fc | if ((unique, 0x2400, 1)) goto (ram, 0x6a16e8, 1) |  | (ram, 0x6a16e8, 1), (unique, 0x2400, 1) | inferred |
| 240 | 0x6a1700 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 241 | 0x6a1700 | (register, 0x4060, 8) = int_sext((unique, 0x10000a59, 4)) | (register, 0x4060, 8) | (unique, 0x10000a59, 4) | inferred |
| 242 | 0x6a1700 | (unique, 0x100004b0, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100004b0, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 243 | 0x6a1700 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b0, 8), (const, 0x4, 8) | inferred |
| 244 | 0x6a1700 | (unique, 0x10000a59, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a59, 4) | (unique, 0x4cd00, 4) | inferred |
| 245 | 0x6a1708 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a5d, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a5d, 4) | inferred |
| 246 | 0x6a1708 | if ((unique, 0x2400, 1)) goto (ram, 0x6a174c, 1) |  | (ram, 0x6a174c, 1), (unique, 0x2400, 1) | inferred |
| 247 | 0x6a1708 | (unique, 0x10000a5d, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a5d, 4) | (unique, 0x4cd00, 4) | inferred |
| 248 | 0x6a170c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x6a170c | (unique, 0x100004c0, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100004c0, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 250 | 0x6a170c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c0, 8), (const, 0x8, 8) | inferred |
| 251 | 0x6a1710 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 252 | 0x6a1714 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 253 | 0x6a1714 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 254 | 0x6a1714 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 255 | 0x6a1718 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4008, 8) | inferred |
| 256 | 0x6a171c | if ((register, 0x108, 1)) goto (ram, 0x6a18c8, 1) |  | (ram, 0x6a18c8, 1), (register, 0x108, 1) | inferred |
| 257 | 0x6a1720 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 258 | 0x6a1728 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 259 | 0x6a1728 | if ((unique, 0x2400, 1)) goto (ram, 0x6a1714, 1) |  | (ram, 0x6a1714, 1), (unique, 0x2400, 1) | inferred |
| 260 | 0x6a1730 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 261 | 0x6a1730 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 262 | 0x6a1730 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 263 | 0x6a1734 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x6a1734 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 265 | 0x6a1738 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 266 | 0x6a173c | if ((register, 0x108, 1)) goto (ram, 0x6a174c, 1) |  | (ram, 0x6a174c, 1), (register, 0x108, 1) | inferred |
| 267 | 0x6a1740 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 268 | 0x6a1740 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 269 | 0x6a1744 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4018, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4018, 8) | inferred |
| 270 | 0x6a1748 | if ((register, 0x108, 1)) goto (ram, 0x6a16d4, 1) |  | (ram, 0x6a16d4, 1), (register, 0x108, 1) | inferred |
| 271 | 0x6a174c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 272 | 0x6a1754 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 273 | 0x6a1754 | if ((unique, 0x2400, 1)) goto (ram, 0x6a1730, 1) |  | (ram, 0x6a1730, 1), (unique, 0x2400, 1) | inferred |
| 274 | 0x6a1758 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 275 | 0x6a1758 | (register, 0x4040, 8) = int_sext((unique, 0x10000a61, 4)) | (register, 0x4040, 8) | (unique, 0x10000a61, 4) | inferred |
| 276 | 0x6a1758 | (unique, 0x100004f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100004f0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 277 | 0x6a1758 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f0, 8), (const, 0x4, 8) | inferred |
| 278 | 0x6a1758 | (unique, 0x10000a61, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a61, 4) | (unique, 0x4cd00, 4) | inferred |
| 279 | 0x6a1760 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a65, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a65, 4) | inferred |
| 280 | 0x6a1760 | if ((unique, 0x2400, 1)) goto (ram, 0x6a1804, 1) |  | (ram, 0x6a1804, 1), (unique, 0x2400, 1) | inferred |
| 281 | 0x6a1760 | (unique, 0x10000a65, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a65, 4) | (unique, 0x4cd00, 4) | inferred |
| 282 | 0x6a1764 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x6a1764 | (unique, 0x10000500, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000500, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 284 | 0x6a1764 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000500, 8), (const, 0x8, 8) | inferred |
| 285 | 0x6a1768 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 286 | 0x6a176c | branch((ram, 0x6a17dc, 1)) |  | (ram, 0x6a17dc, 1) | inferred |
| 287 | 0x6a1774 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 288 | 0x6a1774 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 289 | 0x6a177c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 290 | 0x6a177c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 291 | 0x6a1780 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 292 | 0x6a1780 | (register, 0x4060, 8) = int_sext((unique, 0x10000a69, 4)) | (register, 0x4060, 8) | (unique, 0x10000a69, 4) | inferred |
| 293 | 0x6a1780 | (unique, 0x10000510, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x10000510, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 294 | 0x6a1780 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000510, 8), (const, 0x4, 8) | inferred |
| 295 | 0x6a1780 | (unique, 0x10000a69, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a69, 4) | (unique, 0x4cd00, 4) | inferred |
| 296 | 0x6a1788 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a6d, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a6d, 4) | inferred |
| 297 | 0x6a1788 | if ((unique, 0x2400, 1)) goto (ram, 0x6a17ac, 1) |  | (ram, 0x6a17ac, 1), (unique, 0x2400, 1) | inferred |
| 298 | 0x6a1788 | (unique, 0x10000a6d, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a6d, 4) | (unique, 0x4cd00, 4) | inferred |
| 299 | 0x6a178c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 300 | 0x6a178c | (unique, 0x10000520, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x10000520, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 301 | 0x6a178c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000520, 8), (const, 0x8, 8) | inferred |
| 302 | 0x6a1790 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 303 | 0x6a1794 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 304 | 0x6a1794 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 305 | 0x6a1794 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 306 | 0x6a1798 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 307 | 0x6a179c | if ((register, 0x108, 1)) goto (ram, 0x6a18d0, 1) |  | (ram, 0x6a18d0, 1), (register, 0x108, 1) | inferred |
| 308 | 0x6a17a0 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 309 | 0x6a17a8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 310 | 0x6a17a8 | if ((unique, 0x2400, 1)) goto (ram, 0x6a1794, 1) |  | (ram, 0x6a1794, 1), (unique, 0x2400, 1) | inferred |
| 311 | 0x6a17ac | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 312 | 0x6a17ac | (register, 0x4060, 8) = int_sext((unique, 0x10000a71, 4)) | (register, 0x4060, 8) | (unique, 0x10000a71, 4) | inferred |
| 313 | 0x6a17ac | (unique, 0x10000538, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000538, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 314 | 0x6a17ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000538, 8), (const, 0x4, 8) | inferred |
| 315 | 0x6a17ac | (unique, 0x10000a71, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a71, 4) | (unique, 0x4cd00, 4) | inferred |
| 316 | 0x6a17b4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a75, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a75, 4) | inferred |
| 317 | 0x6a17b4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a17f8, 1) |  | (ram, 0x6a17f8, 1), (unique, 0x2400, 1) | inferred |
| 318 | 0x6a17b4 | (unique, 0x10000a75, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a75, 4) | (unique, 0x4cd00, 4) | inferred |
| 319 | 0x6a17b8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 320 | 0x6a17b8 | (unique, 0x10000548, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000548, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 321 | 0x6a17b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000548, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000548, 8), (const, 0x8, 8) | inferred |
| 322 | 0x6a17bc | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 323 | 0x6a17c0 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 324 | 0x6a17c0 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 325 | 0x6a17c0 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 326 | 0x6a17c4 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4008, 8) | inferred |
| 327 | 0x6a17c8 | if ((register, 0x108, 1)) goto (ram, 0x6a1974, 1) |  | (ram, 0x6a1974, 1), (register, 0x108, 1) | inferred |
| 328 | 0x6a17cc | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 329 | 0x6a17d4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 330 | 0x6a17d4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a17c0, 1) |  | (ram, 0x6a17c0, 1), (unique, 0x2400, 1) | inferred |
| 331 | 0x6a17dc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 332 | 0x6a17dc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 333 | 0x6a17dc | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 334 | 0x6a17e0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 335 | 0x6a17e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 336 | 0x6a17e4 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 337 | 0x6a17e8 | if ((register, 0x108, 1)) goto (ram, 0x6a17f8, 1) |  | (ram, 0x6a17f8, 1), (register, 0x108, 1) | inferred |
| 338 | 0x6a17ec | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 339 | 0x6a17ec | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 340 | 0x6a17f0 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4018, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4018, 8) | inferred |
| 341 | 0x6a17f4 | if ((register, 0x108, 1)) goto (ram, 0x6a1780, 1) |  | (ram, 0x6a1780, 1), (register, 0x108, 1) | inferred |
| 342 | 0x6a17f8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 343 | 0x6a1800 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 344 | 0x6a1800 | if ((unique, 0x2400, 1)) goto (ram, 0x6a17dc, 1) |  | (ram, 0x6a17dc, 1), (unique, 0x2400, 1) | inferred |
| 345 | 0x6a1804 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 346 | 0x6a1804 | (register, 0x4040, 8) = int_sext((unique, 0x10000a79, 4)) | (register, 0x4040, 8) | (unique, 0x10000a79, 4) | inferred |
| 347 | 0x6a1804 | (unique, 0x10000578, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000578, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 348 | 0x6a1804 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000578, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000578, 8), (const, 0x4, 8) | inferred |
| 349 | 0x6a1804 | (unique, 0x10000a79, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a79, 4) | (unique, 0x4cd00, 4) | inferred |
| 350 | 0x6a180c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a7d, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a7d, 4) | inferred |
| 351 | 0x6a180c | if ((unique, 0x2400, 1)) goto (ram, 0x6a18b0, 1) |  | (ram, 0x6a18b0, 1), (unique, 0x2400, 1) | inferred |
| 352 | 0x6a180c | (unique, 0x10000a7d, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a7d, 4) | (unique, 0x4cd00, 4) | inferred |
| 353 | 0x6a1810 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 354 | 0x6a1810 | (unique, 0x10000588, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000588, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 355 | 0x6a1810 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000588, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000588, 8), (const, 0x8, 8) | inferred |
| 356 | 0x6a1814 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 357 | 0x6a1818 | branch((ram, 0x6a1888, 1)) |  | (ram, 0x6a1888, 1) | inferred |
| 358 | 0x6a1820 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 359 | 0x6a1820 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 360 | 0x6a1828 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 361 | 0x6a1828 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 362 | 0x6a182c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 363 | 0x6a182c | (register, 0x4060, 8) = int_sext((unique, 0x10000a81, 4)) | (register, 0x4060, 8) | (unique, 0x10000a81, 4) | inferred |
| 364 | 0x6a182c | (unique, 0x10000598, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x10000598, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 365 | 0x6a182c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000598, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000598, 8), (const, 0x4, 8) | inferred |
| 366 | 0x6a182c | (unique, 0x10000a81, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a81, 4) | (unique, 0x4cd00, 4) | inferred |
| 367 | 0x6a1834 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a85, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a85, 4) | inferred |
| 368 | 0x6a1834 | if ((unique, 0x2400, 1)) goto (ram, 0x6a1858, 1) |  | (ram, 0x6a1858, 1), (unique, 0x2400, 1) | inferred |
| 369 | 0x6a1834 | (unique, 0x10000a85, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a85, 4) | (unique, 0x4cd00, 4) | inferred |
| 370 | 0x6a1838 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 371 | 0x6a1838 | (unique, 0x100005a8, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x100005a8, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 372 | 0x6a1838 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005a8, 8), (const, 0x8, 8) | inferred |
| 373 | 0x6a183c | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 374 | 0x6a1840 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 375 | 0x6a1840 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 376 | 0x6a1840 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 377 | 0x6a1844 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 378 | 0x6a1848 | if ((register, 0x108, 1)) goto (ram, 0x6a197c, 1) |  | (ram, 0x6a197c, 1), (register, 0x108, 1) | inferred |
| 379 | 0x6a184c | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 380 | 0x6a1854 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 381 | 0x6a1854 | if ((unique, 0x2400, 1)) goto (ram, 0x6a1840, 1) |  | (ram, 0x6a1840, 1), (unique, 0x2400, 1) | inferred |
| 382 | 0x6a1858 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 383 | 0x6a1858 | (register, 0x4060, 8) = int_sext((unique, 0x10000a89, 4)) | (register, 0x4060, 8) | (unique, 0x10000a89, 4) | inferred |
| 384 | 0x6a1858 | (unique, 0x100005c0, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100005c0, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 385 | 0x6a1858 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c0, 8), (const, 0x4, 8) | inferred |
| 386 | 0x6a1858 | (unique, 0x10000a89, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a89, 4) | (unique, 0x4cd00, 4) | inferred |
| 387 | 0x6a1860 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a8d, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a8d, 4) | inferred |
| 388 | 0x6a1860 | if ((unique, 0x2400, 1)) goto (ram, 0x6a18a4, 1) |  | (ram, 0x6a18a4, 1), (unique, 0x2400, 1) | inferred |
| 389 | 0x6a1860 | (unique, 0x10000a8d, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a8d, 4) | (unique, 0x4cd00, 4) | inferred |
| 390 | 0x6a1864 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 391 | 0x6a1864 | (unique, 0x100005d0, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100005d0, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 392 | 0x6a1864 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005d0, 8), (const, 0x8, 8) | inferred |
| 393 | 0x6a1868 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 394 | 0x6a186c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 395 | 0x6a186c | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 396 | 0x6a186c | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 397 | 0x6a1870 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4008, 8) | inferred |
| 398 | 0x6a1874 | if ((register, 0x108, 1)) goto (ram, 0x6a1a20, 1) |  | (ram, 0x6a1a20, 1), (register, 0x108, 1) | inferred |
| 399 | 0x6a1878 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 400 | 0x6a1880 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 401 | 0x6a1880 | if ((unique, 0x2400, 1)) goto (ram, 0x6a186c, 1) |  | (ram, 0x6a186c, 1), (unique, 0x2400, 1) | inferred |
| 402 | 0x6a1888 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 403 | 0x6a1888 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 404 | 0x6a1888 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 405 | 0x6a188c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 406 | 0x6a188c | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 407 | 0x6a1890 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 408 | 0x6a1894 | if ((register, 0x108, 1)) goto (ram, 0x6a18a4, 1) |  | (ram, 0x6a18a4, 1), (register, 0x108, 1) | inferred |
| 409 | 0x6a1898 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 410 | 0x6a1898 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 411 | 0x6a189c | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4018, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4018, 8) | inferred |
| 412 | 0x6a18a0 | if ((register, 0x108, 1)) goto (ram, 0x6a182c, 1) |  | (ram, 0x6a182c, 1), (register, 0x108, 1) | inferred |
| 413 | 0x6a18a4 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 414 | 0x6a18ac | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 415 | 0x6a18ac | if ((unique, 0x2400, 1)) goto (ram, 0x6a1888, 1) |  | (ram, 0x6a1888, 1), (unique, 0x2400, 1) | inferred |
| 416 | 0x6a18b0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 417 | 0x6a18b0 | (register, 0x4040, 8) = int_sext((unique, 0x10000a91, 4)) | (register, 0x4040, 8) | (unique, 0x10000a91, 4) | inferred |
| 418 | 0x6a18b0 | (unique, 0x10000600, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000600, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 419 | 0x6a18b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000600, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000600, 8), (const, 0x4, 8) | inferred |
| 420 | 0x6a18b0 | (unique, 0x10000a91, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a91, 4) | (unique, 0x4cd00, 4) | inferred |
| 421 | 0x6a18b8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a95, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a95, 4) | inferred |
| 422 | 0x6a18b8 | if ((unique, 0x2400, 1)) goto (ram, 0x6a195c, 1) |  | (ram, 0x6a195c, 1), (unique, 0x2400, 1) | inferred |
| 423 | 0x6a18b8 | (unique, 0x10000a95, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a95, 4) | (unique, 0x4cd00, 4) | inferred |
| 424 | 0x6a18bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 425 | 0x6a18bc | (unique, 0x10000610, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000610, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 426 | 0x6a18bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000610, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000610, 8), (const, 0x8, 8) | inferred |
| 427 | 0x6a18c0 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 428 | 0x6a18c4 | branch((ram, 0x6a1934, 1)) |  | (ram, 0x6a1934, 1) | inferred |
| 429 | 0x6a18cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 430 | 0x6a18cc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 431 | 0x6a18d4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 432 | 0x6a18d4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 433 | 0x6a18d8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 434 | 0x6a18d8 | (register, 0x4060, 8) = int_sext((unique, 0x10000a99, 4)) | (register, 0x4060, 8) | (unique, 0x10000a99, 4) | inferred |
| 435 | 0x6a18d8 | (unique, 0x10000620, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x10000620, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 436 | 0x6a18d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000620, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000620, 8), (const, 0x4, 8) | inferred |
| 437 | 0x6a18d8 | (unique, 0x10000a99, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a99, 4) | (unique, 0x4cd00, 4) | inferred |
| 438 | 0x6a18e0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000a9d, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000a9d, 4) | inferred |
| 439 | 0x6a18e0 | if ((unique, 0x2400, 1)) goto (ram, 0x6a1904, 1) |  | (ram, 0x6a1904, 1), (unique, 0x2400, 1) | inferred |
| 440 | 0x6a18e0 | (unique, 0x10000a9d, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000a9d, 4) | (unique, 0x4cd00, 4) | inferred |
| 441 | 0x6a18e4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 442 | 0x6a18e4 | (unique, 0x10000630, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x10000630, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 443 | 0x6a18e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000630, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000630, 8), (const, 0x8, 8) | inferred |
| 444 | 0x6a18e8 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 445 | 0x6a18ec | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 446 | 0x6a18ec | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 447 | 0x6a18ec | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 448 | 0x6a18f0 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 449 | 0x6a18f4 | if ((register, 0x108, 1)) goto (ram, 0x6a1a28, 1) |  | (ram, 0x6a1a28, 1), (register, 0x108, 1) | inferred |
| 450 | 0x6a18f8 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 451 | 0x6a1900 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 452 | 0x6a1900 | if ((unique, 0x2400, 1)) goto (ram, 0x6a18ec, 1) |  | (ram, 0x6a18ec, 1), (unique, 0x2400, 1) | inferred |
| 453 | 0x6a1904 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 454 | 0x6a1904 | (register, 0x4060, 8) = int_sext((unique, 0x10000aa1, 4)) | (register, 0x4060, 8) | (unique, 0x10000aa1, 4) | inferred |
| 455 | 0x6a1904 | (unique, 0x10000648, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000648, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 456 | 0x6a1904 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000648, 8), (const, 0x4, 8) | inferred |
| 457 | 0x6a1904 | (unique, 0x10000aa1, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000aa1, 4) | (unique, 0x4cd00, 4) | inferred |
| 458 | 0x6a190c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000aa5, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000aa5, 4) | inferred |
| 459 | 0x6a190c | if ((unique, 0x2400, 1)) goto (ram, 0x6a1950, 1) |  | (ram, 0x6a1950, 1), (unique, 0x2400, 1) | inferred |
| 460 | 0x6a190c | (unique, 0x10000aa5, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000aa5, 4) | (unique, 0x4cd00, 4) | inferred |
| 461 | 0x6a1910 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 462 | 0x6a1910 | (unique, 0x10000658, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000658, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 463 | 0x6a1910 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000658, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000658, 8), (const, 0x8, 8) | inferred |
| 464 | 0x6a1914 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 465 | 0x6a1918 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 466 | 0x6a1918 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 467 | 0x6a1918 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 468 | 0x6a191c | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4008, 8) | inferred |
| 469 | 0x6a1920 | if ((register, 0x108, 1)) goto (ram, 0x6a1acc, 1) |  | (ram, 0x6a1acc, 1), (register, 0x108, 1) | inferred |
| 470 | 0x6a1924 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 471 | 0x6a192c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 472 | 0x6a192c | if ((unique, 0x2400, 1)) goto (ram, 0x6a1918, 1) |  | (ram, 0x6a1918, 1), (unique, 0x2400, 1) | inferred |
| 473 | 0x6a1934 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 474 | 0x6a1934 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 475 | 0x6a1934 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 476 | 0x6a1938 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 477 | 0x6a1938 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 478 | 0x6a193c | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 479 | 0x6a1940 | if ((register, 0x108, 1)) goto (ram, 0x6a1950, 1) |  | (ram, 0x6a1950, 1), (register, 0x108, 1) | inferred |
| 480 | 0x6a1944 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 481 | 0x6a1944 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 482 | 0x6a1948 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4018, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4018, 8) | inferred |
| 483 | 0x6a194c | if ((register, 0x108, 1)) goto (ram, 0x6a18d8, 1) |  | (ram, 0x6a18d8, 1), (register, 0x108, 1) | inferred |
| 484 | 0x6a1950 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 485 | 0x6a1958 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 486 | 0x6a1958 | if ((unique, 0x2400, 1)) goto (ram, 0x6a1934, 1) |  | (ram, 0x6a1934, 1), (unique, 0x2400, 1) | inferred |
| 487 | 0x6a195c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 488 | 0x6a195c | (register, 0x4040, 8) = int_sext((unique, 0x10000aa9, 4)) | (register, 0x4040, 8) | (unique, 0x10000aa9, 4) | inferred |
| 489 | 0x6a195c | (unique, 0x10000688, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000688, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 490 | 0x6a195c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000688, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000688, 8), (const, 0x4, 8) | inferred |
| 491 | 0x6a195c | (unique, 0x10000aa9, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000aa9, 4) | (unique, 0x4cd00, 4) | inferred |
| 492 | 0x6a1964 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000aad, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000aad, 4) | inferred |
| 493 | 0x6a1964 | if ((unique, 0x2400, 1)) goto (ram, 0x6a1a08, 1) |  | (ram, 0x6a1a08, 1), (unique, 0x2400, 1) | inferred |
| 494 | 0x6a1964 | (unique, 0x10000aad, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000aad, 4) | (unique, 0x4cd00, 4) | inferred |
| 495 | 0x6a1968 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 496 | 0x6a1968 | (unique, 0x10000698, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000698, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 497 | 0x6a1968 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000698, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000698, 8), (const, 0x8, 8) | inferred |
| 498 | 0x6a196c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 499 | 0x6a1970 | branch((ram, 0x6a19e0, 1)) |  | (ram, 0x6a19e0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 152 | **Edges:** 230

```mermaid
flowchart TD
    BB0["Block 0\n0x6a14d0\n0x6a14d8"]
    BB1["Block 1\n0x6a14dc\n0x6a14e4"]
    BB2["Block 2\n0x6a1544\n0x6a1550"]
    BB3["Block 3\n0x6a1554\n0x6a155c"]
    BB4["Block 4\n0x6a14e8\n0x6a14f0"]
    BB5["Block 5\n0x6a14f4\n0x6a14f8"]
    BB6["Block 6\n0x6a14fc\n0x6a1504"]
    BB7["Block 7\n0x6a1620\n0x6a1624"]
    BB8["Block 8\n0x6a1508\n0x6a1510"]
    BB9["Block 9\n0x6a1514\n0x6a151c"]
    BB10["Block 10\n0x6a1520\n0x6a1524"]
    BB11["Block 11\n0x6a1528\n0x6a1530"]
    BB12["Block 12\n0x6a16c4\n0x6a16c8"]
    BB13["Block 13\n0x6a1534\n0x6a153c"]
    BB14["Block 14\n0x6a1560\n0x6a1568"]
    BB15["Block 15\n0x6a156c\n0x6a1574"]
    BB16["Block 16\n0x6a1578\n0x6a1580"]
    BB17["Block 17\n0x6a15e0\n0x6a15ec"]
    BB18["Block 18\n0x6a15f0\n0x6a15f8"]
    BB19["Block 19\n0x6a1584\n0x6a158c"]
    BB20["Block 20\n0x6a1590\n0x6a1594"]
    BB21["Block 21\n0x6a1598\n0x6a15a0"]
    BB22["Block 22\n0x6a16cc\n0x6a16d0"]
    BB23["Block 23\n0x6a15a4\n0x6a15ac"]
    BB24["Block 24\n0x6a15b0\n0x6a15b8"]
    BB25["Block 25\n0x6a15bc\n0x6a15c0"]
    BB26["Block 26\n0x6a15c4\n0x6a15cc"]
    BB27["Block 27\n0x6a1770\n0x6a1774"]
    BB28["Block 28\n0x6a15d0\n0x6a15d8"]
    BB29["Block 29\n0x6a15fc\n0x6a1604"]
    BB30["Block 30\n0x6a1608\n0x6a1610"]
    BB31["Block 31\n0x6a1614\n0x6a161c"]
    BB32["Block 32\n0x6a1684\n0x6a1690"]
    BB33["Block 33\n0x6a1694\n0x6a169c"]
    BB34["Block 34\n0x6a1628\n0x6a1630"]
    BB35["Block 35\n0x6a1634\n0x6a1638"]
    BB36["Block 36\n0x6a163c\n0x6a1644"]
    BB37["Block 37\n0x6a1778\n0x6a177c"]
    BB38["Block 38\n0x6a1648\n0x6a1650"]
    BB39["Block 39\n0x6a1654\n0x6a165c"]
    BB40["Block 40\n0x6a1660\n0x6a1664"]
    BB41["Block 41\n0x6a1668\n0x6a1670"]
    BB42["Block 42\n0x6a181c\n0x6a1820"]
    BB43["Block 43\n0x6a1674\n0x6a167c"]
    BB44["Block 44\n0x6a16a0\n0x6a16a8"]
    BB45["Block 45\n0x6a16ac\n0x6a16b4"]
    BB46["Block 46\n0x6a16b8\n0x6a16c0"]
    BB47["Block 47\n0x6a1730\n0x6a173c"]
    BB48["Block 48\n0x6a1740\n0x6a1748"]
    BB49["Block 49\n0x6a16d4\n0x6a16dc"]
    BB50["Block 50\n0x6a16e0\n0x6a16e4"]
    BB51["Block 51\n0x6a16e8\n0x6a16f0"]
    BB52["Block 52\n0x6a1824\n0x6a1828"]
    BB53["Block 53\n0x6a16f4\n0x6a16fc"]
    BB54["Block 54\n0x6a1700\n0x6a1708"]
    BB55["Block 55\n0x6a170c\n0x6a1710"]
    BB56["Block 56\n0x6a1714\n0x6a171c"]
    BB57["Block 57\n0x6a18c8\n0x6a18cc"]
    BB58["Block 58\n0x6a1720\n0x6a1728"]
    BB59["Block 59\n0x6a174c\n0x6a1754"]
    BB60["Block 60\n0x6a1758\n0x6a1760"]
    BB61["Block 61\n0x6a1764\n0x6a176c"]
    BB62["Block 62\n0x6a17dc\n0x6a17e8"]
    BB63["Block 63\n0x6a17ec\n0x6a17f4"]
    BB64["Block 64\n0x6a1780\n0x6a1788"]
    BB65["Block 65\n0x6a178c\n0x6a1790"]
    BB66["Block 66\n0x6a1794\n0x6a179c"]
    BB67["Block 67\n0x6a18d0\n0x6a18d4"]
    BB68["Block 68\n0x6a17a0\n0x6a17a8"]
    BB69["Block 69\n0x6a17ac\n0x6a17b4"]
    BB70["Block 70\n0x6a17b8\n0x6a17bc"]
    BB71["Block 71\n0x6a17c0\n0x6a17c8"]
    BB72["Block 72\n0x6a1974\n0x6a1978"]
    BB73["Block 73\n0x6a17cc\n0x6a17d4"]
    BB74["Block 74\n0x6a17f8\n0x6a1800"]
    BB75["Block 75\n0x6a1804\n0x6a180c"]
    BB76["Block 76\n0x6a1810\n0x6a1818"]
    BB77["Block 77\n0x6a1888\n0x6a1894"]
    BB78["Block 78\n0x6a1898\n0x6a18a0"]
    BB79["Block 79\n0x6a182c\n0x6a1834"]
    BB80["Block 80\n0x6a1838\n0x6a183c"]
    BB81["Block 81\n0x6a1840\n0x6a1848"]
    BB82["Block 82\n0x6a197c\n0x6a1980"]
    BB83["Block 83\n0x6a184c\n0x6a1854"]
    BB84["Block 84\n0x6a1858\n0x6a1860"]
    BB85["Block 85\n0x6a1864\n0x6a1868"]
    BB86["Block 86\n0x6a186c\n0x6a1874"]
    BB87["Block 87\n0x6a1a20\n0x6a1a24"]
    BB88["Block 88\n0x6a1878\n0x6a1880"]
    BB89["Block 89\n0x6a18a4\n0x6a18ac"]
    BB90["Block 90\n0x6a18b0\n0x6a18b8"]
    BB91["Block 91\n0x6a18bc\n0x6a18c4"]
    BB92["Block 92\n0x6a1934\n0x6a1940"]
    BB93["Block 93\n0x6a1944\n0x6a194c"]
    BB94["Block 94\n0x6a18d8\n0x6a18e0"]
    BB95["Block 95\n0x6a18e4\n0x6a18e8"]
    BB96["Block 96\n0x6a18ec\n0x6a18f4"]
    BB97["Block 97\n0x6a1a28\n0x6a1a2c"]
    BB98["Block 98\n0x6a18f8\n0x6a1900"]
    BB99["Block 99\n0x6a1904\n0x6a190c"]
    BB100["Block 100\n0x6a1910\n0x6a1914"]
    BB101["Block 101\n0x6a1918\n0x6a1920"]
    BB102["Block 102\n0x6a1acc\n0x6a1ad0"]
    BB103["Block 103\n0x6a1924\n0x6a192c"]
    BB104["Block 104\n0x6a1950\n0x6a1958"]
    BB105["Block 105\n0x6a195c\n0x6a1964"]
    BB106["Block 106\n0x6a1968\n0x6a1970"]
    BB107["Block 107\n0x6a19e0\n0x6a19ec"]
    BB108["Block 108\n0x6a19f0\n0x6a19f8"]
    BB109["Block 109\n0x6a1984\n0x6a198c"]
    BB110["Block 110\n0x6a1990\n0x6a1994"]
    BB111["Block 111\n0x6a1998\n0x6a19a0"]
    BB112["Block 112\n0x6a1ad4\n0x6a1ad8"]
    BB113["Block 113\n0x6a19a4\n0x6a19ac"]
    BB114["Block 114\n0x6a19b0\n0x6a19b8"]
    BB115["Block 115\n0x6a19bc\n0x6a19c0"]
    BB116["Block 116\n0x6a19c4\n0x6a19cc"]
    BB117["Block 117\n0x6a1b68\n0x6a1b6c"]
    BB118["Block 118\n0x6a19d0\n0x6a19d8"]
    BB119["Block 119\n0x6a19fc\n0x6a1a04"]
    BB120["Block 120\n0x6a1a08\n0x6a1a10"]
    BB121["Block 121\n0x6a1a14\n0x6a1a1c"]
    BB122["Block 122\n0x6a1a8c\n0x6a1a98"]
    BB123["Block 123\n0x6a1a9c\n0x6a1aa4"]
    BB124["Block 124\n0x6a1a30\n0x6a1a38"]
    BB125["Block 125\n0x6a1a3c\n0x6a1a40"]
    BB126["Block 126\n0x6a1a44\n0x6a1a4c"]
    BB127["Block 127\n0x6a1b70\n0x6a1b74"]
    BB128["Block 128\n0x6a1a50\n0x6a1a58"]
    BB129["Block 129\n0x6a1a5c\n0x6a1a64"]
    BB130["Block 130\n0x6a1a68\n0x6a1a6c"]
    BB131["Block 131\n0x6a1a70\n0x6a1a78"]
    BB132["Block 132\n0x6a1b80\n0x6a1b84"]
    BB133["Block 133\n0x6a1a7c\n0x6a1a84"]
    BB134["Block 134\n0x6a1aa8\n0x6a1ab0"]
    BB135["Block 135\n0x6a1ab4\n0x6a1abc"]
    BB136["Block 136\n0x6a1ac0\n0x6a1ac8"]
    BB137["Block 137\n0x6a1b38\n0x6a1b44"]
    BB138["Block 138\n0x6a1b48\n0x6a1b50"]
    BB139["Block 139\n0x6a1adc\n0x6a1ae4"]
    BB140["Block 140\n0x6a1ae8\n0x6a1aec"]
    BB141["Block 141\n0x6a1af0\n0x6a1af8"]
    BB142["Block 142\n0x6a1b88\n0x6a1b8c"]
    BB143["Block 143\n0x6a1afc\n0x6a1b04"]
    BB144["Block 144\n0x6a1b08\n0x6a1b10"]
    BB145["Block 145\n0x6a1b14\n0x6a1b18"]
    BB146["Block 146\n0x6a1b1c\n0x6a1b24"]
    BB147["Block 147\n0x6a1b90\n0x6a1b94"]
    BB148["Block 148\n0x6a1b28\n0x6a1b30"]
    BB149["Block 149\n0x6a1b54\n0x6a1b60"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
    BB15 -->|"branch false"| BB30
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB29
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB29
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB21
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB26
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB17
    BB30 -->|"branch false"| BB45
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB44
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB44
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB36
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB41
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB32
    BB45 -->|"branch false"| BB60
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB59
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB59
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB54
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB51
    BB54 -->|"branch false"| BB59
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB56
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB47
    BB60 -->|"branch false"| BB75
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB74
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB74
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB69
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB66
    BB69 -->|"branch false"| BB74
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB71
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB62
    BB75 -->|"branch false"| BB90
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB89
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB89
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB84
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB81
    BB84 -->|"branch false"| BB89
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB86
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB77
    BB90 -->|"branch false"| BB105
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB104
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB104
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB99
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB96
    BB99 -->|"branch false"| BB104
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB102
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB101
    BB104 -->|"branch false"| BB105
    BB104 -->|"branch true"| BB92
    BB105 -->|"branch false"| BB120
    BB105 -->|"branch true"| BB106
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"branch false"| BB119
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB119
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB114
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB113 -->|"branch false"| BB114
    BB113 -->|"branch true"| BB111
    BB114 -->|"branch false"| BB119
    BB114 -->|"branch true"| BB115
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"branch false"| BB118
    BB116 -->|"branch true"| BB117
    BB118 -->|"branch false"| BB119
    BB118 -->|"branch true"| BB116
    BB119 -->|"branch false"| BB120
    BB119 -->|"branch true"| BB107
    BB120 -->|"branch false"| BB135
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"branch false"| BB134
    BB122 -->|"branch true"| BB123
    BB123 -->|"branch false"| BB134
    BB123 -->|"branch true"| BB124
    BB124 -->|"branch false"| BB129
    BB124 -->|"branch true"| BB125
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"branch false"| BB128
    BB126 -->|"branch true"| BB127
    BB128 -->|"branch false"| BB129
    BB128 -->|"branch true"| BB126
    BB129 -->|"branch false"| BB134
    BB129 -->|"branch true"| BB130
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"branch false"| BB133
    BB131 -->|"branch true"| BB132
    BB133 -->|"branch false"| BB134
    BB133 -->|"branch true"| BB131
    BB134 -->|"branch false"| BB135
    BB134 -->|"branch true"| BB122
    BB135 -->|"branch false"| BB136
    BB136 -->|"fallthrough"| BB137
    BB137 -->|"branch false"| BB149
    BB137 -->|"branch true"| BB138
    BB138 -->|"branch false"| BB149
    BB138 -->|"branch true"| BB139
    BB139 -->|"branch false"| BB144
    BB139 -->|"branch true"| BB140
    BB140 -->|"fallthrough"| BB141
    BB141 -->|"branch false"| BB143
    BB141 -->|"branch true"| BB142
    BB143 -->|"branch false"| BB144
    BB143 -->|"branch true"| BB141
    BB144 -->|"branch false"| BB149
    BB144 -->|"branch true"| BB145
    BB145 -->|"fallthrough"| BB146
    BB146 -->|"branch false"| BB148
    BB146 -->|"branch true"| BB147
    BB148 -->|"branch false"| BB149
    BB148 -->|"branch true"| BB146
    BB149 -->|"branch true"| BB137
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a14d0 | 0x6a14d8 | 0 | 2 |
| 1 | 0x6a14dc | 0x6a14e4 | 1 | 1 |
| 2 | 0x6a1544 | 0x6a1550 | 2 | 2 |
| 3 | 0x6a1554 | 0x6a155c | 1 | 2 |
| 4 | 0x6a14e8 | 0x6a14f0 | 1 | 2 |
| 5 | 0x6a14f4 | 0x6a14f8 | 1 | 1 |
| 6 | 0x6a14fc | 0x6a1504 | 2 | 2 |
| 7 | 0x6a1620 | 0x6a1624 | 1 | 0 |
| 8 | 0x6a1508 | 0x6a1510 | 1 | 2 |
| 9 | 0x6a1514 | 0x6a151c | 2 | 2 |
| 10 | 0x6a1520 | 0x6a1524 | 1 | 1 |
| 11 | 0x6a1528 | 0x6a1530 | 2 | 2 |
| 12 | 0x6a16c4 | 0x6a16c8 | 1 | 0 |
| 13 | 0x6a1534 | 0x6a153c | 1 | 2 |
| 14 | 0x6a1560 | 0x6a1568 | 4 | 2 |
| 15 | 0x6a156c | 0x6a1574 | 2 | 2 |
| 16 | 0x6a1578 | 0x6a1580 | 1 | 1 |
| 17 | 0x6a15e0 | 0x6a15ec | 2 | 2 |
| 18 | 0x6a15f0 | 0x6a15f8 | 1 | 2 |
| 19 | 0x6a1584 | 0x6a158c | 1 | 2 |
| 20 | 0x6a1590 | 0x6a1594 | 1 | 1 |
| 21 | 0x6a1598 | 0x6a15a0 | 2 | 2 |
| 22 | 0x6a16cc | 0x6a16d0 | 1 | 0 |
| 23 | 0x6a15a4 | 0x6a15ac | 1 | 2 |
| 24 | 0x6a15b0 | 0x6a15b8 | 2 | 2 |
| 25 | 0x6a15bc | 0x6a15c0 | 1 | 1 |
| 26 | 0x6a15c4 | 0x6a15cc | 2 | 2 |
| 27 | 0x6a1770 | 0x6a1774 | 1 | 0 |
| 28 | 0x6a15d0 | 0x6a15d8 | 1 | 2 |
| 29 | 0x6a15fc | 0x6a1604 | 4 | 2 |
| 30 | 0x6a1608 | 0x6a1610 | 2 | 2 |
| 31 | 0x6a1614 | 0x6a161c | 1 | 1 |
| 32 | 0x6a1684 | 0x6a1690 | 2 | 2 |
| 33 | 0x6a1694 | 0x6a169c | 1 | 2 |
| 34 | 0x6a1628 | 0x6a1630 | 1 | 2 |
| 35 | 0x6a1634 | 0x6a1638 | 1 | 1 |
| 36 | 0x6a163c | 0x6a1644 | 2 | 2 |
| 37 | 0x6a1778 | 0x6a177c | 1 | 0 |
| 38 | 0x6a1648 | 0x6a1650 | 1 | 2 |
| 39 | 0x6a1654 | 0x6a165c | 2 | 2 |
| 40 | 0x6a1660 | 0x6a1664 | 1 | 1 |
| 41 | 0x6a1668 | 0x6a1670 | 2 | 2 |
| 42 | 0x6a181c | 0x6a1820 | 1 | 0 |
| 43 | 0x6a1674 | 0x6a167c | 1 | 2 |
| 44 | 0x6a16a0 | 0x6a16a8 | 4 | 2 |
| 45 | 0x6a16ac | 0x6a16b4 | 2 | 2 |
| 46 | 0x6a16b8 | 0x6a16c0 | 1 | 1 |
| 47 | 0x6a1730 | 0x6a173c | 2 | 2 |
| 48 | 0x6a1740 | 0x6a1748 | 1 | 2 |
| 49 | 0x6a16d4 | 0x6a16dc | 1 | 2 |
| 50 | 0x6a16e0 | 0x6a16e4 | 1 | 1 |
| 51 | 0x6a16e8 | 0x6a16f0 | 2 | 2 |
| 52 | 0x6a1824 | 0x6a1828 | 1 | 0 |
| 53 | 0x6a16f4 | 0x6a16fc | 1 | 2 |
| 54 | 0x6a1700 | 0x6a1708 | 2 | 2 |
| 55 | 0x6a170c | 0x6a1710 | 1 | 1 |
| 56 | 0x6a1714 | 0x6a171c | 2 | 2 |
| 57 | 0x6a18c8 | 0x6a18cc | 1 | 0 |
| 58 | 0x6a1720 | 0x6a1728 | 1 | 2 |
| 59 | 0x6a174c | 0x6a1754 | 4 | 2 |
| 60 | 0x6a1758 | 0x6a1760 | 2 | 2 |
| 61 | 0x6a1764 | 0x6a176c | 1 | 1 |
| 62 | 0x6a17dc | 0x6a17e8 | 2 | 2 |
| 63 | 0x6a17ec | 0x6a17f4 | 1 | 2 |
| 64 | 0x6a1780 | 0x6a1788 | 1 | 2 |
| 65 | 0x6a178c | 0x6a1790 | 1 | 1 |
| 66 | 0x6a1794 | 0x6a179c | 2 | 2 |
| 67 | 0x6a18d0 | 0x6a18d4 | 1 | 0 |
| 68 | 0x6a17a0 | 0x6a17a8 | 1 | 2 |
| 69 | 0x6a17ac | 0x6a17b4 | 2 | 2 |
| 70 | 0x6a17b8 | 0x6a17bc | 1 | 1 |
| 71 | 0x6a17c0 | 0x6a17c8 | 2 | 2 |
| 72 | 0x6a1974 | 0x6a1978 | 1 | 0 |
| 73 | 0x6a17cc | 0x6a17d4 | 1 | 2 |
| 74 | 0x6a17f8 | 0x6a1800 | 4 | 2 |
| 75 | 0x6a1804 | 0x6a180c | 2 | 2 |
| 76 | 0x6a1810 | 0x6a1818 | 1 | 1 |
| 77 | 0x6a1888 | 0x6a1894 | 2 | 2 |
| 78 | 0x6a1898 | 0x6a18a0 | 1 | 2 |
| 79 | 0x6a182c | 0x6a1834 | 1 | 2 |
| 80 | 0x6a1838 | 0x6a183c | 1 | 1 |
| 81 | 0x6a1840 | 0x6a1848 | 2 | 2 |
| 82 | 0x6a197c | 0x6a1980 | 1 | 0 |
| 83 | 0x6a184c | 0x6a1854 | 1 | 2 |
| 84 | 0x6a1858 | 0x6a1860 | 2 | 2 |
| 85 | 0x6a1864 | 0x6a1868 | 1 | 1 |
| 86 | 0x6a186c | 0x6a1874 | 2 | 2 |
| 87 | 0x6a1a20 | 0x6a1a24 | 1 | 0 |
| 88 | 0x6a1878 | 0x6a1880 | 1 | 2 |
| 89 | 0x6a18a4 | 0x6a18ac | 4 | 2 |
| 90 | 0x6a18b0 | 0x6a18b8 | 2 | 2 |
| 91 | 0x6a18bc | 0x6a18c4 | 1 | 1 |
| 92 | 0x6a1934 | 0x6a1940 | 2 | 2 |
| 93 | 0x6a1944 | 0x6a194c | 1 | 2 |
| 94 | 0x6a18d8 | 0x6a18e0 | 1 | 2 |
| 95 | 0x6a18e4 | 0x6a18e8 | 1 | 1 |
| 96 | 0x6a18ec | 0x6a18f4 | 2 | 2 |
| 97 | 0x6a1a28 | 0x6a1a2c | 1 | 0 |
| 98 | 0x6a18f8 | 0x6a1900 | 1 | 2 |
| 99 | 0x6a1904 | 0x6a190c | 2 | 2 |
| 100 | 0x6a1910 | 0x6a1914 | 1 | 1 |
| 101 | 0x6a1918 | 0x6a1920 | 2 | 2 |
| 102 | 0x6a1acc | 0x6a1ad0 | 1 | 0 |
| 103 | 0x6a1924 | 0x6a192c | 1 | 2 |
| 104 | 0x6a1950 | 0x6a1958 | 4 | 2 |
| 105 | 0x6a195c | 0x6a1964 | 2 | 2 |
| 106 | 0x6a1968 | 0x6a1970 | 1 | 1 |
| 107 | 0x6a19e0 | 0x6a19ec | 2 | 2 |
| 108 | 0x6a19f0 | 0x6a19f8 | 1 | 2 |
| 109 | 0x6a1984 | 0x6a198c | 1 | 2 |
| 110 | 0x6a1990 | 0x6a1994 | 1 | 1 |
| 111 | 0x6a1998 | 0x6a19a0 | 2 | 2 |
| 112 | 0x6a1ad4 | 0x6a1ad8 | 1 | 0 |
| 113 | 0x6a19a4 | 0x6a19ac | 1 | 2 |
| 114 | 0x6a19b0 | 0x6a19b8 | 2 | 2 |
| 115 | 0x6a19bc | 0x6a19c0 | 1 | 1 |
| 116 | 0x6a19c4 | 0x6a19cc | 2 | 2 |
| 117 | 0x6a1b68 | 0x6a1b6c | 1 | 0 |
| 118 | 0x6a19d0 | 0x6a19d8 | 1 | 2 |
| 119 | 0x6a19fc | 0x6a1a04 | 4 | 2 |
| 120 | 0x6a1a08 | 0x6a1a10 | 2 | 2 |
| 121 | 0x6a1a14 | 0x6a1a1c | 1 | 1 |
| 122 | 0x6a1a8c | 0x6a1a98 | 2 | 2 |
| 123 | 0x6a1a9c | 0x6a1aa4 | 1 | 2 |
| 124 | 0x6a1a30 | 0x6a1a38 | 1 | 2 |
| 125 | 0x6a1a3c | 0x6a1a40 | 1 | 1 |
| 126 | 0x6a1a44 | 0x6a1a4c | 2 | 2 |
| 127 | 0x6a1b70 | 0x6a1b74 | 1 | 0 |
| 128 | 0x6a1a50 | 0x6a1a58 | 1 | 2 |
| 129 | 0x6a1a5c | 0x6a1a64 | 2 | 2 |
| 130 | 0x6a1a68 | 0x6a1a6c | 1 | 1 |
| 131 | 0x6a1a70 | 0x6a1a78 | 2 | 2 |
| 132 | 0x6a1b80 | 0x6a1b84 | 1 | 0 |
| 133 | 0x6a1a7c | 0x6a1a84 | 1 | 2 |
| 134 | 0x6a1aa8 | 0x6a1ab0 | 4 | 2 |
| 135 | 0x6a1ab4 | 0x6a1abc | 2 | 2 |
| 136 | 0x6a1ac0 | 0x6a1ac8 | 1 | 1 |
| 137 | 0x6a1b38 | 0x6a1b44 | 2 | 2 |
| 138 | 0x6a1b48 | 0x6a1b50 | 1 | 2 |
| 139 | 0x6a1adc | 0x6a1ae4 | 1 | 2 |
| 140 | 0x6a1ae8 | 0x6a1aec | 1 | 1 |
| 141 | 0x6a1af0 | 0x6a1af8 | 2 | 2 |
| 142 | 0x6a1b88 | 0x6a1b8c | 1 | 0 |
| 143 | 0x6a1afc | 0x6a1b04 | 1 | 2 |
| 144 | 0x6a1b08 | 0x6a1b10 | 2 | 2 |
| 145 | 0x6a1b14 | 0x6a1b18 | 1 | 1 |
| 146 | 0x6a1b1c | 0x6a1b24 | 2 | 2 |
| 147 | 0x6a1b90 | 0x6a1b94 | 1 | 0 |
| 148 | 0x6a1b28 | 0x6a1b30 | 1 | 2 |
| 149 | 0x6a1b54 | 0x6a1b60 | 4 | 2 |
| 150 | 0x6a1b64 | 0x6a1b64 | 1 | 0 |
| 151 | 0x6a1b78 | 0x6a1b7c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 162 | **Edges:** 240

```mermaid
flowchart TD
    BB0["Block 0\n0x6a14d0\n0x6a14db"]
    BB1["Block 1\n0x6a14dc\n0x6a14e7"]
    BB2["Block 2\n0x6a14e8\n0x6a14f3"]
    BB3["Block 3\n0x6a14f4\n0x6a14fb"]
    BB4["Block 4\n0x6a14fc\n0x6a1507"]
    BB5["Block 5\n0x6a1508\n0x6a1513"]
    BB6["Block 6\n0x6a1514\n0x6a151f"]
    BB7["Block 7\n0x6a1520\n0x6a1527"]
    BB8["Block 8\n0x6a1528\n0x6a1533"]
    BB9["Block 9\n0x6a1534\n0x6a153f"]
    BB10["Block 10\n0x6a1540\n0x6a1543"]
    BB11["Block 11\n0x6a1544\n0x6a1553"]
    BB12["Block 12\n0x6a1554\n0x6a155f"]
    BB13["Block 13\n0x6a1560\n0x6a156b"]
    BB14["Block 14\n0x6a156c\n0x6a1577"]
    BB15["Block 15\n0x6a1578\n0x6a1583"]
    BB16["Block 16\n0x6a1584\n0x6a158f"]
    BB17["Block 17\n0x6a1590\n0x6a1597"]
    BB18["Block 18\n0x6a1598\n0x6a15a3"]
    BB19["Block 19\n0x6a15a4\n0x6a15af"]
    BB20["Block 20\n0x6a15b0\n0x6a15bb"]
    BB21["Block 21\n0x6a15bc\n0x6a15c3"]
    BB22["Block 22\n0x6a15c4\n0x6a15cf"]
    BB23["Block 23\n0x6a15d0\n0x6a15db"]
    BB24["Block 24\n0x6a15dc\n0x6a15df"]
    BB25["Block 25\n0x6a15e0\n0x6a15ef"]
    BB26["Block 26\n0x6a15f0\n0x6a15fb"]
    BB27["Block 27\n0x6a15fc\n0x6a1607"]
    BB28["Block 28\n0x6a1608\n0x6a1613"]
    BB29["Block 29\n0x6a1614\n0x6a161f"]
    BB30["Block 30\n0x6a1620\n0x6a1627"]
    BB31["Block 31\n0x6a1628\n0x6a1633"]
    BB32["Block 32\n0x6a1634\n0x6a163b"]
    BB33["Block 33\n0x6a163c\n0x6a1647"]
    BB34["Block 34\n0x6a1648\n0x6a1653"]
    BB35["Block 35\n0x6a1654\n0x6a165f"]
    BB36["Block 36\n0x6a1660\n0x6a1667"]
    BB37["Block 37\n0x6a1668\n0x6a1673"]
    BB38["Block 38\n0x6a1674\n0x6a167f"]
    BB39["Block 39\n0x6a1680\n0x6a1683"]
    BB40["Block 40\n0x6a1684\n0x6a1693"]
    BB41["Block 41\n0x6a1694\n0x6a169f"]
    BB42["Block 42\n0x6a16a0\n0x6a16ab"]
    BB43["Block 43\n0x6a16ac\n0x6a16b7"]
    BB44["Block 44\n0x6a16b8\n0x6a16c3"]
    BB45["Block 45\n0x6a16c4\n0x6a16cb"]
    BB46["Block 46\n0x6a16cc\n0x6a16d3"]
    BB47["Block 47\n0x6a16d4\n0x6a16df"]
    BB48["Block 48\n0x6a16e0\n0x6a16e7"]
    BB49["Block 49\n0x6a16e8\n0x6a16f3"]
    BB50["Block 50\n0x6a16f4\n0x6a16ff"]
    BB51["Block 51\n0x6a1700\n0x6a170b"]
    BB52["Block 52\n0x6a170c\n0x6a1713"]
    BB53["Block 53\n0x6a1714\n0x6a171f"]
    BB54["Block 54\n0x6a1720\n0x6a172b"]
    BB55["Block 55\n0x6a172c\n0x6a172f"]
    BB56["Block 56\n0x6a1730\n0x6a173f"]
    BB57["Block 57\n0x6a1740\n0x6a174b"]
    BB58["Block 58\n0x6a174c\n0x6a1757"]
    BB59["Block 59\n0x6a1758\n0x6a1763"]
    BB60["Block 60\n0x6a1764\n0x6a176f"]
    BB61["Block 61\n0x6a1770\n0x6a1777"]
    BB62["Block 62\n0x6a1778\n0x6a177f"]
    BB63["Block 63\n0x6a1780\n0x6a178b"]
    BB64["Block 64\n0x6a178c\n0x6a1793"]
    BB65["Block 65\n0x6a1794\n0x6a179f"]
    BB66["Block 66\n0x6a17a0\n0x6a17ab"]
    BB67["Block 67\n0x6a17ac\n0x6a17b7"]
    BB68["Block 68\n0x6a17b8\n0x6a17bf"]
    BB69["Block 69\n0x6a17c0\n0x6a17cb"]
    BB70["Block 70\n0x6a17cc\n0x6a17d7"]
    BB71["Block 71\n0x6a17d8\n0x6a17db"]
    BB72["Block 72\n0x6a17dc\n0x6a17eb"]
    BB73["Block 73\n0x6a17ec\n0x6a17f7"]
    BB74["Block 74\n0x6a17f8\n0x6a1803"]
    BB75["Block 75\n0x6a1804\n0x6a180f"]
    BB76["Block 76\n0x6a1810\n0x6a181b"]
    BB77["Block 77\n0x6a181c\n0x6a1823"]
    BB78["Block 78\n0x6a1824\n0x6a182b"]
    BB79["Block 79\n0x6a182c\n0x6a1837"]
    BB80["Block 80\n0x6a1838\n0x6a183f"]
    BB81["Block 81\n0x6a1840\n0x6a184b"]
    BB82["Block 82\n0x6a184c\n0x6a1857"]
    BB83["Block 83\n0x6a1858\n0x6a1863"]
    BB84["Block 84\n0x6a1864\n0x6a186b"]
    BB85["Block 85\n0x6a186c\n0x6a1877"]
    BB86["Block 86\n0x6a1878\n0x6a1883"]
    BB87["Block 87\n0x6a1884\n0x6a1887"]
    BB88["Block 88\n0x6a1888\n0x6a1897"]
    BB89["Block 89\n0x6a1898\n0x6a18a3"]
    BB90["Block 90\n0x6a18a4\n0x6a18af"]
    BB91["Block 91\n0x6a18b0\n0x6a18bb"]
    BB92["Block 92\n0x6a18bc\n0x6a18c7"]
    BB93["Block 93\n0x6a18c8\n0x6a18cf"]
    BB94["Block 94\n0x6a18d0\n0x6a18d7"]
    BB95["Block 95\n0x6a18d8\n0x6a18e3"]
    BB96["Block 96\n0x6a18e4\n0x6a18eb"]
    BB97["Block 97\n0x6a18ec\n0x6a18f7"]
    BB98["Block 98\n0x6a18f8\n0x6a1903"]
    BB99["Block 99\n0x6a1904\n0x6a190f"]
    BB100["Block 100\n0x6a1910\n0x6a1917"]
    BB101["Block 101\n0x6a1918\n0x6a1923"]
    BB102["Block 102\n0x6a1924\n0x6a192f"]
    BB103["Block 103\n0x6a1930\n0x6a1933"]
    BB104["Block 104\n0x6a1934\n0x6a1943"]
    BB105["Block 105\n0x6a1944\n0x6a194f"]
    BB106["Block 106\n0x6a1950\n0x6a195b"]
    BB107["Block 107\n0x6a195c\n0x6a1967"]
    BB108["Block 108\n0x6a1968\n0x6a1973"]
    BB109["Block 109\n0x6a1974\n0x6a197b"]
    BB110["Block 110\n0x6a197c\n0x6a1983"]
    BB111["Block 111\n0x6a1984\n0x6a198f"]
    BB112["Block 112\n0x6a1990\n0x6a1997"]
    BB113["Block 113\n0x6a1998\n0x6a19a3"]
    BB114["Block 114\n0x6a19a4\n0x6a19af"]
    BB115["Block 115\n0x6a19b0\n0x6a19bb"]
    BB116["Block 116\n0x6a19bc\n0x6a19c3"]
    BB117["Block 117\n0x6a19c4\n0x6a19cf"]
    BB118["Block 118\n0x6a19d0\n0x6a19db"]
    BB119["Block 119\n0x6a19dc\n0x6a19df"]
    BB120["Block 120\n0x6a19e0\n0x6a19ef"]
    BB121["Block 121\n0x6a19f0\n0x6a19fb"]
    BB122["Block 122\n0x6a19fc\n0x6a1a07"]
    BB123["Block 123\n0x6a1a08\n0x6a1a13"]
    BB124["Block 124\n0x6a1a14\n0x6a1a1f"]
    BB125["Block 125\n0x6a1a20\n0x6a1a27"]
    BB126["Block 126\n0x6a1a28\n0x6a1a2f"]
    BB127["Block 127\n0x6a1a30\n0x6a1a3b"]
    BB128["Block 128\n0x6a1a3c\n0x6a1a43"]
    BB129["Block 129\n0x6a1a44\n0x6a1a4f"]
    BB130["Block 130\n0x6a1a50\n0x6a1a5b"]
    BB131["Block 131\n0x6a1a5c\n0x6a1a67"]
    BB132["Block 132\n0x6a1a68\n0x6a1a6f"]
    BB133["Block 133\n0x6a1a70\n0x6a1a7b"]
    BB134["Block 134\n0x6a1a7c\n0x6a1a87"]
    BB135["Block 135\n0x6a1a88\n0x6a1a8b"]
    BB136["Block 136\n0x6a1a8c\n0x6a1a9b"]
    BB137["Block 137\n0x6a1a9c\n0x6a1aa7"]
    BB138["Block 138\n0x6a1aa8\n0x6a1ab3"]
    BB139["Block 139\n0x6a1ab4\n0x6a1abf"]
    BB140["Block 140\n0x6a1ac0\n0x6a1acb"]
    BB141["Block 141\n0x6a1acc\n0x6a1ad3"]
    BB142["Block 142\n0x6a1ad4\n0x6a1adb"]
    BB143["Block 143\n0x6a1adc\n0x6a1ae7"]
    BB144["Block 144\n0x6a1ae8\n0x6a1aef"]
    BB145["Block 145\n0x6a1af0\n0x6a1afb"]
    BB146["Block 146\n0x6a1afc\n0x6a1b07"]
    BB147["Block 147\n0x6a1b08\n0x6a1b13"]
    BB148["Block 148\n0x6a1b14\n0x6a1b1b"]
    BB149["Block 149\n0x6a1b1c\n0x6a1b27"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB11
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB30
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB45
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
    BB14 -->|"CONDITIONAL JUMP"| BB28
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB25
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB46
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB18
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB61
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB22
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB16
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB25
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB43
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB40
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB62
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB33
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB42
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB77
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB37
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB42
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB31
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB40
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB59
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB56
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB78
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB49
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB58
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB93
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB53
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB58
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB47
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB56
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB75
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB72
    BB63 -->|"CONDITIONAL JUMP"| BB67
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB94
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB65
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB74
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB109
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB69
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB74
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB63
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB72
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB91
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB88
    BB79 -->|"CONDITIONAL JUMP"| BB83
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB110
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB81
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB90
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB125
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB85
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB90
    BB88 -->|"CONDITIONAL JUMP"| BB90
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB79
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB88
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB107
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB104
    BB95 -->|"CONDITIONAL JUMP"| BB99
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB126
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB97
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB106
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB141
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB101
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"UNCONDITIONAL JUMP"| BB106
    BB104 -->|"CONDITIONAL JUMP"| BB106
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB95
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB104
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB123
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"UNCONDITIONAL JUMP"| BB120
    BB111 -->|"CONDITIONAL JUMP"| BB115
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB142
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB113
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB122
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB117
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"UNCONDITIONAL JUMP"| BB122
    BB120 -->|"CONDITIONAL JUMP"| BB122
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB111
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB120
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB139
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"UNCONDITIONAL JUMP"| BB136
    BB127 -->|"CONDITIONAL JUMP"| BB131
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB129
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"CONDITIONAL JUMP"| BB138
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"CONDITIONAL JUMP"| BB133
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"UNCONDITIONAL JUMP"| BB138
    BB136 -->|"CONDITIONAL JUMP"| BB138
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB127
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB136
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"FALL THROUGH"| BB140
    BB143 -->|"CONDITIONAL JUMP"| BB147
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"CONDITIONAL JUMP"| BB145
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 12 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a14d0 | 0x6a14db | 3 |
| 1 | 0x6a14dc | 0x6a14e7 | 3 |
| 2 | 0x6a14e8 | 0x6a14f3 | 3 |
| 3 | 0x6a14f4 | 0x6a14fb | 2 |
| 4 | 0x6a14fc | 0x6a1507 | 3 |
| 5 | 0x6a1508 | 0x6a1513 | 3 |
| 6 | 0x6a1514 | 0x6a151f | 3 |
| 7 | 0x6a1520 | 0x6a1527 | 2 |
| 8 | 0x6a1528 | 0x6a1533 | 3 |
| 9 | 0x6a1534 | 0x6a153f | 3 |
| 10 | 0x6a1540 | 0x6a1543 | 1 |
| 11 | 0x6a1544 | 0x6a1553 | 4 |
| 12 | 0x6a1554 | 0x6a155f | 3 |
| 13 | 0x6a1560 | 0x6a156b | 3 |
| 14 | 0x6a156c | 0x6a1577 | 3 |
| 15 | 0x6a1578 | 0x6a1583 | 3 |
| 16 | 0x6a1584 | 0x6a158f | 3 |
| 17 | 0x6a1590 | 0x6a1597 | 2 |
| 18 | 0x6a1598 | 0x6a15a3 | 3 |
| 19 | 0x6a15a4 | 0x6a15af | 3 |
| 20 | 0x6a15b0 | 0x6a15bb | 3 |
| 21 | 0x6a15bc | 0x6a15c3 | 2 |
| 22 | 0x6a15c4 | 0x6a15cf | 3 |
| 23 | 0x6a15d0 | 0x6a15db | 3 |
| 24 | 0x6a15dc | 0x6a15df | 1 |
| 25 | 0x6a15e0 | 0x6a15ef | 4 |
| 26 | 0x6a15f0 | 0x6a15fb | 3 |
| 27 | 0x6a15fc | 0x6a1607 | 3 |
| 28 | 0x6a1608 | 0x6a1613 | 3 |
| 29 | 0x6a1614 | 0x6a161f | 3 |
| 30 | 0x6a1620 | 0x6a1627 | 2 |
| 31 | 0x6a1628 | 0x6a1633 | 3 |
| 32 | 0x6a1634 | 0x6a163b | 2 |
| 33 | 0x6a163c | 0x6a1647 | 3 |
| 34 | 0x6a1648 | 0x6a1653 | 3 |
| 35 | 0x6a1654 | 0x6a165f | 3 |
| 36 | 0x6a1660 | 0x6a1667 | 2 |
| 37 | 0x6a1668 | 0x6a1673 | 3 |
| 38 | 0x6a1674 | 0x6a167f | 3 |
| 39 | 0x6a1680 | 0x6a1683 | 1 |
| 40 | 0x6a1684 | 0x6a1693 | 4 |
| 41 | 0x6a1694 | 0x6a169f | 3 |
| 42 | 0x6a16a0 | 0x6a16ab | 3 |
| 43 | 0x6a16ac | 0x6a16b7 | 3 |
| 44 | 0x6a16b8 | 0x6a16c3 | 3 |
| 45 | 0x6a16c4 | 0x6a16cb | 2 |
| 46 | 0x6a16cc | 0x6a16d3 | 2 |
| 47 | 0x6a16d4 | 0x6a16df | 3 |
| 48 | 0x6a16e0 | 0x6a16e7 | 2 |
| 49 | 0x6a16e8 | 0x6a16f3 | 3 |
| 50 | 0x6a16f4 | 0x6a16ff | 3 |
| 51 | 0x6a1700 | 0x6a170b | 3 |
| 52 | 0x6a170c | 0x6a1713 | 2 |
| 53 | 0x6a1714 | 0x6a171f | 3 |
| 54 | 0x6a1720 | 0x6a172b | 3 |
| 55 | 0x6a172c | 0x6a172f | 1 |
| 56 | 0x6a1730 | 0x6a173f | 4 |
| 57 | 0x6a1740 | 0x6a174b | 3 |
| 58 | 0x6a174c | 0x6a1757 | 3 |
| 59 | 0x6a1758 | 0x6a1763 | 3 |
| 60 | 0x6a1764 | 0x6a176f | 3 |
| 61 | 0x6a1770 | 0x6a1777 | 2 |
| 62 | 0x6a1778 | 0x6a177f | 2 |
| 63 | 0x6a1780 | 0x6a178b | 3 |
| 64 | 0x6a178c | 0x6a1793 | 2 |
| 65 | 0x6a1794 | 0x6a179f | 3 |
| 66 | 0x6a17a0 | 0x6a17ab | 3 |
| 67 | 0x6a17ac | 0x6a17b7 | 3 |
| 68 | 0x6a17b8 | 0x6a17bf | 2 |
| 69 | 0x6a17c0 | 0x6a17cb | 3 |
| 70 | 0x6a17cc | 0x6a17d7 | 3 |
| 71 | 0x6a17d8 | 0x6a17db | 1 |
| 72 | 0x6a17dc | 0x6a17eb | 4 |
| 73 | 0x6a17ec | 0x6a17f7 | 3 |
| 74 | 0x6a17f8 | 0x6a1803 | 3 |
| 75 | 0x6a1804 | 0x6a180f | 3 |
| 76 | 0x6a1810 | 0x6a181b | 3 |
| 77 | 0x6a181c | 0x6a1823 | 2 |
| 78 | 0x6a1824 | 0x6a182b | 2 |
| 79 | 0x6a182c | 0x6a1837 | 3 |
| 80 | 0x6a1838 | 0x6a183f | 2 |
| 81 | 0x6a1840 | 0x6a184b | 3 |
| 82 | 0x6a184c | 0x6a1857 | 3 |
| 83 | 0x6a1858 | 0x6a1863 | 3 |
| 84 | 0x6a1864 | 0x6a186b | 2 |
| 85 | 0x6a186c | 0x6a1877 | 3 |
| 86 | 0x6a1878 | 0x6a1883 | 3 |
| 87 | 0x6a1884 | 0x6a1887 | 1 |
| 88 | 0x6a1888 | 0x6a1897 | 4 |
| 89 | 0x6a1898 | 0x6a18a3 | 3 |
| 90 | 0x6a18a4 | 0x6a18af | 3 |
| 91 | 0x6a18b0 | 0x6a18bb | 3 |
| 92 | 0x6a18bc | 0x6a18c7 | 3 |
| 93 | 0x6a18c8 | 0x6a18cf | 2 |
| 94 | 0x6a18d0 | 0x6a18d7 | 2 |
| 95 | 0x6a18d8 | 0x6a18e3 | 3 |
| 96 | 0x6a18e4 | 0x6a18eb | 2 |
| 97 | 0x6a18ec | 0x6a18f7 | 3 |
| 98 | 0x6a18f8 | 0x6a1903 | 3 |
| 99 | 0x6a1904 | 0x6a190f | 3 |
| 100 | 0x6a1910 | 0x6a1917 | 2 |
| 101 | 0x6a1918 | 0x6a1923 | 3 |
| 102 | 0x6a1924 | 0x6a192f | 3 |
| 103 | 0x6a1930 | 0x6a1933 | 1 |
| 104 | 0x6a1934 | 0x6a1943 | 4 |
| 105 | 0x6a1944 | 0x6a194f | 3 |
| 106 | 0x6a1950 | 0x6a195b | 3 |
| 107 | 0x6a195c | 0x6a1967 | 3 |
| 108 | 0x6a1968 | 0x6a1973 | 3 |
| 109 | 0x6a1974 | 0x6a197b | 2 |
| 110 | 0x6a197c | 0x6a1983 | 2 |
| 111 | 0x6a1984 | 0x6a198f | 3 |
| 112 | 0x6a1990 | 0x6a1997 | 2 |
| 113 | 0x6a1998 | 0x6a19a3 | 3 |
| 114 | 0x6a19a4 | 0x6a19af | 3 |
| 115 | 0x6a19b0 | 0x6a19bb | 3 |
| 116 | 0x6a19bc | 0x6a19c3 | 2 |
| 117 | 0x6a19c4 | 0x6a19cf | 3 |
| 118 | 0x6a19d0 | 0x6a19db | 3 |
| 119 | 0x6a19dc | 0x6a19df | 1 |
| 120 | 0x6a19e0 | 0x6a19ef | 4 |
| 121 | 0x6a19f0 | 0x6a19fb | 3 |
| 122 | 0x6a19fc | 0x6a1a07 | 3 |
| 123 | 0x6a1a08 | 0x6a1a13 | 3 |
| 124 | 0x6a1a14 | 0x6a1a1f | 3 |
| 125 | 0x6a1a20 | 0x6a1a27 | 2 |
| 126 | 0x6a1a28 | 0x6a1a2f | 2 |
| 127 | 0x6a1a30 | 0x6a1a3b | 3 |
| 128 | 0x6a1a3c | 0x6a1a43 | 2 |
| 129 | 0x6a1a44 | 0x6a1a4f | 3 |
| 130 | 0x6a1a50 | 0x6a1a5b | 3 |
| 131 | 0x6a1a5c | 0x6a1a67 | 3 |
| 132 | 0x6a1a68 | 0x6a1a6f | 2 |
| 133 | 0x6a1a70 | 0x6a1a7b | 3 |
| 134 | 0x6a1a7c | 0x6a1a87 | 3 |
| 135 | 0x6a1a88 | 0x6a1a8b | 1 |
| 136 | 0x6a1a8c | 0x6a1a9b | 4 |
| 137 | 0x6a1a9c | 0x6a1aa7 | 3 |
| 138 | 0x6a1aa8 | 0x6a1ab3 | 3 |
| 139 | 0x6a1ab4 | 0x6a1abf | 3 |
| 140 | 0x6a1ac0 | 0x6a1acb | 3 |
| 141 | 0x6a1acc | 0x6a1ad3 | 2 |
| 142 | 0x6a1ad4 | 0x6a1adb | 2 |
| 143 | 0x6a1adc | 0x6a1ae7 | 3 |
| 144 | 0x6a1ae8 | 0x6a1aef | 2 |
| 145 | 0x6a1af0 | 0x6a1afb | 3 |
| 146 | 0x6a1afc | 0x6a1b07 | 3 |
| 147 | 0x6a1b08 | 0x6a1b13 | 3 |
| 148 | 0x6a1b14 | 0x6a1b1b | 2 |
| 149 | 0x6a1b1c | 0x6a1b27 | 3 |
| 150 | 0x6a1b28 | 0x6a1b33 | 3 |
| 151 | 0x6a1b34 | 0x6a1b37 | 1 |
| 152 | 0x6a1b38 | 0x6a1b47 | 4 |
| 153 | 0x6a1b48 | 0x6a1b53 | 3 |
| 154 | 0x6a1b54 | 0x6a1b63 | 4 |
| 155 | 0x6a1b64 | 0x6a1b67 | 1 |
| 156 | 0x6a1b68 | 0x6a1b6f | 2 |
| 157 | 0x6a1b70 | 0x6a1b77 | 2 |
| 158 | 0x6a1b78 | 0x6a1b7f | 2 |
| 159 | 0x6a1b80 | 0x6a1b87 | 2 |
| 160 | 0x6a1b88 | 0x6a1b8f | 2 |
| 161 | 0x6a1b90 | 0x6a1b97 | 2 |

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
| 6 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 2 | 14 |
| 0 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 19 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 17 | 29 |
| 15 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 34 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 32 | 44 |
| 30 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 49 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 56 | 58 |
| 47 | 59 |
| 45 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 66 | 68 |
| 64 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 71 | 73 |
| 62 | 74 |
| 60 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 81 | 83 |
| 79 | 84 |
| 84 | 85 |
| 85 | 86 |
| 86 | 87 |
| 86 | 88 |
| 77 | 89 |
| 75 | 90 |
| 90 | 91 |
| 91 | 92 |
| 92 | 93 |
| 93 | 94 |
| 94 | 95 |
| 95 | 96 |
| 96 | 97 |
| 96 | 98 |
| 94 | 99 |
| 99 | 100 |
| 100 | 101 |
| 101 | 102 |
| 101 | 103 |
| 92 | 104 |
| 90 | 105 |
| 105 | 106 |
| 106 | 107 |
| 107 | 108 |
| 108 | 109 |
| 109 | 110 |
| 110 | 111 |
| 111 | 112 |
| 111 | 113 |
| 109 | 114 |
| 114 | 115 |
| 115 | 116 |
| 116 | 117 |
| 116 | 118 |
| 107 | 119 |
| 105 | 120 |
| 120 | 121 |
| 121 | 122 |
| 122 | 123 |
| 123 | 124 |
| 124 | 125 |
| 125 | 126 |
| 126 | 127 |
| 126 | 128 |
| 124 | 129 |
| 129 | 130 |
| 130 | 131 |
| 131 | 132 |
| 131 | 133 |
| 122 | 134 |
| 120 | 135 |
| 135 | 136 |
| 136 | 137 |
| 137 | 138 |
| 138 | 139 |
| 139 | 140 |
| 140 | 141 |
| 141 | 142 |
| 141 | 143 |
| 139 | 144 |
| 144 | 145 |
| 145 | 146 |
| 146 | 147 |
| 146 | 148 |
| 137 | 149 |
| 149 | 150 |
| 135 | 151 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAttractorManager * |
| parameter | pEffect | C2dEffect * |
| parameter | pPed | CPed * |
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
    IsPedRegisteredWithEffect["IsPedRegisteredWithEffect"]
    RegisterPedWithAttractor_caller["RegisterPedWithAttractor"]
    RegisterPedWithAttractor_caller --> IsPedRegisteredWithEffect
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterPedWithAttractor` | `CPedAttractorManager` | `0x6a13b0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cff8` | — | — | INDIRECTION | No | Yes |
| `0x8e3588` | — | — | DATA | No | Yes |
| `0x6a1404` | CPedAttractorManager::RegisterPedWithAttractor | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |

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

