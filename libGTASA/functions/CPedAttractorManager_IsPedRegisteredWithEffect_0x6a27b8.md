# Function: `IsPedRegisteredWithEffect`

> **Qualified Name:** `CPedAttractorManager::IsPedRegisteredWithEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a27b8` |
| **Signature** | `bool IsPedRegisteredWithEffect(CPedAttractorManager * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 354 |
| **Body Range** | `0x6a27b8` .. `0x6a2d3f` |

## Function Metadata

**Comment:**

PedAttractor.cpp:1314
DWARF DIE: d6b8c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsPedRegisteredWithEffect(CPedAttractorManager * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a27b8
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: bool IsPedRegisteredWithEffect(CPedAttractorManager * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: long | long
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:1314
   DWARF DIE: d6b8c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsPedRegisteredWithEffect(CPedAttractorManager * this, CPed *
   pPed) */

bool __thiscall
CPedAttractorManager::IsPedRegisteredWithEffect(CPedAttractorManager *this,CPed *pPed)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  CPedAttractor *pCVar4;
  long lVar5;
  
                    /* Begin: inline bool IsPedRegistered(CPedAttractorManager * this, CPed * pPed,
                       SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_seats).numEntries;
  if (0 < (int)uVar1) {
    lVar3 = 0;
    do {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CPedAttractor * pAtt@[???] */
      pCVar4 = (this->m_seats).dataPtr[lVar3];
                    /* Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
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
      lVar3 = lVar3 + 1;
    } while (lVar3 < (int)uVar1);
  }
                    /* Begin: inline bool IsPedRegistered(CPedAttractorManager * this, CPed * pPed,
                       SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_atms).numEntries;
  if (0 < (int)uVar1) {
    lVar3 = 0;
    do {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: CPedAttractor * pAtt@[???] */
      pCVar4 = (this->m_atms).dataPtr[lVar3];
                    /* Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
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
      lVar3 = lVar3 + 1;
    } while (lVar3 < (int)uVar1);
  }
                    /* Begin: inline bool IsPedRegistered(CPedAttractorManager * this, CPed * pPed,
                       SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_stops).numEntries;
  if (0 < (int)uVar1) {
    lVar3 = 0;
    do {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: CPedAttractor * pAtt@[???] */
      pCVar4 = (this->m_stops).dataPtr[lVar3];
                    /* Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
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
      lVar3 = lVar3 + 1;
    } while (lVar3 < (int)uVar1);
  }
                    /* Begin: inline bool IsPedRegistered(CPedAttractorManager * this, CPed * pPed,
                       SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_pizzas).numEntries;
  if (0 < (int)uVar1) {
    lVar3 = 0;
    do {
                    /* Begin: lexical_block_3_1
                       Unresolved local var: CPedAttractor * pAtt@[???] */
      pCVar4 = (this->m_pizzas).dataPtr[lVar3];
                    /* Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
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
      lVar3 = lVar3 + 1;
    } while (lVar3 < (int)uVar1);
  }
                    /* Begin: inline bool IsPedRegistered(CPedAttractorManager * this, CPed * pPed,
                       SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_shelters).numEntries;
  if (0 < (int)uVar1) {
    lVar3 = 0;
    do {
                    /* Begin: lexical_block_4_1
                       Unresolved local var: CPedAttractor * pAtt@[???] */
      pCVar4 = (this->m_shelters).dataPtr[lVar3];
                    /* Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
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
      lVar3 = lVar3 + 1;
    } while (lVar3 < (int)uVar1);
  }
                    /* Begin: inline bool IsPedRegistered(CPedAttractorManager * this, CPed * pPed,
                       SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_triggerScripts).numEntries;
  if (0 < (int)uVar1) {
    lVar3 = 0;
    do {
                    /* Begin: lexical_block_5_1
                       Unresolved local var: CPedAttractor * pAtt@[???] */
      pCVar4 = (this->m_triggerScripts).dataPtr[lVar3];
                    /* Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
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
      lVar3 = lVar3 + 1;
    } while (lVar3 < (int)uVar1);
  }
                    /* Begin: inline bool IsPedRegistered(CPedAttractorManager * this, CPed * pPed,
                       SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_lookAts).numEntries;
  if (0 < (int)uVar1) {
    lVar3 = 0;
    do {
                    /* Begin: lexical_block_6_1
                       Unresolved local var: CPedAttractor * pAtt@[???] */
      pCVar4 = (this->m_lookAts).dataPtr[lVar3];
                    /* Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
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
      lVar3 = lVar3 + 1;
    } while (lVar3 < (int)uVar1);
  }
                    /* Begin: inline bool IsPedRegistered(CPedAttractorManager * this, CPed * pPed,
                       SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_scripted).numEntries;
  if (0 < (int)uVar1) {
    lVar3 = 0;
    do {
                    /* Begin: lexical_block_7_1
                       Unresolved local var: CPedAttractor * pAtt@[???] */
      pCVar4 = (this->m_scripted).dataPtr[lVar3];
                    /* Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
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
      lVar3 = lVar3 + 1;
    } while (lVar3 < (int)uVar1);
  }
                    /* Begin: inline bool IsPedRegistered(CPedAttractorManager * this, CPed * pPed,
                       SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_parks).numEntries;
  if (0 < (int)uVar1) {
    lVar3 = 0;
    do {
                    /* Begin: lexical_block_8_1
                       Unresolved local var: CPedAttractor * pAtt@[???] */
      pCVar4 = (this->m_parks).dataPtr[lVar3];
                    /* Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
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
      lVar3 = lVar3 + 1;
    } while (lVar3 < (int)uVar1);
  }
                    /* Begin: inline bool IsPedRegistered(CPedAttractorManager * this, CPed * pPed,
                       SArray<CPedAttractor_*> * attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_steps).numEntries;
  if (0 < (int)uVar1) {
    lVar3 = 0;
    do {
                    /* Begin: lexical_block_9_1
                       Unresolved local var: CPedAttractor * pAtt@[???] */
      pCVar4 = (this->m_steps).dataPtr[lVar3];
                    /* Begin: inline bool IsRegisteredWithPed(CPedAttractor * this, CPed * pPed)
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
      lVar3 = lVar3 + 1;
    } while (lVar3 < (int)uVar1);
    return false;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a27b8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6a27b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100008b6, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6a27b8` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a27b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000226, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a27b8` | **CAST** | `(unique, 0x100008b6, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 5 | `0x6a27c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008ba, 4)` | Signed integer less-than (<) |
| 6 | `0x6a27c0` | **CBRANCH** | `` | `(ram, 0x6a2834, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6a27c0` | **CAST** | `(unique, 0x100008ba, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 8 | `0x6a27c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6a27c4` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a27c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000236, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a27c8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x6a27cc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x6a27cc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6a27cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6a27d0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x6a27d0` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x100008be, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x6a27d0` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6a27d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6a27d0` | **CAST** | `(unique, 0x100008be, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 20 | `0x6a27d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008c2, 4)` | Signed integer less-than (<) |
| 21 | `0x6a27d8` | **CBRANCH** | `` | `(ram, 0x6a27fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6a27d8` | **CAST** | `(unique, 0x100008c2, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 23 | `0x6a27dc` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6a27dc` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6a27dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6a27e0` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x6a27e4` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x6a27e4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6a27e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6a27e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 31 | `0x6a27ec` | **CBRANCH** | `` | `(ram, 0x6a2c98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6a27f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 33 | `0x6a27f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 34 | `0x6a27f8` | **CBRANCH** | `` | `(ram, 0x6a27e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6a27fc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x6a27fc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x100008c6, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x6a27fc` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6a27fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000276, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6a27fc` | **CAST** | `(unique, 0x100008c6, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 40 | `0x6a2804` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008ca, 4)` | Signed integer less-than (<) |
| 41 | `0x6a2804` | **CBRANCH** | `` | `(ram, 0x6a2828, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6a2804` | **CAST** | `(unique, 0x100008ca, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 43 | `0x6a2808` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x6a2808` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6a2808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000286, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6a280c` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x6a2810` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 48 | `0x6a2810` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6a2810` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6a2814` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 51 | `0x6a2818` | **CBRANCH** | `` | `(ram, 0x6a2ca0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6a281c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 53 | `0x6a2824` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 54 | `0x6a2824` | **CBRANCH** | `` | `(ram, 0x6a2810, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6a2828` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 56 | `0x6a2830` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 57 | `0x6a2830` | **CBRANCH** | `` | `(ram, 0x6a27cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6a2834` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x6a2834` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100008ce, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x6a2834` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6a2834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6a2834` | **CAST** | `(unique, 0x100008ce, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 63 | `0x6a283c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008d2, 4)` | Signed integer less-than (<) |
| 64 | `0x6a283c` | **CBRANCH** | `` | `(ram, 0x6a28b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6a283c` | **CAST** | `(unique, 0x100008d2, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 66 | `0x6a2840` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x6a2840` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6a2840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6a2844` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x6a2848` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 71 | `0x6a2848` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6a2848` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6a284c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x6a284c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x100008d6, 4)` | Sign-extend integer to a larger bit-width |
| 75 | `0x6a284c` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6a284c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6a284c` | **CAST** | `(unique, 0x100008d6, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 78 | `0x6a2854` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008da, 4)` | Signed integer less-than (<) |
| 79 | `0x6a2854` | **CBRANCH** | `` | `(ram, 0x6a2878, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6a2854` | **CAST** | `(unique, 0x100008da, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 81 | `0x6a2858` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x6a2858` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6a2858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6a285c` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 85 | `0x6a2860` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 86 | `0x6a2860` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6a2860` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6a2864` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 89 | `0x6a2868` | **CBRANCH** | `` | `(ram, 0x6a2ca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6a286c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 91 | `0x6a2874` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 92 | `0x6a2874` | **CBRANCH** | `` | `(ram, 0x6a2860, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6a2878` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x6a2878` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x100008de, 4)` | Sign-extend integer to a larger bit-width |
| 95 | `0x6a2878` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6a2878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6a2878` | **CAST** | `(unique, 0x100008de, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 98 | `0x6a2880` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008e2, 4)` | Signed integer less-than (<) |
| 99 | `0x6a2880` | **CBRANCH** | `` | `(ram, 0x6a28a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6a2880` | **CAST** | `(unique, 0x100008e2, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 101 | `0x6a2884` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x6a2884` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6a2884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6a2888` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 105 | `0x6a288c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 106 | `0x6a288c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6a288c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6a2890` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 109 | `0x6a2894` | **CBRANCH** | `` | `(ram, 0x6a2cb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x6a2898` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 111 | `0x6a28a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 112 | `0x6a28a0` | **CBRANCH** | `` | `(ram, 0x6a288c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 113 | `0x6a28a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 114 | `0x6a28ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 115 | `0x6a28ac` | **CBRANCH** | `` | `(ram, 0x6a2848, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 116 | `0x6a28b0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x6a28b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100008e6, 4)` | Sign-extend integer to a larger bit-width |
| 118 | `0x6a28b0` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6a28b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000316, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6a28b0` | **CAST** | `(unique, 0x100008e6, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 121 | `0x6a28b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008ea, 4)` | Signed integer less-than (<) |
| 122 | `0x6a28b8` | **CBRANCH** | `` | `(ram, 0x6a292c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6a28b8` | **CAST** | `(unique, 0x100008ea, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 124 | `0x6a28bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x6a28bc` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6a28bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000326, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6a28c0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 128 | `0x6a28c4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 129 | `0x6a28c4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x6a28c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x6a28c8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x6a28c8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x100008ee, 4)` | Sign-extend integer to a larger bit-width |
| 133 | `0x6a28c8` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6a28c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6a28c8` | **CAST** | `(unique, 0x100008ee, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 136 | `0x6a28d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008f2, 4)` | Signed integer less-than (<) |
| 137 | `0x6a28d0` | **CBRANCH** | `` | `(ram, 0x6a28f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 138 | `0x6a28d0` | **CAST** | `(unique, 0x100008f2, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 139 | `0x6a28d4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x6a28d4` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6a28d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6a28d8` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 143 | `0x6a28dc` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 144 | `0x6a28dc` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x6a28dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6a28e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 147 | `0x6a28e4` | **CBRANCH** | `` | `(ram, 0x6a2cb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x6a28e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 149 | `0x6a28f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 150 | `0x6a28f0` | **CBRANCH** | `` | `(ram, 0x6a28dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 151 | `0x6a28f4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x6a28f4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x100008f6, 4)` | Sign-extend integer to a larger bit-width |
| 153 | `0x6a28f4` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6a28f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000366, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6a28f4` | **CAST** | `(unique, 0x100008f6, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 156 | `0x6a28fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100008fa, 4)` | Signed integer less-than (<) |
| 157 | `0x6a28fc` | **CBRANCH** | `` | `(ram, 0x6a2920, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 158 | `0x6a28fc` | **CAST** | `(unique, 0x100008fa, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 159 | `0x6a2900` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x6a2900` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6a2900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000376, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6a2904` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 163 | `0x6a2908` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 164 | `0x6a2908` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x6a2908` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x6a290c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 167 | `0x6a2910` | **CBRANCH** | `` | `(ram, 0x6a2cc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x6a2914` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 169 | `0x6a291c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 170 | `0x6a291c` | **CBRANCH** | `` | `(ram, 0x6a2908, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 171 | `0x6a2920` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 172 | `0x6a2928` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 173 | `0x6a2928` | **CBRANCH** | `` | `(ram, 0x6a28c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 174 | `0x6a292c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x6a292c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100008fe, 4)` | Sign-extend integer to a larger bit-width |
| 176 | `0x6a292c` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6a292c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6a292c` | **CAST** | `(unique, 0x100008fe, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 179 | `0x6a2934` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000902, 4)` | Signed integer less-than (<) |
| 180 | `0x6a2934` | **CBRANCH** | `` | `(ram, 0x6a29a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 181 | `0x6a2934` | **CAST** | `(unique, 0x10000902, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 182 | `0x6a2938` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x6a2938` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6a2938` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6a293c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 186 | `0x6a2940` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 187 | `0x6a2940` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x6a2940` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x6a2944` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x6a2944` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000906, 4)` | Sign-extend integer to a larger bit-width |
| 191 | `0x6a2944` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6a2944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6a2944` | **CAST** | `(unique, 0x10000906, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 194 | `0x6a294c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000090a, 4)` | Signed integer less-than (<) |
| 195 | `0x6a294c` | **CBRANCH** | `` | `(ram, 0x6a2970, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 196 | `0x6a294c` | **CAST** | `(unique, 0x1000090a, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 197 | `0x6a2950` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x6a2950` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6a2950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6a2954` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 201 | `0x6a2958` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 202 | `0x6a2958` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6a2958` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x6a295c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 205 | `0x6a2960` | **CBRANCH** | `` | `(ram, 0x6a2cc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 206 | `0x6a2964` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 207 | `0x6a296c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 208 | `0x6a296c` | **CBRANCH** | `` | `(ram, 0x6a2958, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 209 | `0x6a2970` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x6a2970` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x1000090e, 4)` | Sign-extend integer to a larger bit-width |
| 211 | `0x6a2970` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6a2970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6a2970` | **CAST** | `(unique, 0x1000090e, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 214 | `0x6a2978` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000912, 4)` | Signed integer less-than (<) |
| 215 | `0x6a2978` | **CBRANCH** | `` | `(ram, 0x6a299c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 216 | `0x6a2978` | **CAST** | `(unique, 0x10000912, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 217 | `0x6a297c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x6a297c` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6a297c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6a2980` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 221 | `0x6a2984` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 222 | `0x6a2984` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6a2984` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x6a2988` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 225 | `0x6a298c` | **CBRANCH** | `` | `(ram, 0x6a2cd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 226 | `0x6a2990` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 227 | `0x6a2998` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 228 | `0x6a2998` | **CBRANCH** | `` | `(ram, 0x6a2984, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 229 | `0x6a299c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 230 | `0x6a29a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 231 | `0x6a29a4` | **CBRANCH** | `` | `(ram, 0x6a2940, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 232 | `0x6a29a8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x6a29a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000916, 4)` | Sign-extend integer to a larger bit-width |
| 234 | `0x6a29a8` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6a29a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000406, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6a29a8` | **CAST** | `(unique, 0x10000916, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 237 | `0x6a29b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000091a, 4)` | Signed integer less-than (<) |
| 238 | `0x6a29b0` | **CBRANCH** | `` | `(ram, 0x6a2a24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 239 | `0x6a29b0` | **CAST** | `(unique, 0x1000091a, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 240 | `0x6a29b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x6a29b4` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6a29b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000416, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6a29b8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 244 | `0x6a29bc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 245 | `0x6a29bc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x6a29bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x6a29c0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x6a29c0` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x1000091e, 4)` | Sign-extend integer to a larger bit-width |
| 249 | `0x6a29c0` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6a29c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6a29c0` | **CAST** | `(unique, 0x1000091e, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 252 | `0x6a29c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000922, 4)` | Signed integer less-than (<) |
| 253 | `0x6a29c8` | **CBRANCH** | `` | `(ram, 0x6a29ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 254 | `0x6a29c8` | **CAST** | `(unique, 0x10000922, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 255 | `0x6a29cc` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 256 | `0x6a29cc` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6a29cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000043e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6a29d0` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 259 | `0x6a29d4` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 260 | `0x6a29d4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x6a29d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x6a29d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 263 | `0x6a29dc` | **CBRANCH** | `` | `(ram, 0x6a2cd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 264 | `0x6a29e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 265 | `0x6a29e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 266 | `0x6a29e8` | **CBRANCH** | `` | `(ram, 0x6a29d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 267 | `0x6a29ec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 268 | `0x6a29ec` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000926, 4)` | Sign-extend integer to a larger bit-width |
| 269 | `0x6a29ec` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x6a29ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000456, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6a29ec` | **CAST** | `(unique, 0x10000926, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 272 | `0x6a29f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000092a, 4)` | Signed integer less-than (<) |
| 273 | `0x6a29f4` | **CBRANCH** | `` | `(ram, 0x6a2a18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 274 | `0x6a29f4` | **CAST** | `(unique, 0x1000092a, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 275 | `0x6a29f8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 276 | `0x6a29f8` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6a29f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000466, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6a29fc` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 279 | `0x6a2a00` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 280 | `0x6a2a00` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x6a2a00` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x6a2a04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 283 | `0x6a2a08` | **CBRANCH** | `` | `(ram, 0x6a2ce0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 284 | `0x6a2a0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 285 | `0x6a2a14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 286 | `0x6a2a14` | **CBRANCH** | `` | `(ram, 0x6a2a00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 287 | `0x6a2a18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 288 | `0x6a2a20` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 289 | `0x6a2a20` | **CBRANCH** | `` | `(ram, 0x6a29bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 290 | `0x6a2a24` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 291 | `0x6a2a24` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000092e, 4)` | Sign-extend integer to a larger bit-width |
| 292 | `0x6a2a24` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6a2a24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000047e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6a2a24` | **CAST** | `(unique, 0x1000092e, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 295 | `0x6a2a2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000932, 4)` | Signed integer less-than (<) |
| 296 | `0x6a2a2c` | **CBRANCH** | `` | `(ram, 0x6a2aa0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 297 | `0x6a2a2c` | **CAST** | `(unique, 0x10000932, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 298 | `0x6a2a30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 299 | `0x6a2a30` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6a2a30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000048e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6a2a34` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 302 | `0x6a2a38` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 303 | `0x6a2a38` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x6a2a38` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x6a2a3c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 306 | `0x6a2a3c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000936, 4)` | Sign-extend integer to a larger bit-width |
| 307 | `0x6a2a3c` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6a2a3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x6a2a3c` | **CAST** | `(unique, 0x10000936, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 310 | `0x6a2a44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000093a, 4)` | Signed integer less-than (<) |
| 311 | `0x6a2a44` | **CBRANCH** | `` | `(ram, 0x6a2a68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 312 | `0x6a2a44` | **CAST** | `(unique, 0x1000093a, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 313 | `0x6a2a48` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 314 | `0x6a2a48` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x6a2a48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6a2a4c` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 317 | `0x6a2a50` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 318 | `0x6a2a50` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x6a2a50` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x6a2a54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 321 | `0x6a2a58` | **CBRANCH** | `` | `(ram, 0x6a2ce8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 322 | `0x6a2a5c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 323 | `0x6a2a64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 324 | `0x6a2a64` | **CBRANCH** | `` | `(ram, 0x6a2a50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 325 | `0x6a2a68` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 326 | `0x6a2a68` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x1000093e, 4)` | Sign-extend integer to a larger bit-width |
| 327 | `0x6a2a68` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x6a2a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x6a2a68` | **CAST** | `(unique, 0x1000093e, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 330 | `0x6a2a70` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000942, 4)` | Signed integer less-than (<) |
| 331 | `0x6a2a70` | **CBRANCH** | `` | `(ram, 0x6a2a94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 332 | `0x6a2a70` | **CAST** | `(unique, 0x10000942, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 333 | `0x6a2a74` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 334 | `0x6a2a74` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x6a2a74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x6a2a78` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 337 | `0x6a2a7c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 338 | `0x6a2a7c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x6a2a7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x6a2a80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 341 | `0x6a2a84` | **CBRANCH** | `` | `(ram, 0x6a2cf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 342 | `0x6a2a88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 343 | `0x6a2a90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 344 | `0x6a2a90` | **CBRANCH** | `` | `(ram, 0x6a2a7c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 345 | `0x6a2a94` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 346 | `0x6a2a9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 347 | `0x6a2a9c` | **CBRANCH** | `` | `(ram, 0x6a2a38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 348 | `0x6a2aa0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 349 | `0x6a2aa0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000946, 4)` | Sign-extend integer to a larger bit-width |
| 350 | `0x6a2aa0` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6a2aa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6a2aa0` | **CAST** | `(unique, 0x10000946, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 353 | `0x6a2aa8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000094a, 4)` | Signed integer less-than (<) |
| 354 | `0x6a2aa8` | **CBRANCH** | `` | `(ram, 0x6a2b1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 355 | `0x6a2aa8` | **CAST** | `(unique, 0x1000094a, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 356 | `0x6a2aac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 357 | `0x6a2aac` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x6a2aac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000506, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x6a2ab0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 360 | `0x6a2ab4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 361 | `0x6a2ab4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x6a2ab4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x6a2ab8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 364 | `0x6a2ab8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x1000094e, 4)` | Sign-extend integer to a larger bit-width |
| 365 | `0x6a2ab8` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x6a2ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x6a2ab8` | **CAST** | `(unique, 0x1000094e, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 368 | `0x6a2ac0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000952, 4)` | Signed integer less-than (<) |
| 369 | `0x6a2ac0` | **CBRANCH** | `` | `(ram, 0x6a2ae4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 370 | `0x6a2ac0` | **CAST** | `(unique, 0x10000952, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 371 | `0x6a2ac4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 372 | `0x6a2ac4` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x6a2ac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000052e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x6a2ac8` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 375 | `0x6a2acc` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 376 | `0x6a2acc` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x6a2acc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x6a2ad0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 379 | `0x6a2ad4` | **CBRANCH** | `` | `(ram, 0x6a2cf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 380 | `0x6a2ad8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 381 | `0x6a2ae0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 382 | `0x6a2ae0` | **CBRANCH** | `` | `(ram, 0x6a2acc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 383 | `0x6a2ae4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 384 | `0x6a2ae4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000956, 4)` | Sign-extend integer to a larger bit-width |
| 385 | `0x6a2ae4` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x6a2ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000546, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x6a2ae4` | **CAST** | `(unique, 0x10000956, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 388 | `0x6a2aec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000095a, 4)` | Signed integer less-than (<) |
| 389 | `0x6a2aec` | **CBRANCH** | `` | `(ram, 0x6a2b10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 390 | `0x6a2aec` | **CAST** | `(unique, 0x1000095a, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 391 | `0x6a2af0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 392 | `0x6a2af0` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x6a2af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000556, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6a2af4` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 395 | `0x6a2af8` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 396 | `0x6a2af8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x6a2af8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x6a2afc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 399 | `0x6a2b00` | **CBRANCH** | `` | `(ram, 0x6a2d00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 400 | `0x6a2b04` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 401 | `0x6a2b0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 402 | `0x6a2b0c` | **CBRANCH** | `` | `(ram, 0x6a2af8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 403 | `0x6a2b10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 404 | `0x6a2b18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 405 | `0x6a2b18` | **CBRANCH** | `` | `(ram, 0x6a2ab4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 406 | `0x6a2b1c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 407 | `0x6a2b1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000095e, 4)` | Sign-extend integer to a larger bit-width |
| 408 | `0x6a2b1c` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x6a2b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000056e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x6a2b1c` | **CAST** | `(unique, 0x1000095e, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 411 | `0x6a2b24` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000962, 4)` | Signed integer less-than (<) |
| 412 | `0x6a2b24` | **CBRANCH** | `` | `(ram, 0x6a2b98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 413 | `0x6a2b24` | **CAST** | `(unique, 0x10000962, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 414 | `0x6a2b28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 415 | `0x6a2b28` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x6a2b28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000057e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x6a2b2c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 418 | `0x6a2b30` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 419 | `0x6a2b30` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x6a2b30` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x6a2b34` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 422 | `0x6a2b34` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000966, 4)` | Sign-extend integer to a larger bit-width |
| 423 | `0x6a2b34` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x6a2b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000596, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x6a2b34` | **CAST** | `(unique, 0x10000966, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 426 | `0x6a2b3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000096a, 4)` | Signed integer less-than (<) |
| 427 | `0x6a2b3c` | **CBRANCH** | `` | `(ram, 0x6a2b60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 428 | `0x6a2b3c` | **CAST** | `(unique, 0x1000096a, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 429 | `0x6a2b40` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 430 | `0x6a2b40` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x6a2b40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x6a2b44` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 433 | `0x6a2b48` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 434 | `0x6a2b48` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x6a2b48` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x6a2b4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 437 | `0x6a2b50` | **CBRANCH** | `` | `(ram, 0x6a2d08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 438 | `0x6a2b54` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 439 | `0x6a2b5c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 440 | `0x6a2b5c` | **CBRANCH** | `` | `(ram, 0x6a2b48, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 441 | `0x6a2b60` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 442 | `0x6a2b60` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x1000096e, 4)` | Sign-extend integer to a larger bit-width |
| 443 | `0x6a2b60` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x6a2b60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x6a2b60` | **CAST** | `(unique, 0x1000096e, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 446 | `0x6a2b68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000972, 4)` | Signed integer less-than (<) |
| 447 | `0x6a2b68` | **CBRANCH** | `` | `(ram, 0x6a2b8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 448 | `0x6a2b68` | **CAST** | `(unique, 0x10000972, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 449 | `0x6a2b6c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 450 | `0x6a2b6c` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x6a2b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x6a2b70` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 453 | `0x6a2b74` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 454 | `0x6a2b74` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x6a2b74` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x6a2b78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 457 | `0x6a2b7c` | **CBRANCH** | `` | `(ram, 0x6a2d10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 458 | `0x6a2b80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 459 | `0x6a2b88` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 460 | `0x6a2b88` | **CBRANCH** | `` | `(ram, 0x6a2b74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 461 | `0x6a2b8c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 462 | `0x6a2b94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 463 | `0x6a2b94` | **CBRANCH** | `` | `(ram, 0x6a2b30, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 464 | `0x6a2b98` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 465 | `0x6a2b98` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000976, 4)` | Sign-extend integer to a larger bit-width |
| 466 | `0x6a2b98` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x6a2b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x6a2b98` | **CAST** | `(unique, 0x10000976, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 469 | `0x6a2ba0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000097a, 4)` | Signed integer less-than (<) |
| 470 | `0x6a2ba0` | **CBRANCH** | `` | `(ram, 0x6a2c14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 471 | `0x6a2ba0` | **CAST** | `(unique, 0x1000097a, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 472 | `0x6a2ba4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 473 | `0x6a2ba4` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x6a2ba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x6a2ba8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 476 | `0x6a2bac` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 477 | `0x6a2bac` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x6a2bac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x6a2bb0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 480 | `0x6a2bb0` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x1000097e, 4)` | Sign-extend integer to a larger bit-width |
| 481 | `0x6a2bb0` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x6a2bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000060e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x6a2bb0` | **CAST** | `(unique, 0x1000097e, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 484 | `0x6a2bb8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000982, 4)` | Signed integer less-than (<) |
| 485 | `0x6a2bb8` | **CBRANCH** | `` | `(ram, 0x6a2bdc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 486 | `0x6a2bb8` | **CAST** | `(unique, 0x10000982, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 487 | `0x6a2bbc` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 488 | `0x6a2bbc` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x6a2bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000061e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x6a2bc0` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 491 | `0x6a2bc4` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 492 | `0x6a2bc4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x6a2bc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x6a2bc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 495 | `0x6a2bcc` | **CBRANCH** | `` | `(ram, 0x6a2d18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 496 | `0x6a2bd0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 497 | `0x6a2bd8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 498 | `0x6a2bd8` | **CBRANCH** | `` | `(ram, 0x6a2bc4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 499 | `0x6a2bdc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 500 | `0x6a2bdc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000986, 4)` | Sign-extend integer to a larger bit-width |
| 501 | `0x6a2bdc` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x6a2bdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000636, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x6a2bdc` | **CAST** | `(unique, 0x10000986, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 504 | `0x6a2be4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000098a, 4)` | Signed integer less-than (<) |
| 505 | `0x6a2be4` | **CBRANCH** | `` | `(ram, 0x6a2c08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 506 | `0x6a2be4` | **CAST** | `(unique, 0x1000098a, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 507 | `0x6a2be8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 508 | `0x6a2be8` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x6a2be8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000646, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x6a2bec` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 511 | `0x6a2bf0` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 512 | `0x6a2bf0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x6a2bf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x6a2bf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 515 | `0x6a2bf8` | **CBRANCH** | `` | `(ram, 0x6a2d20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 516 | `0x6a2bfc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 517 | `0x6a2c04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 518 | `0x6a2c04` | **CBRANCH** | `` | `(ram, 0x6a2bf0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 519 | `0x6a2c08` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 520 | `0x6a2c10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 521 | `0x6a2c10` | **CBRANCH** | `` | `(ram, 0x6a2bac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 522 | `0x6a2c14` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 523 | `0x6a2c14` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000098e, 4)` | Sign-extend integer to a larger bit-width |
| 524 | `0x6a2c14` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x6a2c14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000065e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x6a2c14` | **CAST** | `(unique, 0x1000098e, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 527 | `0x6a2c1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000992, 4)` | Signed integer less-than (<) |
| 528 | `0x6a2c1c` | **CBRANCH** | `` | `(ram, 0x6a2d28, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 529 | `0x6a2c1c` | **CAST** | `(unique, 0x10000992, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 530 | `0x6a2c20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 531 | `0x6a2c20` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x6a2c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000066e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x6a2c24` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 534 | `0x6a2c28` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 535 | `0x6a2c28` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x6a2c28` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x6a2c2c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 538 | `0x6a2c2c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000996, 4)` | Sign-extend integer to a larger bit-width |
| 539 | `0x6a2c2c` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x6a2c2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000686, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x6a2c2c` | **CAST** | `(unique, 0x10000996, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 542 | `0x6a2c34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000099a, 4)` | Signed integer less-than (<) |
| 543 | `0x6a2c34` | **CBRANCH** | `` | `(ram, 0x6a2c58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 544 | `0x6a2c34` | **CAST** | `(unique, 0x1000099a, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 545 | `0x6a2c38` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 546 | `0x6a2c38` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x6a2c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000696, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x6a2c3c` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 549 | `0x6a2c40` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 550 | `0x6a2c40` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x6a2c40` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x6a2c44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 553 | `0x6a2c48` | **CBRANCH** | `` | `(ram, 0x6a2d30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 554 | `0x6a2c4c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 555 | `0x6a2c54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 556 | `0x6a2c54` | **CBRANCH** | `` | `(ram, 0x6a2c40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 557 | `0x6a2c58` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 558 | `0x6a2c58` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x1000099e, 4)` | Sign-extend integer to a larger bit-width |
| 559 | `0x6a2c58` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x6a2c58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x6a2c58` | **CAST** | `(unique, 0x1000099e, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 562 | `0x6a2c60` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100009a2, 4)` | Signed integer less-than (<) |
| 563 | `0x6a2c60` | **CBRANCH** | `` | `(ram, 0x6a2c84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 564 | `0x6a2c60` | **CAST** | `(unique, 0x100009a2, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 565 | `0x6a2c64` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 566 | `0x6a2c64` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x6a2c64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x6a2c68` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 569 | `0x6a2c6c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 570 | `0x6a2c6c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x6a2c6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x6a2c70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 573 | `0x6a2c74` | **CBRANCH** | `` | `(ram, 0x6a2d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 574 | `0x6a2c78` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 575 | `0x6a2c80` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 576 | `0x6a2c80` | **CBRANCH** | `` | `(ram, 0x6a2c6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 577 | `0x6a2c84` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 578 | `0x6a2c90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 579 | `0x6a2c90` | **CBRANCH** | `` | `(ram, 0x6a2c28, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 580 | `0x6a2c94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 581 | `0x6a2c94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 582 | `0x6a2c9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 583 | `0x6a2c9c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 584 | `0x6a2ca4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 585 | `0x6a2ca4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 586 | `0x6a2cac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 587 | `0x6a2cac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 588 | `0x6a2cb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 589 | `0x6a2cb4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 590 | `0x6a2cbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 591 | `0x6a2cbc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 592 | `0x6a2cc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 593 | `0x6a2cc4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 594 | `0x6a2ccc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 595 | `0x6a2ccc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 596 | `0x6a2cd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 597 | `0x6a2cd4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 598 | `0x6a2cdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 599 | `0x6a2cdc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 600 | `0x6a2ce4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 601 | `0x6a2ce4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 602 | `0x6a2cec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 603 | `0x6a2cec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 604 | `0x6a2cf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 605 | `0x6a2cf4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 606 | `0x6a2cfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 607 | `0x6a2cfc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 608 | `0x6a2d04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 609 | `0x6a2d04` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 610 | `0x6a2d0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 611 | `0x6a2d0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 612 | `0x6a2d14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 613 | `0x6a2d14` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 614 | `0x6a2d1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 615 | `0x6a2d1c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 616 | `0x6a2d24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 617 | `0x6a2d24` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 618 | `0x6a2d2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 619 | `0x6a2d2c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 620 | `0x6a2d34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 621 | `0x6a2d34` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 622 | `0x6a2d3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 623 | `0x6a2d3c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 1 | 3158 | 3157 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 144 | 3164 | 3020 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 287 | 3170 | 2883 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 430 | 3176 | 2746 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 573 | 3182 | 2609 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 716 | 3188 | 2472 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 859 | 3194 | 2335 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 1002 | 3200 | 2198 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 1145 | 3206 | 2061 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 1288 | 3212 | 1924 |
| this | (register, 0x4000, 8) | ? | — | 2947 | 3084 | 137 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 128 | 2579 | 2451 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 271 | 2577 | 2306 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 414 | 2575 | 2161 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 557 | 2573 | 2016 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 700 | 2571 | 1871 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 843 | 2569 | 1726 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 986 | 2567 | 1581 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 1129 | 2565 | 1436 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 1272 | 2563 | 1291 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 1415 | 2561 | 1146 |
| lVar3 | (register, 0x4050, 8) | ? | — | 128 | 2951 | 2823 |
| lVar3 | (register, 0x4050, 8) | ? | — | 17 | 2579 | 2562 |
| lVar3 | (register, 0x4050, 8) | ? | — | 271 | 2966 | 2695 |
| lVar3 | (register, 0x4050, 8) | ? | — | 160 | 2577 | 2417 |
| lVar3 | (register, 0x4050, 8) | ? | — | 414 | 2981 | 2567 |
| lVar3 | (register, 0x4050, 8) | ? | — | 303 | 2575 | 2272 |
| lVar3 | (register, 0x4050, 8) | ? | — | 557 | 2996 | 2439 |
| lVar3 | (register, 0x4050, 8) | ? | — | 446 | 2573 | 2127 |
| lVar3 | (register, 0x4050, 8) | ? | — | 700 | 3011 | 2311 |
| lVar3 | (register, 0x4050, 8) | ? | — | 589 | 2571 | 1982 |
| lVar3 | (register, 0x4050, 8) | ? | — | 843 | 3026 | 2183 |
| lVar3 | (register, 0x4050, 8) | ? | — | 732 | 2569 | 1837 |
| lVar3 | (register, 0x4050, 8) | ? | — | 986 | 3041 | 2055 |
| lVar3 | (register, 0x4050, 8) | ? | — | 875 | 2567 | 1692 |
| lVar3 | (register, 0x4050, 8) | ? | — | 1129 | 3056 | 1927 |
| lVar3 | (register, 0x4050, 8) | ? | — | 1018 | 2565 | 1547 |
| lVar3 | (register, 0x4050, 8) | ? | — | 1272 | 3071 | 1799 |
| lVar3 | (register, 0x4050, 8) | ? | — | 1161 | 2563 | 1402 |
| lVar3 | (register, 0x4050, 8) | ? | — | 1415 | 3086 | 1671 |
| lVar3 | (register, 0x4050, 8) | ? | — | 1304 | 2561 | 1257 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 24 | 3160 | 3136 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 75 | 3162 | 3087 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 167 | 3166 | 2999 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 218 | 3168 | 2950 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 310 | 3172 | 2862 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 361 | 3174 | 2813 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 453 | 3178 | 2725 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 504 | 3180 | 2676 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 596 | 3184 | 2588 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 647 | 3186 | 2539 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 739 | 3190 | 2451 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 790 | 3192 | 2402 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 882 | 3196 | 2314 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 933 | 3198 | 2265 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1025 | 3202 | 2177 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1076 | 3204 | 2128 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1168 | 3208 | 2040 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1219 | 3210 | 1991 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1311 | 3214 | 1903 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1362 | 3216 | 1854 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 59 | 2793 | 2734 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 110 | 2729 | 2619 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 202 | 2787 | 2585 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 253 | 2724 | 2471 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 345 | 2781 | 2436 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 396 | 2719 | 2323 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 488 | 2775 | 2287 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 539 | 2714 | 2175 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 631 | 2769 | 2138 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 682 | 2709 | 2027 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 774 | 2763 | 1989 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 825 | 2704 | 1879 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 917 | 2757 | 1840 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 968 | 2699 | 1731 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1060 | 2751 | 1691 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1111 | 2694 | 1583 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1203 | 2745 | 1542 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1254 | 2691 | 1437 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1346 | 2740 | 1394 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 1397 | 2689 | 1292 |
| lVar5 | (register, 0x4068, 8) | ? | — | 110 | 2961 | 2851 |
| lVar5 | (register, 0x4068, 8) | ? | — | 91 | 2729 | 2638 |
| lVar5 | (register, 0x4068, 8) | ? | — | 253 | 2976 | 2723 |
| lVar5 | (register, 0x4068, 8) | ? | — | 234 | 2724 | 2490 |
| lVar5 | (register, 0x4068, 8) | ? | — | 396 | 2991 | 2595 |
| lVar5 | (register, 0x4068, 8) | ? | — | 377 | 2719 | 2342 |
| lVar5 | (register, 0x4068, 8) | ? | — | 539 | 3006 | 2467 |
| lVar5 | (register, 0x4068, 8) | ? | — | 520 | 2714 | 2194 |
| lVar5 | (register, 0x4068, 8) | ? | — | 682 | 3021 | 2339 |
| lVar5 | (register, 0x4068, 8) | ? | — | 663 | 2709 | 2046 |
| lVar5 | (register, 0x4068, 8) | ? | — | 825 | 3036 | 2211 |
| lVar5 | (register, 0x4068, 8) | ? | — | 806 | 2704 | 1898 |
| lVar5 | (register, 0x4068, 8) | ? | — | 968 | 3051 | 2083 |
| lVar5 | (register, 0x4068, 8) | ? | — | 949 | 2699 | 1750 |
| lVar5 | (register, 0x4068, 8) | ? | — | 1111 | 3066 | 1955 |
| lVar5 | (register, 0x4068, 8) | ? | — | 1092 | 2694 | 1602 |
| lVar5 | (register, 0x4068, 8) | ? | — | 1254 | 3081 | 1827 |
| lVar5 | (register, 0x4068, 8) | ? | — | 1235 | 2691 | 1456 |
| lVar5 | (register, 0x4068, 8) | ? | — | 1397 | 3096 | 1699 |
| lVar5 | (register, 0x4068, 8) | ? | — | 1378 | 2689 | 1311 |
| lVar5 | (register, 0x4070, 8) | ? | — | 59 | 2956 | 2897 |
| lVar5 | (register, 0x4070, 8) | ? | — | 40 | 2793 | 2753 |
| lVar5 | (register, 0x4070, 8) | ? | — | 202 | 2971 | 2769 |
| lVar5 | (register, 0x4070, 8) | ? | — | 183 | 2787 | 2604 |
| lVar5 | (register, 0x4070, 8) | ? | — | 345 | 2986 | 2641 |
| lVar5 | (register, 0x4070, 8) | ? | — | 326 | 2781 | 2455 |
| lVar5 | (register, 0x4070, 8) | ? | — | 488 | 3001 | 2513 |
| lVar5 | (register, 0x4070, 8) | ? | — | 469 | 2775 | 2306 |
| lVar5 | (register, 0x4070, 8) | ? | — | 631 | 3016 | 2385 |
| lVar5 | (register, 0x4070, 8) | ? | — | 612 | 2769 | 2157 |
| lVar5 | (register, 0x4070, 8) | ? | — | 774 | 3031 | 2257 |
| lVar5 | (register, 0x4070, 8) | ? | — | 755 | 2763 | 2008 |
| lVar5 | (register, 0x4070, 8) | ? | — | 917 | 3046 | 2129 |
| lVar5 | (register, 0x4070, 8) | ? | — | 898 | 2757 | 1859 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1060 | 3061 | 2001 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1041 | 2751 | 1710 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1203 | 3076 | 1873 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1184 | 2745 | 1561 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1346 | 3091 | 1745 |
| lVar5 | (register, 0x4070, 8) | ? | — | 1327 | 2740 | 1413 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 22 | 2959 | 2937 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 165 | 2974 | 2809 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 308 | 2989 | 2681 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 451 | 3004 | 2553 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 594 | 3019 | 2425 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 737 | 3034 | 2297 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 880 | 3049 | 2169 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 1023 | 3064 | 2041 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 1166 | 3079 | 1913 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 1309 | 3094 | 1785 |
| pPed | (register, 0x4008, 8) | ? | — | 50 | 1388 | 1338 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractorManager * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4050, 8) | 0x6a27cc | PTRADD@0x6a27cc, INT_ADD@0x6a2828 |
| lVar3 | (register, 0x4050, 8) | 0x6a2848 | PTRADD@0x6a2848, INT_ADD@0x6a28a4 |
| lVar3 | (register, 0x4050, 8) | 0x6a28c4 | PTRADD@0x6a28c4, INT_ADD@0x6a2920 |
| lVar3 | (register, 0x4050, 8) | 0x6a2940 | PTRADD@0x6a2940, INT_ADD@0x6a299c |
| lVar3 | (register, 0x4050, 8) | 0x6a29bc | PTRADD@0x6a29bc, INT_ADD@0x6a2a18 |
| lVar3 | (register, 0x4050, 8) | 0x6a2a38 | PTRADD@0x6a2a38, INT_ADD@0x6a2a94 |
| lVar3 | (register, 0x4050, 8) | 0x6a2ab4 | PTRADD@0x6a2ab4, INT_ADD@0x6a2b10 |
| lVar3 | (register, 0x4050, 8) | 0x6a2b30 | PTRADD@0x6a2b30, INT_ADD@0x6a2b8c |
| lVar3 | (register, 0x4050, 8) | 0x6a2bac | PTRADD@0x6a2bac, INT_ADD@0x6a2c08 |
| lVar3 | (register, 0x4050, 8) | 0x6a2c28 | PTRADD@0x6a2c28, INT_ADD@0x6a2c84 |
| lVar5 | (register, 0x4068, 8) | 0x6a2810 | PTRADD@0x6a2810, INT_ADD@0x6a281c |
| lVar5 | (register, 0x4068, 8) | 0x6a288c | PTRADD@0x6a288c, INT_ADD@0x6a2898 |
| lVar5 | (register, 0x4068, 8) | 0x6a2908 | PTRADD@0x6a2908, INT_ADD@0x6a2914 |
| lVar5 | (register, 0x4068, 8) | 0x6a2984 | PTRADD@0x6a2984, INT_ADD@0x6a2990 |
| lVar5 | (register, 0x4068, 8) | 0x6a2a00 | PTRADD@0x6a2a00, INT_ADD@0x6a2a0c |
| lVar5 | (register, 0x4068, 8) | 0x6a2a7c | PTRADD@0x6a2a7c, INT_ADD@0x6a2a88 |
| lVar5 | (register, 0x4068, 8) | 0x6a2af8 | PTRADD@0x6a2af8, INT_ADD@0x6a2b04 |
| lVar5 | (register, 0x4068, 8) | 0x6a2b74 | PTRADD@0x6a2b74, INT_ADD@0x6a2b80 |
| lVar5 | (register, 0x4068, 8) | 0x6a2bf0 | PTRADD@0x6a2bf0, INT_ADD@0x6a2bfc |
| lVar5 | (register, 0x4068, 8) | 0x6a2c6c | PTRADD@0x6a2c6c, INT_ADD@0x6a2c78 |
| lVar5 | (register, 0x4070, 8) | 0x6a27e4 | PTRADD@0x6a27e4, INT_ADD@0x6a27f0 |
| lVar5 | (register, 0x4070, 8) | 0x6a2860 | PTRADD@0x6a2860, INT_ADD@0x6a286c |
| lVar5 | (register, 0x4070, 8) | 0x6a28dc | PTRADD@0x6a28dc, INT_ADD@0x6a28e8 |
| lVar5 | (register, 0x4070, 8) | 0x6a2958 | PTRADD@0x6a2958, INT_ADD@0x6a2964 |
| lVar5 | (register, 0x4070, 8) | 0x6a29d4 | PTRADD@0x6a29d4, INT_ADD@0x6a29e0 |
| lVar5 | (register, 0x4070, 8) | 0x6a2a50 | PTRADD@0x6a2a50, INT_ADD@0x6a2a5c |
| lVar5 | (register, 0x4070, 8) | 0x6a2acc | PTRADD@0x6a2acc, INT_ADD@0x6a2ad8 |
| lVar5 | (register, 0x4070, 8) | 0x6a2b48 | PTRADD@0x6a2b48, INT_ADD@0x6a2b54 |
| lVar5 | (register, 0x4070, 8) | 0x6a2bc4 | PTRADD@0x6a2bc4, INT_ADD@0x6a2bd0 |
| lVar5 | (register, 0x4070, 8) | 0x6a2c40 | PTRADD@0x6a2c40, INT_ADD@0x6a2c4c |

### SSA Def-Use Graph

Nodes: 132 | Edges: 420

## Decompiler AST

Nodes: 1381 | Edges: 1380

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a27b8 | — |
| block_1 | BlockNode | B1 | 0x6a27c4 | — |
| block_2 | BlockNode | B2 | 0x6a27cc | — |
| block_3 | BlockNode | B3 | 0x6a27dc | — |
| block_4 | BlockNode | B4 | 0x6a27e4 | — |
| block_5 | BlockNode | B5 | 0x6a2c98 | — |
| block_6 | BlockNode | B6 | 0x6a27f0 | — |
| block_7 | BlockNode | B7 | 0x6a27fc | — |
| block_8 | BlockNode | B8 | 0x6a2808 | — |
| block_9 | BlockNode | B9 | 0x6a2810 | — |
| block_10 | BlockNode | B10 | 0x6a2ca0 | — |
| block_11 | BlockNode | B11 | 0x6a281c | — |
| block_12 | BlockNode | B12 | 0x6a2828 | — |
| block_13 | BlockNode | B13 | 0x6a2834 | — |
| block_14 | BlockNode | B14 | 0x6a2840 | — |
| block_15 | BlockNode | B15 | 0x6a2848 | — |
| block_16 | BlockNode | B16 | 0x6a2858 | — |
| block_17 | BlockNode | B17 | 0x6a2860 | — |
| block_18 | BlockNode | B18 | 0x6a2ca8 | — |
| block_19 | BlockNode | B19 | 0x6a286c | — |
| block_20 | BlockNode | B20 | 0x6a2878 | — |
| block_21 | BlockNode | B21 | 0x6a2884 | — |
| block_22 | BlockNode | B22 | 0x6a288c | — |
| block_23 | BlockNode | B23 | 0x6a2cb0 | — |
| block_24 | BlockNode | B24 | 0x6a2898 | — |
| block_25 | BlockNode | B25 | 0x6a28a4 | — |
| block_26 | BlockNode | B26 | 0x6a28b0 | — |
| block_27 | BlockNode | B27 | 0x6a28bc | — |
| block_28 | BlockNode | B28 | 0x6a28c4 | — |
| block_29 | BlockNode | B29 | 0x6a28d4 | — |
| block_30 | BlockNode | B30 | 0x6a28dc | — |
| block_31 | BlockNode | B31 | 0x6a2cb8 | — |
| block_32 | BlockNode | B32 | 0x6a28e8 | — |
| block_33 | BlockNode | B33 | 0x6a28f4 | — |
| block_34 | BlockNode | B34 | 0x6a2900 | — |
| block_35 | BlockNode | B35 | 0x6a2908 | — |
| block_36 | BlockNode | B36 | 0x6a2cc0 | — |
| block_37 | BlockNode | B37 | 0x6a2914 | — |
| block_38 | BlockNode | B38 | 0x6a2920 | — |
| block_39 | BlockNode | B39 | 0x6a292c | — |
| block_40 | BlockNode | B40 | 0x6a2938 | — |
| block_41 | BlockNode | B41 | 0x6a2940 | — |
| block_42 | BlockNode | B42 | 0x6a2950 | — |
| block_43 | BlockNode | B43 | 0x6a2958 | — |
| block_44 | BlockNode | B44 | 0x6a2cc8 | — |
| block_45 | BlockNode | B45 | 0x6a2964 | — |
| block_46 | BlockNode | B46 | 0x6a2970 | — |
| block_47 | BlockNode | B47 | 0x6a297c | — |
| block_48 | BlockNode | B48 | 0x6a2984 | — |
| block_49 | BlockNode | B49 | 0x6a2cd0 | — |
| block_50 | BlockNode | B50 | 0x6a2990 | — |
| block_51 | BlockNode | B51 | 0x6a299c | — |
| block_52 | BlockNode | B52 | 0x6a29a8 | — |
| block_53 | BlockNode | B53 | 0x6a29b4 | — |
| block_54 | BlockNode | B54 | 0x6a29bc | — |
| block_55 | BlockNode | B55 | 0x6a29cc | — |
| block_56 | BlockNode | B56 | 0x6a29d4 | — |
| block_57 | BlockNode | B57 | 0x6a2cd8 | — |
| block_58 | BlockNode | B58 | 0x6a29e0 | — |
| block_59 | BlockNode | B59 | 0x6a29ec | — |
| block_60 | BlockNode | B60 | 0x6a29f8 | — |
| block_61 | BlockNode | B61 | 0x6a2a00 | — |
| block_62 | BlockNode | B62 | 0x6a2ce0 | — |
| block_63 | BlockNode | B63 | 0x6a2a0c | — |
| block_64 | BlockNode | B64 | 0x6a2a18 | — |
| block_65 | BlockNode | B65 | 0x6a2a24 | — |
| block_66 | BlockNode | B66 | 0x6a2a30 | — |
| block_67 | BlockNode | B67 | 0x6a2a38 | — |
| block_68 | BlockNode | B68 | 0x6a2a48 | — |
| block_69 | BlockNode | B69 | 0x6a2a50 | — |
| block_70 | BlockNode | B70 | 0x6a2ce8 | — |
| block_71 | BlockNode | B71 | 0x6a2a5c | — |
| block_72 | BlockNode | B72 | 0x6a2a68 | — |
| block_73 | BlockNode | B73 | 0x6a2a74 | — |
| block_74 | BlockNode | B74 | 0x6a2a7c | — |
| block_75 | BlockNode | B75 | 0x6a2cf0 | — |
| block_76 | BlockNode | B76 | 0x6a2a88 | — |
| block_77 | BlockNode | B77 | 0x6a2a94 | — |
| block_78 | BlockNode | B78 | 0x6a2aa0 | — |
| block_79 | BlockNode | B79 | 0x6a2aac | — |
| block_80 | BlockNode | B80 | 0x6a2ab4 | — |
| block_81 | BlockNode | B81 | 0x6a2ac4 | — |
| block_82 | BlockNode | B82 | 0x6a2acc | — |
| block_83 | BlockNode | B83 | 0x6a2cf8 | — |
| block_84 | BlockNode | B84 | 0x6a2ad8 | — |
| block_85 | BlockNode | B85 | 0x6a2ae4 | — |
| block_86 | BlockNode | B86 | 0x6a2af0 | — |
| block_87 | BlockNode | B87 | 0x6a2af8 | — |
| block_88 | BlockNode | B88 | 0x6a2d00 | — |
| block_89 | BlockNode | B89 | 0x6a2b04 | — |
| block_90 | BlockNode | B90 | 0x6a2b10 | — |
| block_91 | BlockNode | B91 | 0x6a2b1c | — |
| block_92 | BlockNode | B92 | 0x6a2b28 | — |
| block_93 | BlockNode | B93 | 0x6a2b30 | — |
| block_94 | BlockNode | B94 | 0x6a2b40 | — |
| block_95 | BlockNode | B95 | 0x6a2b48 | — |
| block_96 | BlockNode | B96 | 0x6a2d08 | — |
| block_97 | BlockNode | B97 | 0x6a2b54 | — |
| block_98 | BlockNode | B98 | 0x6a2b60 | — |
| block_99 | BlockNode | B99 | 0x6a2b6c | — |
| block_100 | BlockNode | B100 | 0x6a2b74 | — |
| block_101 | BlockNode | B101 | 0x6a2d10 | — |
| block_102 | BlockNode | B102 | 0x6a2b80 | — |
| block_103 | BlockNode | B103 | 0x6a2b8c | — |
| block_104 | BlockNode | B104 | 0x6a2b98 | — |
| block_105 | BlockNode | B105 | 0x6a2ba4 | — |
| block_106 | BlockNode | B106 | 0x6a2bac | — |
| block_107 | BlockNode | B107 | 0x6a2bbc | — |
| block_108 | BlockNode | B108 | 0x6a2bc4 | — |
| block_109 | BlockNode | B109 | 0x6a2d18 | — |
| block_110 | BlockNode | B110 | 0x6a2bd0 | — |
| block_111 | BlockNode | B111 | 0x6a2bdc | — |
| block_112 | BlockNode | B112 | 0x6a2be8 | — |
| block_113 | BlockNode | B113 | 0x6a2bf0 | — |
| block_114 | BlockNode | B114 | 0x6a2d20 | — |
| block_115 | BlockNode | B115 | 0x6a2bfc | — |
| block_116 | BlockNode | B116 | 0x6a2c08 | — |
| block_117 | BlockNode | B117 | 0x6a2c14 | — |
| block_118 | BlockNode | B118 | 0x6a2d28 | — |
| block_119 | BlockNode | B119 | 0x6a2c20 | — |
| block_120 | BlockNode | B120 | 0x6a2c28 | — |
| block_121 | BlockNode | B121 | 0x6a2c38 | — |
| block_122 | BlockNode | B122 | 0x6a2c40 | — |
| block_123 | BlockNode | B123 | 0x6a2d30 | — |
| block_124 | BlockNode | B124 | 0x6a2c4c | — |
| block_125 | BlockNode | B125 | 0x6a2c58 | — |
| block_126 | BlockNode | B126 | 0x6a2c64 | — |
| block_127 | BlockNode | B127 | 0x6a2c6c | — |
| block_128 | BlockNode | B128 | 0x6a2d38 | — |
| block_129 | BlockNode | B129 | 0x6a2c78 | — |
| block_130 | BlockNode | B130 | 0x6a2c84 | — |
| block_131 | BlockNode | B131 | 0x6a2c94 | — |
| stmt_0 | StmtNode | load | 0x6a27b8 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a27b8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x100008b6, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a27b8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a27b8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000226, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a27b8 | 4 |
| expr_9 | ExprNode | (unique, 0x100008b6, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a27c0 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100008ba, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6a27c0 | 6 |
| expr_13 | ExprNode | None (ram, 0x6a2834, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a27c0 | 7 |
| expr_15 | ExprNode | (unique, 0x100008ba, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_16 | StmtNode | load | 0x6a27c4 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a27c4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a27c4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000236, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a27c8 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6a27cc | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a27cc | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a27cc | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_30 | StmtNode | load | 0x6a27d0 | 15 |
| expr_31 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a27d0 | 16 |
| expr_33 | ExprNode | (register, 0x4060, 8) (unique, 0x100008be, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a27d0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a27d0 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024e, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a27d0 | 19 |
| expr_39 | ExprNode | (unique, 0x100008be, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a27d8 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100008c2, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6a27d8 | 21 |
| expr_43 | ExprNode | None (ram, 0x6a27fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a27d8 | 22 |
| expr_45 | ExprNode | (unique, 0x100008c2, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_46 | StmtNode | load | 0x6a27dc | 23 |
| expr_47 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a27dc | 24 |
| expr_49 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a27dc | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025e, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a27e0 | 26 |
| expr_53 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6a27e4 | 27 |
| expr_55 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a27e4 | 28 |
| expr_57 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a27e4 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8... | — | — |
| stmt_60 | StmtNode | assignment | 0x6a27e8 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6a27ec | 31 |
| expr_63 | ExprNode | None (ram, 0x6a2c98, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a27f0 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a27f8 | 33 |
| expr_67 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6a27f8 | 34 |
| expr_69 | ExprNode | None (ram, 0x6a27e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6a27fc | 35 |
| expr_71 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a27fc | 36 |
| expr_73 | ExprNode | (register, 0x4060, 8) (unique, 0x100008c6, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a27fc | 37 |
| expr_75 | ExprNode | (unique, 0x10000276, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a27fc | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000276, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a27fc | 39 |
| expr_79 | ExprNode | (unique, 0x100008c6, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a2804 | 40 |
| expr_81 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100008ca, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x6a2804 | 41 |
| expr_83 | ExprNode | None (ram, 0x6a2828, 1), (unique, 0x2400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a2804 | 42 |
| expr_85 | ExprNode | (unique, 0x100008ca, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | load | 0x6a2808 | 43 |
| expr_87 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a2808 | 44 |
| expr_89 | ExprNode | (unique, 0x10000286, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a2808 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000286, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a280c | 46 |
| expr_93 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6a2810 | 47 |
| expr_95 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a2810 | 48 |
| expr_97 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a2810 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8... | — | — |
| stmt_100 | StmtNode | assignment | 0x6a2814 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x6a2818 | 51 |
| expr_103 | ExprNode | None (ram, 0x6a2ca0, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a281c | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a2824 | 53 |
| expr_107 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6a2824 | 54 |
| expr_109 | ExprNode | None (ram, 0x6a2810, 1), (unique, 0x2400, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a2828 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a2830 | 56 |
| expr_113 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x6a2830 | 57 |
| expr_115 | ExprNode | None (ram, 0x6a27cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_116 | StmtNode | load | 0x6a2834 | 58 |
| expr_117 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a2834 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (unique, 0x100008ce, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a2834 | 60 |
| expr_121 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a2834 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029e, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a2834 | 62 |
| expr_125 | ExprNode | (unique, 0x100008ce, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a283c | 63 |
| expr_127 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100008d2, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x6a283c | 64 |
| expr_129 | ExprNode | None (ram, 0x6a28b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a283c | 65 |
| expr_131 | ExprNode | (unique, 0x100008d2, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_132 | StmtNode | load | 0x6a2840 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a2840 | 67 |
| expr_135 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a2840 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ae, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a2844 | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6a2848 | 70 |
| expr_141 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a2848 | 71 |
| expr_143 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a2848 | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_146 | StmtNode | load | 0x6a284c | 73 |
| expr_147 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a284c | 74 |
| expr_149 | ExprNode | (register, 0x4060, 8) (unique, 0x100008d6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a284c | 75 |
| expr_151 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a284c | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c6, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a284c | 77 |
| expr_155 | ExprNode | (unique, 0x100008d6, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a2854 | 78 |
| expr_157 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100008da, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x6a2854 | 79 |
| expr_159 | ExprNode | None (ram, 0x6a2878, 1), (unique, 0x2400, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a2854 | 80 |
| expr_161 | ExprNode | (unique, 0x100008da, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_162 | StmtNode | load | 0x6a2858 | 81 |
| expr_163 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a2858 | 82 |
| expr_165 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a2858 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d6, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a285c | 84 |
| expr_169 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x6a2860 | 85 |
| expr_171 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a2860 | 86 |
| expr_173 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a2860 | 87 |
| expr_175 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8... | — | — |
| stmt_176 | StmtNode | assignment | 0x6a2864 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (register, 0x4008, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x6a2868 | 89 |
| expr_179 | ExprNode | None (ram, 0x6a2ca8, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6a286c | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a2874 | 91 |
| expr_183 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x6a2874 | 92 |
| expr_185 | ExprNode | None (ram, 0x6a2860, 1), (unique, 0x2400, 1) | — | — |
| stmt_186 | StmtNode | load | 0x6a2878 | 93 |
| expr_187 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a2878 | 94 |
| expr_189 | ExprNode | (register, 0x4060, 8) (unique, 0x100008de, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a2878 | 95 |
| expr_191 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a2878 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ee, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6a2878 | 97 |
| expr_195 | ExprNode | (unique, 0x100008de, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a2880 | 98 |
| expr_197 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100008e2, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x6a2880 | 99 |
| expr_199 | ExprNode | None (ram, 0x6a28a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6a2880 | 100 |
| expr_201 | ExprNode | (unique, 0x100008e2, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_202 | StmtNode | load | 0x6a2884 | 101 |
| expr_203 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6a2884 | 102 |
| expr_205 | ExprNode | (unique, 0x100002fe, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a2884 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002fe, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a2888 | 104 |
| expr_209 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x6a288c | 105 |
| expr_211 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6a288c | 106 |
| expr_213 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a288c | 107 |
| expr_215 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8... | — | — |
| stmt_216 | StmtNode | assignment | 0x6a2890 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4008, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x6a2894 | 109 |
| expr_219 | ExprNode | None (ram, 0x6a2cb0, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6a2898 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6a28a0 | 111 |
| expr_223 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x6a28a0 | 112 |
| expr_225 | ExprNode | None (ram, 0x6a288c, 1), (unique, 0x2400, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6a28a4 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6a28ac | 114 |
| expr_229 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x6a28ac | 115 |
| expr_231 | ExprNode | None (ram, 0x6a2848, 1), (unique, 0x2400, 1) | — | — |
| stmt_232 | StmtNode | load | 0x6a28b0 | 116 |
| expr_233 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6a28b0 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (unique, 0x100008e6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6a28b0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000316, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6a28b0 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000316, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6a28b0 | 120 |
| expr_241 | ExprNode | (unique, 0x100008e6, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6a28b8 | 121 |
| expr_243 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100008ea, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x6a28b8 | 122 |
| expr_245 | ExprNode | None (ram, 0x6a292c, 1), (unique, 0x2400, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6a28b8 | 123 |
| expr_247 | ExprNode | (unique, 0x100008ea, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_248 | StmtNode | load | 0x6a28bc | 124 |
| expr_249 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6a28bc | 125 |
| expr_251 | ExprNode | (unique, 0x10000326, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6a28bc | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000326, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6a28c0 | 127 |
| expr_255 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | load | 0x6a28c4 | 128 |
| expr_257 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6a28c4 | 129 |
| expr_259 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6a28c4 | 130 |
| expr_261 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_262 | StmtNode | load | 0x6a28c8 | 131 |
| expr_263 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6a28c8 | 132 |
| expr_265 | ExprNode | (register, 0x4060, 8) (unique, 0x100008ee, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6a28c8 | 133 |
| expr_267 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6a28c8 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033e, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6a28c8 | 135 |
| expr_271 | ExprNode | (unique, 0x100008ee, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6a28d0 | 136 |
| expr_273 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100008f2, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x6a28d0 | 137 |
| expr_275 | ExprNode | None (ram, 0x6a28f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6a28d0 | 138 |
| expr_277 | ExprNode | (unique, 0x100008f2, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_278 | StmtNode | load | 0x6a28d4 | 139 |
| expr_279 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6a28d4 | 140 |
| expr_281 | ExprNode | (unique, 0x1000034e, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6a28d4 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000034e, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6a28d8 | 142 |
| expr_285 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | load | 0x6a28dc | 143 |
| expr_287 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6a28dc | 144 |
| expr_289 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6a28dc | 145 |
| expr_291 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8... | — | — |
| stmt_292 | StmtNode | assignment | 0x6a28e0 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (register, 0x4008, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x6a28e4 | 147 |
| expr_295 | ExprNode | None (ram, 0x6a2cb8, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6a28e8 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6a28f0 | 149 |
| expr_299 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x6a28f0 | 150 |
| expr_301 | ExprNode | None (ram, 0x6a28dc, 1), (unique, 0x2400, 1) | — | — |
| stmt_302 | StmtNode | load | 0x6a28f4 | 151 |
| expr_303 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6a28f4 | 152 |
| expr_305 | ExprNode | (register, 0x4060, 8) (unique, 0x100008f6, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6a28f4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000366, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6a28f4 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000366, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6a28f4 | 155 |
| expr_311 | ExprNode | (unique, 0x100008f6, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6a28fc | 156 |
| expr_313 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100008fa, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x6a28fc | 157 |
| expr_315 | ExprNode | None (ram, 0x6a2920, 1), (unique, 0x2400, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x6a28fc | 158 |
| expr_317 | ExprNode | (unique, 0x100008fa, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_318 | StmtNode | load | 0x6a2900 | 159 |
| expr_319 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6a2900 | 160 |
| expr_321 | ExprNode | (unique, 0x10000376, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6a2900 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000376, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6a2904 | 162 |
| expr_325 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | load | 0x6a2908 | 163 |
| expr_327 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6a2908 | 164 |
| expr_329 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6a2908 | 165 |
| expr_331 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8... | — | — |
| stmt_332 | StmtNode | assignment | 0x6a290c | 166 |
| expr_333 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4008, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x6a2910 | 167 |
| expr_335 | ExprNode | None (ram, 0x6a2cc0, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x6a2914 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6a291c | 169 |
| expr_339 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x6a291c | 170 |
| expr_341 | ExprNode | None (ram, 0x6a2908, 1), (unique, 0x2400, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x6a2920 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6a2928 | 172 |
| expr_345 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x6a2928 | 173 |
| expr_347 | ExprNode | None (ram, 0x6a28c4, 1), (unique, 0x2400, 1) | — | — |
| stmt_348 | StmtNode | load | 0x6a292c | 174 |
| expr_349 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6a292c | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (unique, 0x100008fe, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6a292c | 176 |
| expr_353 | ExprNode | (unique, 0x1000038e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6a292c | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000038e, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6a292c | 178 |
| expr_357 | ExprNode | (unique, 0x100008fe, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6a2934 | 179 |
| expr_359 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000902, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x6a2934 | 180 |
| expr_361 | ExprNode | None (ram, 0x6a29a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x6a2934 | 181 |
| expr_363 | ExprNode | (unique, 0x10000902, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_364 | StmtNode | load | 0x6a2938 | 182 |
| expr_365 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6a2938 | 183 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a27b8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6a27b8 | (register, 0x4040, 8) = int_sext((unique, 0x100008b6, 4)) | (register, 0x4040, 8) | (unique, 0x100008b6, 4) | inferred |
| 2 | 0x6a27b8 | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6a27b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000226, 8), (const, 0x4, 8) | inferred |
| 4 | 0x6a27b8 | (unique, 0x100008b6, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100008b6, 4) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x6a27c0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100008ba, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100008ba, 4) | inferred |
| 6 | 0x6a27c0 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2834, 1) |  | (ram, 0x6a2834, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x6a27c0 | (unique, 0x100008ba, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100008ba, 4) | (unique, 0x4cd00, 4) | inferred |
| 8 | 0x6a27c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6a27c4 | (unique, 0x10000236, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6a27c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000236, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6a27c8 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x6a27cc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x6a27cc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x6a27cc | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6a27d0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x6a27d0 | (register, 0x4060, 8) = int_sext((unique, 0x100008be, 4)) | (register, 0x4060, 8) | (unique, 0x100008be, 4) | inferred |
| 17 | 0x6a27d0 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x1000024e, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 18 | 0x6a27d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024e, 8), (const, 0x4, 8) | inferred |
| 19 | 0x6a27d0 | (unique, 0x100008be, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100008be, 4) | (unique, 0x4cd00, 4) | inferred |
| 20 | 0x6a27d8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100008c2, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100008c2, 4) | inferred |
| 21 | 0x6a27d8 | if ((unique, 0x2400, 1)) goto (ram, 0x6a27fc, 1) |  | (ram, 0x6a27fc, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x6a27d8 | (unique, 0x100008c2, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100008c2, 4) | (unique, 0x4cd00, 4) | inferred |
| 23 | 0x6a27dc | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6a27dc | (unique, 0x1000025e, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x1000025e, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 25 | 0x6a27dc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025e, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6a27e0 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x6a27e4 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x6a27e4 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x6a27e4 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6a27e8 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x6a27ec | if ((register, 0x108, 1)) goto (ram, 0x6a2c98, 1) |  | (ram, 0x6a2c98, 1), (register, 0x108, 1) | inferred |
| 32 | 0x6a27f0 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 33 | 0x6a27f8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 34 | 0x6a27f8 | if ((unique, 0x2400, 1)) goto (ram, 0x6a27e4, 1) |  | (ram, 0x6a27e4, 1), (unique, 0x2400, 1) | inferred |
| 35 | 0x6a27fc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x6a27fc | (register, 0x4060, 8) = int_sext((unique, 0x100008c6, 4)) | (register, 0x4060, 8) | (unique, 0x100008c6, 4) | inferred |
| 37 | 0x6a27fc | (unique, 0x10000276, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000276, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 38 | 0x6a27fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000276, 8), (const, 0x4, 8) | inferred |
| 39 | 0x6a27fc | (unique, 0x100008c6, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100008c6, 4) | (unique, 0x4cd00, 4) | inferred |
| 40 | 0x6a2804 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100008ca, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100008ca, 4) | inferred |
| 41 | 0x6a2804 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2828, 1) |  | (ram, 0x6a2828, 1), (unique, 0x2400, 1) | inferred |
| 42 | 0x6a2804 | (unique, 0x100008ca, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100008ca, 4) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x6a2808 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x6a2808 | (unique, 0x10000286, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000286, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 45 | 0x6a2808 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000286, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6a280c | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x6a2810 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 48 | 0x6a2810 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x6a2810 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6a2814 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4008, 8) | inferred |
| 51 | 0x6a2818 | if ((register, 0x108, 1)) goto (ram, 0x6a2ca0, 1) |  | (ram, 0x6a2ca0, 1), (register, 0x108, 1) | inferred |
| 52 | 0x6a281c | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 53 | 0x6a2824 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 54 | 0x6a2824 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2810, 1) |  | (ram, 0x6a2810, 1), (unique, 0x2400, 1) | inferred |
| 55 | 0x6a2828 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 56 | 0x6a2830 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 57 | 0x6a2830 | if ((unique, 0x2400, 1)) goto (ram, 0x6a27cc, 1) |  | (ram, 0x6a27cc, 1), (unique, 0x2400, 1) | inferred |
| 58 | 0x6a2834 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x6a2834 | (register, 0x4040, 8) = int_sext((unique, 0x100008ce, 4)) | (register, 0x4040, 8) | (unique, 0x100008ce, 4) | inferred |
| 60 | 0x6a2834 | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 61 | 0x6a2834 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029e, 8), (const, 0x4, 8) | inferred |
| 62 | 0x6a2834 | (unique, 0x100008ce, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100008ce, 4) | (unique, 0x4cd00, 4) | inferred |
| 63 | 0x6a283c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100008d2, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100008d2, 4) | inferred |
| 64 | 0x6a283c | if ((unique, 0x2400, 1)) goto (ram, 0x6a28b0, 1) |  | (ram, 0x6a28b0, 1), (unique, 0x2400, 1) | inferred |
| 65 | 0x6a283c | (unique, 0x100008d2, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100008d2, 4) | (unique, 0x4cd00, 4) | inferred |
| 66 | 0x6a2840 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x6a2840 | (unique, 0x100002ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 68 | 0x6a2840 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ae, 8), (const, 0x8, 8) | inferred |
| 69 | 0x6a2844 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x6a2848 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 71 | 0x6a2848 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x6a2848 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 73 | 0x6a284c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x6a284c | (register, 0x4060, 8) = int_sext((unique, 0x100008d6, 4)) | (register, 0x4060, 8) | (unique, 0x100008d6, 4) | inferred |
| 75 | 0x6a284c | (unique, 0x100002c6, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x100002c6, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 76 | 0x6a284c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c6, 8), (const, 0x4, 8) | inferred |
| 77 | 0x6a284c | (unique, 0x100008d6, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100008d6, 4) | (unique, 0x4cd00, 4) | inferred |
| 78 | 0x6a2854 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100008da, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100008da, 4) | inferred |
| 79 | 0x6a2854 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2878, 1) |  | (ram, 0x6a2878, 1), (unique, 0x2400, 1) | inferred |
| 80 | 0x6a2854 | (unique, 0x100008da, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100008da, 4) | (unique, 0x4cd00, 4) | inferred |
| 81 | 0x6a2858 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x6a2858 | (unique, 0x100002d6, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x100002d6, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 83 | 0x6a2858 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d6, 8), (const, 0x8, 8) | inferred |
| 84 | 0x6a285c | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 85 | 0x6a2860 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 86 | 0x6a2860 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 87 | 0x6a2860 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 88 | 0x6a2864 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 89 | 0x6a2868 | if ((register, 0x108, 1)) goto (ram, 0x6a2ca8, 1) |  | (ram, 0x6a2ca8, 1), (register, 0x108, 1) | inferred |
| 90 | 0x6a286c | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 91 | 0x6a2874 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 92 | 0x6a2874 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2860, 1) |  | (ram, 0x6a2860, 1), (unique, 0x2400, 1) | inferred |
| 93 | 0x6a2878 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x6a2878 | (register, 0x4060, 8) = int_sext((unique, 0x100008de, 4)) | (register, 0x4060, 8) | (unique, 0x100008de, 4) | inferred |
| 95 | 0x6a2878 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100002ee, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 96 | 0x6a2878 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ee, 8), (const, 0x4, 8) | inferred |
| 97 | 0x6a2878 | (unique, 0x100008de, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100008de, 4) | (unique, 0x4cd00, 4) | inferred |
| 98 | 0x6a2880 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100008e2, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100008e2, 4) | inferred |
| 99 | 0x6a2880 | if ((unique, 0x2400, 1)) goto (ram, 0x6a28a4, 1) |  | (ram, 0x6a28a4, 1), (unique, 0x2400, 1) | inferred |
| 100 | 0x6a2880 | (unique, 0x100008e2, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100008e2, 4) | (unique, 0x4cd00, 4) | inferred |
| 101 | 0x6a2884 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x6a2884 | (unique, 0x100002fe, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100002fe, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 103 | 0x6a2884 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fe, 8), (const, 0x8, 8) | inferred |
| 104 | 0x6a2888 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 105 | 0x6a288c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 106 | 0x6a288c | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 107 | 0x6a288c | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 108 | 0x6a2890 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4008, 8) | inferred |
| 109 | 0x6a2894 | if ((register, 0x108, 1)) goto (ram, 0x6a2cb0, 1) |  | (ram, 0x6a2cb0, 1), (register, 0x108, 1) | inferred |
| 110 | 0x6a2898 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 111 | 0x6a28a0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 112 | 0x6a28a0 | if ((unique, 0x2400, 1)) goto (ram, 0x6a288c, 1) |  | (ram, 0x6a288c, 1), (unique, 0x2400, 1) | inferred |
| 113 | 0x6a28a4 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 114 | 0x6a28ac | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 115 | 0x6a28ac | if ((unique, 0x2400, 1)) goto (ram, 0x6a2848, 1) |  | (ram, 0x6a2848, 1), (unique, 0x2400, 1) | inferred |
| 116 | 0x6a28b0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x6a28b0 | (register, 0x4040, 8) = int_sext((unique, 0x100008e6, 4)) | (register, 0x4040, 8) | (unique, 0x100008e6, 4) | inferred |
| 118 | 0x6a28b0 | (unique, 0x10000316, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000316, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 119 | 0x6a28b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000316, 8), (const, 0x4, 8) | inferred |
| 120 | 0x6a28b0 | (unique, 0x100008e6, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100008e6, 4) | (unique, 0x4cd00, 4) | inferred |
| 121 | 0x6a28b8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100008ea, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100008ea, 4) | inferred |
| 122 | 0x6a28b8 | if ((unique, 0x2400, 1)) goto (ram, 0x6a292c, 1) |  | (ram, 0x6a292c, 1), (unique, 0x2400, 1) | inferred |
| 123 | 0x6a28b8 | (unique, 0x100008ea, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100008ea, 4) | (unique, 0x4cd00, 4) | inferred |
| 124 | 0x6a28bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x6a28bc | (unique, 0x10000326, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000326, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 126 | 0x6a28bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000326, 8), (const, 0x8, 8) | inferred |
| 127 | 0x6a28c0 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 128 | 0x6a28c4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 129 | 0x6a28c4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 130 | 0x6a28c4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 131 | 0x6a28c8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x6a28c8 | (register, 0x4060, 8) = int_sext((unique, 0x100008ee, 4)) | (register, 0x4060, 8) | (unique, 0x100008ee, 4) | inferred |
| 133 | 0x6a28c8 | (unique, 0x1000033e, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x1000033e, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 134 | 0x6a28c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033e, 8), (const, 0x4, 8) | inferred |
| 135 | 0x6a28c8 | (unique, 0x100008ee, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100008ee, 4) | (unique, 0x4cd00, 4) | inferred |
| 136 | 0x6a28d0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100008f2, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100008f2, 4) | inferred |
| 137 | 0x6a28d0 | if ((unique, 0x2400, 1)) goto (ram, 0x6a28f4, 1) |  | (ram, 0x6a28f4, 1), (unique, 0x2400, 1) | inferred |
| 138 | 0x6a28d0 | (unique, 0x100008f2, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100008f2, 4) | (unique, 0x4cd00, 4) | inferred |
| 139 | 0x6a28d4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x6a28d4 | (unique, 0x1000034e, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x1000034e, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 141 | 0x6a28d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034e, 8), (const, 0x8, 8) | inferred |
| 142 | 0x6a28d8 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 143 | 0x6a28dc | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 144 | 0x6a28dc | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 145 | 0x6a28dc | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 146 | 0x6a28e0 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 147 | 0x6a28e4 | if ((register, 0x108, 1)) goto (ram, 0x6a2cb8, 1) |  | (ram, 0x6a2cb8, 1), (register, 0x108, 1) | inferred |
| 148 | 0x6a28e8 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 149 | 0x6a28f0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 150 | 0x6a28f0 | if ((unique, 0x2400, 1)) goto (ram, 0x6a28dc, 1) |  | (ram, 0x6a28dc, 1), (unique, 0x2400, 1) | inferred |
| 151 | 0x6a28f4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x6a28f4 | (register, 0x4060, 8) = int_sext((unique, 0x100008f6, 4)) | (register, 0x4060, 8) | (unique, 0x100008f6, 4) | inferred |
| 153 | 0x6a28f4 | (unique, 0x10000366, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000366, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 154 | 0x6a28f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000366, 8), (const, 0x4, 8) | inferred |
| 155 | 0x6a28f4 | (unique, 0x100008f6, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100008f6, 4) | (unique, 0x4cd00, 4) | inferred |
| 156 | 0x6a28fc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100008fa, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100008fa, 4) | inferred |
| 157 | 0x6a28fc | if ((unique, 0x2400, 1)) goto (ram, 0x6a2920, 1) |  | (ram, 0x6a2920, 1), (unique, 0x2400, 1) | inferred |
| 158 | 0x6a28fc | (unique, 0x100008fa, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100008fa, 4) | (unique, 0x4cd00, 4) | inferred |
| 159 | 0x6a2900 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x6a2900 | (unique, 0x10000376, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000376, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 161 | 0x6a2900 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000376, 8), (const, 0x8, 8) | inferred |
| 162 | 0x6a2904 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 163 | 0x6a2908 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 164 | 0x6a2908 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 165 | 0x6a2908 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 166 | 0x6a290c | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4008, 8) | inferred |
| 167 | 0x6a2910 | if ((register, 0x108, 1)) goto (ram, 0x6a2cc0, 1) |  | (ram, 0x6a2cc0, 1), (register, 0x108, 1) | inferred |
| 168 | 0x6a2914 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 169 | 0x6a291c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 170 | 0x6a291c | if ((unique, 0x2400, 1)) goto (ram, 0x6a2908, 1) |  | (ram, 0x6a2908, 1), (unique, 0x2400, 1) | inferred |
| 171 | 0x6a2920 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 172 | 0x6a2928 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 173 | 0x6a2928 | if ((unique, 0x2400, 1)) goto (ram, 0x6a28c4, 1) |  | (ram, 0x6a28c4, 1), (unique, 0x2400, 1) | inferred |
| 174 | 0x6a292c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x6a292c | (register, 0x4040, 8) = int_sext((unique, 0x100008fe, 4)) | (register, 0x4040, 8) | (unique, 0x100008fe, 4) | inferred |
| 176 | 0x6a292c | (unique, 0x1000038e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 177 | 0x6a292c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038e, 8), (const, 0x4, 8) | inferred |
| 178 | 0x6a292c | (unique, 0x100008fe, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100008fe, 4) | (unique, 0x4cd00, 4) | inferred |
| 179 | 0x6a2934 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000902, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000902, 4) | inferred |
| 180 | 0x6a2934 | if ((unique, 0x2400, 1)) goto (ram, 0x6a29a8, 1) |  | (ram, 0x6a29a8, 1), (unique, 0x2400, 1) | inferred |
| 181 | 0x6a2934 | (unique, 0x10000902, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000902, 4) | (unique, 0x4cd00, 4) | inferred |
| 182 | 0x6a2938 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x6a2938 | (unique, 0x1000039e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000039e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 184 | 0x6a2938 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039e, 8), (const, 0x8, 8) | inferred |
| 185 | 0x6a293c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 186 | 0x6a2940 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 187 | 0x6a2940 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 188 | 0x6a2940 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 189 | 0x6a2944 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x6a2944 | (register, 0x4060, 8) = int_sext((unique, 0x10000906, 4)) | (register, 0x4060, 8) | (unique, 0x10000906, 4) | inferred |
| 191 | 0x6a2944 | (unique, 0x100003b6, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x100003b6, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 192 | 0x6a2944 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b6, 8), (const, 0x4, 8) | inferred |
| 193 | 0x6a2944 | (unique, 0x10000906, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000906, 4) | (unique, 0x4cd00, 4) | inferred |
| 194 | 0x6a294c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000090a, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000090a, 4) | inferred |
| 195 | 0x6a294c | if ((unique, 0x2400, 1)) goto (ram, 0x6a2970, 1) |  | (ram, 0x6a2970, 1), (unique, 0x2400, 1) | inferred |
| 196 | 0x6a294c | (unique, 0x1000090a, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000090a, 4) | (unique, 0x4cd00, 4) | inferred |
| 197 | 0x6a2950 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x6a2950 | (unique, 0x100003c6, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x100003c6, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 199 | 0x6a2950 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c6, 8), (const, 0x8, 8) | inferred |
| 200 | 0x6a2954 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 201 | 0x6a2958 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 202 | 0x6a2958 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 203 | 0x6a2958 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 204 | 0x6a295c | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 205 | 0x6a2960 | if ((register, 0x108, 1)) goto (ram, 0x6a2cc8, 1) |  | (ram, 0x6a2cc8, 1), (register, 0x108, 1) | inferred |
| 206 | 0x6a2964 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 207 | 0x6a296c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 208 | 0x6a296c | if ((unique, 0x2400, 1)) goto (ram, 0x6a2958, 1) |  | (ram, 0x6a2958, 1), (unique, 0x2400, 1) | inferred |
| 209 | 0x6a2970 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x6a2970 | (register, 0x4060, 8) = int_sext((unique, 0x1000090e, 4)) | (register, 0x4060, 8) | (unique, 0x1000090e, 4) | inferred |
| 211 | 0x6a2970 | (unique, 0x100003de, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100003de, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 212 | 0x6a2970 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003de, 8), (const, 0x4, 8) | inferred |
| 213 | 0x6a2970 | (unique, 0x1000090e, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000090e, 4) | (unique, 0x4cd00, 4) | inferred |
| 214 | 0x6a2978 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000912, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000912, 4) | inferred |
| 215 | 0x6a2978 | if ((unique, 0x2400, 1)) goto (ram, 0x6a299c, 1) |  | (ram, 0x6a299c, 1), (unique, 0x2400, 1) | inferred |
| 216 | 0x6a2978 | (unique, 0x10000912, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000912, 4) | (unique, 0x4cd00, 4) | inferred |
| 217 | 0x6a297c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x6a297c | (unique, 0x100003ee, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100003ee, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 219 | 0x6a297c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ee, 8), (const, 0x8, 8) | inferred |
| 220 | 0x6a2980 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 221 | 0x6a2984 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 222 | 0x6a2984 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 223 | 0x6a2984 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 224 | 0x6a2988 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4008, 8) | inferred |
| 225 | 0x6a298c | if ((register, 0x108, 1)) goto (ram, 0x6a2cd0, 1) |  | (ram, 0x6a2cd0, 1), (register, 0x108, 1) | inferred |
| 226 | 0x6a2990 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 227 | 0x6a2998 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 228 | 0x6a2998 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2984, 1) |  | (ram, 0x6a2984, 1), (unique, 0x2400, 1) | inferred |
| 229 | 0x6a299c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 230 | 0x6a29a4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 231 | 0x6a29a4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2940, 1) |  | (ram, 0x6a2940, 1), (unique, 0x2400, 1) | inferred |
| 232 | 0x6a29a8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x6a29a8 | (register, 0x4040, 8) = int_sext((unique, 0x10000916, 4)) | (register, 0x4040, 8) | (unique, 0x10000916, 4) | inferred |
| 234 | 0x6a29a8 | (unique, 0x10000406, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000406, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 235 | 0x6a29a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000406, 8), (const, 0x4, 8) | inferred |
| 236 | 0x6a29a8 | (unique, 0x10000916, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000916, 4) | (unique, 0x4cd00, 4) | inferred |
| 237 | 0x6a29b0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000091a, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000091a, 4) | inferred |
| 238 | 0x6a29b0 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2a24, 1) |  | (ram, 0x6a2a24, 1), (unique, 0x2400, 1) | inferred |
| 239 | 0x6a29b0 | (unique, 0x1000091a, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000091a, 4) | (unique, 0x4cd00, 4) | inferred |
| 240 | 0x6a29b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x6a29b4 | (unique, 0x10000416, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000416, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 242 | 0x6a29b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000416, 8), (const, 0x8, 8) | inferred |
| 243 | 0x6a29b8 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 244 | 0x6a29bc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 245 | 0x6a29bc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 246 | 0x6a29bc | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 247 | 0x6a29c0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x6a29c0 | (register, 0x4060, 8) = int_sext((unique, 0x1000091e, 4)) | (register, 0x4060, 8) | (unique, 0x1000091e, 4) | inferred |
| 249 | 0x6a29c0 | (unique, 0x1000042e, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x1000042e, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 250 | 0x6a29c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042e, 8), (const, 0x4, 8) | inferred |
| 251 | 0x6a29c0 | (unique, 0x1000091e, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000091e, 4) | (unique, 0x4cd00, 4) | inferred |
| 252 | 0x6a29c8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000922, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000922, 4) | inferred |
| 253 | 0x6a29c8 | if ((unique, 0x2400, 1)) goto (ram, 0x6a29ec, 1) |  | (ram, 0x6a29ec, 1), (unique, 0x2400, 1) | inferred |
| 254 | 0x6a29c8 | (unique, 0x10000922, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000922, 4) | (unique, 0x4cd00, 4) | inferred |
| 255 | 0x6a29cc | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 256 | 0x6a29cc | (unique, 0x1000043e, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x1000043e, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 257 | 0x6a29cc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000043e, 8), (const, 0x8, 8) | inferred |
| 258 | 0x6a29d0 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 259 | 0x6a29d4 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 260 | 0x6a29d4 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 261 | 0x6a29d4 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 262 | 0x6a29d8 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 263 | 0x6a29dc | if ((register, 0x108, 1)) goto (ram, 0x6a2cd8, 1) |  | (ram, 0x6a2cd8, 1), (register, 0x108, 1) | inferred |
| 264 | 0x6a29e0 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 265 | 0x6a29e8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 266 | 0x6a29e8 | if ((unique, 0x2400, 1)) goto (ram, 0x6a29d4, 1) |  | (ram, 0x6a29d4, 1), (unique, 0x2400, 1) | inferred |
| 267 | 0x6a29ec | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 268 | 0x6a29ec | (register, 0x4060, 8) = int_sext((unique, 0x10000926, 4)) | (register, 0x4060, 8) | (unique, 0x10000926, 4) | inferred |
| 269 | 0x6a29ec | (unique, 0x10000456, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000456, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 270 | 0x6a29ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000456, 8), (const, 0x4, 8) | inferred |
| 271 | 0x6a29ec | (unique, 0x10000926, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000926, 4) | (unique, 0x4cd00, 4) | inferred |
| 272 | 0x6a29f4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000092a, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000092a, 4) | inferred |
| 273 | 0x6a29f4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2a18, 1) |  | (ram, 0x6a2a18, 1), (unique, 0x2400, 1) | inferred |
| 274 | 0x6a29f4 | (unique, 0x1000092a, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000092a, 4) | (unique, 0x4cd00, 4) | inferred |
| 275 | 0x6a29f8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 276 | 0x6a29f8 | (unique, 0x10000466, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000466, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 277 | 0x6a29f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000466, 8), (const, 0x8, 8) | inferred |
| 278 | 0x6a29fc | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 279 | 0x6a2a00 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 280 | 0x6a2a00 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 281 | 0x6a2a00 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 282 | 0x6a2a04 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4008, 8) | inferred |
| 283 | 0x6a2a08 | if ((register, 0x108, 1)) goto (ram, 0x6a2ce0, 1) |  | (ram, 0x6a2ce0, 1), (register, 0x108, 1) | inferred |
| 284 | 0x6a2a0c | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 285 | 0x6a2a14 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 286 | 0x6a2a14 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2a00, 1) |  | (ram, 0x6a2a00, 1), (unique, 0x2400, 1) | inferred |
| 287 | 0x6a2a18 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 288 | 0x6a2a20 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 289 | 0x6a2a20 | if ((unique, 0x2400, 1)) goto (ram, 0x6a29bc, 1) |  | (ram, 0x6a29bc, 1), (unique, 0x2400, 1) | inferred |
| 290 | 0x6a2a24 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 291 | 0x6a2a24 | (register, 0x4040, 8) = int_sext((unique, 0x1000092e, 4)) | (register, 0x4040, 8) | (unique, 0x1000092e, 4) | inferred |
| 292 | 0x6a2a24 | (unique, 0x1000047e, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000047e, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 293 | 0x6a2a24 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047e, 8), (const, 0x4, 8) | inferred |
| 294 | 0x6a2a24 | (unique, 0x1000092e, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000092e, 4) | (unique, 0x4cd00, 4) | inferred |
| 295 | 0x6a2a2c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000932, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000932, 4) | inferred |
| 296 | 0x6a2a2c | if ((unique, 0x2400, 1)) goto (ram, 0x6a2aa0, 1) |  | (ram, 0x6a2aa0, 1), (unique, 0x2400, 1) | inferred |
| 297 | 0x6a2a2c | (unique, 0x10000932, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000932, 4) | (unique, 0x4cd00, 4) | inferred |
| 298 | 0x6a2a30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 299 | 0x6a2a30 | (unique, 0x1000048e, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000048e, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 300 | 0x6a2a30 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000048e, 8), (const, 0x8, 8) | inferred |
| 301 | 0x6a2a34 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 302 | 0x6a2a38 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 303 | 0x6a2a38 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 304 | 0x6a2a38 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 305 | 0x6a2a3c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 306 | 0x6a2a3c | (register, 0x4060, 8) = int_sext((unique, 0x10000936, 4)) | (register, 0x4060, 8) | (unique, 0x10000936, 4) | inferred |
| 307 | 0x6a2a3c | (unique, 0x100004a6, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x100004a6, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 308 | 0x6a2a3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a6, 8), (const, 0x4, 8) | inferred |
| 309 | 0x6a2a3c | (unique, 0x10000936, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000936, 4) | (unique, 0x4cd00, 4) | inferred |
| 310 | 0x6a2a44 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000093a, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000093a, 4) | inferred |
| 311 | 0x6a2a44 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2a68, 1) |  | (ram, 0x6a2a68, 1), (unique, 0x2400, 1) | inferred |
| 312 | 0x6a2a44 | (unique, 0x1000093a, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000093a, 4) | (unique, 0x4cd00, 4) | inferred |
| 313 | 0x6a2a48 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 314 | 0x6a2a48 | (unique, 0x100004b6, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x100004b6, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 315 | 0x6a2a48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b6, 8), (const, 0x8, 8) | inferred |
| 316 | 0x6a2a4c | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 317 | 0x6a2a50 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 318 | 0x6a2a50 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 319 | 0x6a2a50 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 320 | 0x6a2a54 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 321 | 0x6a2a58 | if ((register, 0x108, 1)) goto (ram, 0x6a2ce8, 1) |  | (ram, 0x6a2ce8, 1), (register, 0x108, 1) | inferred |
| 322 | 0x6a2a5c | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 323 | 0x6a2a64 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 324 | 0x6a2a64 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2a50, 1) |  | (ram, 0x6a2a50, 1), (unique, 0x2400, 1) | inferred |
| 325 | 0x6a2a68 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 326 | 0x6a2a68 | (register, 0x4060, 8) = int_sext((unique, 0x1000093e, 4)) | (register, 0x4060, 8) | (unique, 0x1000093e, 4) | inferred |
| 327 | 0x6a2a68 | (unique, 0x100004ce, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100004ce, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 328 | 0x6a2a68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ce, 8), (const, 0x4, 8) | inferred |
| 329 | 0x6a2a68 | (unique, 0x1000093e, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000093e, 4) | (unique, 0x4cd00, 4) | inferred |
| 330 | 0x6a2a70 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000942, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000942, 4) | inferred |
| 331 | 0x6a2a70 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2a94, 1) |  | (ram, 0x6a2a94, 1), (unique, 0x2400, 1) | inferred |
| 332 | 0x6a2a70 | (unique, 0x10000942, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000942, 4) | (unique, 0x4cd00, 4) | inferred |
| 333 | 0x6a2a74 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 334 | 0x6a2a74 | (unique, 0x100004de, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100004de, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 335 | 0x6a2a74 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004de, 8), (const, 0x8, 8) | inferred |
| 336 | 0x6a2a78 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 337 | 0x6a2a7c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 338 | 0x6a2a7c | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 339 | 0x6a2a7c | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 340 | 0x6a2a80 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4008, 8) | inferred |
| 341 | 0x6a2a84 | if ((register, 0x108, 1)) goto (ram, 0x6a2cf0, 1) |  | (ram, 0x6a2cf0, 1), (register, 0x108, 1) | inferred |
| 342 | 0x6a2a88 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 343 | 0x6a2a90 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 344 | 0x6a2a90 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2a7c, 1) |  | (ram, 0x6a2a7c, 1), (unique, 0x2400, 1) | inferred |
| 345 | 0x6a2a94 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 346 | 0x6a2a9c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 347 | 0x6a2a9c | if ((unique, 0x2400, 1)) goto (ram, 0x6a2a38, 1) |  | (ram, 0x6a2a38, 1), (unique, 0x2400, 1) | inferred |
| 348 | 0x6a2aa0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 349 | 0x6a2aa0 | (register, 0x4040, 8) = int_sext((unique, 0x10000946, 4)) | (register, 0x4040, 8) | (unique, 0x10000946, 4) | inferred |
| 350 | 0x6a2aa0 | (unique, 0x100004f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100004f6, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 351 | 0x6a2aa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f6, 8), (const, 0x4, 8) | inferred |
| 352 | 0x6a2aa0 | (unique, 0x10000946, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000946, 4) | (unique, 0x4cd00, 4) | inferred |
| 353 | 0x6a2aa8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000094a, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000094a, 4) | inferred |
| 354 | 0x6a2aa8 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2b1c, 1) |  | (ram, 0x6a2b1c, 1), (unique, 0x2400, 1) | inferred |
| 355 | 0x6a2aa8 | (unique, 0x1000094a, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000094a, 4) | (unique, 0x4cd00, 4) | inferred |
| 356 | 0x6a2aac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 357 | 0x6a2aac | (unique, 0x10000506, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000506, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 358 | 0x6a2aac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000506, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000506, 8), (const, 0x8, 8) | inferred |
| 359 | 0x6a2ab0 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 360 | 0x6a2ab4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 361 | 0x6a2ab4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 362 | 0x6a2ab4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 363 | 0x6a2ab8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 364 | 0x6a2ab8 | (register, 0x4060, 8) = int_sext((unique, 0x1000094e, 4)) | (register, 0x4060, 8) | (unique, 0x1000094e, 4) | inferred |
| 365 | 0x6a2ab8 | (unique, 0x1000051e, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x1000051e, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 366 | 0x6a2ab8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051e, 8), (const, 0x4, 8) | inferred |
| 367 | 0x6a2ab8 | (unique, 0x1000094e, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000094e, 4) | (unique, 0x4cd00, 4) | inferred |
| 368 | 0x6a2ac0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000952, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000952, 4) | inferred |
| 369 | 0x6a2ac0 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2ae4, 1) |  | (ram, 0x6a2ae4, 1), (unique, 0x2400, 1) | inferred |
| 370 | 0x6a2ac0 | (unique, 0x10000952, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000952, 4) | (unique, 0x4cd00, 4) | inferred |
| 371 | 0x6a2ac4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 372 | 0x6a2ac4 | (unique, 0x1000052e, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x1000052e, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 373 | 0x6a2ac4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000052e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000052e, 8), (const, 0x8, 8) | inferred |
| 374 | 0x6a2ac8 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 375 | 0x6a2acc | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 376 | 0x6a2acc | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 377 | 0x6a2acc | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 378 | 0x6a2ad0 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 379 | 0x6a2ad4 | if ((register, 0x108, 1)) goto (ram, 0x6a2cf8, 1) |  | (ram, 0x6a2cf8, 1), (register, 0x108, 1) | inferred |
| 380 | 0x6a2ad8 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 381 | 0x6a2ae0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 382 | 0x6a2ae0 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2acc, 1) |  | (ram, 0x6a2acc, 1), (unique, 0x2400, 1) | inferred |
| 383 | 0x6a2ae4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 384 | 0x6a2ae4 | (register, 0x4060, 8) = int_sext((unique, 0x10000956, 4)) | (register, 0x4060, 8) | (unique, 0x10000956, 4) | inferred |
| 385 | 0x6a2ae4 | (unique, 0x10000546, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000546, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 386 | 0x6a2ae4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000546, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000546, 8), (const, 0x4, 8) | inferred |
| 387 | 0x6a2ae4 | (unique, 0x10000956, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000956, 4) | (unique, 0x4cd00, 4) | inferred |
| 388 | 0x6a2aec | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000095a, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000095a, 4) | inferred |
| 389 | 0x6a2aec | if ((unique, 0x2400, 1)) goto (ram, 0x6a2b10, 1) |  | (ram, 0x6a2b10, 1), (unique, 0x2400, 1) | inferred |
| 390 | 0x6a2aec | (unique, 0x1000095a, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000095a, 4) | (unique, 0x4cd00, 4) | inferred |
| 391 | 0x6a2af0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 392 | 0x6a2af0 | (unique, 0x10000556, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000556, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 393 | 0x6a2af0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000556, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000556, 8), (const, 0x8, 8) | inferred |
| 394 | 0x6a2af4 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 395 | 0x6a2af8 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 396 | 0x6a2af8 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 397 | 0x6a2af8 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 398 | 0x6a2afc | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4008, 8) | inferred |
| 399 | 0x6a2b00 | if ((register, 0x108, 1)) goto (ram, 0x6a2d00, 1) |  | (ram, 0x6a2d00, 1), (register, 0x108, 1) | inferred |
| 400 | 0x6a2b04 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 401 | 0x6a2b0c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 402 | 0x6a2b0c | if ((unique, 0x2400, 1)) goto (ram, 0x6a2af8, 1) |  | (ram, 0x6a2af8, 1), (unique, 0x2400, 1) | inferred |
| 403 | 0x6a2b10 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 404 | 0x6a2b18 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 405 | 0x6a2b18 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2ab4, 1) |  | (ram, 0x6a2ab4, 1), (unique, 0x2400, 1) | inferred |
| 406 | 0x6a2b1c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 407 | 0x6a2b1c | (register, 0x4040, 8) = int_sext((unique, 0x1000095e, 4)) | (register, 0x4040, 8) | (unique, 0x1000095e, 4) | inferred |
| 408 | 0x6a2b1c | (unique, 0x1000056e, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000056e, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 409 | 0x6a2b1c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000056e, 8), (const, 0x4, 8) | inferred |
| 410 | 0x6a2b1c | (unique, 0x1000095e, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000095e, 4) | (unique, 0x4cd00, 4) | inferred |
| 411 | 0x6a2b24 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000962, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000962, 4) | inferred |
| 412 | 0x6a2b24 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2b98, 1) |  | (ram, 0x6a2b98, 1), (unique, 0x2400, 1) | inferred |
| 413 | 0x6a2b24 | (unique, 0x10000962, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000962, 4) | (unique, 0x4cd00, 4) | inferred |
| 414 | 0x6a2b28 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 415 | 0x6a2b28 | (unique, 0x1000057e, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000057e, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 416 | 0x6a2b28 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000057e, 8), (const, 0x8, 8) | inferred |
| 417 | 0x6a2b2c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 418 | 0x6a2b30 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 419 | 0x6a2b30 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 420 | 0x6a2b30 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 421 | 0x6a2b34 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 422 | 0x6a2b34 | (register, 0x4060, 8) = int_sext((unique, 0x10000966, 4)) | (register, 0x4060, 8) | (unique, 0x10000966, 4) | inferred |
| 423 | 0x6a2b34 | (unique, 0x10000596, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x10000596, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 424 | 0x6a2b34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000596, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000596, 8), (const, 0x4, 8) | inferred |
| 425 | 0x6a2b34 | (unique, 0x10000966, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000966, 4) | (unique, 0x4cd00, 4) | inferred |
| 426 | 0x6a2b3c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000096a, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000096a, 4) | inferred |
| 427 | 0x6a2b3c | if ((unique, 0x2400, 1)) goto (ram, 0x6a2b60, 1) |  | (ram, 0x6a2b60, 1), (unique, 0x2400, 1) | inferred |
| 428 | 0x6a2b3c | (unique, 0x1000096a, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000096a, 4) | (unique, 0x4cd00, 4) | inferred |
| 429 | 0x6a2b40 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 430 | 0x6a2b40 | (unique, 0x100005a6, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x100005a6, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 431 | 0x6a2b40 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005a6, 8), (const, 0x8, 8) | inferred |
| 432 | 0x6a2b44 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 433 | 0x6a2b48 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 434 | 0x6a2b48 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 435 | 0x6a2b48 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 436 | 0x6a2b4c | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 437 | 0x6a2b50 | if ((register, 0x108, 1)) goto (ram, 0x6a2d08, 1) |  | (ram, 0x6a2d08, 1), (register, 0x108, 1) | inferred |
| 438 | 0x6a2b54 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 439 | 0x6a2b5c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 440 | 0x6a2b5c | if ((unique, 0x2400, 1)) goto (ram, 0x6a2b48, 1) |  | (ram, 0x6a2b48, 1), (unique, 0x2400, 1) | inferred |
| 441 | 0x6a2b60 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 442 | 0x6a2b60 | (register, 0x4060, 8) = int_sext((unique, 0x1000096e, 4)) | (register, 0x4060, 8) | (unique, 0x1000096e, 4) | inferred |
| 443 | 0x6a2b60 | (unique, 0x100005be, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100005be, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 444 | 0x6a2b60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005be, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005be, 8), (const, 0x4, 8) | inferred |
| 445 | 0x6a2b60 | (unique, 0x1000096e, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000096e, 4) | (unique, 0x4cd00, 4) | inferred |
| 446 | 0x6a2b68 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000972, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000972, 4) | inferred |
| 447 | 0x6a2b68 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2b8c, 1) |  | (ram, 0x6a2b8c, 1), (unique, 0x2400, 1) | inferred |
| 448 | 0x6a2b68 | (unique, 0x10000972, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000972, 4) | (unique, 0x4cd00, 4) | inferred |
| 449 | 0x6a2b6c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 450 | 0x6a2b6c | (unique, 0x100005ce, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100005ce, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 451 | 0x6a2b6c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ce, 8), (const, 0x8, 8) | inferred |
| 452 | 0x6a2b70 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 453 | 0x6a2b74 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 454 | 0x6a2b74 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 455 | 0x6a2b74 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 456 | 0x6a2b78 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4008, 8) | inferred |
| 457 | 0x6a2b7c | if ((register, 0x108, 1)) goto (ram, 0x6a2d10, 1) |  | (ram, 0x6a2d10, 1), (register, 0x108, 1) | inferred |
| 458 | 0x6a2b80 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 459 | 0x6a2b88 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 460 | 0x6a2b88 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2b74, 1) |  | (ram, 0x6a2b74, 1), (unique, 0x2400, 1) | inferred |
| 461 | 0x6a2b8c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 462 | 0x6a2b94 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 463 | 0x6a2b94 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2b30, 1) |  | (ram, 0x6a2b30, 1), (unique, 0x2400, 1) | inferred |
| 464 | 0x6a2b98 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 465 | 0x6a2b98 | (register, 0x4040, 8) = int_sext((unique, 0x10000976, 4)) | (register, 0x4040, 8) | (unique, 0x10000976, 4) | inferred |
| 466 | 0x6a2b98 | (unique, 0x100005e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100005e6, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 467 | 0x6a2b98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e6, 8), (const, 0x4, 8) | inferred |
| 468 | 0x6a2b98 | (unique, 0x10000976, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000976, 4) | (unique, 0x4cd00, 4) | inferred |
| 469 | 0x6a2ba0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000097a, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000097a, 4) | inferred |
| 470 | 0x6a2ba0 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2c14, 1) |  | (ram, 0x6a2c14, 1), (unique, 0x2400, 1) | inferred |
| 471 | 0x6a2ba0 | (unique, 0x1000097a, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000097a, 4) | (unique, 0x4cd00, 4) | inferred |
| 472 | 0x6a2ba4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 473 | 0x6a2ba4 | (unique, 0x100005f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100005f6, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 474 | 0x6a2ba4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f6, 8), (const, 0x8, 8) | inferred |
| 475 | 0x6a2ba8 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 476 | 0x6a2bac | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 477 | 0x6a2bac | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 478 | 0x6a2bac | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 479 | 0x6a2bb0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 480 | 0x6a2bb0 | (register, 0x4060, 8) = int_sext((unique, 0x1000097e, 4)) | (register, 0x4060, 8) | (unique, 0x1000097e, 4) | inferred |
| 481 | 0x6a2bb0 | (unique, 0x1000060e, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x1000060e, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 482 | 0x6a2bb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000060e, 8), (const, 0x4, 8) | inferred |
| 483 | 0x6a2bb0 | (unique, 0x1000097e, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000097e, 4) | (unique, 0x4cd00, 4) | inferred |
| 484 | 0x6a2bb8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000982, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000982, 4) | inferred |
| 485 | 0x6a2bb8 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2bdc, 1) |  | (ram, 0x6a2bdc, 1), (unique, 0x2400, 1) | inferred |
| 486 | 0x6a2bb8 | (unique, 0x10000982, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000982, 4) | (unique, 0x4cd00, 4) | inferred |
| 487 | 0x6a2bbc | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 488 | 0x6a2bbc | (unique, 0x1000061e, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x1000061e, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 489 | 0x6a2bbc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000061e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000061e, 8), (const, 0x8, 8) | inferred |
| 490 | 0x6a2bc0 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 491 | 0x6a2bc4 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 492 | 0x6a2bc4 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 493 | 0x6a2bc4 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 494 | 0x6a2bc8 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 495 | 0x6a2bcc | if ((register, 0x108, 1)) goto (ram, 0x6a2d18, 1) |  | (ram, 0x6a2d18, 1), (register, 0x108, 1) | inferred |
| 496 | 0x6a2bd0 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 497 | 0x6a2bd8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 498 | 0x6a2bd8 | if ((unique, 0x2400, 1)) goto (ram, 0x6a2bc4, 1) |  | (ram, 0x6a2bc4, 1), (unique, 0x2400, 1) | inferred |
| 499 | 0x6a2bdc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |

## Control Flow Graph (CFG)

**Basic Blocks:** 132 | **Edges:** 190

```mermaid
flowchart TD
    BB0["Block 0\n0x6a27b8\n0x6a27c0"]
    BB1["Block 1\n0x6a27c4\n0x6a27c8"]
    BB2["Block 2\n0x6a27cc\n0x6a27d8"]
    BB3["Block 3\n0x6a27dc\n0x6a27e0"]
    BB4["Block 4\n0x6a27e4\n0x6a27ec"]
    BB5["Block 5\n0x6a2c98\n0x6a2c9c"]
    BB6["Block 6\n0x6a27f0\n0x6a27f8"]
    BB7["Block 7\n0x6a27fc\n0x6a2804"]
    BB8["Block 8\n0x6a2808\n0x6a280c"]
    BB9["Block 9\n0x6a2810\n0x6a2818"]
    BB10["Block 10\n0x6a2ca0\n0x6a2ca4"]
    BB11["Block 11\n0x6a281c\n0x6a2824"]
    BB12["Block 12\n0x6a2828\n0x6a2830"]
    BB13["Block 13\n0x6a2834\n0x6a283c"]
    BB14["Block 14\n0x6a2840\n0x6a2844"]
    BB15["Block 15\n0x6a2848\n0x6a2854"]
    BB16["Block 16\n0x6a2858\n0x6a285c"]
    BB17["Block 17\n0x6a2860\n0x6a2868"]
    BB18["Block 18\n0x6a2ca8\n0x6a2cac"]
    BB19["Block 19\n0x6a286c\n0x6a2874"]
    BB20["Block 20\n0x6a2878\n0x6a2880"]
    BB21["Block 21\n0x6a2884\n0x6a2888"]
    BB22["Block 22\n0x6a288c\n0x6a2894"]
    BB23["Block 23\n0x6a2cb0\n0x6a2cb4"]
    BB24["Block 24\n0x6a2898\n0x6a28a0"]
    BB25["Block 25\n0x6a28a4\n0x6a28ac"]
    BB26["Block 26\n0x6a28b0\n0x6a28b8"]
    BB27["Block 27\n0x6a28bc\n0x6a28c0"]
    BB28["Block 28\n0x6a28c4\n0x6a28d0"]
    BB29["Block 29\n0x6a28d4\n0x6a28d8"]
    BB30["Block 30\n0x6a28dc\n0x6a28e4"]
    BB31["Block 31\n0x6a2cb8\n0x6a2cbc"]
    BB32["Block 32\n0x6a28e8\n0x6a28f0"]
    BB33["Block 33\n0x6a28f4\n0x6a28fc"]
    BB34["Block 34\n0x6a2900\n0x6a2904"]
    BB35["Block 35\n0x6a2908\n0x6a2910"]
    BB36["Block 36\n0x6a2cc0\n0x6a2cc4"]
    BB37["Block 37\n0x6a2914\n0x6a291c"]
    BB38["Block 38\n0x6a2920\n0x6a2928"]
    BB39["Block 39\n0x6a292c\n0x6a2934"]
    BB40["Block 40\n0x6a2938\n0x6a293c"]
    BB41["Block 41\n0x6a2940\n0x6a294c"]
    BB42["Block 42\n0x6a2950\n0x6a2954"]
    BB43["Block 43\n0x6a2958\n0x6a2960"]
    BB44["Block 44\n0x6a2cc8\n0x6a2ccc"]
    BB45["Block 45\n0x6a2964\n0x6a296c"]
    BB46["Block 46\n0x6a2970\n0x6a2978"]
    BB47["Block 47\n0x6a297c\n0x6a2980"]
    BB48["Block 48\n0x6a2984\n0x6a298c"]
    BB49["Block 49\n0x6a2cd0\n0x6a2cd4"]
    BB50["Block 50\n0x6a2990\n0x6a2998"]
    BB51["Block 51\n0x6a299c\n0x6a29a4"]
    BB52["Block 52\n0x6a29a8\n0x6a29b0"]
    BB53["Block 53\n0x6a29b4\n0x6a29b8"]
    BB54["Block 54\n0x6a29bc\n0x6a29c8"]
    BB55["Block 55\n0x6a29cc\n0x6a29d0"]
    BB56["Block 56\n0x6a29d4\n0x6a29dc"]
    BB57["Block 57\n0x6a2cd8\n0x6a2cdc"]
    BB58["Block 58\n0x6a29e0\n0x6a29e8"]
    BB59["Block 59\n0x6a29ec\n0x6a29f4"]
    BB60["Block 60\n0x6a29f8\n0x6a29fc"]
    BB61["Block 61\n0x6a2a00\n0x6a2a08"]
    BB62["Block 62\n0x6a2ce0\n0x6a2ce4"]
    BB63["Block 63\n0x6a2a0c\n0x6a2a14"]
    BB64["Block 64\n0x6a2a18\n0x6a2a20"]
    BB65["Block 65\n0x6a2a24\n0x6a2a2c"]
    BB66["Block 66\n0x6a2a30\n0x6a2a34"]
    BB67["Block 67\n0x6a2a38\n0x6a2a44"]
    BB68["Block 68\n0x6a2a48\n0x6a2a4c"]
    BB69["Block 69\n0x6a2a50\n0x6a2a58"]
    BB70["Block 70\n0x6a2ce8\n0x6a2cec"]
    BB71["Block 71\n0x6a2a5c\n0x6a2a64"]
    BB72["Block 72\n0x6a2a68\n0x6a2a70"]
    BB73["Block 73\n0x6a2a74\n0x6a2a78"]
    BB74["Block 74\n0x6a2a7c\n0x6a2a84"]
    BB75["Block 75\n0x6a2cf0\n0x6a2cf4"]
    BB76["Block 76\n0x6a2a88\n0x6a2a90"]
    BB77["Block 77\n0x6a2a94\n0x6a2a9c"]
    BB78["Block 78\n0x6a2aa0\n0x6a2aa8"]
    BB79["Block 79\n0x6a2aac\n0x6a2ab0"]
    BB80["Block 80\n0x6a2ab4\n0x6a2ac0"]
    BB81["Block 81\n0x6a2ac4\n0x6a2ac8"]
    BB82["Block 82\n0x6a2acc\n0x6a2ad4"]
    BB83["Block 83\n0x6a2cf8\n0x6a2cfc"]
    BB84["Block 84\n0x6a2ad8\n0x6a2ae0"]
    BB85["Block 85\n0x6a2ae4\n0x6a2aec"]
    BB86["Block 86\n0x6a2af0\n0x6a2af4"]
    BB87["Block 87\n0x6a2af8\n0x6a2b00"]
    BB88["Block 88\n0x6a2d00\n0x6a2d04"]
    BB89["Block 89\n0x6a2b04\n0x6a2b0c"]
    BB90["Block 90\n0x6a2b10\n0x6a2b18"]
    BB91["Block 91\n0x6a2b1c\n0x6a2b24"]
    BB92["Block 92\n0x6a2b28\n0x6a2b2c"]
    BB93["Block 93\n0x6a2b30\n0x6a2b3c"]
    BB94["Block 94\n0x6a2b40\n0x6a2b44"]
    BB95["Block 95\n0x6a2b48\n0x6a2b50"]
    BB96["Block 96\n0x6a2d08\n0x6a2d0c"]
    BB97["Block 97\n0x6a2b54\n0x6a2b5c"]
    BB98["Block 98\n0x6a2b60\n0x6a2b68"]
    BB99["Block 99\n0x6a2b6c\n0x6a2b70"]
    BB100["Block 100\n0x6a2b74\n0x6a2b7c"]
    BB101["Block 101\n0x6a2d10\n0x6a2d14"]
    BB102["Block 102\n0x6a2b80\n0x6a2b88"]
    BB103["Block 103\n0x6a2b8c\n0x6a2b94"]
    BB104["Block 104\n0x6a2b98\n0x6a2ba0"]
    BB105["Block 105\n0x6a2ba4\n0x6a2ba8"]
    BB106["Block 106\n0x6a2bac\n0x6a2bb8"]
    BB107["Block 107\n0x6a2bbc\n0x6a2bc0"]
    BB108["Block 108\n0x6a2bc4\n0x6a2bcc"]
    BB109["Block 109\n0x6a2d18\n0x6a2d1c"]
    BB110["Block 110\n0x6a2bd0\n0x6a2bd8"]
    BB111["Block 111\n0x6a2bdc\n0x6a2be4"]
    BB112["Block 112\n0x6a2be8\n0x6a2bec"]
    BB113["Block 113\n0x6a2bf0\n0x6a2bf8"]
    BB114["Block 114\n0x6a2d20\n0x6a2d24"]
    BB115["Block 115\n0x6a2bfc\n0x6a2c04"]
    BB116["Block 116\n0x6a2c08\n0x6a2c10"]
    BB117["Block 117\n0x6a2c14\n0x6a2c1c"]
    BB118["Block 118\n0x6a2d28\n0x6a2d2c"]
    BB119["Block 119\n0x6a2c20\n0x6a2c24"]
    BB120["Block 120\n0x6a2c28\n0x6a2c34"]
    BB121["Block 121\n0x6a2c38\n0x6a2c3c"]
    BB122["Block 122\n0x6a2c40\n0x6a2c48"]
    BB123["Block 123\n0x6a2d30\n0x6a2d34"]
    BB124["Block 124\n0x6a2c4c\n0x6a2c54"]
    BB125["Block 125\n0x6a2c58\n0x6a2c60"]
    BB126["Block 126\n0x6a2c64\n0x6a2c68"]
    BB127["Block 127\n0x6a2c6c\n0x6a2c74"]
    BB128["Block 128\n0x6a2d38\n0x6a2d3c"]
    BB129["Block 129\n0x6a2c78\n0x6a2c80"]
    BB130["Block 130\n0x6a2c84\n0x6a2c90"]
    BB131["Block 131\n0x6a2c94\n0x6a2c94"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB17
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB22
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB15
    BB26 -->|"branch false"| BB39
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB30
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB35
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB28
    BB39 -->|"branch false"| BB52
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB43
    BB46 -->|"branch false"| BB51
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB48
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB41
    BB52 -->|"branch false"| BB65
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB59
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB56
    BB59 -->|"branch false"| BB64
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB61
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB54
    BB65 -->|"branch false"| BB78
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB72
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB69
    BB72 -->|"branch false"| BB77
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB74
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB67
    BB78 -->|"branch false"| BB91
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB85
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB82
    BB85 -->|"branch false"| BB90
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB87
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB80
    BB91 -->|"branch false"| BB104
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB98
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB97 -->|"branch false"| BB98
    BB97 -->|"branch true"| BB95
    BB98 -->|"branch false"| BB103
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB100
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB93
    BB104 -->|"branch false"| BB117
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB111
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB109
    BB110 -->|"branch false"| BB111
    BB110 -->|"branch true"| BB108
    BB111 -->|"branch false"| BB116
    BB111 -->|"branch true"| BB112
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB114
    BB115 -->|"branch false"| BB116
    BB115 -->|"branch true"| BB113
    BB116 -->|"branch false"| BB117
    BB116 -->|"branch true"| BB106
    BB117 -->|"branch false"| BB118
    BB117 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"branch false"| BB125
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"branch false"| BB124
    BB122 -->|"branch true"| BB123
    BB124 -->|"branch false"| BB125
    BB124 -->|"branch true"| BB122
    BB125 -->|"branch false"| BB130
    BB125 -->|"branch true"| BB126
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB128
    BB129 -->|"branch false"| BB130
    BB129 -->|"branch true"| BB127
    BB130 -->|"branch false"| BB131
    BB130 -->|"branch true"| BB120
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a27b8 | 0x6a27c0 | 0 | 2 |
| 1 | 0x6a27c4 | 0x6a27c8 | 1 | 1 |
| 2 | 0x6a27cc | 0x6a27d8 | 2 | 2 |
| 3 | 0x6a27dc | 0x6a27e0 | 1 | 1 |
| 4 | 0x6a27e4 | 0x6a27ec | 2 | 2 |
| 5 | 0x6a2c98 | 0x6a2c9c | 1 | 0 |
| 6 | 0x6a27f0 | 0x6a27f8 | 1 | 2 |
| 7 | 0x6a27fc | 0x6a2804 | 2 | 2 |
| 8 | 0x6a2808 | 0x6a280c | 1 | 1 |
| 9 | 0x6a2810 | 0x6a2818 | 2 | 2 |
| 10 | 0x6a2ca0 | 0x6a2ca4 | 1 | 0 |
| 11 | 0x6a281c | 0x6a2824 | 1 | 2 |
| 12 | 0x6a2828 | 0x6a2830 | 2 | 2 |
| 13 | 0x6a2834 | 0x6a283c | 2 | 2 |
| 14 | 0x6a2840 | 0x6a2844 | 1 | 1 |
| 15 | 0x6a2848 | 0x6a2854 | 2 | 2 |
| 16 | 0x6a2858 | 0x6a285c | 1 | 1 |
| 17 | 0x6a2860 | 0x6a2868 | 2 | 2 |
| 18 | 0x6a2ca8 | 0x6a2cac | 1 | 0 |
| 19 | 0x6a286c | 0x6a2874 | 1 | 2 |
| 20 | 0x6a2878 | 0x6a2880 | 2 | 2 |
| 21 | 0x6a2884 | 0x6a2888 | 1 | 1 |
| 22 | 0x6a288c | 0x6a2894 | 2 | 2 |
| 23 | 0x6a2cb0 | 0x6a2cb4 | 1 | 0 |
| 24 | 0x6a2898 | 0x6a28a0 | 1 | 2 |
| 25 | 0x6a28a4 | 0x6a28ac | 2 | 2 |
| 26 | 0x6a28b0 | 0x6a28b8 | 2 | 2 |
| 27 | 0x6a28bc | 0x6a28c0 | 1 | 1 |
| 28 | 0x6a28c4 | 0x6a28d0 | 2 | 2 |
| 29 | 0x6a28d4 | 0x6a28d8 | 1 | 1 |
| 30 | 0x6a28dc | 0x6a28e4 | 2 | 2 |
| 31 | 0x6a2cb8 | 0x6a2cbc | 1 | 0 |
| 32 | 0x6a28e8 | 0x6a28f0 | 1 | 2 |
| 33 | 0x6a28f4 | 0x6a28fc | 2 | 2 |
| 34 | 0x6a2900 | 0x6a2904 | 1 | 1 |
| 35 | 0x6a2908 | 0x6a2910 | 2 | 2 |
| 36 | 0x6a2cc0 | 0x6a2cc4 | 1 | 0 |
| 37 | 0x6a2914 | 0x6a291c | 1 | 2 |
| 38 | 0x6a2920 | 0x6a2928 | 2 | 2 |
| 39 | 0x6a292c | 0x6a2934 | 2 | 2 |
| 40 | 0x6a2938 | 0x6a293c | 1 | 1 |
| 41 | 0x6a2940 | 0x6a294c | 2 | 2 |
| 42 | 0x6a2950 | 0x6a2954 | 1 | 1 |
| 43 | 0x6a2958 | 0x6a2960 | 2 | 2 |
| 44 | 0x6a2cc8 | 0x6a2ccc | 1 | 0 |
| 45 | 0x6a2964 | 0x6a296c | 1 | 2 |
| 46 | 0x6a2970 | 0x6a2978 | 2 | 2 |
| 47 | 0x6a297c | 0x6a2980 | 1 | 1 |
| 48 | 0x6a2984 | 0x6a298c | 2 | 2 |
| 49 | 0x6a2cd0 | 0x6a2cd4 | 1 | 0 |
| 50 | 0x6a2990 | 0x6a2998 | 1 | 2 |
| 51 | 0x6a299c | 0x6a29a4 | 2 | 2 |
| 52 | 0x6a29a8 | 0x6a29b0 | 2 | 2 |
| 53 | 0x6a29b4 | 0x6a29b8 | 1 | 1 |
| 54 | 0x6a29bc | 0x6a29c8 | 2 | 2 |
| 55 | 0x6a29cc | 0x6a29d0 | 1 | 1 |
| 56 | 0x6a29d4 | 0x6a29dc | 2 | 2 |
| 57 | 0x6a2cd8 | 0x6a2cdc | 1 | 0 |
| 58 | 0x6a29e0 | 0x6a29e8 | 1 | 2 |
| 59 | 0x6a29ec | 0x6a29f4 | 2 | 2 |
| 60 | 0x6a29f8 | 0x6a29fc | 1 | 1 |
| 61 | 0x6a2a00 | 0x6a2a08 | 2 | 2 |
| 62 | 0x6a2ce0 | 0x6a2ce4 | 1 | 0 |
| 63 | 0x6a2a0c | 0x6a2a14 | 1 | 2 |
| 64 | 0x6a2a18 | 0x6a2a20 | 2 | 2 |
| 65 | 0x6a2a24 | 0x6a2a2c | 2 | 2 |
| 66 | 0x6a2a30 | 0x6a2a34 | 1 | 1 |
| 67 | 0x6a2a38 | 0x6a2a44 | 2 | 2 |
| 68 | 0x6a2a48 | 0x6a2a4c | 1 | 1 |
| 69 | 0x6a2a50 | 0x6a2a58 | 2 | 2 |
| 70 | 0x6a2ce8 | 0x6a2cec | 1 | 0 |
| 71 | 0x6a2a5c | 0x6a2a64 | 1 | 2 |
| 72 | 0x6a2a68 | 0x6a2a70 | 2 | 2 |
| 73 | 0x6a2a74 | 0x6a2a78 | 1 | 1 |
| 74 | 0x6a2a7c | 0x6a2a84 | 2 | 2 |
| 75 | 0x6a2cf0 | 0x6a2cf4 | 1 | 0 |
| 76 | 0x6a2a88 | 0x6a2a90 | 1 | 2 |
| 77 | 0x6a2a94 | 0x6a2a9c | 2 | 2 |
| 78 | 0x6a2aa0 | 0x6a2aa8 | 2 | 2 |
| 79 | 0x6a2aac | 0x6a2ab0 | 1 | 1 |
| 80 | 0x6a2ab4 | 0x6a2ac0 | 2 | 2 |
| 81 | 0x6a2ac4 | 0x6a2ac8 | 1 | 1 |
| 82 | 0x6a2acc | 0x6a2ad4 | 2 | 2 |
| 83 | 0x6a2cf8 | 0x6a2cfc | 1 | 0 |
| 84 | 0x6a2ad8 | 0x6a2ae0 | 1 | 2 |
| 85 | 0x6a2ae4 | 0x6a2aec | 2 | 2 |
| 86 | 0x6a2af0 | 0x6a2af4 | 1 | 1 |
| 87 | 0x6a2af8 | 0x6a2b00 | 2 | 2 |
| 88 | 0x6a2d00 | 0x6a2d04 | 1 | 0 |
| 89 | 0x6a2b04 | 0x6a2b0c | 1 | 2 |
| 90 | 0x6a2b10 | 0x6a2b18 | 2 | 2 |
| 91 | 0x6a2b1c | 0x6a2b24 | 2 | 2 |
| 92 | 0x6a2b28 | 0x6a2b2c | 1 | 1 |
| 93 | 0x6a2b30 | 0x6a2b3c | 2 | 2 |
| 94 | 0x6a2b40 | 0x6a2b44 | 1 | 1 |
| 95 | 0x6a2b48 | 0x6a2b50 | 2 | 2 |
| 96 | 0x6a2d08 | 0x6a2d0c | 1 | 0 |
| 97 | 0x6a2b54 | 0x6a2b5c | 1 | 2 |
| 98 | 0x6a2b60 | 0x6a2b68 | 2 | 2 |
| 99 | 0x6a2b6c | 0x6a2b70 | 1 | 1 |
| 100 | 0x6a2b74 | 0x6a2b7c | 2 | 2 |
| 101 | 0x6a2d10 | 0x6a2d14 | 1 | 0 |
| 102 | 0x6a2b80 | 0x6a2b88 | 1 | 2 |
| 103 | 0x6a2b8c | 0x6a2b94 | 2 | 2 |
| 104 | 0x6a2b98 | 0x6a2ba0 | 2 | 2 |
| 105 | 0x6a2ba4 | 0x6a2ba8 | 1 | 1 |
| 106 | 0x6a2bac | 0x6a2bb8 | 2 | 2 |
| 107 | 0x6a2bbc | 0x6a2bc0 | 1 | 1 |
| 108 | 0x6a2bc4 | 0x6a2bcc | 2 | 2 |
| 109 | 0x6a2d18 | 0x6a2d1c | 1 | 0 |
| 110 | 0x6a2bd0 | 0x6a2bd8 | 1 | 2 |
| 111 | 0x6a2bdc | 0x6a2be4 | 2 | 2 |
| 112 | 0x6a2be8 | 0x6a2bec | 1 | 1 |
| 113 | 0x6a2bf0 | 0x6a2bf8 | 2 | 2 |
| 114 | 0x6a2d20 | 0x6a2d24 | 1 | 0 |
| 115 | 0x6a2bfc | 0x6a2c04 | 1 | 2 |
| 116 | 0x6a2c08 | 0x6a2c10 | 2 | 2 |
| 117 | 0x6a2c14 | 0x6a2c1c | 2 | 2 |
| 118 | 0x6a2d28 | 0x6a2d2c | 1 | 0 |
| 119 | 0x6a2c20 | 0x6a2c24 | 1 | 1 |
| 120 | 0x6a2c28 | 0x6a2c34 | 2 | 2 |
| 121 | 0x6a2c38 | 0x6a2c3c | 1 | 1 |
| 122 | 0x6a2c40 | 0x6a2c48 | 2 | 2 |
| 123 | 0x6a2d30 | 0x6a2d34 | 1 | 0 |
| 124 | 0x6a2c4c | 0x6a2c54 | 1 | 2 |
| 125 | 0x6a2c58 | 0x6a2c60 | 2 | 2 |
| 126 | 0x6a2c64 | 0x6a2c68 | 1 | 1 |
| 127 | 0x6a2c6c | 0x6a2c74 | 2 | 2 |
| 128 | 0x6a2d38 | 0x6a2d3c | 1 | 0 |
| 129 | 0x6a2c78 | 0x6a2c80 | 1 | 2 |
| 130 | 0x6a2c84 | 0x6a2c90 | 2 | 2 |
| 131 | 0x6a2c94 | 0x6a2c94 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 132 | **Edges:** 190

```mermaid
flowchart TD
    BB0["Block 0\n0x6a27b8\n0x6a27c3"]
    BB1["Block 1\n0x6a27c4\n0x6a27cb"]
    BB2["Block 2\n0x6a27cc\n0x6a27db"]
    BB3["Block 3\n0x6a27dc\n0x6a27e3"]
    BB4["Block 4\n0x6a27e4\n0x6a27ef"]
    BB5["Block 5\n0x6a27f0\n0x6a27fb"]
    BB6["Block 6\n0x6a27fc\n0x6a2807"]
    BB7["Block 7\n0x6a2808\n0x6a280f"]
    BB8["Block 8\n0x6a2810\n0x6a281b"]
    BB9["Block 9\n0x6a281c\n0x6a2827"]
    BB10["Block 10\n0x6a2828\n0x6a2833"]
    BB11["Block 11\n0x6a2834\n0x6a283f"]
    BB12["Block 12\n0x6a2840\n0x6a2847"]
    BB13["Block 13\n0x6a2848\n0x6a2857"]
    BB14["Block 14\n0x6a2858\n0x6a285f"]
    BB15["Block 15\n0x6a2860\n0x6a286b"]
    BB16["Block 16\n0x6a286c\n0x6a2877"]
    BB17["Block 17\n0x6a2878\n0x6a2883"]
    BB18["Block 18\n0x6a2884\n0x6a288b"]
    BB19["Block 19\n0x6a288c\n0x6a2897"]
    BB20["Block 20\n0x6a2898\n0x6a28a3"]
    BB21["Block 21\n0x6a28a4\n0x6a28af"]
    BB22["Block 22\n0x6a28b0\n0x6a28bb"]
    BB23["Block 23\n0x6a28bc\n0x6a28c3"]
    BB24["Block 24\n0x6a28c4\n0x6a28d3"]
    BB25["Block 25\n0x6a28d4\n0x6a28db"]
    BB26["Block 26\n0x6a28dc\n0x6a28e7"]
    BB27["Block 27\n0x6a28e8\n0x6a28f3"]
    BB28["Block 28\n0x6a28f4\n0x6a28ff"]
    BB29["Block 29\n0x6a2900\n0x6a2907"]
    BB30["Block 30\n0x6a2908\n0x6a2913"]
    BB31["Block 31\n0x6a2914\n0x6a291f"]
    BB32["Block 32\n0x6a2920\n0x6a292b"]
    BB33["Block 33\n0x6a292c\n0x6a2937"]
    BB34["Block 34\n0x6a2938\n0x6a293f"]
    BB35["Block 35\n0x6a2940\n0x6a294f"]
    BB36["Block 36\n0x6a2950\n0x6a2957"]
    BB37["Block 37\n0x6a2958\n0x6a2963"]
    BB38["Block 38\n0x6a2964\n0x6a296f"]
    BB39["Block 39\n0x6a2970\n0x6a297b"]
    BB40["Block 40\n0x6a297c\n0x6a2983"]
    BB41["Block 41\n0x6a2984\n0x6a298f"]
    BB42["Block 42\n0x6a2990\n0x6a299b"]
    BB43["Block 43\n0x6a299c\n0x6a29a7"]
    BB44["Block 44\n0x6a29a8\n0x6a29b3"]
    BB45["Block 45\n0x6a29b4\n0x6a29bb"]
    BB46["Block 46\n0x6a29bc\n0x6a29cb"]
    BB47["Block 47\n0x6a29cc\n0x6a29d3"]
    BB48["Block 48\n0x6a29d4\n0x6a29df"]
    BB49["Block 49\n0x6a29e0\n0x6a29eb"]
    BB50["Block 50\n0x6a29ec\n0x6a29f7"]
    BB51["Block 51\n0x6a29f8\n0x6a29ff"]
    BB52["Block 52\n0x6a2a00\n0x6a2a0b"]
    BB53["Block 53\n0x6a2a0c\n0x6a2a17"]
    BB54["Block 54\n0x6a2a18\n0x6a2a23"]
    BB55["Block 55\n0x6a2a24\n0x6a2a2f"]
    BB56["Block 56\n0x6a2a30\n0x6a2a37"]
    BB57["Block 57\n0x6a2a38\n0x6a2a47"]
    BB58["Block 58\n0x6a2a48\n0x6a2a4f"]
    BB59["Block 59\n0x6a2a50\n0x6a2a5b"]
    BB60["Block 60\n0x6a2a5c\n0x6a2a67"]
    BB61["Block 61\n0x6a2a68\n0x6a2a73"]
    BB62["Block 62\n0x6a2a74\n0x6a2a7b"]
    BB63["Block 63\n0x6a2a7c\n0x6a2a87"]
    BB64["Block 64\n0x6a2a88\n0x6a2a93"]
    BB65["Block 65\n0x6a2a94\n0x6a2a9f"]
    BB66["Block 66\n0x6a2aa0\n0x6a2aab"]
    BB67["Block 67\n0x6a2aac\n0x6a2ab3"]
    BB68["Block 68\n0x6a2ab4\n0x6a2ac3"]
    BB69["Block 69\n0x6a2ac4\n0x6a2acb"]
    BB70["Block 70\n0x6a2acc\n0x6a2ad7"]
    BB71["Block 71\n0x6a2ad8\n0x6a2ae3"]
    BB72["Block 72\n0x6a2ae4\n0x6a2aef"]
    BB73["Block 73\n0x6a2af0\n0x6a2af7"]
    BB74["Block 74\n0x6a2af8\n0x6a2b03"]
    BB75["Block 75\n0x6a2b04\n0x6a2b0f"]
    BB76["Block 76\n0x6a2b10\n0x6a2b1b"]
    BB77["Block 77\n0x6a2b1c\n0x6a2b27"]
    BB78["Block 78\n0x6a2b28\n0x6a2b2f"]
    BB79["Block 79\n0x6a2b30\n0x6a2b3f"]
    BB80["Block 80\n0x6a2b40\n0x6a2b47"]
    BB81["Block 81\n0x6a2b48\n0x6a2b53"]
    BB82["Block 82\n0x6a2b54\n0x6a2b5f"]
    BB83["Block 83\n0x6a2b60\n0x6a2b6b"]
    BB84["Block 84\n0x6a2b6c\n0x6a2b73"]
    BB85["Block 85\n0x6a2b74\n0x6a2b7f"]
    BB86["Block 86\n0x6a2b80\n0x6a2b8b"]
    BB87["Block 87\n0x6a2b8c\n0x6a2b97"]
    BB88["Block 88\n0x6a2b98\n0x6a2ba3"]
    BB89["Block 89\n0x6a2ba4\n0x6a2bab"]
    BB90["Block 90\n0x6a2bac\n0x6a2bbb"]
    BB91["Block 91\n0x6a2bbc\n0x6a2bc3"]
    BB92["Block 92\n0x6a2bc4\n0x6a2bcf"]
    BB93["Block 93\n0x6a2bd0\n0x6a2bdb"]
    BB94["Block 94\n0x6a2bdc\n0x6a2be7"]
    BB95["Block 95\n0x6a2be8\n0x6a2bef"]
    BB96["Block 96\n0x6a2bf0\n0x6a2bfb"]
    BB97["Block 97\n0x6a2bfc\n0x6a2c07"]
    BB98["Block 98\n0x6a2c08\n0x6a2c13"]
    BB99["Block 99\n0x6a2c14\n0x6a2c1f"]
    BB100["Block 100\n0x6a2c20\n0x6a2c27"]
    BB101["Block 101\n0x6a2c28\n0x6a2c37"]
    BB102["Block 102\n0x6a2c38\n0x6a2c3f"]
    BB103["Block 103\n0x6a2c40\n0x6a2c4b"]
    BB104["Block 104\n0x6a2c4c\n0x6a2c57"]
    BB105["Block 105\n0x6a2c58\n0x6a2c63"]
    BB106["Block 106\n0x6a2c64\n0x6a2c6b"]
    BB107["Block 107\n0x6a2c6c\n0x6a2c77"]
    BB108["Block 108\n0x6a2c78\n0x6a2c83"]
    BB109["Block 109\n0x6a2c84\n0x6a2c93"]
    BB110["Block 110\n0x6a2c94\n0x6a2c97"]
    BB111["Block 111\n0x6a2c98\n0x6a2c9f"]
    BB112["Block 112\n0x6a2ca0\n0x6a2ca7"]
    BB113["Block 113\n0x6a2ca8\n0x6a2caf"]
    BB114["Block 114\n0x6a2cb0\n0x6a2cb7"]
    BB115["Block 115\n0x6a2cb8\n0x6a2cbf"]
    BB116["Block 116\n0x6a2cc0\n0x6a2cc7"]
    BB117["Block 117\n0x6a2cc8\n0x6a2ccf"]
    BB118["Block 118\n0x6a2cd0\n0x6a2cd7"]
    BB119["Block 119\n0x6a2cd8\n0x6a2cdf"]
    BB120["Block 120\n0x6a2ce0\n0x6a2ce7"]
    BB121["Block 121\n0x6a2ce8\n0x6a2cef"]
    BB122["Block 122\n0x6a2cf0\n0x6a2cf7"]
    BB123["Block 123\n0x6a2cf8\n0x6a2cff"]
    BB124["Block 124\n0x6a2d00\n0x6a2d07"]
    BB125["Block 125\n0x6a2d08\n0x6a2d0f"]
    BB126["Block 126\n0x6a2d10\n0x6a2d17"]
    BB127["Block 127\n0x6a2d18\n0x6a2d1f"]
    BB128["Block 128\n0x6a2d20\n0x6a2d27"]
    BB129["Block 129\n0x6a2d28\n0x6a2d2f"]
    BB130["Block 130\n0x6a2d30\n0x6a2d37"]
    BB131["Block 131\n0x6a2d38\n0x6a2d3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB111
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB112
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB113
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB15
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB114
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB19
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB13
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB33
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB115
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB26
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB116
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB30
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB24
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB44
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB117
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB37
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB118
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB41
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB35
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB55
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB119
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB48
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB54
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB120
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB52
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB46
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB66
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB61
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB121
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB59
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB65
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB122
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB63
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB57
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB77
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB72
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB123
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB70
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB76
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB124
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB74
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB68
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB88
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB83
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB125
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB81
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB87
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB126
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB85
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB79
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB99
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB94
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB127
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB92
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB98
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB128
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB96
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB90
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB129
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB105
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB130
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB103
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB109
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB131
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB107
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB101
    BB109 -->|"FALL THROUGH"| BB110
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a27b8 | 0x6a27c3 | 3 |
| 1 | 0x6a27c4 | 0x6a27cb | 2 |
| 2 | 0x6a27cc | 0x6a27db | 4 |
| 3 | 0x6a27dc | 0x6a27e3 | 2 |
| 4 | 0x6a27e4 | 0x6a27ef | 3 |
| 5 | 0x6a27f0 | 0x6a27fb | 3 |
| 6 | 0x6a27fc | 0x6a2807 | 3 |
| 7 | 0x6a2808 | 0x6a280f | 2 |
| 8 | 0x6a2810 | 0x6a281b | 3 |
| 9 | 0x6a281c | 0x6a2827 | 3 |
| 10 | 0x6a2828 | 0x6a2833 | 3 |
| 11 | 0x6a2834 | 0x6a283f | 3 |
| 12 | 0x6a2840 | 0x6a2847 | 2 |
| 13 | 0x6a2848 | 0x6a2857 | 4 |
| 14 | 0x6a2858 | 0x6a285f | 2 |
| 15 | 0x6a2860 | 0x6a286b | 3 |
| 16 | 0x6a286c | 0x6a2877 | 3 |
| 17 | 0x6a2878 | 0x6a2883 | 3 |
| 18 | 0x6a2884 | 0x6a288b | 2 |
| 19 | 0x6a288c | 0x6a2897 | 3 |
| 20 | 0x6a2898 | 0x6a28a3 | 3 |
| 21 | 0x6a28a4 | 0x6a28af | 3 |
| 22 | 0x6a28b0 | 0x6a28bb | 3 |
| 23 | 0x6a28bc | 0x6a28c3 | 2 |
| 24 | 0x6a28c4 | 0x6a28d3 | 4 |
| 25 | 0x6a28d4 | 0x6a28db | 2 |
| 26 | 0x6a28dc | 0x6a28e7 | 3 |
| 27 | 0x6a28e8 | 0x6a28f3 | 3 |
| 28 | 0x6a28f4 | 0x6a28ff | 3 |
| 29 | 0x6a2900 | 0x6a2907 | 2 |
| 30 | 0x6a2908 | 0x6a2913 | 3 |
| 31 | 0x6a2914 | 0x6a291f | 3 |
| 32 | 0x6a2920 | 0x6a292b | 3 |
| 33 | 0x6a292c | 0x6a2937 | 3 |
| 34 | 0x6a2938 | 0x6a293f | 2 |
| 35 | 0x6a2940 | 0x6a294f | 4 |
| 36 | 0x6a2950 | 0x6a2957 | 2 |
| 37 | 0x6a2958 | 0x6a2963 | 3 |
| 38 | 0x6a2964 | 0x6a296f | 3 |
| 39 | 0x6a2970 | 0x6a297b | 3 |
| 40 | 0x6a297c | 0x6a2983 | 2 |
| 41 | 0x6a2984 | 0x6a298f | 3 |
| 42 | 0x6a2990 | 0x6a299b | 3 |
| 43 | 0x6a299c | 0x6a29a7 | 3 |
| 44 | 0x6a29a8 | 0x6a29b3 | 3 |
| 45 | 0x6a29b4 | 0x6a29bb | 2 |
| 46 | 0x6a29bc | 0x6a29cb | 4 |
| 47 | 0x6a29cc | 0x6a29d3 | 2 |
| 48 | 0x6a29d4 | 0x6a29df | 3 |
| 49 | 0x6a29e0 | 0x6a29eb | 3 |
| 50 | 0x6a29ec | 0x6a29f7 | 3 |
| 51 | 0x6a29f8 | 0x6a29ff | 2 |
| 52 | 0x6a2a00 | 0x6a2a0b | 3 |
| 53 | 0x6a2a0c | 0x6a2a17 | 3 |
| 54 | 0x6a2a18 | 0x6a2a23 | 3 |
| 55 | 0x6a2a24 | 0x6a2a2f | 3 |
| 56 | 0x6a2a30 | 0x6a2a37 | 2 |
| 57 | 0x6a2a38 | 0x6a2a47 | 4 |
| 58 | 0x6a2a48 | 0x6a2a4f | 2 |
| 59 | 0x6a2a50 | 0x6a2a5b | 3 |
| 60 | 0x6a2a5c | 0x6a2a67 | 3 |
| 61 | 0x6a2a68 | 0x6a2a73 | 3 |
| 62 | 0x6a2a74 | 0x6a2a7b | 2 |
| 63 | 0x6a2a7c | 0x6a2a87 | 3 |
| 64 | 0x6a2a88 | 0x6a2a93 | 3 |
| 65 | 0x6a2a94 | 0x6a2a9f | 3 |
| 66 | 0x6a2aa0 | 0x6a2aab | 3 |
| 67 | 0x6a2aac | 0x6a2ab3 | 2 |
| 68 | 0x6a2ab4 | 0x6a2ac3 | 4 |
| 69 | 0x6a2ac4 | 0x6a2acb | 2 |
| 70 | 0x6a2acc | 0x6a2ad7 | 3 |
| 71 | 0x6a2ad8 | 0x6a2ae3 | 3 |
| 72 | 0x6a2ae4 | 0x6a2aef | 3 |
| 73 | 0x6a2af0 | 0x6a2af7 | 2 |
| 74 | 0x6a2af8 | 0x6a2b03 | 3 |
| 75 | 0x6a2b04 | 0x6a2b0f | 3 |
| 76 | 0x6a2b10 | 0x6a2b1b | 3 |
| 77 | 0x6a2b1c | 0x6a2b27 | 3 |
| 78 | 0x6a2b28 | 0x6a2b2f | 2 |
| 79 | 0x6a2b30 | 0x6a2b3f | 4 |
| 80 | 0x6a2b40 | 0x6a2b47 | 2 |
| 81 | 0x6a2b48 | 0x6a2b53 | 3 |
| 82 | 0x6a2b54 | 0x6a2b5f | 3 |
| 83 | 0x6a2b60 | 0x6a2b6b | 3 |
| 84 | 0x6a2b6c | 0x6a2b73 | 2 |
| 85 | 0x6a2b74 | 0x6a2b7f | 3 |
| 86 | 0x6a2b80 | 0x6a2b8b | 3 |
| 87 | 0x6a2b8c | 0x6a2b97 | 3 |
| 88 | 0x6a2b98 | 0x6a2ba3 | 3 |
| 89 | 0x6a2ba4 | 0x6a2bab | 2 |
| 90 | 0x6a2bac | 0x6a2bbb | 4 |
| 91 | 0x6a2bbc | 0x6a2bc3 | 2 |
| 92 | 0x6a2bc4 | 0x6a2bcf | 3 |
| 93 | 0x6a2bd0 | 0x6a2bdb | 3 |
| 94 | 0x6a2bdc | 0x6a2be7 | 3 |
| 95 | 0x6a2be8 | 0x6a2bef | 2 |
| 96 | 0x6a2bf0 | 0x6a2bfb | 3 |
| 97 | 0x6a2bfc | 0x6a2c07 | 3 |
| 98 | 0x6a2c08 | 0x6a2c13 | 3 |
| 99 | 0x6a2c14 | 0x6a2c1f | 3 |
| 100 | 0x6a2c20 | 0x6a2c27 | 2 |
| 101 | 0x6a2c28 | 0x6a2c37 | 4 |
| 102 | 0x6a2c38 | 0x6a2c3f | 2 |
| 103 | 0x6a2c40 | 0x6a2c4b | 3 |
| 104 | 0x6a2c4c | 0x6a2c57 | 3 |
| 105 | 0x6a2c58 | 0x6a2c63 | 3 |
| 106 | 0x6a2c64 | 0x6a2c6b | 2 |
| 107 | 0x6a2c6c | 0x6a2c77 | 3 |
| 108 | 0x6a2c78 | 0x6a2c83 | 3 |
| 109 | 0x6a2c84 | 0x6a2c93 | 4 |
| 110 | 0x6a2c94 | 0x6a2c97 | 1 |
| 111 | 0x6a2c98 | 0x6a2c9f | 2 |
| 112 | 0x6a2ca0 | 0x6a2ca7 | 2 |
| 113 | 0x6a2ca8 | 0x6a2caf | 2 |
| 114 | 0x6a2cb0 | 0x6a2cb7 | 2 |
| 115 | 0x6a2cb8 | 0x6a2cbf | 2 |
| 116 | 0x6a2cc0 | 0x6a2cc7 | 2 |
| 117 | 0x6a2cc8 | 0x6a2ccf | 2 |
| 118 | 0x6a2cd0 | 0x6a2cd7 | 2 |
| 119 | 0x6a2cd8 | 0x6a2cdf | 2 |
| 120 | 0x6a2ce0 | 0x6a2ce7 | 2 |
| 121 | 0x6a2ce8 | 0x6a2cef | 2 |
| 122 | 0x6a2cf0 | 0x6a2cf7 | 2 |
| 123 | 0x6a2cf8 | 0x6a2cff | 2 |
| 124 | 0x6a2d00 | 0x6a2d07 | 2 |
| 125 | 0x6a2d08 | 0x6a2d0f | 2 |
| 126 | 0x6a2d10 | 0x6a2d17 | 2 |
| 127 | 0x6a2d18 | 0x6a2d1f | 2 |
| 128 | 0x6a2d20 | 0x6a2d27 | 2 |
| 129 | 0x6a2d28 | 0x6a2d2f | 2 |
| 130 | 0x6a2d30 | 0x6a2d37 | 2 |
| 131 | 0x6a2d38 | 0x6a2d3f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 7 | 12 |
| 0 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 15 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 20 | 25 |
| 13 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 28 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 33 | 38 |
| 26 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 41 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 48 | 50 |
| 46 | 51 |
| 39 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 56 | 58 |
| 54 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 61 | 63 |
| 59 | 64 |
| 52 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 69 | 71 |
| 67 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 74 | 76 |
| 72 | 77 |
| 65 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 82 | 83 |
| 82 | 84 |
| 80 | 85 |
| 85 | 86 |
| 86 | 87 |
| 87 | 88 |
| 87 | 89 |
| 85 | 90 |
| 78 | 91 |
| 91 | 92 |
| 92 | 93 |
| 93 | 94 |
| 94 | 95 |
| 95 | 96 |
| 95 | 97 |
| 93 | 98 |
| 98 | 99 |
| 99 | 100 |
| 100 | 101 |
| 100 | 102 |
| 98 | 103 |
| 91 | 104 |
| 104 | 105 |
| 105 | 106 |
| 106 | 107 |
| 107 | 108 |
| 108 | 109 |
| 108 | 110 |
| 106 | 111 |
| 111 | 112 |
| 112 | 113 |
| 113 | 114 |
| 113 | 115 |
| 111 | 116 |
| 104 | 117 |
| 117 | 118 |
| 117 | 119 |
| 119 | 120 |
| 120 | 121 |
| 121 | 122 |
| 122 | 123 |
| 122 | 124 |
| 120 | 125 |
| 125 | 126 |
| 126 | 127 |
| 127 | 128 |
| 127 | 129 |
| 125 | 130 |
| 130 | 131 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAttractorManager * |
| parameter | pPed | CPed * |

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
    IsPedRegisteredWithEffect_caller["IsPedRegisteredWithEffect"]
    IsPedRegisteredWithEffect_caller --> IsPedRegisteredWithEffect
    BroadcastArrival_caller["BroadcastArrival"]
    BroadcastArrival_caller --> IsPedRegisteredWithEffect
    DeRegisterPed_caller["DeRegisterPed"]
    DeRegisterPed_caller --> IsPedRegisteredWithEffect
    BroadcastDeparture_caller["BroadcastDeparture"]
    BroadcastDeparture_caller --> IsPedRegisteredWithEffect
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPedRegisteredWithEffect` | `CPedAttractorManager` | `0x330150` |
| `BroadcastArrival` | `CPedAttractorManager` | `0x6a24dc` |
| `DeRegisterPed` | `CPedAttractorManager` | `0x6a2da8` |
| `BroadcastDeparture` | `CPedAttractorManager` | `0x6a3888` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949158` | — | — | DATA | No | Yes |
| `0x33015c` | CPedAttractorManager::IsPedRegisteredWithEffect | CPedAttractorManager | COMPUTED_CALL | Yes | Yes |
| `0x87d010` | — | — | INDIRECTION | No | Yes |
| `0x8e35e8` | — | — | DATA | No | Yes |
| `0x6a2504` | CPedAttractorManager::BroadcastArrival | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2dd0` | CPedAttractorManager::DeRegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a38b0` | CPedAttractorManager::BroadcastDeparture | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |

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

