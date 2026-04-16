# Function: `RegisterReference`

> **Qualified Name:** `CEntity::RegisterReference`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3b58` |
| **Signature** | `void RegisterReference(CEntity * this, CEntity * * ppAddress)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 151 |
| **Body Range** | `0x5f3b58` .. `0x5f3db3` |

## Function Metadata

**Comment:**

references.cpp:189
DWARF DIE: a7217c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RegisterReference(CEntity * this, CEntity * * ppAddress)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f3b58
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void RegisterReference(CEntity * this, CEntity * * ppAddress)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 * TYPE: CPedPool * | CPedPool
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: CReference * | CReference
 * TYPE: StorageType * | StorageType
 * TYPE: long | long
 */

/* references.cpp:189
   DWARF DIE: a7217c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RegisterReference(CEntity * this, CEntity * * ppAddress) */

void __thiscall CEntity::RegisterReference(CEntity *this,CEntity **ppAddress)

{
  CPedPool *pCVar1;
  CVehiclePool *pCVar2;
  CObjectPool *pCVar3;
  CReference *pCVar4;
  StorageType *pauVar5;
  StorageType *pauVar6;
  StorageType *pauVar7;
  long lVar8;
  CReference *pCVar9;
  StorageType *pauVar10;
  StorageType *pauVar11;
  StorageType *pauVar12;
  CReference *pCVar13;
  CReference *pCVar14;
  CReference *pCVar15;
  
  pCVar1 = CPools::ms_pPedPool;
                    /* Unresolved local var: CReference * pRef@[???]
                       Unresolved local var: CReference * pNewRef@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Begin: inline bool GetIsTypeBuilding(CEntity * this) */
  if (((((byte)this->m_info & 7) == 1) && ((*(ushort *)&(this->m_nFlags).field_0x2 & 0x440) == 0))
     && (this->m_iplIndex == '\0')) {
    return;
  }
  for (pCVar4 = this->pReferences; pCVar4 != (CReference *)0x0; pCVar4 = pCVar4->pNext) {
    if (pCVar4->ppReferenceAddress == ppAddress) {
      return;
    }
  }
  pCVar4 = CReferences::pEmptyList;
  if (CReferences::pEmptyList == (CReference *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPedPool * pedPool@[???]
                       Unresolved local var: int32 i@[???]
                       Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
    lVar8 = (long)CPools::ms_pPedPool->m_nSize;
    if (CPools::ms_pPedPool->m_nSize != 0) {
      pCVar9 = (CReference *)0x0;
      do {
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
        lVar8 = lVar8 + -1;
        if (-1 < (char)pCVar1->m_aFlags[lVar8]) {
          pauVar5 = pCVar1->m_aStorage;
          pauVar10 = pauVar5 + lVar8;
          if (pauVar10 != (StorageType *)0x0) {
            pCVar13 = (CReference *)(pauVar5[lVar8] + 0x38);
                    /* Begin: inline void PruneReferences(CEntity * this)
                       Unresolved local var: CReference * * ppRef@[???]
                       Unresolved local var: int count@[???]
                       Unresolved local var: CReference * pRef@[???]
                       Unresolved local var: CReference * pNextRef@[???] */
            pCVar14 = pCVar13->pNext;
            if (pCVar14 != (CReference *)0x0) {
              pCVar15 = (CReference *)0x0;
              do {
                while (pCVar4 = pCVar14, pCVar14 = pCVar4->pNext,
                      *pCVar4->ppReferenceAddress != pauVar10) {
                  pCVar13->pNext = pCVar14;
                  pCVar4->pNext = CReferences::pEmptyList;
                  CReferences::pEmptyList = pCVar4;
                  pCVar4->ppReferenceAddress = (void **)0x0;
                  pCVar9 = pCVar4;
                  pCVar15 = pCVar4;
                  if (pCVar14 == (CReference *)0x0) goto LAB_005f3d98;
                }
                pCVar13 = pCVar4;
              } while (pCVar14 != (CReference *)0x0);
              pCVar4 = pCVar15;
              if (pCVar15 != (CReference *)0x0) goto LAB_005f3d98;
            }
          }
        }
      } while ((int)lVar8 != 0);
      pCVar4 = pCVar9;
      if (pCVar9 != (CReference *)0x0) goto LAB_005f3d98;
    }
                    /* Begin: lexical_block_2
                       Unresolved local var: CVehiclePool * vehiclePool@[???]
                       Unresolved local var: int32 i@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
    pCVar2 = CPools::ms_pVehiclePool;
    lVar8 = (long)CPools::ms_pVehiclePool->m_nSize;
    if (CPools::ms_pVehiclePool->m_nSize != 0) {
      pCVar9 = (CReference *)0x0;
      do {
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
        lVar8 = lVar8 + -1;
        if (-1 < (char)pCVar2->m_aFlags[lVar8]) {
          pauVar6 = pCVar2->m_aStorage;
          pauVar11 = pauVar6 + lVar8;
          if (pauVar11 != (StorageType *)0x0) {
            pCVar13 = (CReference *)(pauVar6[lVar8] + 0x38);
                    /* Begin: inline void PruneReferences(CEntity * this)
                       Unresolved local var: CReference * * ppRef@[???]
                       Unresolved local var: int count@[???]
                       Unresolved local var: CReference * pRef@[???]
                       Unresolved local var: CReference * pNextRef@[???] */
            pCVar14 = pCVar13->pNext;
            if (pCVar14 != (CReference *)0x0) {
              pCVar15 = (CReference *)0x0;
              do {
                while (pCVar4 = pCVar14, pCVar14 = pCVar4->pNext,
                      *pCVar4->ppReferenceAddress != pauVar11) {
                  pCVar13->pNext = pCVar14;
                  pCVar4->pNext = CReferences::pEmptyList;
                  CReferences::pEmptyList = pCVar4;
                  pCVar4->ppReferenceAddress = (void **)0x0;
                  pCVar9 = pCVar4;
                  pCVar15 = pCVar4;
                  if (pCVar14 == (CReference *)0x0) goto LAB_005f3d98;
                }
                pCVar13 = pCVar4;
              } while (pCVar14 != (CReference *)0x0);
              pCVar4 = pCVar15;
              if (pCVar15 != (CReference *)0x0) goto LAB_005f3d98;
            }
          }
        }
      } while ((int)lVar8 != 0);
      pCVar4 = pCVar9;
      if (pCVar9 != (CReference *)0x0) goto LAB_005f3d98;
    }
                    /* Begin: lexical_block_3
                       Unresolved local var: CObjectPool * objectPool@[???]
                       Unresolved local var: int32 i@[???]
                       Begin: inline CObjectPool * GetObjectPool(void) */
    pCVar3 = CPools::ms_pObjectPool;
                    /* Begin: inline int32 GetSize(CPool<CObject,_CCutsceneObject> * this) */
    lVar8 = (long)CPools::ms_pObjectPool->m_nSize;
    if (CPools::ms_pObjectPool->m_nSize == 0) {
      return;
    }
    pCVar4 = (CReference *)0x0;
    do {
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      lVar8 = lVar8 + -1;
      pCVar9 = pCVar4;
      if (-1 < (char)pCVar3->m_aFlags[lVar8]) {
        pauVar7 = pCVar3->m_aStorage;
        pauVar12 = pauVar7 + lVar8;
        if (pauVar12 != (StorageType *)0x0) {
          pCVar13 = (CReference *)(pauVar7[lVar8] + 0x38);
                    /* Begin: inline void PruneReferences(CEntity * this)
                       Unresolved local var: CReference * * ppRef@[???]
                       Unresolved local var: int count@[???]
                       Unresolved local var: CReference * pRef@[???]
                       Unresolved local var: CReference * pNextRef@[???] */
          pCVar14 = pCVar13->pNext;
          if (pCVar14 != (CReference *)0x0) {
            pCVar15 = (CReference *)0x0;
            do {
              while (pCVar4 = pCVar14, pCVar14 = pCVar4->pNext,
                    *pCVar4->ppReferenceAddress != pauVar12) {
                pCVar13->pNext = pCVar14;
                pCVar4->pNext = CReferences::pEmptyList;
                CReferences::pEmptyList = pCVar4;
                pCVar4->ppReferenceAddress = (void **)0x0;
                pCVar9 = pCVar4;
                pCVar15 = pCVar4;
                if (pCVar14 == (CReference *)0x0) goto LAB_005f3d98;
              }
              pCVar13 = pCVar4;
            } while (pCVar14 != (CReference *)0x0);
            pCVar4 = pCVar15;
            if (pCVar15 != (CReference *)0x0) goto LAB_005f3d98;
          }
        }
      }
      pCVar4 = pCVar9;
    } while ((int)lVar8 != 0);
    if (pCVar4 == (CReference *)0x0) {
      return;
    }
  }
LAB_005f3d98:
  CReferences::pEmptyList = pCVar4->pNext;
  pCVar4->pNext = this->pReferences;
  this->pReferences = pCVar4;
  pCVar4->ppReferenceAddress = ppAddress;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f3b58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5f3b58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f3b58` | **COPY** | `(unique, 0x10000220, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3 | `0x5f3b5c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100003b0, 1), (const, 0x7, 1)` | Bitwise AND |
| 4 | `0x5f3b5c` | **CAST** | `(unique, 0x100003b0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 5 | `0x5f3b60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 6 | `0x5f3b64` | **CBRANCH** | `` | `(ram, 0x5f3b80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5f3b68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100003b1, 8)` | Load value from memory address |
| 8 | `0x5f3b68` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f3b68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000070, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f3b68` | **CAST** | `(unique, 0x100003b1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 11 | `0x5f3b70` | **INT_AND** | `(unique, 0x10000048, 2)` | `(unique, 0x4a500, 2), (const, 0x440, 2)` | Bitwise AND |
| 12 | `0x5f3b74` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000048, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 13 | `0x5f3b74` | **CBRANCH** | `` | `(ram, 0x5f3b80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5f3b78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x5f3b78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f3b7c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x5f3b7c` | **CBRANCH** | `` | `(ram, 0x5f3db0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5f3b80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x5f3b80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5f3b84` | **INT_NOTEQUAL** | `(unique, 0x10000067, 1)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x5f3b84` | **CBRANCH** | `` | `(ram, 0x5f3b9c, 1), (unique, 0x10000067, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5f3b84` | **MULTIEQUAL** | `(unique, 0x1000005f, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5f3b88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x5f3b88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5f3b8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 26 | `0x5f3b90` | **CBRANCH** | `` | `(ram, 0x5f3db0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5f3b94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 28 | `0x5f3b94` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5f3ba8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcc3d18, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x5f3ba8` | **CBRANCH** | `` | `(ram, 0x5f3d98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5f3ba8` | **COPY** | `(unique, 0x10000238, 8)` | `(ram, 0xcc3d18, 8)` | Direct copy/assignment of a value |
| 32 | `0x5f3bb8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x5f3bb8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x5f3bb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5f3bbc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x5f3bbc` | **CBRANCH** | `` | `(ram, 0x5f3c50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5f3bc0` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x5f3bc8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x5f3bc8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5f3bc8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5f3bc8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5f3bc8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5f3bc8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5f3bc8` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5f3bc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000220, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5f3bcc` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 47 | `0x5f3bd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5f3bd0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 49 | `0x5f3bd4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100003b9, 1)` | Signed integer less-than (<) |
| 50 | `0x5f3bd4` | **CBRANCH** | `` | `(ram, 0x5f3c44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5f3bd4` | **CAST** | `(unique, 0x100003b9, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 52 | `0x5f3bd8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 53 | `0x5f3bd8` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5f3be0` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5f3be4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x5f3be4` | **CBRANCH** | `` | `(ram, 0x5f3c44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5f3bec` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 58 | `0x5f3bec` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5f3bec` | **PTRADD** | `(unique, 0x100001b8, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x5f3bec` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5f3bec` | **PTRADD** | `(unique, 0x100003ba, 8)` | `(unique, 0x100001c0, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x5f3bec` | **CAST** | `(register, 0x4078, 8)` | `(unique, 0x100003ba, 8)` | Type cast without changing bit representation |
| 63 | `0x5f3bf0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x5f3bf0` | **CBRANCH** | `` | `(ram, 0x5f3c44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5f3bf4` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x5f3bf4` | **COPY** | `(unique, 0x100002b0, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 67 | `0x5f3bf4` | **COPY** | `(unique, 0x100002f0, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 68 | `0x5f3bf4` | **COPY** | `(unique, 0x10000348, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 69 | `0x5f3bf4` | **COPY** | `(unique, 0x10000388, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 70 | `0x5f3bf8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100002b0, 8), (unique, 0x100002b8, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5f3bf8` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100002f0, 8), (unique, 0x100002f8, 8), (unique, 0x10000300...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5f3bf8` | **MULTIEQUAL** | `(unique, 0x10000360, 8)` | `(unique, 0x10000348, 8), (unique, 0x10000350, 8), (unique, 0x10000358...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5f3bf8` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10000388, 8), (unique, 0x10000390, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5f3bf8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5f3bf8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5f3bf8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5f3bf8` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5f3bf8` | **COPY** | `(register, 0x4080, 8)` | `(unique, 0x10000360, 8)` | Direct copy/assignment of a value |
| 79 | `0x5f3bfc` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x5f3bfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5f3c00` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 82 | `0x5f3c04` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 83 | `0x5f3c04` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5f3c08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 8), (register, 0x4070, 8)` | Integer inequality comparison (!=) |
| 85 | `0x5f3c0c` | **CBRANCH** | `` | `(ram, 0x5f3c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5f3c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (register, 0x4080, 8)` | Store value to memory address |
| 87 | `0x5f3c10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5f3c10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5f3c10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5f3c10` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5f3c10` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5f3c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (ram, 0xcc3d18, 8)` | Store value to memory address |
| 93 | `0x5f3c1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5f3c1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5f3c1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5f3c1c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5f3c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 98 | `0x5f3c28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5f3c28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5f3c28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5f3c28` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(unique, 0x10000398, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5f3c28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5f3c28` | **COPY** | `(unique, 0x10000398, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 104 | `0x5f3c2c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 105 | `0x5f3c2c` | **CBRANCH** | `` | `(ram, 0x5f3bf8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 106 | `0x5f3c2c` | **COPY** | `(unique, 0x100002b8, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 107 | `0x5f3c2c` | **COPY** | `(unique, 0x100002f8, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 108 | `0x5f3c2c` | **COPY** | `(unique, 0x10000350, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 109 | `0x5f3c2c` | **COPY** | `(unique, 0x10000390, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 110 | `0x5f3c38` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x5f3c38` | **CBRANCH** | `` | `(ram, 0x5f3bf8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 112 | `0x5f3c38` | **COPY** | `(unique, 0x10000300, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 113 | `0x5f3c38` | **COPY** | `(unique, 0x10000358, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 114 | `0x5f3c40` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x5f3c40` | **CBRANCH** | `` | `(ram, 0x5f3d98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 116 | `0x5f3c40` | **COPY** | `(unique, 0x10000240, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 117 | `0x5f3c44` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 118 | `0x5f3c44` | **CBRANCH** | `` | `(ram, 0x5f3bc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 119 | `0x5f3c44` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x5f3c44` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5f3c44` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5f3c44` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5f3c44` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5f3c44` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5f3c4c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x5f3c4c` | **CBRANCH** | `` | `(ram, 0x5f3d98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 127 | `0x5f3c4c` | **COPY** | `(unique, 0x10000248, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 128 | `0x5f3c50` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5f3c50` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5f3c50` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5f3c50` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5f3c50` | **COPY** | `(unique, 0x10000228, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 133 | `0x5f3c5c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x5f3c5c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 135 | `0x5f3c5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5f3c60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 137 | `0x5f3c60` | **CBRANCH** | `` | `(ram, 0x5f3cf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 138 | `0x5f3c64` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 139 | `0x5f3c6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x5f3c6c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5f3c6c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5f3c6c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5f3c6c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5f3c6c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5f3c6c` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5f3c6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000228, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5f3c70` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 148 | `0x5f3c74` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x5f3c74` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 150 | `0x5f3c78` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100003c2, 1)` | Signed integer less-than (<) |
| 151 | `0x5f3c78` | **CBRANCH** | `` | `(ram, 0x5f3ce8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 152 | `0x5f3c78` | **CAST** | `(unique, 0x100003c2, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 153 | `0x5f3c7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 154 | `0x5f3c7c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5f3c84` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x5f3c88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 157 | `0x5f3c88` | **CBRANCH** | `` | `(ram, 0x5f3ce8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 158 | `0x5f3c90` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 159 | `0x5f3c90` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5f3c90` | **PTRADD** | `(unique, 0x100001e0, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x5f3c90` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5f3c90` | **PTRADD** | `(unique, 0x100003c3, 8)` | `(unique, 0x100001e8, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x5f3c90` | **CAST** | `(register, 0x4078, 8)` | `(unique, 0x100003c3, 8)` | Type cast without changing bit representation |
| 164 | `0x5f3c94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 165 | `0x5f3c94` | **CBRANCH** | `` | `(ram, 0x5f3ce8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 166 | `0x5f3c98` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 167 | `0x5f3c98` | **COPY** | `(unique, 0x100002a0, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 168 | `0x5f3c98` | **COPY** | `(unique, 0x100002d8, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 169 | `0x5f3c98` | **COPY** | `(unique, 0x10000328, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 170 | `0x5f3c98` | **COPY** | `(unique, 0x10000378, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 171 | `0x5f3c9c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100002a0, 8), (unique, 0x100002a8, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5f3c9c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100002d8, 8), (unique, 0x100002e0, 8), (unique, 0x100002e8...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5f3c9c` | **MULTIEQUAL** | `(unique, 0x10000340, 8)` | `(unique, 0x10000328, 8), (unique, 0x10000330, 8), (unique, 0x10000338...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5f3c9c` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10000378, 8), (unique, 0x10000380, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5f3c9c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5f3c9c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5f3c9c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5f3c9c` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5f3c9c` | **COPY** | `(register, 0x4080, 8)` | `(unique, 0x10000340, 8)` | Direct copy/assignment of a value |
| 180 | `0x5f3ca0` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x5f3ca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5f3ca4` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 183 | `0x5f3ca8` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 184 | `0x5f3ca8` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5f3cac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 8), (register, 0x4070, 8)` | Integer inequality comparison (!=) |
| 186 | `0x5f3cb0` | **CBRANCH** | `` | `(ram, 0x5f3cd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x5f3cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (register, 0x4080, 8)` | Store value to memory address |
| 188 | `0x5f3cb4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5f3cb4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5f3cb4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5f3cb4` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5f3cb4` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5f3cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (ram, 0xcc3d18, 8)` | Store value to memory address |
| 194 | `0x5f3cc0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5f3cc0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5f3cc0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5f3cc0` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5f3ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 199 | `0x5f3ccc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5f3ccc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5f3ccc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5f3ccc` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(unique, 0x100003a0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5f3ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5f3ccc` | **COPY** | `(unique, 0x100003a0, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 205 | `0x5f3cd0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 206 | `0x5f3cd0` | **CBRANCH** | `` | `(ram, 0x5f3c9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 207 | `0x5f3cd0` | **COPY** | `(unique, 0x100002a8, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 208 | `0x5f3cd0` | **COPY** | `(unique, 0x100002e0, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 209 | `0x5f3cd0` | **COPY** | `(unique, 0x10000330, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 210 | `0x5f3cd0` | **COPY** | `(unique, 0x10000380, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 211 | `0x5f3cdc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 212 | `0x5f3cdc` | **CBRANCH** | `` | `(ram, 0x5f3c9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 213 | `0x5f3cdc` | **COPY** | `(unique, 0x100002e8, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 214 | `0x5f3cdc` | **COPY** | `(unique, 0x10000338, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 215 | `0x5f3ce4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 216 | `0x5f3ce4` | **CBRANCH** | `` | `(ram, 0x5f3d98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 217 | `0x5f3ce4` | **COPY** | `(unique, 0x10000250, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 218 | `0x5f3ce8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 219 | `0x5f3ce8` | **CBRANCH** | `` | `(ram, 0x5f3c6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 220 | `0x5f3ce8` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 221 | `0x5f3ce8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5f3ce8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5f3ce8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x5f3ce8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5f3ce8` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5f3cf0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 227 | `0x5f3cf0` | **CBRANCH** | `` | `(ram, 0x5f3d98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 228 | `0x5f3cf0` | **COPY** | `(unique, 0x10000258, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 229 | `0x5f3cf4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5f3cf4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5f3cf4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5f3cf4` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5f3cf4` | **COPY** | `(unique, 0x10000230, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 234 | `0x5f3d00` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x5f3d00` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 236 | `0x5f3d00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5f3d04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 238 | `0x5f3d04` | **CBRANCH** | `` | `(ram, 0x5f3db0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 239 | `0x5f3d08` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 240 | `0x5f3d10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x5f3d10` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x5f3d10` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x5f3d10` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x5f3d10` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x5f3d10` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x5f3d10` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x5f3d10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000230, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5f3d14` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 249 | `0x5f3d18` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x5f3d18` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 251 | `0x5f3d1c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100003cb, 1)` | Signed integer less-than (<) |
| 252 | `0x5f3d1c` | **CBRANCH** | `` | `(ram, 0x5f3d8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 253 | `0x5f3d1c` | **COPY** | `(unique, 0x10000278, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 254 | `0x5f3d1c` | **CAST** | `(unique, 0x100003cb, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 255 | `0x5f3d20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 256 | `0x5f3d20` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5f3d28` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x5f3d2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 259 | `0x5f3d2c` | **CBRANCH** | `` | `(ram, 0x5f3d8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 260 | `0x5f3d34` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000148, 8)` | Load value from memory address |
| 261 | `0x5f3d34` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5f3d34` | **PTRADD** | `(unique, 0x10000208, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x5f3d34` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5f3d34` | **PTRADD** | `(unique, 0x100003cc, 8)` | `(unique, 0x10000210, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x5f3d34` | **CAST** | `(register, 0x4078, 8)` | `(unique, 0x100003cc, 8)` | Type cast without changing bit representation |
| 266 | `0x5f3d38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 267 | `0x5f3d38` | **CBRANCH** | `` | `(ram, 0x5f3d8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 268 | `0x5f3d3c` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 269 | `0x5f3d3c` | **COPY** | `(unique, 0x100002c0, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 270 | `0x5f3d3c` | **COPY** | `(unique, 0x10000308, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 271 | `0x5f3d3c` | **COPY** | `(unique, 0x10000368, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 272 | `0x5f3d40` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000278, 8), (unique, 0x10000270, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x5f3d40` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100002c0, 8), (unique, 0x100002c8, 8), (unique, 0x100002d0...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x5f3d40` | **MULTIEQUAL** | `(unique, 0x10000320, 8)` | `(unique, 0x10000308, 8), (unique, 0x10000310, 8), (unique, 0x10000318...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x5f3d40` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10000368, 8), (unique, 0x10000370, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x5f3d40` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x5f3d40` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x5f3d40` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x5f3d40` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x5f3d40` | **COPY** | `(register, 0x4080, 8)` | `(unique, 0x10000320, 8)` | Direct copy/assignment of a value |
| 281 | `0x5f3d44` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x5f3d44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5f3d48` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 284 | `0x5f3d4c` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000158, 8)` | Load value from memory address |
| 285 | `0x5f3d4c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x5f3d50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 8), (register, 0x4070, 8)` | Integer inequality comparison (!=) |
| 287 | `0x5f3d54` | **CBRANCH** | `` | `(ram, 0x5f3d7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 288 | `0x5f3d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (register, 0x4080, 8)` | Store value to memory address |
| 289 | `0x5f3d58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5f3d58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5f3d58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5f3d58` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5f3d58` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5f3d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000168, 8), (ram, 0xcc3d18, 8)` | Store value to memory address |
| 295 | `0x5f3d64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5f3d64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5f3d64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5f3d64` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5f3d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 300 | `0x5f3d70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5f3d70` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5f3d70` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5f3d70` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(unique, 0x100003a8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5f3d70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5f3d70` | **COPY** | `(unique, 0x100003a8, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 306 | `0x5f3d74` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 307 | `0x5f3d74` | **CBRANCH** | `` | `(ram, 0x5f3d40, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 308 | `0x5f3d74` | **COPY** | `(unique, 0x10000270, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 309 | `0x5f3d74` | **COPY** | `(unique, 0x100002c8, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 310 | `0x5f3d74` | **COPY** | `(unique, 0x10000310, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 311 | `0x5f3d74` | **COPY** | `(unique, 0x10000370, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 312 | `0x5f3d80` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 313 | `0x5f3d80` | **CBRANCH** | `` | `(ram, 0x5f3d40, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 314 | `0x5f3d80` | **COPY** | `(unique, 0x100002d0, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 315 | `0x5f3d80` | **COPY** | `(unique, 0x10000318, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 316 | `0x5f3d88` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 317 | `0x5f3d88` | **CBRANCH** | `` | `(ram, 0x5f3d98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 318 | `0x5f3d88` | **COPY** | `(unique, 0x10000260, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 319 | `0x5f3d88` | **COPY** | `(unique, 0x10000290, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 320 | `0x5f3d8c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 321 | `0x5f3d8c` | **CBRANCH** | `` | `(ram, 0x5f3d10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 322 | `0x5f3d8c` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 323 | `0x5f3d8c` | **MULTIEQUAL** | `(unique, 0x10000298, 8)` | `(unique, 0x10000278, 8), (unique, 0x10000278, 8), (unique, 0x10000278...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5f3d8c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5f3d8c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x5f3d8c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x5f3d8c` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x5f3d8c` | **COPY** | `(register, 0x4068, 8)` | `(unique, 0x10000298, 8)` | Direct copy/assignment of a value |
| 329 | `0x5f3d94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 330 | `0x5f3d94` | **CBRANCH** | `` | `(ram, 0x5f3db0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 331 | `0x5f3d98` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000178, 8)` | Load value from memory address |
| 332 | `0x5f3d98` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000238, 8), (unique, 0x10000240, 8), (unique, 0x10000248...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x5f3d98` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x5f3d98` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x5f3d98` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x5f3d98` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x5f3da0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 338 | `0x5f3da0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x5f3da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (register, 0x4040, 8)` | Store value to memory address |
| 340 | `0x5f3da4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5f3da4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5f3da4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5f3da4` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(register, 0x4050, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5f3da4` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x5f3da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 346 | `0x5f3da8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5f3da8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5f3da8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5f3da8` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5f3da8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x5f3dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 352 | `0x5f3dac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5f3dac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5f3dac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5f3dac` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5f3dac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x5f3db0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 358 | `0x5f3db0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 359 | `0x5f3db0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 360 | `0x5f3db0` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 361 | `0x5f3db0` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 362 | `0x5f3db0` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 363 | `0x5f3db0` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 364 | `0x5f3db0` | **COPY** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8)` | Direct copy/assignment of a value |
| 365 | `0x5f3db0` | **COPY** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8)` | Direct copy/assignment of a value |
| 366 | `0x5f3db0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 367 | `0x5f3db0` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 368 | `0x5f3db0` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 369 | `0x5f3db0` | **COPY** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8)` | Direct copy/assignment of a value |
| 370 | `0x5f3db0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 371 | `0x5f3db0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 372 | `0x5f3db0` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 373 | `0x5f3db0` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 374 | `0x5f3db0` | **COPY** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8)` | Direct copy/assignment of a value |
| 375 | `0x5f3db0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 376 | `0x5f3db0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 377 | `0x5f3db0` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 378 | `0x5f3db0` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 379 | `0x5f3db0` | **COPY** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8)` | Direct copy/assignment of a value |
| 380 | `0x5f3db0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 381 | `0x5f3db0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 382 | `0x5f3db0` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 383 | `0x5f3db0` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 384 | `0x5f3db0` | **COPY** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8)` | Direct copy/assignment of a value |
| 385 | `0x5f3db0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 888 | 925 | 37 |
| pCVar1 | (unique, 0x10000220, 8) | ? | — | 896 | 979 | 83 |
| pCVar2 | (unique, 0x10000228, 8) | ? | — | 905 | 980 | 75 |
| pCVar3 | (unique, 0x10000230, 8) | ? | — | 914 | 981 | 67 |
| pCVar4 | (unique, 0x1000005f, 8) | ? | — | 32 | 894 | 862 |
| pCVar4 | (unique, 0x10000238, 8) | ? | — | 629 | 982 | 353 |
| pCVar4 | (unique, 0x10000240, 8) | ? | — | 629 | 983 | 354 |
| pCVar4 | (unique, 0x10000248, 8) | ? | — | 629 | 984 | 355 |
| pCVar4 | (unique, 0x10000250, 8) | ? | — | 629 | 985 | 356 |
| pCVar4 | (unique, 0x10000258, 8) | ? | — | 629 | 986 | 357 |
| pCVar4 | (unique, 0x10000260, 8) | ? | — | 629 | 987 | 358 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 31 | 782 | 751 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 47 | 782 | 735 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 138 | 926 | 788 |
| pCVar4 | (register, 0x4068, 8) | ? | — | 671 | 990 | 319 |
| pCVar4 | (register, 0x4068, 8) | ? | — | 247 | 671 | 424 |
| pCVar4 | (register, 0x4068, 8) | ? | — | 318 | 994 | 676 |
| pCVar4 | (register, 0x4080, 8) | ? | — | 629 | 1026 | 397 |
| pCVar4 | (register, 0x4080, 8) | ? | — | 629 | 1027 | 398 |
| pCVar4 | (register, 0x4080, 8) | ? | — | 629 | 1028 | 399 |
| pauVar5 | (register, 0x4048, 8) | ? | — | 84 | 930 | 846 |
| pauVar6 | (register, 0x4048, 8) | ? | — | 181 | 935 | 754 |
| pauVar7 | (register, 0x4048, 8) | ? | — | 264 | 940 | 676 |
| lVar8 | (register, 0x4058, 8) | ? | — | 71 | 658 | 587 |
| lVar8 | (register, 0x4058, 8) | ? | — | 64 | 658 | 594 |
| lVar8 | (register, 0x4058, 8) | ? | — | 71 | 930 | 859 |
| lVar8 | (register, 0x4058, 8) | ? | — | 168 | 656 | 488 |
| lVar8 | (register, 0x4058, 8) | ? | — | 161 | 656 | 495 |
| lVar8 | (register, 0x4058, 8) | ? | — | 168 | 935 | 767 |
| lVar8 | (register, 0x4058, 8) | ? | — | 251 | 654 | 403 |
| lVar8 | (register, 0x4058, 8) | ? | — | 244 | 654 | 410 |
| lVar8 | (register, 0x4058, 8) | ? | — | 251 | 940 | 689 |
| pCVar9 | (unique, 0x10000270, 8) | ? | — | 664 | 989 | 325 |
| pCVar9 | (unique, 0x10000278, 8) | ? | — | 664 | 990 | 326 |
| pCVar9 | (unique, 0x10000290, 8) | ? | — | 666 | 993 | 327 |
| pCVar9 | (unique, 0x10000298, 8) | ? | — | 666 | 994 | 328 |
| pCVar9 | (unique, 0x100002a0, 8) | ? | — | 667 | 995 | 328 |
| pCVar9 | (unique, 0x100002a8, 8) | ? | — | 667 | 996 | 329 |
| pCVar9 | (unique, 0x100002b0, 8) | ? | — | 669 | 997 | 328 |
| pCVar9 | (unique, 0x100002b8, 8) | ? | — | 669 | 998 | 329 |
| pCVar9 | (register, 0x4068, 8) | ? | — | 152 | 984 | 832 |
| pCVar9 | (register, 0x4068, 8) | ? | — | 670 | 997 | 327 |
| pCVar9 | (register, 0x4068, 8) | ? | — | 669 | 670 | 1 |
| pCVar9 | (register, 0x4068, 8) | ? | — | 67 | 675 | 608 |
| pCVar9 | (register, 0x4068, 8) | ? | — | 235 | 986 | 751 |
| pCVar9 | (register, 0x4068, 8) | ? | — | 668 | 995 | 327 |
| pCVar9 | (register, 0x4068, 8) | ? | — | 667 | 668 | 1 |
| pCVar9 | (register, 0x4068, 8) | ? | — | 164 | 673 | 509 |
| pCVar9 | (register, 0x4068, 8) | ? | — | 664 | 993 | 329 |
| pauVar10 | (register, 0x4070, 8) | ? | — | 87 | 928 | 841 |
| pauVar11 | (register, 0x4070, 8) | ? | — | 184 | 933 | 749 |
| ppAddress | (register, 0x4008, 8) | ? | — | 40 | 140 | 100 |
| pauVar12 | (register, 0x4070, 8) | ? | — | 267 | 938 | 671 |
| pCVar13 | (unique, 0x100002c0, 8) | ? | — | 687 | 999 | 312 |
| pCVar13 | (unique, 0x100002c8, 8) | ? | — | 687 | 1000 | 313 |
| pCVar13 | (unique, 0x100002d0, 8) | ? | — | 687 | 1001 | 314 |
| pCVar13 | (unique, 0x100002d8, 8) | ? | — | 690 | 1002 | 312 |
| pCVar13 | (unique, 0x100002e0, 8) | ? | — | 690 | 1003 | 313 |
| pCVar13 | (unique, 0x100002e8, 8) | ? | — | 690 | 1004 | 314 |
| pCVar13 | (unique, 0x100002f0, 8) | ? | — | 692 | 1005 | 313 |
| pCVar13 | (unique, 0x100002f8, 8) | ? | — | 692 | 1006 | 314 |
| pCVar13 | (unique, 0x10000300, 8) | ? | — | 692 | 1007 | 315 |
| pCVar13 | (register, 0x4078, 8) | ? | — | 692 | 1006 | 314 |
| pCVar13 | (register, 0x4078, 8) | ? | — | 898 | 1032 | 134 |
| pCVar13 | (register, 0x4078, 8) | ? | — | 690 | 1003 | 313 |
| pCVar13 | (register, 0x4078, 8) | ? | — | 907 | 1034 | 127 |
| pCVar13 | (register, 0x4078, 8) | ? | — | 687 | 1000 | 313 |
| pCVar13 | (register, 0x4078, 8) | ? | — | 916 | 1036 | 120 |
| pCVar14 | (unique, 0x10000308, 8) | ? | — | 700 | 1008 | 308 |
| pCVar14 | (unique, 0x10000310, 8) | ? | — | 700 | 1009 | 309 |
| pCVar14 | (unique, 0x10000318, 8) | ? | — | 700 | 1010 | 310 |
| pCVar14 | (unique, 0x10000320, 8) | ? | — | 700 | 1011 | 311 |
| pCVar14 | (unique, 0x10000328, 8) | ? | — | 703 | 1012 | 309 |
| pCVar14 | (unique, 0x10000330, 8) | ? | — | 703 | 1013 | 310 |
| pCVar14 | (unique, 0x10000338, 8) | ? | — | 703 | 1014 | 311 |
| pCVar14 | (unique, 0x10000340, 8) | ? | — | 703 | 1015 | 312 |
| pCVar14 | (unique, 0x10000348, 8) | ? | — | 705 | 1016 | 311 |
| pCVar14 | (unique, 0x10000350, 8) | ? | — | 705 | 1017 | 312 |
| pCVar14 | (unique, 0x10000358, 8) | ? | — | 705 | 1018 | 313 |
| pCVar14 | (unique, 0x10000360, 8) | ? | — | 705 | 1019 | 314 |
| pCVar14 | (register, 0x4080, 8) | ? | — | 92 | 1016 | 924 |
| pCVar14 | (register, 0x4080, 8) | ? | — | 102 | 1018 | 916 |
| pCVar14 | (register, 0x4080, 8) | ? | — | 189 | 1012 | 823 |
| pCVar14 | (register, 0x4080, 8) | ? | — | 199 | 1014 | 815 |
| pCVar14 | (register, 0x4080, 8) | ? | — | 272 | 1008 | 736 |
| pCVar14 | (register, 0x4080, 8) | ? | — | 282 | 1010 | 728 |
| pCVar15 | (unique, 0x10000368, 8) | ? | — | 713 | 1020 | 307 |
| pCVar15 | (unique, 0x10000370, 8) | ? | — | 713 | 1021 | 308 |
| pCVar15 | (unique, 0x10000378, 8) | ? | — | 716 | 1022 | 306 |
| pCVar15 | (unique, 0x10000380, 8) | ? | — | 716 | 1023 | 307 |
| pCVar15 | (unique, 0x10000388, 8) | ? | — | 718 | 1024 | 306 |
| pCVar15 | (unique, 0x10000390, 8) | ? | — | 718 | 1025 | 307 |
| pCVar15 | (register, 0x4088, 8) | ? | — | 147 | 983 | 836 |
| pCVar15 | (register, 0x4088, 8) | ? | — | 230 | 985 | 755 |
| pCVar15 | (register, 0x4088, 8) | ? | — | 313 | 987 | 674 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |
| ppAddress | CEntity * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (unique, 0x1000005f, 8) | 0x5f3b84 | INT_NOTEQUAL@0x5f3b84, PTRSUB@0x5f3b88, PTRSUB@0x5f3b94 |
| pCVar4 | (register, 0x4048, 8) | 0x5f3d98 | PTRSUB@0x5f3d98, PTRSUB@0x5f3da4, STORE@0x5f3da8, PTRSUB@0x5f3dac |
| pCVar4 | (register, 0x4068, 8) | 0x5f3d10 | COPY@0x5f3d1c |
| lVar8 | (register, 0x4058, 8) | 0x5f3bc8 | INT_ADD@0x5f3bcc |
| lVar8 | (register, 0x4058, 8) | 0x5f3c6c | INT_ADD@0x5f3c70 |
| lVar8 | (register, 0x4058, 8) | 0x5f3d10 | INT_ADD@0x5f3d14 |
| pCVar9 | (unique, 0x10000298, 8) | 0x5f3d8c | COPY@0x5f3d8c |
| pCVar9 | (register, 0x4068, 8) | 0x5f3c44 | MULTIEQUAL@0x5f3bc8, INT_NOTEQUAL@0x5f3c4c, COPY@0x5f3c4c |
| pCVar9 | (register, 0x4068, 8) | 0x5f3bc8 | COPY@0x5f3bf4, MULTIEQUAL@0x5f3c44, MULTIEQUAL@0x5f3c44, MULTIEQUAL@0x5f3c44 |
| pCVar9 | (register, 0x4068, 8) | 0x5f3bf8 | MULTIEQUAL@0x5f3bf8, MULTIEQUAL@0x5f3c44 |
| pCVar9 | (register, 0x4068, 8) | 0x5f3ce8 | MULTIEQUAL@0x5f3c6c, INT_NOTEQUAL@0x5f3cf0, COPY@0x5f3cf0 |
| pCVar9 | (register, 0x4068, 8) | 0x5f3c6c | COPY@0x5f3c98, MULTIEQUAL@0x5f3ce8, MULTIEQUAL@0x5f3ce8, MULTIEQUAL@0x5f3ce8 |
| pCVar9 | (register, 0x4068, 8) | 0x5f3c9c | MULTIEQUAL@0x5f3c9c, MULTIEQUAL@0x5f3ce8 |
| pCVar9 | (register, 0x4068, 8) | 0x5f3d40 | MULTIEQUAL@0x5f3d40, COPY@0x5f3d88 |
| pCVar13 | (register, 0x4078, 8) | 0x5f3bf8 | PTRSUB@0x5f3c10, COPY@0x5f3c2c |
| pCVar13 | (register, 0x4078, 8) | 0x5f3c9c | PTRSUB@0x5f3cb4, COPY@0x5f3cd0 |
| pCVar13 | (register, 0x4078, 8) | 0x5f3d40 | PTRSUB@0x5f3d58, COPY@0x5f3d74 |
| pCVar14 | (unique, 0x10000320, 8) | 0x5f3d40 | COPY@0x5f3d40 |
| pCVar14 | (unique, 0x10000340, 8) | 0x5f3c9c | COPY@0x5f3c9c |
| pCVar14 | (unique, 0x10000360, 8) | 0x5f3bf8 | COPY@0x5f3bf8 |
| pCVar15 | (register, 0x4088, 8) | 0x5f3bf8 | MULTIEQUAL@0x5f3bf8, INT_NOTEQUAL@0x5f3c40, COPY@0x5f3c40 |
| pCVar15 | (register, 0x4088, 8) | 0x5f3c9c | MULTIEQUAL@0x5f3c9c, INT_NOTEQUAL@0x5f3ce4, COPY@0x5f3ce4 |
| pCVar15 | (register, 0x4088, 8) | 0x5f3d40 | MULTIEQUAL@0x5f3d40, INT_NOTEQUAL@0x5f3d88, COPY@0x5f3d88 |

### SSA Def-Use Graph

Nodes: 95 | Edges: 289

## Decompiler AST

Nodes: 822 | Edges: 821

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f3b58 | — |
| block_1 | BlockNode | B1 | 0x5f3b68 | — |
| block_2 | BlockNode | B2 | 0x5f3b78 | — |
| block_3 | BlockNode | B3 | 0x5f3db0 | — |
| block_4 | BlockNode | B4 | 0x5f3b80 | — |
| block_5 | BlockNode | B5 | 0x5f3b84 | — |
| block_6 | BlockNode | B6 | 0x5f3b88 | — |
| block_7 | BlockNode | B7 | 0x5f3db0 | — |
| block_8 | BlockNode | B8 | 0x5f3b94 | — |
| block_9 | BlockNode | B9 | 0x5f3b9c | — |
| block_10 | BlockNode | B10 | 0x5f3bac | — |
| block_11 | BlockNode | B11 | 0x5f3bc0 | — |
| block_12 | BlockNode | B12 | 0x5f3bc8 | — |
| block_13 | BlockNode | B13 | 0x5f3bd8 | — |
| block_14 | BlockNode | B14 | 0x5f3be8 | — |
| block_15 | BlockNode | B15 | 0x5f3bf4 | — |
| block_16 | BlockNode | B16 | 0x5f3bf8 | — |
| block_17 | BlockNode | B17 | 0x5f3c10 | — |
| block_18 | BlockNode | B18 | 0x5f3c34 | — |
| block_19 | BlockNode | B19 | 0x5f3c3c | — |
| block_20 | BlockNode | B20 | 0x5f3c44 | — |
| block_21 | BlockNode | B21 | 0x5f3c48 | — |
| block_22 | BlockNode | B22 | 0x5f3c50 | — |
| block_23 | BlockNode | B23 | 0x5f3c64 | — |
| block_24 | BlockNode | B24 | 0x5f3c6c | — |
| block_25 | BlockNode | B25 | 0x5f3c7c | — |
| block_26 | BlockNode | B26 | 0x5f3c8c | — |
| block_27 | BlockNode | B27 | 0x5f3c98 | — |
| block_28 | BlockNode | B28 | 0x5f3c9c | — |
| block_29 | BlockNode | B29 | 0x5f3cb4 | — |
| block_30 | BlockNode | B30 | 0x5f3cd8 | — |
| block_31 | BlockNode | B31 | 0x5f3ce0 | — |
| block_32 | BlockNode | B32 | 0x5f3ce8 | — |
| block_33 | BlockNode | B33 | 0x5f3cec | — |
| block_34 | BlockNode | B34 | 0x5f3cf4 | — |
| block_35 | BlockNode | B35 | 0x5f3db0 | — |
| block_36 | BlockNode | B36 | 0x5f3d08 | — |
| block_37 | BlockNode | B37 | 0x5f3d10 | — |
| block_38 | BlockNode | B38 | 0x5f3d20 | — |
| block_39 | BlockNode | B39 | 0x5f3d30 | — |
| block_40 | BlockNode | B40 | 0x5f3d3c | — |
| block_41 | BlockNode | B41 | 0x5f3d40 | — |
| block_42 | BlockNode | B42 | 0x5f3d58 | — |
| block_43 | BlockNode | B43 | 0x5f3d7c | — |
| block_44 | BlockNode | B44 | 0x5f3d84 | — |
| block_45 | BlockNode | B45 | 0x5f3d8c | — |
| block_46 | BlockNode | B46 | 0x5f3d90 | — |
| block_47 | BlockNode | B47 | 0x5f3db0 | — |
| block_48 | BlockNode | B48 | 0x5f3d98 | — |
| stmt_0 | StmtNode | load | 0x5f3b58 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f3b58 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f3b58 | 2 |
| expr_5 | ExprNode | (unique, 0x10000220, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f3b5c | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 1) (unique, 0x100003b0, 1), (const, 0x7, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f3b5c | 4 |
| expr_9 | ExprNode | (unique, 0x100003b0, 1) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f3b60 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x5f3b64 | 6 |
| expr_13 | ExprNode | None (ram, 0x5f3b80, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5f3b68 | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100003b1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f3b68 | 8 |
| expr_17 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f3b68 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000070, 8), (const, 0x2, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f3b68 | 10 |
| expr_21 | ExprNode | (unique, 0x100003b1, 8) (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f3b70 | 11 |
| expr_23 | ExprNode | (unique, 0x10000048, 2) (unique, 0x4a500, 2), (const, 0x440, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f3b74 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000048, 2), (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x5f3b74 | 13 |
| expr_27 | ExprNode | None (ram, 0x5f3b80, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | load | 0x5f3b78 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f3b78 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f3b7c | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x5f3b7c | 17 |
| expr_35 | ExprNode | None (ram, 0x5f3db0, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | load | 0x5f3b80 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f3b80 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f3b84 | 20 |
| expr_41 | ExprNode | (unique, 0x10000067, 1) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5f3b84 | 21 |
| expr_43 | ExprNode | None (ram, 0x5f3b9c, 1), (unique, 0x10000067, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f3b84 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5f3b88 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f3b88 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005f, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f3b8c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x5f3b90 | 26 |
| expr_53 | ExprNode | None (ram, 0x5f3db0, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x5f3b94 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f3b94 | 28 |
| expr_57 | ExprNode | (unique, 0x10000098, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f3ba8 | 29 |
| expr_59 | ExprNode | (unique, 0x31400, 1) (ram, 0xcc3d18, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x5f3ba8 | 30 |
| expr_61 | ExprNode | None (ram, 0x5f3d98, 1), (unique, 0x31400, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f3ba8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000238, 8) (ram, 0xcc3d18, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5f3bb8 | 32 |
| expr_65 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f3bb8 | 33 |
| expr_67 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f3bb8 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f3bbc | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x5f3bbc | 36 |
| expr_73 | ExprNode | None (ram, 0x5f3c50, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f3bc0 | 37 |
| expr_75 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x5f3bc8 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f3bc8 | 39 |
| expr_79 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f3bc8 | 40 |
| expr_81 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f3bc8 | 41 |
| expr_83 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f3bc8 | 42 |
| expr_85 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f3bc8 | 43 |
| expr_87 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f3bc8 | 44 |
| expr_89 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f3bc8 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000220, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f3bcc | 46 |
| expr_93 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f3bd0 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_96 | StmtNode | load | 0x5f3bd0 | 48 |
| expr_97 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f3bd4 | 49 |
| expr_99 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100003b9, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x5f3bd4 | 50 |
| expr_101 | ExprNode | None (ram, 0x5f3c44, 1), (unique, 0x30c00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f3bd4 | 51 |
| expr_103 | ExprNode | (unique, 0x100003b9, 1) (unique, 0x4b700, 1) | — | — |
| stmt_104 | StmtNode | load | 0x5f3bd8 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f3bd8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f3be0 | 54 |
| expr_109 | ExprNode | (register, 0x4070, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x5f3be4 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x5f3be4 | 56 |
| expr_113 | ExprNode | None (ram, 0x5f3c44, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | load | 0x5f3bec | 57 |
| expr_115 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f3bec | 58 |
| expr_117 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f3bec | 59 |
| expr_119 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_120 | StmtNode | assignment | 0x5f3bec | 60 |
| expr_121 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f3bec | 61 |
| expr_123 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100001c0, 8), (const, 0x38, 8), (const, 0x... | — | — |
| stmt_124 | StmtNode | assignment | 0x5f3bec | 62 |
| expr_125 | ExprNode | (register, 0x4078, 8) (unique, 0x100003ba, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f3bf0 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x5f3bf0 | 64 |
| expr_129 | ExprNode | None (ram, 0x5f3c44, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f3bf4 | 65 |
| expr_131 | ExprNode | (register, 0x4088, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f3bf4 | 66 |
| expr_133 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4068, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f3bf4 | 67 |
| expr_135 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4078, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f3bf4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000348, 8) (register, 0x4080, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f3bf4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000388, 8) (register, 0x4088, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f3bf8 | 70 |
| expr_141 | ExprNode | (register, 0x4068, 8) (unique, 0x100002b0, 8), (unique, 0x100002b8, 8), (regi... | — | — |
| stmt_142 | StmtNode | assignment | 0x5f3bf8 | 71 |
| expr_143 | ExprNode | (register, 0x4078, 8) (unique, 0x100002f0, 8), (unique, 0x100002f8, 8), (uniq... | — | — |
| stmt_144 | StmtNode | assignment | 0x5f3bf8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000348, 8), (unique, 0x10000350, 8), (un... | — | — |
| stmt_146 | StmtNode | assignment | 0x5f3bf8 | 73 |
| expr_147 | ExprNode | (register, 0x4088, 8) (unique, 0x10000388, 8), (unique, 0x10000390, 8), (regi... | — | — |
| stmt_148 | StmtNode | assignment | 0x5f3bf8 | 74 |
| expr_149 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f3bf8 | 75 |
| expr_151 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f3bf8 | 76 |
| expr_153 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f3bf8 | 77 |
| expr_155 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f3bf8 | 78 |
| expr_157 | ExprNode | (register, 0x4080, 8) (unique, 0x10000360, 8) | — | — |
| stmt_158 | StmtNode | load | 0x5f3bfc | 79 |
| expr_159 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f3bfc | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4080, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | load | 0x5f3c00 | 81 |
| expr_163 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (register, 0x4080, 8) | — | — |
| stmt_164 | StmtNode | load | 0x5f3c04 | 82 |
| expr_165 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f3c04 | 83 |
| expr_167 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f3c08 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4090, 8), (register, 0x4070, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x5f3c0c | 85 |
| expr_171 | ExprNode | None (ram, 0x5f3c34, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | store | 0x5f3c10 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (register, 0x4080, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f3c10 | 87 |
| expr_175 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x72, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f3c10 | 88 |
| expr_177 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x72, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f3c10 | 89 |
| expr_179 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x72, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f3c10 | 90 |
| expr_181 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (const, 0x72, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f3c10 | 91 |
| expr_183 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | store | 0x5f3c1c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f3c1c | 93 |
| expr_187 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x77, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f3c1c | 94 |
| expr_189 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x77, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f3c1c | 95 |
| expr_191 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x77, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f3c1c | 96 |
| expr_193 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | store | 0x5f3c28 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f3c28 | 98 |
| expr_197 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x7d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f3c28 | 99 |
| expr_199 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x7d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f3c28 | 100 |
| expr_201 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x7d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f3c28 | 101 |
| expr_203 | ExprNode | (ram, 0xcc3d18, 8) (unique, 0x10000398, 8), (const, 0x7d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f3c28 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4080, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f3c28 | 103 |
| expr_207 | ExprNode | (unique, 0x10000398, 8) (register, 0x4080, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f3c2c | 104 |
| expr_209 | ExprNode | (unique, 0x31400, 1) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x5f3c2c | 105 |
| expr_211 | ExprNode | None (ram, 0x5f3bf8, 1), (unique, 0x31400, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f3c2c | 106 |
| expr_213 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4080, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f3c2c | 107 |
| expr_215 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4078, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f3c2c | 108 |
| expr_217 | ExprNode | (unique, 0x10000350, 8) (register, 0x4080, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f3c2c | 109 |
| expr_219 | ExprNode | (unique, 0x10000390, 8) (register, 0x4080, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f3c38 | 110 |
| expr_221 | ExprNode | (unique, 0x31400, 1) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x5f3c38 | 111 |
| expr_223 | ExprNode | None (ram, 0x5f3bf8, 1), (unique, 0x31400, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f3c38 | 112 |
| expr_225 | ExprNode | (unique, 0x10000300, 8) (register, 0x4080, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f3c38 | 113 |
| expr_227 | ExprNode | (unique, 0x10000358, 8) (register, 0x4080, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f3c40 | 114 |
| expr_229 | ExprNode | (unique, 0x31400, 1) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x5f3c40 | 115 |
| expr_231 | ExprNode | None (ram, 0x5f3d98, 1), (unique, 0x31400, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f3c40 | 116 |
| expr_233 | ExprNode | (unique, 0x10000240, 8) (register, 0x4088, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f3c44 | 117 |
| expr_235 | ExprNode | (unique, 0x31300, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x5f3c44 | 118 |
| expr_237 | ExprNode | None (ram, 0x5f3bc8, 1), (unique, 0x31300, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f3c44 | 119 |
| expr_239 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5f3c44 | 120 |
| expr_241 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8), (register... | — | — |
| stmt_242 | StmtNode | assignment | 0x5f3c44 | 121 |
| expr_243 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_244 | StmtNode | assignment | 0x5f3c44 | 122 |
| expr_245 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_246 | StmtNode | assignment | 0x5f3c44 | 123 |
| expr_247 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_248 | StmtNode | assignment | 0x5f3c44 | 124 |
| expr_249 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)... | — | — |
| stmt_250 | StmtNode | assignment | 0x5f3c4c | 125 |
| expr_251 | ExprNode | (unique, 0x31400, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x5f3c4c | 126 |
| expr_253 | ExprNode | None (ram, 0x5f3d98, 1), (unique, 0x31400, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f3c4c | 127 |
| expr_255 | ExprNode | (unique, 0x10000248, 8) (register, 0x4068, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5f3c50 | 128 |
| expr_257 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5f3c50 | 129 |
| expr_259 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f3c50 | 130 |
| expr_261 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f3c50 | 131 |
| expr_263 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f3c50 | 132 |
| expr_265 | ExprNode | (unique, 0x10000228, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_266 | StmtNode | load | 0x5f3c5c | 133 |
| expr_267 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f3c5c | 134 |
| expr_269 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5f3c5c | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f3c60 | 136 |
| expr_273 | ExprNode | (unique, 0x31500, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x5f3c60 | 137 |
| expr_275 | ExprNode | None (ram, 0x5f3cf4, 1), (unique, 0x31500, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f3c64 | 138 |
| expr_277 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | load | 0x5f3c6c | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5f3c6c | 140 |
| expr_281 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f3c6c | 141 |
| expr_283 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5f3c6c | 142 |
| expr_285 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f3c6c | 143 |
| expr_287 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5f3c6c | 144 |
| expr_289 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5f3c6c | 145 |
| expr_291 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f3c6c | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000228, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5f3c70 | 147 |
| expr_295 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5f3c74 | 148 |
| expr_297 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_298 | StmtNode | load | 0x5f3c74 | 149 |
| expr_299 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5f3c78 | 150 |
| expr_301 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100003c2, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x5f3c78 | 151 |
| expr_303 | ExprNode | None (ram, 0x5f3ce8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x5f3c78 | 152 |
| expr_305 | ExprNode | (unique, 0x100003c2, 1) (unique, 0x4b700, 1) | — | — |
| stmt_306 | StmtNode | load | 0x5f3c7c | 153 |
| expr_307 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f3c7c | 154 |
| expr_309 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5f3c84 | 155 |
| expr_311 | ExprNode | (register, 0x4070, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_312 | StmtNode | assignment | 0x5f3c88 | 156 |
| expr_313 | ExprNode | (unique, 0x31600, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x5f3c88 | 157 |
| expr_315 | ExprNode | None (ram, 0x5f3ce8, 1), (unique, 0x31600, 1) | — | — |
| stmt_316 | StmtNode | load | 0x5f3c90 | 158 |
| expr_317 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5f3c90 | 159 |
| expr_319 | ExprNode | (unique, 0x10000100, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5f3c90 | 160 |
| expr_321 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_322 | StmtNode | assignment | 0x5f3c90 | 161 |
| expr_323 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f3c90 | 162 |
| expr_325 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100001e8, 8), (const, 0x38, 8), (const, 0x... | — | — |
| stmt_326 | StmtNode | assignment | 0x5f3c90 | 163 |
| expr_327 | ExprNode | (register, 0x4078, 8) (unique, 0x100003c3, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5f3c94 | 164 |
| expr_329 | ExprNode | (unique, 0x31600, 1) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x5f3c94 | 165 |
| expr_331 | ExprNode | None (ram, 0x5f3ce8, 1), (unique, 0x31600, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x5f3c98 | 166 |
| expr_333 | ExprNode | (register, 0x4088, 8) (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5f3c98 | 167 |
| expr_335 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4068, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5f3c98 | 168 |
| expr_337 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4078, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5f3c98 | 169 |
| expr_339 | ExprNode | (unique, 0x10000328, 8) (register, 0x4080, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5f3c98 | 170 |
| expr_341 | ExprNode | (unique, 0x10000378, 8) (register, 0x4088, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5f3c9c | 171 |
| expr_343 | ExprNode | (register, 0x4068, 8) (unique, 0x100002a0, 8), (unique, 0x100002a8, 8), (regi... | — | — |
| stmt_344 | StmtNode | assignment | 0x5f3c9c | 172 |
| expr_345 | ExprNode | (register, 0x4078, 8) (unique, 0x100002d8, 8), (unique, 0x100002e0, 8), (uniq... | — | — |
| stmt_346 | StmtNode | assignment | 0x5f3c9c | 173 |
| expr_347 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000328, 8), (unique, 0x10000330, 8), (un... | — | — |
| stmt_348 | StmtNode | assignment | 0x5f3c9c | 174 |
| expr_349 | ExprNode | (register, 0x4088, 8) (unique, 0x10000378, 8), (unique, 0x10000380, 8), (regi... | — | — |
| stmt_350 | StmtNode | assignment | 0x5f3c9c | 175 |
| expr_351 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5f3c9c | 176 |
| expr_353 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5f3c9c | 177 |
| expr_355 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5f3c9c | 178 |
| expr_357 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5f3c9c | 179 |
| expr_359 | ExprNode | (register, 0x4080, 8) (unique, 0x10000340, 8) | — | — |
| stmt_360 | StmtNode | load | 0x5f3ca0 | 180 |
| expr_361 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5f3ca0 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4080, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | load | 0x5f3ca4 | 182 |
| expr_365 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (register, 0x4080, 8) | — | — |
| stmt_366 | StmtNode | load | 0x5f3ca8 | 183 |
| expr_367 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5f3ca8 | 184 |
| expr_369 | ExprNode | (unique, 0x10000110, 8) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5f3cac | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (register, 0x4090, 8), (register, 0x4070, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x5f3cb0 | 186 |
| expr_373 | ExprNode | None (ram, 0x5f3cd8, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | store | 0x5f3cb4 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (register, 0x4080, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5f3cb4 | 188 |
| expr_377 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xd3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5f3cb4 | 189 |
| expr_379 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xd3, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5f3cb4 | 190 |
| expr_381 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xd3, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5f3cb4 | 191 |
| expr_383 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (const, 0xd3, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5f3cb4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000118, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | store | 0x5f3cc0 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5f3cc0 | 194 |
| expr_389 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xd8, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5f3cc0 | 195 |
| expr_391 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xd8, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5f3cc0 | 196 |
| expr_393 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xd8, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5f3cc0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000120, 8) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | store | 0x5f3ccc | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5f3ccc | 199 |
| expr_399 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xde, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5f3ccc | 200 |
| expr_401 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xde, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5f3ccc | 201 |
| expr_403 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xde, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5f3ccc | 202 |
| expr_405 | ExprNode | (ram, 0xcc3d18, 8) (unique, 0x100003a0, 8), (const, 0xde, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5f3ccc | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x4080, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5f3ccc | 204 |
| expr_409 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4080, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5f3cd0 | 205 |
| expr_411 | ExprNode | (unique, 0x31400, 1) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x5f3cd0 | 206 |
| expr_413 | ExprNode | None (ram, 0x5f3c9c, 1), (unique, 0x31400, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x5f3cd0 | 207 |
| expr_415 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4080, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5f3cd0 | 208 |
| expr_417 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4078, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5f3cd0 | 209 |
| expr_419 | ExprNode | (unique, 0x10000330, 8) (register, 0x4080, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5f3cd0 | 210 |
| expr_421 | ExprNode | (unique, 0x10000380, 8) (register, 0x4080, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5f3cdc | 211 |
| expr_423 | ExprNode | (unique, 0x31400, 1) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x5f3cdc | 212 |
| expr_425 | ExprNode | None (ram, 0x5f3c9c, 1), (unique, 0x31400, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x5f3cdc | 213 |
| expr_427 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4080, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5f3cdc | 214 |
| expr_429 | ExprNode | (unique, 0x10000338, 8) (register, 0x4080, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5f3ce4 | 215 |
| expr_431 | ExprNode | (unique, 0x31400, 1) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x5f3ce4 | 216 |
| expr_433 | ExprNode | None (ram, 0x5f3d98, 1), (unique, 0x31400, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x5f3ce4 | 217 |
| expr_435 | ExprNode | (unique, 0x10000250, 8) (register, 0x4088, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5f3ce8 | 218 |
| expr_437 | ExprNode | (unique, 0x31300, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x5f3ce8 | 219 |
| expr_439 | ExprNode | None (ram, 0x5f3c6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x5f3ce8 | 220 |
| expr_441 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5f3ce8 | 221 |
| expr_443 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8), (register... | — | — |
| stmt_444 | StmtNode | assignment | 0x5f3ce8 | 222 |
| expr_445 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_446 | StmtNode | assignment | 0x5f3ce8 | 223 |
| expr_447 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_448 | StmtNode | assignment | 0x5f3ce8 | 224 |
| expr_449 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f3b58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5f3b58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 2 | 0x5f3b58 | (unique, 0x10000220, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x10000220, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 3 | 0x5f3b5c | (unique, 0x24300, 1) = int_and((unique, 0x100003b0, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100003b0, 1), (const, 0x7, 1) | inferred |
| 4 | 0x5f3b5c | (unique, 0x100003b0, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003b0, 1) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x5f3b60 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 6 | 0x5f3b64 | if ((register, 0x108, 1)) goto (ram, 0x5f3b80, 1) |  | (ram, 0x5f3b80, 1), (register, 0x108, 1) | inferred |
| 7 | 0x5f3b68 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100003b1, 8) | exact |
| 8 | 0x5f3b68 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x5f3b68 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000070, 8), (const, 0x2, 8) | inferred |
| 10 | 0x5f3b68 | (unique, 0x100003b1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003b1, 8) | (unique, 0xbe00, 8) | inferred |
| 11 | 0x5f3b70 | (unique, 0x10000048, 2) = int_and((unique, 0x4a500, 2), (const, 0x440, 2)) | (unique, 0x10000048, 2) | (unique, 0x4a500, 2), (const, 0x440, 2) | inferred |
| 12 | 0x5f3b74 | (unique, 0x31300, 1) = int_equal((unique, 0x10000048, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x10000048, 2), (const, 0x0, 2) | inferred |
| 13 | 0x5f3b74 | if ((unique, 0x31300, 1)) goto (ram, 0x5f3b80, 1) |  | (ram, 0x5f3b80, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x5f3b78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x5f3b78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 16 | 0x5f3b7c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 17 | 0x5f3b7c | if ((unique, 0x31500, 1)) goto (ram, 0x5f3db0, 1) |  | (ram, 0x5f3db0, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x5f3b80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x5f3b80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 20 | 0x5f3b84 | (unique, 0x10000067, 1) = int_notequal((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x10000067, 1) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5f3b84 | if ((unique, 0x10000067, 1)) goto (ram, 0x5f3b9c, 1) |  | (ram, 0x5f3b9c, 1), (unique, 0x10000067, 1) | inferred |
| 22 | 0x5f3b84 | (unique, 0x1000005f, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x1000005f, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 23 | 0x5f3b88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x5f3b88 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005f, 8), (const, 0x8, 8) | inferred |
| 25 | 0x5f3b8c | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 26 | 0x5f3b90 | if ((register, 0x108, 1)) goto (ram, 0x5f3db0, 1) |  | (ram, 0x5f3db0, 1), (register, 0x108, 1) | inferred |
| 27 | 0x5f3b94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 28 | 0x5f3b94 | (unique, 0x10000098, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5f3ba8 | (unique, 0x31400, 1) = int_equal((ram, 0xcc3d18, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xcc3d18, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5f3ba8 | if ((unique, 0x31400, 1)) goto (ram, 0x5f3d98, 1) |  | (ram, 0x5f3d98, 1), (unique, 0x31400, 1) | inferred |
| 31 | 0x5f3ba8 | (unique, 0x10000238, 8) = copy((ram, 0xcc3d18, 8)) | (unique, 0x10000238, 8) | (ram, 0xcc3d18, 8) | inferred |
| 32 | 0x5f3bb8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x5f3bb8 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 34 | 0x5f3bb8 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 35 | 0x5f3bbc | (unique, 0x31500, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 36 | 0x5f3bbc | if ((unique, 0x31500, 1)) goto (ram, 0x5f3c50, 1) |  | (ram, 0x5f3c50, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x5f3bc0 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x5f3bc8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x5f3bc8 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 40 | 0x5f3bc8 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 41 | 0x5f3bc8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 42 | 0x5f3bc8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 43 | 0x5f3bc8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 44 | 0x5f3bc8 | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |
| 45 | 0x5f3bc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000220, 8), (const, 0x8, 8) | inferred |
| 46 | 0x5f3bcc | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | exact |
| 47 | 0x5f3bd0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 48 | 0x5f3bd0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 49 | 0x5f3bd4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100003b9, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100003b9, 1) | inferred |
| 50 | 0x5f3bd4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f3c44, 1) |  | (ram, 0x5f3c44, 1), (unique, 0x30c00, 1) | inferred |
| 51 | 0x5f3bd4 | (unique, 0x100003b9, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100003b9, 1) | (unique, 0x4b700, 1) | inferred |
| 52 | 0x5f3bd8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 53 | 0x5f3bd8 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5f3be0 | (register, 0x4070, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)) | (register, 0x4070, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8) | inferred |
| 55 | 0x5f3be4 | (unique, 0x31600, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5f3be4 | if ((unique, 0x31600, 1)) goto (ram, 0x5f3c44, 1) |  | (ram, 0x5f3c44, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x5f3bec | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 58 | 0x5f3bec | (unique, 0x100000b8, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5f3bec | (unique, 0x100001b8, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)) | (unique, 0x100001b8, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8) | inferred |
| 60 | 0x5f3bec | (unique, 0x100001c0, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5f3bec | (unique, 0x100003ba, 8) = ptradd((unique, 0x100001c0, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100001c0, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 62 | 0x5f3bec | (register, 0x4078, 8) = cast((unique, 0x100003ba, 8)) | (register, 0x4078, 8) | (unique, 0x100003ba, 8) | inferred |
| 63 | 0x5f3bf0 | (unique, 0x31600, 1) = int_notequal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5f3bf0 | if ((unique, 0x31600, 1)) goto (ram, 0x5f3c44, 1) |  | (ram, 0x5f3c44, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x5f3bf4 | (register, 0x4088, 8) = copy((const, 0x0, 8)) | (register, 0x4088, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x5f3bf4 | (unique, 0x100002b0, 8) = copy((register, 0x4068, 8)) | (unique, 0x100002b0, 8) | (register, 0x4068, 8) | inferred |
| 67 | 0x5f3bf4 | (unique, 0x100002f0, 8) = copy((register, 0x4078, 8)) | (unique, 0x100002f0, 8) | (register, 0x4078, 8) | inferred |
| 68 | 0x5f3bf4 | (unique, 0x10000348, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000348, 8) | (register, 0x4080, 8) | inferred |
| 69 | 0x5f3bf4 | (unique, 0x10000388, 8) = copy((register, 0x4088, 8)) | (unique, 0x10000388, 8) | (register, 0x4088, 8) | inferred |
| 70 | 0x5f3bf8 | (register, 0x4068, 8) = phi((unique, 0x100002b0, 8), (unique, 0x100002b8, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x100002b0, 8), (unique, 0x100002b8, 8), (register, 0x4068... | inferred |
| 71 | 0x5f3bf8 | (register, 0x4078, 8) = phi((unique, 0x100002f0, 8), (unique, 0x100002f8, 8), (unique, 0x10000300, 8)) | (register, 0x4078, 8) | (unique, 0x100002f0, 8), (unique, 0x100002f8, 8), (unique, 0x100003... | inferred |
| 72 | 0x5f3bf8 | (unique, 0x10000360, 8) = phi((unique, 0x10000348, 8), (unique, 0x10000350, 8), (unique, 0x10000358, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000348, 8), (unique, 0x10000350, 8), (unique, 0x100003... | inferred |
| 73 | 0x5f3bf8 | (register, 0x4088, 8) = phi((unique, 0x10000388, 8), (unique, 0x10000390, 8), (register, 0x4088, 8)) | (register, 0x4088, 8) | (unique, 0x10000388, 8), (unique, 0x10000390, 8), (register, 0x4088... | inferred |
| 74 | 0x5f3bf8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 75 | 0x5f3bf8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 76 | 0x5f3bf8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 77 | 0x5f3bf8 | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |
| 78 | 0x5f3bf8 | (register, 0x4080, 8) = copy((unique, 0x10000360, 8)) | (register, 0x4080, 8) | (unique, 0x10000360, 8) | inferred |
| 79 | 0x5f3bfc | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x5f3bfc | (unique, 0xc200, 8) = ptrsub((register, 0x4080, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4080, 8), (const, 0x8, 8) | inferred |
| 81 | 0x5f3c00 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 82 | 0x5f3c04 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 83 | 0x5f3c04 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5f3c08 | (register, 0x108, 1) = int_notequal((register, 0x4090, 8), (register, 0x4070, 8)) | (register, 0x108, 1) | (register, 0x4090, 8), (register, 0x4070, 8) | inferred |
| 85 | 0x5f3c0c | if ((register, 0x108, 1)) goto (ram, 0x5f3c34, 1) |  | (ram, 0x5f3c34, 1), (register, 0x108, 1) | inferred |
| 86 | 0x5f3c10 | *((unique, 0x100000d0, 8)) = (register, 0x4080, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (register, 0x4080, 8) | exact |
| 87 | 0x5f3c10 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x72, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x72, 4) | inferred |
| 88 | 0x5f3c10 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x72, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x72, 4) | inferred |
| 89 | 0x5f3c10 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x72, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x72, 4) | inferred |
| 90 | 0x5f3c10 | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0x72, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0x72, 4) | inferred |
| 91 | 0x5f3c10 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5f3c1c | *((unique, 0x100000d8, 8)) = (ram, 0xcc3d18, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (ram, 0xcc3d18, 8) | exact |
| 93 | 0x5f3c1c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x77, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x77, 4) | inferred |
| 94 | 0x5f3c1c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x77, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x77, 4) | inferred |
| 95 | 0x5f3c1c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x77, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x77, 4) | inferred |
| 96 | 0x5f3c1c | (unique, 0x100000d8, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5f3c28 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 98 | 0x5f3c28 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x7d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x7d, 4) | inferred |
| 99 | 0x5f3c28 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x7d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x7d, 4) | inferred |
| 100 | 0x5f3c28 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x7d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x7d, 4) | inferred |
| 101 | 0x5f3c28 | (ram, 0xcc3d18, 8) = indirect((unique, 0x10000398, 8), (const, 0x7d, 4)) | (ram, 0xcc3d18, 8) | (unique, 0x10000398, 8), (const, 0x7d, 4) | inferred |
| 102 | 0x5f3c28 | (unique, 0xc200, 8) = ptrsub((register, 0x4080, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4080, 8), (const, 0x8, 8) | inferred |
| 103 | 0x5f3c28 | (unique, 0x10000398, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000398, 8) | (register, 0x4080, 8) | inferred |
| 104 | 0x5f3c2c | (unique, 0x31400, 1) = int_equal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5f3c2c | if ((unique, 0x31400, 1)) goto (ram, 0x5f3bf8, 1) |  | (ram, 0x5f3bf8, 1), (unique, 0x31400, 1) | inferred |
| 106 | 0x5f3c2c | (unique, 0x100002b8, 8) = copy((register, 0x4080, 8)) | (unique, 0x100002b8, 8) | (register, 0x4080, 8) | inferred |
| 107 | 0x5f3c2c | (unique, 0x100002f8, 8) = copy((register, 0x4078, 8)) | (unique, 0x100002f8, 8) | (register, 0x4078, 8) | inferred |
| 108 | 0x5f3c2c | (unique, 0x10000350, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000350, 8) | (register, 0x4080, 8) | inferred |
| 109 | 0x5f3c2c | (unique, 0x10000390, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000390, 8) | (register, 0x4080, 8) | inferred |
| 110 | 0x5f3c38 | (unique, 0x31400, 1) = int_notequal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5f3c38 | if ((unique, 0x31400, 1)) goto (ram, 0x5f3bf8, 1) |  | (ram, 0x5f3bf8, 1), (unique, 0x31400, 1) | inferred |
| 112 | 0x5f3c38 | (unique, 0x10000300, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000300, 8) | (register, 0x4080, 8) | inferred |
| 113 | 0x5f3c38 | (unique, 0x10000358, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000358, 8) | (register, 0x4080, 8) | inferred |
| 114 | 0x5f3c40 | (unique, 0x31400, 1) = int_notequal((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5f3c40 | if ((unique, 0x31400, 1)) goto (ram, 0x5f3d98, 1) |  | (ram, 0x5f3d98, 1), (unique, 0x31400, 1) | inferred |
| 116 | 0x5f3c40 | (unique, 0x10000240, 8) = copy((register, 0x4088, 8)) | (unique, 0x10000240, 8) | (register, 0x4088, 8) | inferred |
| 117 | 0x5f3c44 | (unique, 0x31300, 1) = int_notequal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 118 | 0x5f3c44 | if ((unique, 0x31300, 1)) goto (ram, 0x5f3bc8, 1) |  | (ram, 0x5f3bc8, 1), (unique, 0x31300, 1) | inferred |
| 119 | 0x5f3c44 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 120 | 0x5f3c44 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)... | inferred |
| 121 | 0x5f3c44 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 122 | 0x5f3c44 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 123 | 0x5f3c44 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 124 | 0x5f3c44 | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0... | inferred |
| 125 | 0x5f3c4c | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5f3c4c | if ((unique, 0x31400, 1)) goto (ram, 0x5f3d98, 1) |  | (ram, 0x5f3d98, 1), (unique, 0x31400, 1) | inferred |
| 127 | 0x5f3c4c | (unique, 0x10000248, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000248, 8) | (register, 0x4068, 8) | inferred |
| 128 | 0x5f3c50 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 129 | 0x5f3c50 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 130 | 0x5f3c50 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 131 | 0x5f3c50 | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |
| 132 | 0x5f3c50 | (unique, 0x10000228, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x10000228, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 133 | 0x5f3c5c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x5f3c5c | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 135 | 0x5f3c5c | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 136 | 0x5f3c60 | (unique, 0x31500, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 137 | 0x5f3c60 | if ((unique, 0x31500, 1)) goto (ram, 0x5f3cf4, 1) |  | (ram, 0x5f3cf4, 1), (unique, 0x31500, 1) | inferred |
| 138 | 0x5f3c64 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 139 | 0x5f3c6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x5f3c6c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 141 | 0x5f3c6c | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 142 | 0x5f3c6c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 143 | 0x5f3c6c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 144 | 0x5f3c6c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 145 | 0x5f3c6c | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |
| 146 | 0x5f3c6c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000228, 8), (const, 0x8, 8) | inferred |
| 147 | 0x5f3c70 | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | exact |
| 148 | 0x5f3c74 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 149 | 0x5f3c74 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 150 | 0x5f3c78 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100003c2, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100003c2, 1) | inferred |
| 151 | 0x5f3c78 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f3ce8, 1) |  | (ram, 0x5f3ce8, 1), (unique, 0x30c00, 1) | inferred |
| 152 | 0x5f3c78 | (unique, 0x100003c2, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100003c2, 1) | (unique, 0x4b700, 1) | inferred |
| 153 | 0x5f3c7c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 154 | 0x5f3c7c | (unique, 0x100000f8, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 155 | 0x5f3c84 | (register, 0x4070, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)) | (register, 0x4070, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8) | inferred |
| 156 | 0x5f3c88 | (unique, 0x31600, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 157 | 0x5f3c88 | if ((unique, 0x31600, 1)) goto (ram, 0x5f3ce8, 1) |  | (ram, 0x5f3ce8, 1), (unique, 0x31600, 1) | inferred |
| 158 | 0x5f3c90 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 159 | 0x5f3c90 | (unique, 0x10000100, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 160 | 0x5f3c90 | (unique, 0x100001e0, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)) | (unique, 0x100001e0, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8) | inferred |
| 161 | 0x5f3c90 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 162 | 0x5f3c90 | (unique, 0x100003c3, 8) = ptradd((unique, 0x100001e8, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100001e8, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 163 | 0x5f3c90 | (register, 0x4078, 8) = cast((unique, 0x100003c3, 8)) | (register, 0x4078, 8) | (unique, 0x100003c3, 8) | inferred |
| 164 | 0x5f3c94 | (unique, 0x31600, 1) = int_notequal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 165 | 0x5f3c94 | if ((unique, 0x31600, 1)) goto (ram, 0x5f3ce8, 1) |  | (ram, 0x5f3ce8, 1), (unique, 0x31600, 1) | inferred |
| 166 | 0x5f3c98 | (register, 0x4088, 8) = copy((const, 0x0, 8)) | (register, 0x4088, 8) | (const, 0x0, 8) | inferred |
| 167 | 0x5f3c98 | (unique, 0x100002a0, 8) = copy((register, 0x4068, 8)) | (unique, 0x100002a0, 8) | (register, 0x4068, 8) | inferred |
| 168 | 0x5f3c98 | (unique, 0x100002d8, 8) = copy((register, 0x4078, 8)) | (unique, 0x100002d8, 8) | (register, 0x4078, 8) | inferred |
| 169 | 0x5f3c98 | (unique, 0x10000328, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000328, 8) | (register, 0x4080, 8) | inferred |
| 170 | 0x5f3c98 | (unique, 0x10000378, 8) = copy((register, 0x4088, 8)) | (unique, 0x10000378, 8) | (register, 0x4088, 8) | inferred |
| 171 | 0x5f3c9c | (register, 0x4068, 8) = phi((unique, 0x100002a0, 8), (unique, 0x100002a8, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x100002a0, 8), (unique, 0x100002a8, 8), (register, 0x4068... | inferred |
| 172 | 0x5f3c9c | (register, 0x4078, 8) = phi((unique, 0x100002d8, 8), (unique, 0x100002e0, 8), (unique, 0x100002e8, 8)) | (register, 0x4078, 8) | (unique, 0x100002d8, 8), (unique, 0x100002e0, 8), (unique, 0x100002... | inferred |
| 173 | 0x5f3c9c | (unique, 0x10000340, 8) = phi((unique, 0x10000328, 8), (unique, 0x10000330, 8), (unique, 0x10000338, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000328, 8), (unique, 0x10000330, 8), (unique, 0x100003... | inferred |
| 174 | 0x5f3c9c | (register, 0x4088, 8) = phi((unique, 0x10000378, 8), (unique, 0x10000380, 8), (register, 0x4088, 8)) | (register, 0x4088, 8) | (unique, 0x10000378, 8), (unique, 0x10000380, 8), (register, 0x4088... | inferred |
| 175 | 0x5f3c9c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 176 | 0x5f3c9c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 177 | 0x5f3c9c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 178 | 0x5f3c9c | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |
| 179 | 0x5f3c9c | (register, 0x4080, 8) = copy((unique, 0x10000340, 8)) | (register, 0x4080, 8) | (unique, 0x10000340, 8) | inferred |
| 180 | 0x5f3ca0 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x5f3ca0 | (unique, 0xc200, 8) = ptrsub((register, 0x4080, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4080, 8), (const, 0x8, 8) | inferred |
| 182 | 0x5f3ca4 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 183 | 0x5f3ca8 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 184 | 0x5f3ca8 | (unique, 0x10000110, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 185 | 0x5f3cac | (register, 0x108, 1) = int_notequal((register, 0x4090, 8), (register, 0x4070, 8)) | (register, 0x108, 1) | (register, 0x4090, 8), (register, 0x4070, 8) | inferred |
| 186 | 0x5f3cb0 | if ((register, 0x108, 1)) goto (ram, 0x5f3cd8, 1) |  | (ram, 0x5f3cd8, 1), (register, 0x108, 1) | inferred |
| 187 | 0x5f3cb4 | *((unique, 0x10000118, 8)) = (register, 0x4080, 8) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (register, 0x4080, 8) | exact |
| 188 | 0x5f3cb4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xd3, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xd3, 4) | inferred |
| 189 | 0x5f3cb4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xd3, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xd3, 4) | inferred |
| 190 | 0x5f3cb4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xd3, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xd3, 4) | inferred |
| 191 | 0x5f3cb4 | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0xd3, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0xd3, 4) | inferred |
| 192 | 0x5f3cb4 | (unique, 0x10000118, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 193 | 0x5f3cc0 | *((unique, 0x10000120, 8)) = (ram, 0xcc3d18, 8) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (ram, 0xcc3d18, 8) | exact |
| 194 | 0x5f3cc0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xd8, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xd8, 4) | inferred |
| 195 | 0x5f3cc0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xd8, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xd8, 4) | inferred |
| 196 | 0x5f3cc0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xd8, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xd8, 4) | inferred |
| 197 | 0x5f3cc0 | (unique, 0x10000120, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 198 | 0x5f3ccc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 199 | 0x5f3ccc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xde, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xde, 4) | inferred |
| 200 | 0x5f3ccc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xde, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xde, 4) | inferred |
| 201 | 0x5f3ccc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xde, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xde, 4) | inferred |
| 202 | 0x5f3ccc | (ram, 0xcc3d18, 8) = indirect((unique, 0x100003a0, 8), (const, 0xde, 4)) | (ram, 0xcc3d18, 8) | (unique, 0x100003a0, 8), (const, 0xde, 4) | inferred |
| 203 | 0x5f3ccc | (unique, 0xc200, 8) = ptrsub((register, 0x4080, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4080, 8), (const, 0x8, 8) | inferred |
| 204 | 0x5f3ccc | (unique, 0x100003a0, 8) = copy((register, 0x4080, 8)) | (unique, 0x100003a0, 8) | (register, 0x4080, 8) | inferred |
| 205 | 0x5f3cd0 | (unique, 0x31400, 1) = int_equal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 206 | 0x5f3cd0 | if ((unique, 0x31400, 1)) goto (ram, 0x5f3c9c, 1) |  | (ram, 0x5f3c9c, 1), (unique, 0x31400, 1) | inferred |
| 207 | 0x5f3cd0 | (unique, 0x100002a8, 8) = copy((register, 0x4080, 8)) | (unique, 0x100002a8, 8) | (register, 0x4080, 8) | inferred |
| 208 | 0x5f3cd0 | (unique, 0x100002e0, 8) = copy((register, 0x4078, 8)) | (unique, 0x100002e0, 8) | (register, 0x4078, 8) | inferred |
| 209 | 0x5f3cd0 | (unique, 0x10000330, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000330, 8) | (register, 0x4080, 8) | inferred |
| 210 | 0x5f3cd0 | (unique, 0x10000380, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000380, 8) | (register, 0x4080, 8) | inferred |
| 211 | 0x5f3cdc | (unique, 0x31400, 1) = int_notequal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 212 | 0x5f3cdc | if ((unique, 0x31400, 1)) goto (ram, 0x5f3c9c, 1) |  | (ram, 0x5f3c9c, 1), (unique, 0x31400, 1) | inferred |
| 213 | 0x5f3cdc | (unique, 0x100002e8, 8) = copy((register, 0x4080, 8)) | (unique, 0x100002e8, 8) | (register, 0x4080, 8) | inferred |
| 214 | 0x5f3cdc | (unique, 0x10000338, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000338, 8) | (register, 0x4080, 8) | inferred |
| 215 | 0x5f3ce4 | (unique, 0x31400, 1) = int_notequal((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 216 | 0x5f3ce4 | if ((unique, 0x31400, 1)) goto (ram, 0x5f3d98, 1) |  | (ram, 0x5f3d98, 1), (unique, 0x31400, 1) | inferred |
| 217 | 0x5f3ce4 | (unique, 0x10000250, 8) = copy((register, 0x4088, 8)) | (unique, 0x10000250, 8) | (register, 0x4088, 8) | inferred |
| 218 | 0x5f3ce8 | (unique, 0x31300, 1) = int_notequal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 219 | 0x5f3ce8 | if ((unique, 0x31300, 1)) goto (ram, 0x5f3c6c, 1) |  | (ram, 0x5f3c6c, 1), (unique, 0x31300, 1) | inferred |
| 220 | 0x5f3ce8 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 221 | 0x5f3ce8 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)... | inferred |
| 222 | 0x5f3ce8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 223 | 0x5f3ce8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 224 | 0x5f3ce8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 225 | 0x5f3ce8 | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0... | inferred |
| 226 | 0x5f3cf0 | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 227 | 0x5f3cf0 | if ((unique, 0x31400, 1)) goto (ram, 0x5f3d98, 1) |  | (ram, 0x5f3d98, 1), (unique, 0x31400, 1) | inferred |
| 228 | 0x5f3cf0 | (unique, 0x10000258, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000258, 8) | (register, 0x4068, 8) | inferred |
| 229 | 0x5f3cf4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 230 | 0x5f3cf4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 231 | 0x5f3cf4 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 232 | 0x5f3cf4 | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |
| 233 | 0x5f3cf4 | (unique, 0x10000230, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x10000230, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 234 | 0x5f3d00 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x5f3d00 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 236 | 0x5f3d00 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd0, 8), (const, 0x10, 8) | inferred |
| 237 | 0x5f3d04 | (unique, 0x31500, 1) = int_equal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 238 | 0x5f3d04 | if ((unique, 0x31500, 1)) goto (ram, 0x5f3db0, 1) |  | (ram, 0x5f3db0, 1), (unique, 0x31500, 1) | inferred |
| 239 | 0x5f3d08 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 240 | 0x5f3d10 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x5f3d10 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 242 | 0x5f3d10 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 243 | 0x5f3d10 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 244 | 0x5f3d10 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 245 | 0x5f3d10 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 246 | 0x5f3d10 | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |
| 247 | 0x5f3d10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000230, 8), (const, 0x8, 8) | inferred |
| 248 | 0x5f3d14 | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | exact |
| 249 | 0x5f3d18 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 250 | 0x5f3d18 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 251 | 0x5f3d1c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100003cb, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100003cb, 1) | inferred |
| 252 | 0x5f3d1c | if ((unique, 0x30c00, 1)) goto (ram, 0x5f3d8c, 1) |  | (ram, 0x5f3d8c, 1), (unique, 0x30c00, 1) | inferred |
| 253 | 0x5f3d1c | (unique, 0x10000278, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000278, 8) | (register, 0x4068, 8) | inferred |
| 254 | 0x5f3d1c | (unique, 0x100003cb, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100003cb, 1) | (unique, 0x4b700, 1) | inferred |
| 255 | 0x5f3d20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 256 | 0x5f3d20 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 257 | 0x5f3d28 | (register, 0x4070, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)) | (register, 0x4070, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8) | inferred |
| 258 | 0x5f3d2c | (unique, 0x31600, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 259 | 0x5f3d2c | if ((unique, 0x31600, 1)) goto (ram, 0x5f3d8c, 1) |  | (ram, 0x5f3d8c, 1), (unique, 0x31600, 1) | inferred |
| 260 | 0x5f3d34 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x10000148, 8) | exact |
| 261 | 0x5f3d34 | (unique, 0x10000148, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 262 | 0x5f3d34 | (unique, 0x10000208, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)) | (unique, 0x10000208, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8) | inferred |
| 263 | 0x5f3d34 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 264 | 0x5f3d34 | (unique, 0x100003cc, 8) = ptradd((unique, 0x10000210, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0x100003cc, 8) | (unique, 0x10000210, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 265 | 0x5f3d34 | (register, 0x4078, 8) = cast((unique, 0x100003cc, 8)) | (register, 0x4078, 8) | (unique, 0x100003cc, 8) | inferred |
| 266 | 0x5f3d38 | (unique, 0x31600, 1) = int_notequal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 267 | 0x5f3d38 | if ((unique, 0x31600, 1)) goto (ram, 0x5f3d8c, 1) |  | (ram, 0x5f3d8c, 1), (unique, 0x31600, 1) | inferred |
| 268 | 0x5f3d3c | (register, 0x4088, 8) = copy((const, 0x0, 8)) | (register, 0x4088, 8) | (const, 0x0, 8) | inferred |
| 269 | 0x5f3d3c | (unique, 0x100002c0, 8) = copy((register, 0x4078, 8)) | (unique, 0x100002c0, 8) | (register, 0x4078, 8) | inferred |
| 270 | 0x5f3d3c | (unique, 0x10000308, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000308, 8) | (register, 0x4080, 8) | inferred |
| 271 | 0x5f3d3c | (unique, 0x10000368, 8) = copy((register, 0x4088, 8)) | (unique, 0x10000368, 8) | (register, 0x4088, 8) | inferred |
| 272 | 0x5f3d40 | (register, 0x4068, 8) = phi((unique, 0x10000278, 8), (unique, 0x10000270, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x10000278, 8), (unique, 0x10000270, 8), (register, 0x4068... | inferred |
| 273 | 0x5f3d40 | (register, 0x4078, 8) = phi((unique, 0x100002c0, 8), (unique, 0x100002c8, 8), (unique, 0x100002d0, 8)) | (register, 0x4078, 8) | (unique, 0x100002c0, 8), (unique, 0x100002c8, 8), (unique, 0x100002... | inferred |
| 274 | 0x5f3d40 | (unique, 0x10000320, 8) = phi((unique, 0x10000308, 8), (unique, 0x10000310, 8), (unique, 0x10000318, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000308, 8), (unique, 0x10000310, 8), (unique, 0x100003... | inferred |
| 275 | 0x5f3d40 | (register, 0x4088, 8) = phi((unique, 0x10000368, 8), (unique, 0x10000370, 8), (register, 0x4088, 8)) | (register, 0x4088, 8) | (unique, 0x10000368, 8), (unique, 0x10000370, 8), (register, 0x4088... | inferred |
| 276 | 0x5f3d40 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 277 | 0x5f3d40 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 278 | 0x5f3d40 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 279 | 0x5f3d40 | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |
| 280 | 0x5f3d40 | (register, 0x4080, 8) = copy((unique, 0x10000320, 8)) | (register, 0x4080, 8) | (unique, 0x10000320, 8) | inferred |
| 281 | 0x5f3d44 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x5f3d44 | (unique, 0xc200, 8) = ptrsub((register, 0x4080, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4080, 8), (const, 0x8, 8) | inferred |
| 283 | 0x5f3d48 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 284 | 0x5f3d4c | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x10000158, 8) | exact |
| 285 | 0x5f3d4c | (unique, 0x10000158, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 286 | 0x5f3d50 | (register, 0x108, 1) = int_notequal((register, 0x4090, 8), (register, 0x4070, 8)) | (register, 0x108, 1) | (register, 0x4090, 8), (register, 0x4070, 8) | inferred |
| 287 | 0x5f3d54 | if ((register, 0x108, 1)) goto (ram, 0x5f3d7c, 1) |  | (ram, 0x5f3d7c, 1), (register, 0x108, 1) | inferred |
| 288 | 0x5f3d58 | *((unique, 0x10000160, 8)) = (register, 0x4080, 8) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (register, 0x4080, 8) | exact |
| 289 | 0x5f3d58 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x126, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x126, 4) | inferred |
| 290 | 0x5f3d58 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x126, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x126, 4) | inferred |
| 291 | 0x5f3d58 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x126, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x126, 4) | inferred |
| 292 | 0x5f3d58 | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0x126, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0x126, 4) | inferred |
| 293 | 0x5f3d58 | (unique, 0x10000160, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 294 | 0x5f3d64 | *((unique, 0x10000168, 8)) = (ram, 0xcc3d18, 8) |  | (const, 0x1b1, 4), (unique, 0x10000168, 8), (ram, 0xcc3d18, 8) | exact |
| 295 | 0x5f3d64 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x12b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x12b, 4) | inferred |
| 296 | 0x5f3d64 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x12b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x12b, 4) | inferred |
| 297 | 0x5f3d64 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x12b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x12b, 4) | inferred |
| 298 | 0x5f3d64 | (unique, 0x10000168, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 299 | 0x5f3d70 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 300 | 0x5f3d70 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x131, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x131, 4) | inferred |
| 301 | 0x5f3d70 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x131, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x131, 4) | inferred |
| 302 | 0x5f3d70 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x131, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x131, 4) | inferred |
| 303 | 0x5f3d70 | (ram, 0xcc3d18, 8) = indirect((unique, 0x100003a8, 8), (const, 0x131, 4)) | (ram, 0xcc3d18, 8) | (unique, 0x100003a8, 8), (const, 0x131, 4) | inferred |
| 304 | 0x5f3d70 | (unique, 0xc200, 8) = ptrsub((register, 0x4080, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4080, 8), (const, 0x8, 8) | inferred |
| 305 | 0x5f3d70 | (unique, 0x100003a8, 8) = copy((register, 0x4080, 8)) | (unique, 0x100003a8, 8) | (register, 0x4080, 8) | inferred |
| 306 | 0x5f3d74 | (unique, 0x31400, 1) = int_equal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 307 | 0x5f3d74 | if ((unique, 0x31400, 1)) goto (ram, 0x5f3d40, 1) |  | (ram, 0x5f3d40, 1), (unique, 0x31400, 1) | inferred |
| 308 | 0x5f3d74 | (unique, 0x10000270, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000270, 8) | (register, 0x4080, 8) | inferred |
| 309 | 0x5f3d74 | (unique, 0x100002c8, 8) = copy((register, 0x4078, 8)) | (unique, 0x100002c8, 8) | (register, 0x4078, 8) | inferred |
| 310 | 0x5f3d74 | (unique, 0x10000310, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000310, 8) | (register, 0x4080, 8) | inferred |
| 311 | 0x5f3d74 | (unique, 0x10000370, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000370, 8) | (register, 0x4080, 8) | inferred |
| 312 | 0x5f3d80 | (unique, 0x31400, 1) = int_notequal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 313 | 0x5f3d80 | if ((unique, 0x31400, 1)) goto (ram, 0x5f3d40, 1) |  | (ram, 0x5f3d40, 1), (unique, 0x31400, 1) | inferred |
| 314 | 0x5f3d80 | (unique, 0x100002d0, 8) = copy((register, 0x4080, 8)) | (unique, 0x100002d0, 8) | (register, 0x4080, 8) | inferred |
| 315 | 0x5f3d80 | (unique, 0x10000318, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000318, 8) | (register, 0x4080, 8) | inferred |
| 316 | 0x5f3d88 | (unique, 0x31400, 1) = int_notequal((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 317 | 0x5f3d88 | if ((unique, 0x31400, 1)) goto (ram, 0x5f3d98, 1) |  | (ram, 0x5f3d98, 1), (unique, 0x31400, 1) | inferred |
| 318 | 0x5f3d88 | (unique, 0x10000260, 8) = copy((register, 0x4088, 8)) | (unique, 0x10000260, 8) | (register, 0x4088, 8) | inferred |
| 319 | 0x5f3d88 | (unique, 0x10000290, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000290, 8) | (register, 0x4068, 8) | inferred |
| 320 | 0x5f3d8c | (unique, 0x31300, 1) = int_notequal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 321 | 0x5f3d8c | if ((unique, 0x31300, 1)) goto (ram, 0x5f3d10, 1) |  | (ram, 0x5f3d10, 1), (unique, 0x31300, 1) | inferred |
| 322 | 0x5f3d8c | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 323 | 0x5f3d8c | (unique, 0x10000298, 8) = phi((unique, 0x10000278, 8), (unique, 0x10000278, 8), (unique, 0x10000278, 8), (unique, 0x10000290, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000278, 8), (unique, 0x10000278, 8), (unique, 0x100002... | inferred |
| 324 | 0x5f3d8c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 325 | 0x5f3d8c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 326 | 0x5f3d8c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 327 | 0x5f3d8c | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8), (ram, 0... | inferred |
| 328 | 0x5f3d8c | (register, 0x4068, 8) = copy((unique, 0x10000298, 8)) | (register, 0x4068, 8) | (unique, 0x10000298, 8) | inferred |
| 329 | 0x5f3d94 | (unique, 0x31600, 1) = int_equal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 330 | 0x5f3d94 | if ((unique, 0x31600, 1)) goto (ram, 0x5f3db0, 1) |  | (ram, 0x5f3db0, 1), (unique, 0x31600, 1) | inferred |
| 331 | 0x5f3d98 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000178, 8) | exact |
| 332 | 0x5f3d98 | (register, 0x4048, 8) = phi((unique, 0x10000238, 8), (unique, 0x10000240, 8), (unique, 0x10000248, 8), (unique, 0x10000250, 8), (unique, 0x10000258, 8), (unique, 0x10000260, 8), (register, 0x4068, 8), (register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8)) | (register, 0x4048, 8) | (unique, 0x10000238, 8), (unique, 0x10000240, 8), (unique, 0x100002... | inferred |
| 333 | 0x5f3d98 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 334 | 0x5f3d98 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 335 | 0x5f3d98 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 336 | 0x5f3d98 | (unique, 0x10000178, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 337 | 0x5f3da0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 338 | 0x5f3da0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 339 | 0x5f3da4 | *((unique, 0x10000188, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (register, 0x4040, 8) | exact |
| 340 | 0x5f3da4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x88, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x88, 4) | inferred |
| 341 | 0x5f3da4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x88, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x88, 4) | inferred |
| 342 | 0x5f3da4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x88, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x88, 4) | inferred |
| 343 | 0x5f3da4 | (ram, 0xcc3d18, 8) = indirect((register, 0x4050, 8), (const, 0x88, 4)) | (ram, 0xcc3d18, 8) | (register, 0x4050, 8), (const, 0x88, 4) | inferred |
| 344 | 0x5f3da4 | (unique, 0x10000188, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 345 | 0x5f3da8 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 346 | 0x5f3da8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x8a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x8a, 4) | inferred |
| 347 | 0x5f3da8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x8a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x8a, 4) | inferred |
| 348 | 0x5f3da8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x8a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x8a, 4) | inferred |
| 349 | 0x5f3da8 | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0x8a, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0x8a, 4) | inferred |
| 350 | 0x5f3da8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 351 | 0x5f3dac | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 352 | 0x5f3dac | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x8c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x8c, 4) | inferred |
| 353 | 0x5f3dac | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x8c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x8c, 4) | inferred |
| 354 | 0x5f3dac | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x8c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x8c, 4) | inferred |
| 355 | 0x5f3dac | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0x8c, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0x8c, 4) | inferred |
| 356 | 0x5f3dac | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 357 | 0x5f3db0 | return  |  | (const, 0x0, 8) | inferred |
| 358 | 0x5f3db0 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 359 | 0x5f3db0 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 360 | 0x5f3db0 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 361 | 0x5f3db0 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 362 | 0x5f3db0 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 363 | 0x5f3db0 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 364 | 0x5f3db0 | (ram, 0xcc3d18, 8) = copy((ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8) | inferred |
| 365 | 0x5f3db0 | (ram, 0xcc3d18, 8) = copy((ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8) | inferred |
| 366 | 0x5f3db0 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 367 | 0x5f3db0 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 368 | 0x5f3db0 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 369 | 0x5f3db0 | (ram, 0xcc3d18, 8) = copy((ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8) | inferred |
| 370 | 0x5f3db0 | return  |  | (const, 0x0, 8) | inferred |
| 371 | 0x5f3db0 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 372 | 0x5f3db0 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 373 | 0x5f3db0 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 374 | 0x5f3db0 | (ram, 0xcc3d18, 8) = copy((ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8) | inferred |
| 375 | 0x5f3db0 | return  |  | (const, 0x0, 8) | inferred |
| 376 | 0x5f3db0 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 377 | 0x5f3db0 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 378 | 0x5f3db0 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 379 | 0x5f3db0 | (ram, 0xcc3d18, 8) = copy((ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8) | inferred |
| 380 | 0x5f3db0 | return  |  | (const, 0x0, 8) | inferred |
| 381 | 0x5f3db0 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 382 | 0x5f3db0 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 383 | 0x5f3db0 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 384 | 0x5f3db0 | (ram, 0xcc3d18, 8) = copy((ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8) | inferred |
| 385 | 0x5f3db0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3b58\n0x5f3b64"]
    BB1["Block 1\n0x5f3b68\n0x5f3b74"]
    BB2["Block 2\n0x5f3b78\n0x5f3b7c"]
    BB3["Block 3\n0x5f3db0\n0x5f3db0"]
    BB4["Block 4\n0x5f3b80\n0x5f3b84"]
    BB5["Block 5\n0x5f3b84\n0x5f3b84"]
    BB6["Block 6\n0x5f3b88\n0x5f3b90"]
    BB7["Block 7\n0x5f3db0\n0x5f3db0"]
    BB8["Block 8\n0x5f3b94\n0x5f3b98"]
    BB9["Block 9\n0x5f3b9c\n0x5f3ba8"]
    BB10["Block 10\n0x5f3bac\n0x5f3bbc"]
    BB11["Block 11\n0x5f3bc0\n0x5f3bc4"]
    BB12["Block 12\n0x5f3bc8\n0x5f3bd4"]
    BB13["Block 13\n0x5f3bd8\n0x5f3be4"]
    BB14["Block 14\n0x5f3be8\n0x5f3bf0"]
    BB15["Block 15\n0x5f3bf4\n0x5f3bf4"]
    BB16["Block 16\n0x5f3bf8\n0x5f3c0c"]
    BB17["Block 17\n0x5f3c10\n0x5f3c2c"]
    BB18["Block 18\n0x5f3c34\n0x5f3c38"]
    BB19["Block 19\n0x5f3c3c\n0x5f3c40"]
    BB20["Block 20\n0x5f3c44\n0x5f3c44"]
    BB21["Block 21\n0x5f3c48\n0x5f3c4c"]
    BB22["Block 22\n0x5f3c50\n0x5f3c60"]
    BB23["Block 23\n0x5f3c64\n0x5f3c68"]
    BB24["Block 24\n0x5f3c6c\n0x5f3c78"]
    BB25["Block 25\n0x5f3c7c\n0x5f3c88"]
    BB26["Block 26\n0x5f3c8c\n0x5f3c94"]
    BB27["Block 27\n0x5f3c98\n0x5f3c98"]
    BB28["Block 28\n0x5f3c9c\n0x5f3cb0"]
    BB29["Block 29\n0x5f3cb4\n0x5f3cd0"]
    BB30["Block 30\n0x5f3cd8\n0x5f3cdc"]
    BB31["Block 31\n0x5f3ce0\n0x5f3ce4"]
    BB32["Block 32\n0x5f3ce8\n0x5f3ce8"]
    BB33["Block 33\n0x5f3cec\n0x5f3cf0"]
    BB34["Block 34\n0x5f3cf4\n0x5f3d04"]
    BB35["Block 35\n0x5f3db0\n0x5f3db0"]
    BB36["Block 36\n0x5f3d08\n0x5f3d0c"]
    BB37["Block 37\n0x5f3d10\n0x5f3d1c"]
    BB38["Block 38\n0x5f3d20\n0x5f3d2c"]
    BB39["Block 39\n0x5f3d30\n0x5f3d38"]
    BB40["Block 40\n0x5f3d3c\n0x5f3d3c"]
    BB41["Block 41\n0x5f3d40\n0x5f3d54"]
    BB42["Block 42\n0x5f3d58\n0x5f3d74"]
    BB43["Block 43\n0x5f3d7c\n0x5f3d80"]
    BB44["Block 44\n0x5f3d84\n0x5f3d88"]
    BB45["Block 45\n0x5f3d8c\n0x5f3d8c"]
    BB46["Block 46\n0x5f3d90\n0x5f3d94"]
    BB47["Block 47\n0x5f3db0\n0x5f3db0"]
    BB48["Block 48\n0x5f3d98\n0x5f3db0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB47
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB47
    BB8 -->|"fallthrough"| BB5
    BB9 -->|"branch false"| BB48
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB16
    BB17 -->|"branch true"| BB48
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB48
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB12
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB48
    BB22 -->|"branch false"| BB34
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB28
    BB29 -->|"branch true"| BB48
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB28
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB48
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB24
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB48
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB47
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB45
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB45
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB41
    BB42 -->|"branch true"| BB48
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB41
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB48
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB37
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3b58 | 0x5f3b64 | 0 | 2 |
| 1 | 0x5f3b68 | 0x5f3b74 | 1 | 2 |
| 2 | 0x5f3b78 | 0x5f3b7c | 1 | 2 |
| 3 | 0x5f3db0 | 0x5f3db0 | 1 | 0 |
| 4 | 0x5f3b80 | 0x5f3b84 | 3 | 1 |
| 5 | 0x5f3b84 | 0x5f3b84 | 2 | 2 |
| 6 | 0x5f3b88 | 0x5f3b90 | 1 | 2 |
| 7 | 0x5f3db0 | 0x5f3db0 | 1 | 0 |
| 8 | 0x5f3b94 | 0x5f3b98 | 1 | 1 |
| 9 | 0x5f3b9c | 0x5f3ba8 | 1 | 2 |
| 10 | 0x5f3bac | 0x5f3bbc | 1 | 2 |
| 11 | 0x5f3bc0 | 0x5f3bc4 | 1 | 1 |
| 12 | 0x5f3bc8 | 0x5f3bd4 | 2 | 2 |
| 13 | 0x5f3bd8 | 0x5f3be4 | 1 | 2 |
| 14 | 0x5f3be8 | 0x5f3bf0 | 1 | 2 |
| 15 | 0x5f3bf4 | 0x5f3bf4 | 1 | 1 |
| 16 | 0x5f3bf8 | 0x5f3c0c | 3 | 2 |
| 17 | 0x5f3c10 | 0x5f3c2c | 1 | 2 |
| 18 | 0x5f3c34 | 0x5f3c38 | 1 | 2 |
| 19 | 0x5f3c3c | 0x5f3c40 | 1 | 2 |
| 20 | 0x5f3c44 | 0x5f3c44 | 4 | 2 |
| 21 | 0x5f3c48 | 0x5f3c4c | 1 | 2 |
| 22 | 0x5f3c50 | 0x5f3c60 | 2 | 2 |
| 23 | 0x5f3c64 | 0x5f3c68 | 1 | 1 |
| 24 | 0x5f3c6c | 0x5f3c78 | 2 | 2 |
| 25 | 0x5f3c7c | 0x5f3c88 | 1 | 2 |
| 26 | 0x5f3c8c | 0x5f3c94 | 1 | 2 |
| 27 | 0x5f3c98 | 0x5f3c98 | 1 | 1 |
| 28 | 0x5f3c9c | 0x5f3cb0 | 3 | 2 |
| 29 | 0x5f3cb4 | 0x5f3cd0 | 1 | 2 |
| 30 | 0x5f3cd8 | 0x5f3cdc | 1 | 2 |
| 31 | 0x5f3ce0 | 0x5f3ce4 | 1 | 2 |
| 32 | 0x5f3ce8 | 0x5f3ce8 | 4 | 2 |
| 33 | 0x5f3cec | 0x5f3cf0 | 1 | 2 |
| 34 | 0x5f3cf4 | 0x5f3d04 | 2 | 2 |
| 35 | 0x5f3db0 | 0x5f3db0 | 1 | 0 |
| 36 | 0x5f3d08 | 0x5f3d0c | 1 | 1 |
| 37 | 0x5f3d10 | 0x5f3d1c | 2 | 2 |
| 38 | 0x5f3d20 | 0x5f3d2c | 1 | 2 |
| 39 | 0x5f3d30 | 0x5f3d38 | 1 | 2 |
| 40 | 0x5f3d3c | 0x5f3d3c | 1 | 1 |
| 41 | 0x5f3d40 | 0x5f3d54 | 3 | 2 |
| 42 | 0x5f3d58 | 0x5f3d74 | 1 | 2 |
| 43 | 0x5f3d7c | 0x5f3d80 | 1 | 2 |
| 44 | 0x5f3d84 | 0x5f3d88 | 1 | 2 |
| 45 | 0x5f3d8c | 0x5f3d8c | 4 | 2 |
| 46 | 0x5f3d90 | 0x5f3d94 | 1 | 2 |
| 47 | 0x5f3db0 | 0x5f3db0 | 1 | 0 |
| 48 | 0x5f3d98 | 0x5f3db0 | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 48 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3b58\n0x5f3b67"]
    BB1["Block 1\n0x5f3b68\n0x5f3b77"]
    BB2["Block 2\n0x5f3b78\n0x5f3b7f"]
    BB3["Block 3\n0x5f3b80\n0x5f3b87"]
    BB4["Block 4\n0x5f3b88\n0x5f3b93"]
    BB5["Block 5\n0x5f3b94\n0x5f3b9b"]
    BB6["Block 6\n0x5f3b9c\n0x5f3bab"]
    BB7["Block 7\n0x5f3bac\n0x5f3bbf"]
    BB8["Block 8\n0x5f3bc0\n0x5f3bc7"]
    BB9["Block 9\n0x5f3bc8\n0x5f3bd7"]
    BB10["Block 10\n0x5f3bd8\n0x5f3be7"]
    BB11["Block 11\n0x5f3be8\n0x5f3bf3"]
    BB12["Block 12\n0x5f3bf4\n0x5f3bf7"]
    BB13["Block 13\n0x5f3bf8\n0x5f3c0f"]
    BB14["Block 14\n0x5f3c10\n0x5f3c2f"]
    BB15["Block 15\n0x5f3c30\n0x5f3c33"]
    BB16["Block 16\n0x5f3c34\n0x5f3c3b"]
    BB17["Block 17\n0x5f3c3c\n0x5f3c43"]
    BB18["Block 18\n0x5f3c44\n0x5f3c47"]
    BB19["Block 19\n0x5f3c48\n0x5f3c4f"]
    BB20["Block 20\n0x5f3c50\n0x5f3c63"]
    BB21["Block 21\n0x5f3c64\n0x5f3c6b"]
    BB22["Block 22\n0x5f3c6c\n0x5f3c7b"]
    BB23["Block 23\n0x5f3c7c\n0x5f3c8b"]
    BB24["Block 24\n0x5f3c8c\n0x5f3c97"]
    BB25["Block 25\n0x5f3c98\n0x5f3c9b"]
    BB26["Block 26\n0x5f3c9c\n0x5f3cb3"]
    BB27["Block 27\n0x5f3cb4\n0x5f3cd3"]
    BB28["Block 28\n0x5f3cd4\n0x5f3cd7"]
    BB29["Block 29\n0x5f3cd8\n0x5f3cdf"]
    BB30["Block 30\n0x5f3ce0\n0x5f3ce7"]
    BB31["Block 31\n0x5f3ce8\n0x5f3ceb"]
    BB32["Block 32\n0x5f3cec\n0x5f3cf3"]
    BB33["Block 33\n0x5f3cf4\n0x5f3d07"]
    BB34["Block 34\n0x5f3d08\n0x5f3d0f"]
    BB35["Block 35\n0x5f3d10\n0x5f3d1f"]
    BB36["Block 36\n0x5f3d20\n0x5f3d2f"]
    BB37["Block 37\n0x5f3d30\n0x5f3d3b"]
    BB38["Block 38\n0x5f3d3c\n0x5f3d3f"]
    BB39["Block 39\n0x5f3d40\n0x5f3d57"]
    BB40["Block 40\n0x5f3d58\n0x5f3d77"]
    BB41["Block 41\n0x5f3d78\n0x5f3d7b"]
    BB42["Block 42\n0x5f3d7c\n0x5f3d83"]
    BB43["Block 43\n0x5f3d84\n0x5f3d8b"]
    BB44["Block 44\n0x5f3d8c\n0x5f3d8f"]
    BB45["Block 45\n0x5f3d90\n0x5f3d97"]
    BB46["Block 46\n0x5f3d98\n0x5f3daf"]
    BB47["Block 47\n0x5f3db0\n0x5f3db3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB47
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB47
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB46
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB46
    BB16 -->|"CONDITIONAL JUMP"| BB13
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB46
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB9
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB46
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB33
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB26
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB46
    BB29 -->|"CONDITIONAL JUMP"| BB26
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB46
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB22
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB46
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB47
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB44
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB44
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB44
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB39
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB46
    BB42 -->|"CONDITIONAL JUMP"| BB39
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB35
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f3b58 | 0x5f3b67 | 4 |
| 1 | 0x5f3b68 | 0x5f3b77 | 4 |
| 2 | 0x5f3b78 | 0x5f3b7f | 2 |
| 3 | 0x5f3b80 | 0x5f3b87 | 2 |
| 4 | 0x5f3b88 | 0x5f3b93 | 3 |
| 5 | 0x5f3b94 | 0x5f3b9b | 2 |
| 6 | 0x5f3b9c | 0x5f3bab | 4 |
| 7 | 0x5f3bac | 0x5f3bbf | 5 |
| 8 | 0x5f3bc0 | 0x5f3bc7 | 2 |
| 9 | 0x5f3bc8 | 0x5f3bd7 | 4 |
| 10 | 0x5f3bd8 | 0x5f3be7 | 4 |
| 11 | 0x5f3be8 | 0x5f3bf3 | 3 |
| 12 | 0x5f3bf4 | 0x5f3bf7 | 1 |
| 13 | 0x5f3bf8 | 0x5f3c0f | 6 |
| 14 | 0x5f3c10 | 0x5f3c2f | 8 |
| 15 | 0x5f3c30 | 0x5f3c33 | 1 |
| 16 | 0x5f3c34 | 0x5f3c3b | 2 |
| 17 | 0x5f3c3c | 0x5f3c43 | 2 |
| 18 | 0x5f3c44 | 0x5f3c47 | 1 |
| 19 | 0x5f3c48 | 0x5f3c4f | 2 |
| 20 | 0x5f3c50 | 0x5f3c63 | 5 |
| 21 | 0x5f3c64 | 0x5f3c6b | 2 |
| 22 | 0x5f3c6c | 0x5f3c7b | 4 |
| 23 | 0x5f3c7c | 0x5f3c8b | 4 |
| 24 | 0x5f3c8c | 0x5f3c97 | 3 |
| 25 | 0x5f3c98 | 0x5f3c9b | 1 |
| 26 | 0x5f3c9c | 0x5f3cb3 | 6 |
| 27 | 0x5f3cb4 | 0x5f3cd3 | 8 |
| 28 | 0x5f3cd4 | 0x5f3cd7 | 1 |
| 29 | 0x5f3cd8 | 0x5f3cdf | 2 |
| 30 | 0x5f3ce0 | 0x5f3ce7 | 2 |
| 31 | 0x5f3ce8 | 0x5f3ceb | 1 |
| 32 | 0x5f3cec | 0x5f3cf3 | 2 |
| 33 | 0x5f3cf4 | 0x5f3d07 | 5 |
| 34 | 0x5f3d08 | 0x5f3d0f | 2 |
| 35 | 0x5f3d10 | 0x5f3d1f | 4 |
| 36 | 0x5f3d20 | 0x5f3d2f | 4 |
| 37 | 0x5f3d30 | 0x5f3d3b | 3 |
| 38 | 0x5f3d3c | 0x5f3d3f | 1 |
| 39 | 0x5f3d40 | 0x5f3d57 | 6 |
| 40 | 0x5f3d58 | 0x5f3d77 | 8 |
| 41 | 0x5f3d78 | 0x5f3d7b | 1 |
| 42 | 0x5f3d7c | 0x5f3d83 | 2 |
| 43 | 0x5f3d84 | 0x5f3d8b | 2 |
| 44 | 0x5f3d8c | 0x5f3d8f | 1 |
| 45 | 0x5f3d90 | 0x5f3d97 | 2 |
| 46 | 0x5f3d98 | 0x5f3daf | 6 |
| 47 | 0x5f3db0 | 0x5f3db3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 12 | 20 |
| 20 | 21 |
| 10 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 24 | 32 |
| 32 | 33 |
| 22 | 34 |
| 34 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 37 | 45 |
| 45 | 46 |
| 0 | 47 |
| 9 | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |
| parameter | ppAddress | CEntity * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000d0, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000160, 8) |
| global_write | addr: (unique, 0x10000168, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000188, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterReference["RegisterReference"]
    RegisterReference_caller["RegisterReference"]
    RegisterReference_caller --> RegisterReference
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943e00` | — | — | DATA | No | Yes |
| `0x325aac` | CEntity::RegisterReference | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x879378` | — | — | INDIRECTION | No | Yes |
| `0x8d3050` | — | — | DATA | No | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
