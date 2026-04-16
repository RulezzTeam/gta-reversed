# Function: `PruneAllReferencesInWorld`

> **Qualified Name:** `CReferences::PruneAllReferencesInWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f404c` |
| **Signature** | `void PruneAllReferencesInWorld(void)` |
| **Return Type** | `void` |
| **Namespace** | `CReferences` |
| **Class** | `CReferences` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x5f404c` .. `0x5f41ff` |

## Function Metadata

**Comment:**

references.cpp:516
DWARF DIE: a74185
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f404c
 * Qualified namespace: CReferences
 * Class / struct (namespace): CReferences
 * Signature: void PruneAllReferencesInWorld(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: StorageType * | StorageType
 * TYPE: CReference * | CReference
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: CPedPool * | CPedPool
 * TYPE: int | int
 * TYPE: long | long
 */

/* references.cpp:516
   DWARF DIE: a74185
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CReferences::PruneAllReferencesInWorld(void)

{
  CReference *pCVar1;
  CVehiclePool *pCVar2;
  CObjectPool *pCVar3;
  CPedPool *pCVar4;
  int iVar5;
  long lVar6;
  StorageType *pauVar7;
  StorageType *pauVar8;
  StorageType *pauVar9;
  StorageType *pauVar10;
  CReference *pCVar11;
  CReference *pCVar12;
  CReference *pCVar13;
  
                    /* Unresolved local var: CPedPool * PedPool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CVehiclePool * VehiclePool@[???]
                       Unresolved local var: CObjectPool * ObjectPool@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CVehicle * pVeh@[???]
                       Unresolved local var: CObject * pObj@[???]
                       Begin: inline CPedPool * GetPedPool(void) */
  pCVar4 = CPools::ms_pPedPool;
  iVar5 = CPools::ms_pPedPool->m_nSize;
  lVar6 = (long)iVar5;
  pCVar2 = CPools::ms_pVehiclePool;
  while (CPools::ms_pVehiclePool = pCVar2, iVar5 != 0) {
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
    lVar6 = lVar6 + -1;
    if (-1 < (char)pCVar4->m_aFlags[lVar6]) {
      pauVar10 = pCVar4->m_aStorage;
      pauVar7 = pauVar10 + lVar6;
      if (pauVar7 != (StorageType *)0x0) {
        pCVar11 = (CReference *)(pauVar10[lVar6] + 0x38);
                    /* Begin: inline void PruneReferences(CEntity * this)
                       Unresolved local var: CReference * * ppRef@[???]
                       Unresolved local var: int count@[???]
                       Unresolved local var: CReference * pRef@[???]
                       Unresolved local var: CReference * pNextRef@[???] */
        pCVar12 = pCVar11->pNext;
        while (pCVar13 = pCVar12, pCVar1 = pCVar11, pCVar13 != (CReference *)0x0) {
          while (pCVar12 = pCVar13->pNext, pCVar11 = pCVar13,
                *pCVar13->ppReferenceAddress != pauVar7) {
            pCVar1->pNext = pCVar12;
            pCVar13->pNext = pEmptyList;
            pEmptyList = pCVar13;
            pCVar13->ppReferenceAddress = (void **)0x0;
            pCVar13 = pCVar12;
            if (pCVar12 == (CReference *)0x0) goto LAB_005f40d8;
          }
        }
      }
    }
LAB_005f40d8:
    pCVar2 = CPools::ms_pVehiclePool;
    iVar5 = (int)lVar6;
  }
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  iVar5 = pCVar2->m_nSize;
  lVar6 = (long)iVar5;
  pCVar3 = CPools::ms_pObjectPool;
  while (CPools::ms_pObjectPool = pCVar3, iVar5 != 0) {
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    lVar6 = lVar6 + -1;
    if (-1 < (char)pCVar2->m_aFlags[lVar6]) {
      pauVar8 = pCVar2->m_aStorage + lVar6;
      if (pauVar8 != (StorageType *)0x0) {
        pCVar11 = (CReference *)(pCVar2->m_aStorage[lVar6] + 0x38);
                    /* Begin: inline void PruneReferences(CEntity * this)
                       Unresolved local var: CReference * * ppRef@[???]
                       Unresolved local var: int count@[???]
                       Unresolved local var: CReference * pRef@[???]
                       Unresolved local var: CReference * pNextRef@[???] */
        pCVar12 = pCVar11->pNext;
        while (pCVar13 = pCVar12, pCVar1 = pCVar11, pCVar13 != (CReference *)0x0) {
          while (pCVar12 = pCVar13->pNext, pCVar11 = pCVar13,
                *pCVar13->ppReferenceAddress != pauVar8) {
            pCVar1->pNext = pCVar12;
            pCVar13->pNext = pEmptyList;
            pEmptyList = pCVar13;
            pCVar13->ppReferenceAddress = (void **)0x0;
            pCVar13 = pCVar12;
            if (pCVar12 == (CReference *)0x0) goto LAB_005f4168;
          }
        }
      }
    }
LAB_005f4168:
    pCVar3 = CPools::ms_pObjectPool;
    iVar5 = (int)lVar6;
  }
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CObject,_CCutsceneObject> * this) */
  iVar5 = pCVar3->m_nSize;
  lVar6 = (long)iVar5;
  do {
    if (iVar5 == 0) {
      return;
    }
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
    lVar6 = lVar6 + -1;
    if (-1 < (char)pCVar3->m_aFlags[lVar6]) {
      pauVar9 = pCVar3->m_aStorage + lVar6;
      if (pauVar9 != (StorageType *)0x0) {
        pCVar11 = (CReference *)(pCVar3->m_aStorage[lVar6] + 0x38);
                    /* Begin: inline void PruneReferences(CEntity * this)
                       Unresolved local var: CReference * * ppRef@[???]
                       Unresolved local var: int count@[???]
                       Unresolved local var: CReference * pRef@[???]
                       Unresolved local var: CReference * pNextRef@[???] */
        pCVar12 = pCVar11->pNext;
        while (pCVar13 = pCVar12, pCVar1 = pCVar11, pCVar13 != (CReference *)0x0) {
          while (pCVar12 = pCVar13->pNext, pCVar11 = pCVar13,
                *pCVar13->ppReferenceAddress != pauVar9) {
            pCVar1->pNext = pCVar12;
            pCVar13->pNext = pEmptyList;
            pEmptyList = pCVar13;
            pCVar13->ppReferenceAddress = (void **)0x0;
            pCVar13 = pCVar12;
            if (pCVar12 == (CReference *)0x0) goto LAB_005f41f8;
          }
        }
      }
    }
LAB_005f41f8:
    iVar5 = (int)lVar6;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f404c` | **COPY** | `(unique, 0x10000259, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1 | `0x5f4058` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x5f4058` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x5f4058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f405c` | **INT_NOTEQUAL** | `(unique, 0x10000161, 1)` | `(unique, 0x100001d4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x5f405c` | **CBRANCH** | `` | `(ram, 0x5f40dc, 1), (unique, 0x10000161, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5f405c` | **MULTIEQUAL** | `(unique, 0x10000159, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5f405c` | **MULTIEQUAL** | `(unique, 0x10000162, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5f405c` | **MULTIEQUAL** | `(unique, 0x1000016a, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5f405c` | **MULTIEQUAL** | `(unique, 0x10000172, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5f405c` | **MULTIEQUAL** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000351, 8), (unique, 0x10000359, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5f405c` | **MULTIEQUAL** | `(unique, 0x100001d4, 4)` | `(unique, 0x4cd00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x5f405c` | **COPY** | `(unique, 0x10000351, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 13 | `0x5f405c` | **COPY** | `(unique, 0x10000381, 8)` | `(unique, 0x1000017a, 8)` | Direct copy/assignment of a value |
| 14 | `0x5f406c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x5f406c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000259, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f4070` | **INT_ADD** | `(register, 0x4048, 8)` | `(unique, 0x10000159, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 17 | `0x5f4074` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5f4074` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x5f4078` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000391, 1)` | Signed integer less-than (<) |
| 20 | `0x5f4078` | **CBRANCH** | `` | `(ram, 0x5f40d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5f4078` | **CAST** | `(unique, 0x10000391, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 22 | `0x5f407c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 23 | `0x5f407c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5f4084` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4068, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5f4088` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x5f4088` | **CBRANCH** | `` | `(ram, 0x5f40d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5f4090` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 28 | `0x5f4090` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5f4090` | **PTRADD** | `(unique, 0x100001f0, 8)` | `(register, 0x4068, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5f4090` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5f4090` | **PTRADD** | `(unique, 0x10000392, 8)` | `(unique, 0x100001f8, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5f4090` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x10000392, 8)` | Type cast without changing bit representation |
| 33 | `0x5f4094` | **INT_NOTEQUAL** | `(unique, 0x1000005e, 1)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x5f4094` | **CBRANCH** | `` | `(ram, 0x5f40d8, 1), (unique, 0x1000005e, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5f4094` | **MULTIEQUAL** | `(unique, 0x10000289, 8)` | `(unique, 0x10000279, 8), (unique, 0x10000281, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5f4094` | **MULTIEQUAL** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000291, 8), (unique, 0x10000299, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5f4094` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10000162, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5f4094` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000381, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5f4094` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x10000172, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5f4094` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(unique, 0x1000016a, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5f4094` | **COPY** | `(unique, 0x10000279, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 42 | `0x5f4094` | **COPY** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000289, 8)` | Direct copy/assignment of a value |
| 43 | `0x5f4094` | **COPY** | `(unique, 0x10000291, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 44 | `0x5f4094` | **COPY** | `(unique, 0x10000056, 8)` | `(unique, 0x100002a1, 8)` | Direct copy/assignment of a value |
| 45 | `0x5f409c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x5f409c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10000271, 8), (unique, 0x10000056, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5f409c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5f409c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5f409c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5f409c` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5f409c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5f40a0` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 53 | `0x5f40a4` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 54 | `0x5f40a4` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5f40a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 56 | `0x5f40ac` | **CBRANCH** | `` | `(ram, 0x5f40d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5f40ac` | **COPY** | `(unique, 0x10000281, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 58 | `0x5f40ac` | **COPY** | `(unique, 0x10000299, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 59 | `0x5f40b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8), (register, 0x4070, 8)` | Store value to memory address |
| 60 | `0x5f40b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5f40b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5f40b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5f40b0` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5f40b0` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5f40b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8), (ram, 0xcc3d18, 8)` | Store value to memory address |
| 66 | `0x5f40b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5f40b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5f40b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5f40b8` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5f40c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 71 | `0x5f40c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5f40c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5f40c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5f40c0` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(unique, 0x10000339, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5f40c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5f40c0` | **COPY** | `(unique, 0x10000339, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 77 | `0x5f40c8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 78 | `0x5f40c8` | **CBRANCH** | `` | `(ram, 0x5f409c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5f40c8` | **COPY** | `(unique, 0x10000271, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 80 | `0x5f40d8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x5f40d8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10000162, 8), (unique, 0x10000162, 8), (ram, 0xcc3bb8, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5f40d8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000381, 8), (unique, 0x10000381, 8), (ram, 0xcc3bc0, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5f40d8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x10000172, 8), (unique, 0x10000172, 8), (ram, 0xcc3bd0, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5f40d8` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(unique, 0x1000016a, 8), (unique, 0x1000016a, 8), (ram, 0xcc3d18, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5f40d8` | **COPY** | `(unique, 0x10000359, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 86 | `0x5f40e8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x5f40e8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x5f40e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5f40ec` | **INT_NOTEQUAL** | `(unique, 0x1000018a, 1)` | `(unique, 0x100001d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x5f40ec` | **CBRANCH** | `` | `(ram, 0x5f416c, 1), (unique, 0x1000018a, 1)` | Conditional branch based on boolean condition |
| 91 | `0x5f40ec` | **MULTIEQUAL** | `(unique, 0x10000182, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5f40ec` | **MULTIEQUAL** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000162, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5f40ec` | **MULTIEQUAL** | `(unique, 0x10000193, 8)` | `(unique, 0x10000381, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5f40ec` | **MULTIEQUAL** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000369, 8), (unique, 0x10000371, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5f40ec` | **MULTIEQUAL** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000016a, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5f40ec` | **MULTIEQUAL** | `(unique, 0x100001d8, 4)` | `(unique, 0x4cd00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5f40ec` | **COPY** | `(unique, 0x10000369, 8)` | `(unique, 0x10000172, 8)` | Direct copy/assignment of a value |
| 98 | `0x5f40ec` | **COPY** | `(unique, 0x10000389, 8)` | `(unique, 0x1000019b, 8)` | Direct copy/assignment of a value |
| 99 | `0x5f40fc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x5f40fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5f4100` | **INT_ADD** | `(register, 0x4048, 8)` | `(unique, 0x10000182, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 102 | `0x5f4104` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x5f4104` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 104 | `0x5f4108` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000039a, 1)` | Signed integer less-than (<) |
| 105 | `0x5f4108` | **CBRANCH** | `` | `(ram, 0x5f4168, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x5f4108` | **CAST** | `(unique, 0x1000039a, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 107 | `0x5f410c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 108 | `0x5f410c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5f4114` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4068, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x5f4118` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x5f4118` | **CBRANCH** | `` | `(ram, 0x5f4168, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x5f4120` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 113 | `0x5f4120` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5f4120` | **PTRADD** | `(unique, 0x10000218, 8)` | `(register, 0x4068, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x5f4120` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5f4120` | **PTRADD** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000220, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x5f4120` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x1000039b, 8)` | Type cast without changing bit representation |
| 118 | `0x5f4124` | **INT_NOTEQUAL** | `(unique, 0x1000006f, 1)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 119 | `0x5f4124` | **CBRANCH** | `` | `(ram, 0x5f4168, 1), (unique, 0x1000006f, 1)` | Conditional branch based on boolean condition |
| 120 | `0x5f4124` | **MULTIEQUAL** | `(unique, 0x100002b9, 8)` | `(unique, 0x100002a9, 8), (unique, 0x100002b1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5f4124` | **MULTIEQUAL** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c1, 8), (unique, 0x100002c9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5f4124` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x1000018b, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5f4124` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000193, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5f4124` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x10000389, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5f4124` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(unique, 0x100001a3, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5f4124` | **COPY** | `(unique, 0x100002a9, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 127 | `0x5f4124` | **COPY** | `(unique, 0x1000005f, 8)` | `(unique, 0x100002b9, 8)` | Direct copy/assignment of a value |
| 128 | `0x5f4124` | **COPY** | `(unique, 0x100002c1, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 129 | `0x5f4124` | **COPY** | `(unique, 0x10000067, 8)` | `(unique, 0x100002d1, 8)` | Direct copy/assignment of a value |
| 130 | `0x5f412c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x5f412c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10000269, 8), (unique, 0x10000067, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5f412c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x5f412c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5f412c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5f412c` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5f412c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5f4130` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 138 | `0x5f4134` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 139 | `0x5f4134` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5f4138` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 141 | `0x5f413c` | **CBRANCH** | `` | `(ram, 0x5f4160, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x5f413c` | **COPY** | `(unique, 0x100002b1, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 143 | `0x5f413c` | **COPY** | `(unique, 0x100002c9, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 144 | `0x5f4140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (register, 0x4070, 8)` | Store value to memory address |
| 145 | `0x5f4140` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5f4140` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5f4140` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5f4140` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5f4140` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5f4148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000101, 8), (ram, 0xcc3d18, 8)` | Store value to memory address |
| 151 | `0x5f4148` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5f4148` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5f4148` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5f4148` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5f4150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 156 | `0x5f4150` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5f4150` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5f4150` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5f4150` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(unique, 0x10000341, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5f4150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5f4150` | **COPY** | `(unique, 0x10000341, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 162 | `0x5f4158` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 163 | `0x5f4158` | **CBRANCH** | `` | `(ram, 0x5f412c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 164 | `0x5f4158` | **COPY** | `(unique, 0x10000269, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 165 | `0x5f4168` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x5f4168` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x1000018b, 8), (unique, 0x1000018b, 8), (ram, 0xcc3bb8, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5f4168` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000193, 8), (unique, 0x10000193, 8), (ram, 0xcc3bc0, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5f4168` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x10000389, 8), (unique, 0x10000389, 8), (ram, 0xcc3bd0, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5f4168` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(unique, 0x100001a3, 8), (unique, 0x100001a3, 8), (ram, 0xcc3d18, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5f4168` | **COPY** | `(unique, 0x10000371, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 171 | `0x5f4178` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x5f4178` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 173 | `0x5f4178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5f417c` | **INT_EQUAL** | `(unique, 0x100001b3, 1)` | `(unique, 0x100001dc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 175 | `0x5f417c` | **CBRANCH** | `` | `(ram, 0x5f41fc, 1), (unique, 0x100001b3, 1)` | Conditional branch based on boolean condition |
| 176 | `0x5f417c` | **MULTIEQUAL** | `(unique, 0x100001ab, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5f417c` | **MULTIEQUAL** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000018b, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5f417c` | **MULTIEQUAL** | `(unique, 0x100001bc, 8)` | `(unique, 0x10000193, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5f417c` | **MULTIEQUAL** | `(unique, 0x100001c4, 8)` | `(unique, 0x10000389, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5f417c` | **MULTIEQUAL** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001a3, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5f417c` | **MULTIEQUAL** | `(unique, 0x100001dc, 4)` | `(unique, 0x4cd00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5f418c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x5f418c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5f4190` | **INT_ADD** | `(register, 0x4048, 8)` | `(unique, 0x100001ab, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 185 | `0x5f4194` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x5f4194` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 187 | `0x5f4198` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100003a3, 1)` | Signed integer less-than (<) |
| 188 | `0x5f4198` | **CBRANCH** | `` | `(ram, 0x5f41f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 189 | `0x5f4198` | **CAST** | `(unique, 0x100003a3, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 190 | `0x5f419c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000121, 8)` | Load value from memory address |
| 191 | `0x5f419c` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x5f41a4` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4068, 8), (register, 0x4048, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x5f41a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 194 | `0x5f41a8` | **CBRANCH** | `` | `(ram, 0x5f41f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 195 | `0x5f41b0` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 196 | `0x5f41b0` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5f41b0` | **PTRADD** | `(unique, 0x10000240, 8)` | `(register, 0x4068, 8), (register, 0x4048, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x5f41b0` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5f41b0` | **PTRADD** | `(unique, 0x100003a4, 8)` | `(unique, 0x10000248, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x5f41b0` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x100003a4, 8)` | Type cast without changing bit representation |
| 201 | `0x5f41b4` | **INT_NOTEQUAL** | `(unique, 0x10000080, 1)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 202 | `0x5f41b4` | **CBRANCH** | `` | `(ram, 0x5f41f8, 1), (unique, 0x10000080, 1)` | Conditional branch based on boolean condition |
| 203 | `0x5f41b4` | **MULTIEQUAL** | `(unique, 0x100002e9, 8)` | `(unique, 0x100002d9, 8), (unique, 0x100002e1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5f41b4` | **MULTIEQUAL** | `(unique, 0x10000301, 8)` | `(unique, 0x100002f1, 8), (unique, 0x100002f9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5f41b4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x100001b4, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5f41b4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x100001bc, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5f41b4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x100001c4, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5f41b4` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(unique, 0x100001cc, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x5f41b4` | **COPY** | `(unique, 0x100002d9, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 210 | `0x5f41b4` | **COPY** | `(unique, 0x10000070, 8)` | `(unique, 0x100002e9, 8)` | Direct copy/assignment of a value |
| 211 | `0x5f41b4` | **COPY** | `(unique, 0x100002f1, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 212 | `0x5f41b4` | **COPY** | `(unique, 0x10000078, 8)` | `(unique, 0x10000301, 8)` | Direct copy/assignment of a value |
| 213 | `0x5f41bc` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x5f41bc` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10000261, 8), (unique, 0x10000078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x5f41bc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x5f41bc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x5f41bc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5f41bc` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x5f41bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5f41c0` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 221 | `0x5f41c4` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 222 | `0x5f41c4` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5f41c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 224 | `0x5f41cc` | **CBRANCH** | `` | `(ram, 0x5f41f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 225 | `0x5f41cc` | **COPY** | `(unique, 0x100002e1, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 226 | `0x5f41cc` | **COPY** | `(unique, 0x100002f9, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 227 | `0x5f41d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x4070, 8)` | Store value to memory address |
| 228 | `0x5f41d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5f41d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5f41d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5f41d0` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5f41d0` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x5f41d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (ram, 0xcc3d18, 8)` | Store value to memory address |
| 234 | `0x5f41d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5f41d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5f41d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5f41d8` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5f41e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 239 | `0x5f41e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5f41e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5f41e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5f41e0` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(unique, 0x10000349, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5f41e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5f41e0` | **COPY** | `(unique, 0x10000349, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 245 | `0x5f41e8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 246 | `0x5f41e8` | **CBRANCH** | `` | `(ram, 0x5f41bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 247 | `0x5f41e8` | **COPY** | `(unique, 0x10000261, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 248 | `0x5f41f8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 249 | `0x5f41f8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x100001b4, 8), (unique, 0x100001b4, 8), (ram, 0xcc3bb8, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x5f41f8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x100001bc, 8), (unique, 0x100001bc, 8), (ram, 0xcc3bc0, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x5f41f8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x100001c4, 8), (unique, 0x100001c4, 8), (ram, 0xcc3bd0, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x5f41f8` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(unique, 0x100001cc, 8), (unique, 0x100001cc, 8), (ram, 0xcc3d18, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5f41fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 254 | `0x5f41fc` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 255 | `0x5f41fc` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x100001b4, 8)` | Direct copy/assignment of a value |
| 256 | `0x5f41fc` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 257 | `0x5f41fc` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x100001bc, 8)` | Direct copy/assignment of a value |
| 258 | `0x5f41fc` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 259 | `0x5f41fc` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x100001c4, 8)` | Direct copy/assignment of a value |
| 260 | `0x5f41fc` | **COPY** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8)` | Direct copy/assignment of a value |
| 261 | `0x5f41fc` | **COPY** | `(ram, 0xcc3d18, 8)` | `(unique, 0x100001cc, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pauVar9 | (register, 0x4060, 8) | ? | — | 180 | 787 | 607 |
| pauVar10 | (register, 0x4068, 8) | ? | — | 29 | 779 | 750 |
| pCVar11 | (unique, 0x10000279, 8) | ? | — | 620 | 797 | 177 |
| pCVar11 | (unique, 0x10000281, 8) | ? | — | 620 | 798 | 178 |
| pCVar11 | (unique, 0x10000289, 8) | ? | — | 620 | 799 | 179 |
| pCVar11 | (unique, 0x100002a9, 8) | ? | — | 623 | 803 | 180 |
| pCVar11 | (unique, 0x100002b1, 8) | ? | — | 623 | 804 | 181 |
| pCVar11 | (unique, 0x100002b9, 8) | ? | — | 623 | 805 | 182 |
| pCVar11 | (unique, 0x100002d9, 8) | ? | — | 626 | 809 | 183 |
| pCVar11 | (unique, 0x100002e1, 8) | ? | — | 626 | 810 | 184 |
| pCVar11 | (unique, 0x100002e9, 8) | ? | — | 626 | 811 | 185 |
| pCVar11 | (register, 0x4068, 8) | ? | — | 732 | 833 | 101 |
| pCVar11 | (register, 0x4068, 8) | ? | — | 741 | 835 | 94 |
| pCVar11 | (register, 0x4068, 8) | ? | — | 750 | 837 | 87 |
| pCVar12 | (unique, 0x10000291, 8) | ? | — | 621 | 800 | 179 |
| pCVar12 | (unique, 0x10000299, 8) | ? | — | 621 | 801 | 180 |
| pCVar12 | (unique, 0x100002a1, 8) | ? | — | 621 | 802 | 181 |
| pCVar12 | (unique, 0x100002c1, 8) | ? | — | 624 | 806 | 182 |
| pCVar12 | (unique, 0x100002c9, 8) | ? | — | 624 | 807 | 183 |
| pCVar12 | (unique, 0x100002d1, 8) | ? | — | 624 | 808 | 184 |
| pCVar12 | (unique, 0x100002f1, 8) | ? | — | 627 | 812 | 185 |
| pCVar12 | (unique, 0x100002f9, 8) | ? | — | 627 | 813 | 186 |
| pCVar12 | (unique, 0x10000301, 8) | ? | — | 627 | 814 | 187 |
| pCVar12 | (register, 0x4070, 8) | ? | — | 46 | 801 | 755 |
| pCVar12 | (register, 0x4070, 8) | ? | — | 120 | 807 | 687 |
| pCVar12 | (register, 0x4070, 8) | ? | — | 194 | 813 | 619 |
| pCVar13 | (unique, 0x10000056, 8) | ? | — | 38 | 802 | 764 |
| pCVar13 | (unique, 0x10000067, 8) | ? | — | 112 | 808 | 696 |
| pCVar13 | (unique, 0x10000078, 8) | ? | — | 186 | 814 | 628 |
| pCVar13 | (unique, 0x10000261, 8) | ? | — | 557 | 794 | 237 |
| pCVar13 | (unique, 0x10000269, 8) | ? | — | 560 | 795 | 235 |
| pCVar13 | (unique, 0x10000271, 8) | ? | — | 563 | 796 | 233 |
| pCVar13 | (register, 0x4078, 8) | ? | — | 563 | 821 | 258 |
| pCVar13 | (register, 0x4078, 8) | ? | — | 560 | 822 | 262 |
| pCVar13 | (register, 0x4078, 8) | ? | — | 557 | 823 | 266 |
| pCVar1 | (unique, 0x1000004e, 8) | ? | — | 735 | 799 | 64 |
| pCVar1 | (unique, 0x1000005f, 8) | ? | — | 744 | 805 | 61 |
| pCVar1 | (unique, 0x10000070, 8) | ? | — | 753 | 811 | 58 |
| pCVar2 | (unique, 0x1000017a, 8) | ? | — | 738 | 830 | 92 |
| pCVar2 | (unique, 0x10000351, 8) | ? | — | 761 | 824 | 63 |
| pCVar2 | (unique, 0x10000359, 8) | ? | — | 761 | 825 | 64 |
| pCVar3 | (unique, 0x1000019b, 8) | ? | — | 747 | 831 | 84 |
| pCVar3 | (unique, 0x10000369, 8) | ? | — | 766 | 827 | 61 |
| pCVar3 | (unique, 0x10000371, 8) | ? | — | 766 | 828 | 62 |
| pCVar4 | (unique, 0x10000259, 8) | ? | — | 730 | 793 | 63 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 6 | 774 | 768 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 80 | 775 | 695 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 154 | 776 | 622 |
| iVar5 | (unique, 0x100001d4, 4) | ? | — | 8 | 774 | 766 |
| iVar5 | (unique, 0x100001d8, 4) | ? | — | 82 | 775 | 693 |
| iVar5 | (unique, 0x100001dc, 4) | ? | — | 156 | 776 | 620 |
| iVar5 | (register, 0x4048, 4) | ? | — | 501 | 774 | 273 |
| iVar5 | (register, 0x4048, 4) | ? | — | 503 | 775 | 272 |
| iVar5 | (register, 0x4048, 4) | ? | — | 505 | 776 | 271 |
| lVar6 | (unique, 0x10000159, 8) | ? | — | 16 | 756 | 740 |
| lVar6 | (unique, 0x10000182, 8) | ? | — | 90 | 762 | 672 |
| lVar6 | (unique, 0x100001ab, 8) | ? | — | 164 | 768 | 604 |
| lVar6 | (register, 0x4048, 8) | ? | — | 7 | 756 | 749 |
| lVar6 | (register, 0x4048, 8) | ? | — | 16 | 779 | 763 |
| lVar6 | (register, 0x4048, 8) | ? | — | 81 | 762 | 681 |
| lVar6 | (register, 0x4048, 8) | ? | — | 90 | 784 | 694 |
| lVar6 | (register, 0x4048, 8) | ? | — | 155 | 768 | 613 |
| lVar6 | (register, 0x4048, 8) | ? | — | 164 | 789 | 625 |
| pauVar7 | (register, 0x4060, 8) | ? | — | 32 | 777 | 745 |
| pauVar8 | (register, 0x4060, 8) | ? | — | 106 | 782 | 676 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar11 | (unique, 0x10000289, 8) | 0x5f4094 | COPY@0x5f4094 |
| pCVar11 | (unique, 0x100002b9, 8) | 0x5f4124 | COPY@0x5f4124 |
| pCVar11 | (unique, 0x100002e9, 8) | 0x5f41b4 | COPY@0x5f41b4 |
| pCVar12 | (unique, 0x100002a1, 8) | 0x5f4094 | COPY@0x5f4094 |
| pCVar12 | (unique, 0x100002d1, 8) | 0x5f4124 | COPY@0x5f4124 |
| pCVar12 | (unique, 0x10000301, 8) | 0x5f41b4 | COPY@0x5f41b4 |
| pCVar13 | (register, 0x4078, 8) | 0x5f409c | PTRSUB@0x5f409c, PTRSUB@0x5f40a4, COPY@0x5f40ac, PTRSUB@0x5f40b8, PTRSUB@0x5f40c0, COPY... |
| pCVar13 | (register, 0x4078, 8) | 0x5f412c | PTRSUB@0x5f412c, PTRSUB@0x5f4134, COPY@0x5f413c, PTRSUB@0x5f4148, PTRSUB@0x5f4150, COPY... |
| pCVar13 | (register, 0x4078, 8) | 0x5f41bc | PTRSUB@0x5f41bc, PTRSUB@0x5f41c4, COPY@0x5f41cc, PTRSUB@0x5f41d8, PTRSUB@0x5f41e0, COPY... |
| pCVar2 | (unique, 0x1000017a, 8) | 0x5f405c | COPY@0x5f405c, PTRSUB@0x5f40e8, PTRSUB@0x5f40fc, PTRSUB@0x5f410c |
| pCVar3 | (unique, 0x1000019b, 8) | 0x5f40ec | COPY@0x5f40ec, PTRSUB@0x5f4178, PTRSUB@0x5f418c, PTRSUB@0x5f419c |
| iVar5 | (unique, 0x100001d4, 4) | 0x5f405c | INT_NOTEQUAL@0x5f405c |
| iVar5 | (unique, 0x100001d8, 4) | 0x5f40ec | INT_NOTEQUAL@0x5f40ec |
| iVar5 | (unique, 0x100001dc, 4) | 0x5f417c | INT_EQUAL@0x5f417c |
| lVar6 | (unique, 0x10000159, 8) | 0x5f405c | INT_ADD@0x5f4070 |
| lVar6 | (unique, 0x10000182, 8) | 0x5f40ec | INT_ADD@0x5f4100 |
| lVar6 | (unique, 0x100001ab, 8) | 0x5f417c | INT_ADD@0x5f4190 |

### SSA Def-Use Graph

Nodes: 65 | Edges: 186

## Decompiler AST

Nodes: 553 | Edges: 552

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f404c | — |
| block_1 | BlockNode | B1 | 0x5f405c | — |
| block_2 | BlockNode | B2 | 0x5f406c | — |
| block_3 | BlockNode | B3 | 0x5f407c | — |
| block_4 | BlockNode | B4 | 0x5f408c | — |
| block_5 | BlockNode | B5 | 0x5f4094 | — |
| block_6 | BlockNode | B6 | 0x5f409c | — |
| block_7 | BlockNode | B7 | 0x5f40b0 | — |
| block_8 | BlockNode | B8 | 0x5f40d8 | — |
| block_9 | BlockNode | B9 | 0x5f40dc | — |
| block_10 | BlockNode | B10 | 0x5f40ec | — |
| block_11 | BlockNode | B11 | 0x5f40fc | — |
| block_12 | BlockNode | B12 | 0x5f410c | — |
| block_13 | BlockNode | B13 | 0x5f411c | — |
| block_14 | BlockNode | B14 | 0x5f4124 | — |
| block_15 | BlockNode | B15 | 0x5f412c | — |
| block_16 | BlockNode | B16 | 0x5f4140 | — |
| block_17 | BlockNode | B17 | 0x5f4168 | — |
| block_18 | BlockNode | B18 | 0x5f416c | — |
| block_19 | BlockNode | B19 | 0x5f417c | — |
| block_20 | BlockNode | B20 | 0x5f418c | — |
| block_21 | BlockNode | B21 | 0x5f419c | — |
| block_22 | BlockNode | B22 | 0x5f41ac | — |
| block_23 | BlockNode | B23 | 0x5f41b4 | — |
| block_24 | BlockNode | B24 | 0x5f41bc | — |
| block_25 | BlockNode | B25 | 0x5f41d0 | — |
| block_26 | BlockNode | B26 | 0x5f41f8 | — |
| block_27 | BlockNode | B27 | 0x5f41fc | — |
| stmt_0 | StmtNode | assignment | 0x5f404c | 0 |
| expr_1 | ExprNode | (unique, 0x10000259, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5f4058 | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f4058 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f4058 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f405c | 4 |
| expr_9 | ExprNode | (unique, 0x10000161, 1) (unique, 0x100001d4, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5f405c | 5 |
| expr_11 | ExprNode | None (ram, 0x5f40dc, 1), (unique, 0x10000161, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f405c | 6 |
| expr_13 | ExprNode | (unique, 0x10000159, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f405c | 7 |
| expr_15 | ExprNode | (unique, 0x10000162, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f405c | 8 |
| expr_17 | ExprNode | (unique, 0x1000016a, 8) (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f405c | 9 |
| expr_19 | ExprNode | (unique, 0x10000172, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f405c | 10 |
| expr_21 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000351, 8), (unique, 0x10000359, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f405c | 11 |
| expr_23 | ExprNode | (unique, 0x100001d4, 4) (unique, 0x4cd00, 4), (register, 0x4048, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f405c | 12 |
| expr_25 | ExprNode | (unique, 0x10000351, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f405c | 13 |
| expr_27 | ExprNode | (unique, 0x10000381, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5f406c | 14 |
| expr_29 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f406c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000259, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f4070 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (unique, 0x10000159, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f4074 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_36 | StmtNode | load | 0x5f4074 | 18 |
| expr_37 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f4078 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000391, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x5f4078 | 20 |
| expr_41 | ExprNode | None (ram, 0x5f40d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f4078 | 21 |
| expr_43 | ExprNode | (unique, 0x10000391, 1) (unique, 0x4b700, 1) | — | — |
| stmt_44 | StmtNode | load | 0x5f407c | 22 |
| expr_45 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f407c | 23 |
| expr_47 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f4084 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (register, 0x4068, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x5f4088 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x5f4088 | 26 |
| expr_53 | ExprNode | None (ram, 0x5f40d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | load | 0x5f4090 | 27 |
| expr_55 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f4090 | 28 |
| expr_57 | ExprNode | (unique, 0x10000099, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f4090 | 29 |
| expr_59 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4068, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_60 | StmtNode | assignment | 0x5f4090 | 30 |
| expr_61 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f4090 | 31 |
| expr_63 | ExprNode | (unique, 0x10000392, 8) (unique, 0x100001f8, 8), (const, 0x38, 8), (const, 0x... | — | — |
| stmt_64 | StmtNode | assignment | 0x5f4090 | 32 |
| expr_65 | ExprNode | (register, 0x4068, 8) (unique, 0x10000392, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f4094 | 33 |
| expr_67 | ExprNode | (unique, 0x1000005e, 1) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x5f4094 | 34 |
| expr_69 | ExprNode | None (ram, 0x5f40d8, 1), (unique, 0x1000005e, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f4094 | 35 |
| expr_71 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000279, 8), (unique, 0x10000281, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f4094 | 36 |
| expr_73 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000291, 8), (unique, 0x10000299, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f4094 | 37 |
| expr_75 | ExprNode | (ram, 0xcc3bb8, 8) (unique, 0x10000162, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f4094 | 38 |
| expr_77 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x10000381, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f4094 | 39 |
| expr_79 | ExprNode | (ram, 0xcc3bd0, 8) (unique, 0x10000172, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f4094 | 40 |
| expr_81 | ExprNode | (ram, 0xcc3d18, 8) (unique, 0x1000016a, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f4094 | 41 |
| expr_83 | ExprNode | (unique, 0x10000279, 8) (register, 0x4068, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f4094 | 42 |
| expr_85 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000289, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f4094 | 43 |
| expr_87 | ExprNode | (unique, 0x10000291, 8) (register, 0x4070, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f4094 | 44 |
| expr_89 | ExprNode | (unique, 0x10000056, 8) (unique, 0x100002a1, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5f409c | 45 |
| expr_91 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f409c | 46 |
| expr_93 | ExprNode | (register, 0x4078, 8) (unique, 0x10000271, 8), (unique, 0x10000056, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f409c | 47 |
| expr_95 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f409c | 48 |
| expr_97 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f409c | 49 |
| expr_99 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f409c | 50 |
| expr_101 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f409c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4078, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x5f40a0 | 52 |
| expr_105 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_106 | StmtNode | load | 0x5f40a4 | 53 |
| expr_107 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f40a4 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f40a8 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4080, 8), (register, 0x4060, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x5f40ac | 56 |
| expr_113 | ExprNode | None (ram, 0x5f40d0, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f40ac | 57 |
| expr_115 | ExprNode | (unique, 0x10000281, 8) (register, 0x4078, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f40ac | 58 |
| expr_117 | ExprNode | (unique, 0x10000299, 8) (register, 0x4070, 8) | — | — |
| stmt_118 | StmtNode | store | 0x5f40b0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b1, 8), (register, 0x4070, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f40b0 | 60 |
| expr_121 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x3a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f40b0 | 61 |
| expr_123 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x3a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f40b0 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x3a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f40b0 | 63 |
| expr_127 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (const, 0x3a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f40b0 | 64 |
| expr_129 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | store | 0x5f40b8 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b9, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f40b8 | 66 |
| expr_133 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x3e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f40b8 | 67 |
| expr_135 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x3e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f40b8 | 68 |
| expr_137 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x3e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f40b8 | 69 |
| expr_139 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | store | 0x5f40c0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f40c0 | 71 |
| expr_143 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x43, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f40c0 | 72 |
| expr_145 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x43, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f40c0 | 73 |
| expr_147 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x43, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f40c0 | 74 |
| expr_149 | ExprNode | (ram, 0xcc3d18, 8) (unique, 0x10000339, 8), (const, 0x43, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f40c0 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4078, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f40c0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000339, 8) (register, 0x4078, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f40c8 | 77 |
| expr_155 | ExprNode | (unique, 0x31400, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x5f40c8 | 78 |
| expr_157 | ExprNode | None (ram, 0x5f409c, 1), (unique, 0x31400, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f40c8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000271, 8) (register, 0x4070, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f40d8 | 80 |
| expr_161 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f40d8 | 81 |
| expr_163 | ExprNode | (ram, 0xcc3bb8, 8) (unique, 0x10000162, 8), (unique, 0x10000162, 8), (ram, 0x... | — | — |
| stmt_164 | StmtNode | assignment | 0x5f40d8 | 82 |
| expr_165 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x10000381, 8), (unique, 0x10000381, 8), (ram, 0x... | — | — |
| stmt_166 | StmtNode | assignment | 0x5f40d8 | 83 |
| expr_167 | ExprNode | (ram, 0xcc3bd0, 8) (unique, 0x10000172, 8), (unique, 0x10000172, 8), (ram, 0x... | — | — |
| stmt_168 | StmtNode | assignment | 0x5f40d8 | 84 |
| expr_169 | ExprNode | (ram, 0xcc3d18, 8) (unique, 0x1000016a, 8), (unique, 0x1000016a, 8), (ram, 0x... | — | — |
| stmt_170 | StmtNode | assignment | 0x5f40d8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000359, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x5f40e8 | 86 |
| expr_173 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f40e8 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f40e8 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017a, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f40ec | 89 |
| expr_179 | ExprNode | (unique, 0x1000018a, 1) (unique, 0x100001d8, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x5f40ec | 90 |
| expr_181 | ExprNode | None (ram, 0x5f416c, 1), (unique, 0x1000018a, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f40ec | 91 |
| expr_183 | ExprNode | (unique, 0x10000182, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f40ec | 92 |
| expr_185 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000162, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f40ec | 93 |
| expr_187 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000381, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f40ec | 94 |
| expr_189 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000369, 8), (unique, 0x10000371, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f40ec | 95 |
| expr_191 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000016a, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f40ec | 96 |
| expr_193 | ExprNode | (unique, 0x100001d8, 4) (unique, 0x4cd00, 4), (register, 0x4048, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f40ec | 97 |
| expr_195 | ExprNode | (unique, 0x10000369, 8) (unique, 0x10000172, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f40ec | 98 |
| expr_197 | ExprNode | (unique, 0x10000389, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_198 | StmtNode | load | 0x5f40fc | 99 |
| expr_199 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f40fc | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017a, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f4100 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (unique, 0x10000182, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f4104 | 102 |
| expr_205 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_206 | StmtNode | load | 0x5f4104 | 103 |
| expr_207 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f4108 | 104 |
| expr_209 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000039a, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x5f4108 | 105 |
| expr_211 | ExprNode | None (ram, 0x5f4168, 1), (unique, 0x30c00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f4108 | 106 |
| expr_213 | ExprNode | (unique, 0x1000039a, 1) (unique, 0x4b700, 1) | — | — |
| stmt_214 | StmtNode | load | 0x5f410c | 107 |
| expr_215 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f410c | 108 |
| expr_217 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f4114 | 109 |
| expr_219 | ExprNode | (register, 0x4060, 8) (register, 0x4068, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_220 | StmtNode | assignment | 0x5f4118 | 110 |
| expr_221 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x5f4118 | 111 |
| expr_223 | ExprNode | None (ram, 0x5f4168, 1), (unique, 0x31600, 1) | — | — |
| stmt_224 | StmtNode | load | 0x5f4120 | 112 |
| expr_225 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f4120 | 113 |
| expr_227 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f4120 | 114 |
| expr_229 | ExprNode | (unique, 0x10000218, 8) (register, 0x4068, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_230 | StmtNode | assignment | 0x5f4120 | 115 |
| expr_231 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f4120 | 116 |
| expr_233 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x10000220, 8), (const, 0x38, 8), (const, 0x... | — | — |
| stmt_234 | StmtNode | assignment | 0x5f4120 | 117 |
| expr_235 | ExprNode | (register, 0x4068, 8) (unique, 0x1000039b, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f4124 | 118 |
| expr_237 | ExprNode | (unique, 0x1000006f, 1) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x5f4124 | 119 |
| expr_239 | ExprNode | None (ram, 0x5f4168, 1), (unique, 0x1000006f, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x5f4124 | 120 |
| expr_241 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100002a9, 8), (unique, 0x100002b1, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f4124 | 121 |
| expr_243 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002c1, 8), (unique, 0x100002c9, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f4124 | 122 |
| expr_245 | ExprNode | (ram, 0xcc3bb8, 8) (unique, 0x1000018b, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f4124 | 123 |
| expr_247 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x10000193, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f4124 | 124 |
| expr_249 | ExprNode | (ram, 0xcc3bd0, 8) (unique, 0x10000389, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f4124 | 125 |
| expr_251 | ExprNode | (ram, 0xcc3d18, 8) (unique, 0x100001a3, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5f4124 | 126 |
| expr_253 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4068, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f4124 | 127 |
| expr_255 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x100002b9, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5f4124 | 128 |
| expr_257 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4070, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5f4124 | 129 |
| expr_259 | ExprNode | (unique, 0x10000067, 8) (unique, 0x100002d1, 8) | — | — |
| stmt_260 | StmtNode | load | 0x5f412c | 130 |
| expr_261 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f412c | 131 |
| expr_263 | ExprNode | (register, 0x4078, 8) (unique, 0x10000269, 8), (unique, 0x10000067, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f412c | 132 |
| expr_265 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f412c | 133 |
| expr_267 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f412c | 134 |
| expr_269 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5f412c | 135 |
| expr_271 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f412c | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4078, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | load | 0x5f4130 | 137 |
| expr_275 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_276 | StmtNode | load | 0x5f4134 | 138 |
| expr_277 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f4134 | 139 |
| expr_279 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5f4138 | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (register, 0x4080, 8), (register, 0x4060, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x5f413c | 141 |
| expr_283 | ExprNode | None (ram, 0x5f4160, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x5f413c | 142 |
| expr_285 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4078, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f413c | 143 |
| expr_287 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4070, 8) | — | — |
| stmt_288 | StmtNode | store | 0x5f4140 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f9, 8), (register, 0x4070, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5f4140 | 145 |
| expr_291 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x84, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f4140 | 146 |
| expr_293 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x84, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5f4140 | 147 |
| expr_295 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x84, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5f4140 | 148 |
| expr_297 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (const, 0x84, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5f4140 | 149 |
| expr_299 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | store | 0x5f4148 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000101, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f4148 | 151 |
| expr_303 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x88, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5f4148 | 152 |
| expr_305 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x88, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f4148 | 153 |
| expr_307 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x88, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f4148 | 154 |
| expr_309 | ExprNode | (unique, 0x10000101, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | store | 0x5f4150 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5f4150 | 156 |
| expr_313 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x8d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5f4150 | 157 |
| expr_315 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x8d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5f4150 | 158 |
| expr_317 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x8d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5f4150 | 159 |
| expr_319 | ExprNode | (ram, 0xcc3d18, 8) (unique, 0x10000341, 8), (const, 0x8d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5f4150 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (register, 0x4078, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f4150 | 161 |
| expr_323 | ExprNode | (unique, 0x10000341, 8) (register, 0x4078, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f4158 | 162 |
| expr_325 | ExprNode | (unique, 0x31400, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x5f4158 | 163 |
| expr_327 | ExprNode | None (ram, 0x5f412c, 1), (unique, 0x31400, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x5f4158 | 164 |
| expr_329 | ExprNode | (unique, 0x10000269, 8) (register, 0x4070, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5f4168 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5f4168 | 166 |
| expr_333 | ExprNode | (ram, 0xcc3bb8, 8) (unique, 0x1000018b, 8), (unique, 0x1000018b, 8), (ram, 0x... | — | — |
| stmt_334 | StmtNode | assignment | 0x5f4168 | 167 |
| expr_335 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x10000193, 8), (unique, 0x10000193, 8), (ram, 0x... | — | — |
| stmt_336 | StmtNode | assignment | 0x5f4168 | 168 |
| expr_337 | ExprNode | (ram, 0xcc3bd0, 8) (unique, 0x10000389, 8), (unique, 0x10000389, 8), (ram, 0x... | — | — |
| stmt_338 | StmtNode | assignment | 0x5f4168 | 169 |
| expr_339 | ExprNode | (ram, 0xcc3d18, 8) (unique, 0x100001a3, 8), (unique, 0x100001a3, 8), (ram, 0x... | — | — |
| stmt_340 | StmtNode | assignment | 0x5f4168 | 170 |
| expr_341 | ExprNode | (unique, 0x10000371, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_342 | StmtNode | load | 0x5f4178 | 171 |
| expr_343 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5f4178 | 172 |
| expr_345 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5f4178 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019b, 8), (const, 0x10, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5f417c | 174 |
| expr_349 | ExprNode | (unique, 0x100001b3, 1) (unique, 0x100001dc, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x5f417c | 175 |
| expr_351 | ExprNode | None (ram, 0x5f41fc, 1), (unique, 0x100001b3, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x5f417c | 176 |
| expr_353 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5f417c | 177 |
| expr_355 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000018b, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5f417c | 178 |
| expr_357 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x10000193, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5f417c | 179 |
| expr_359 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x10000389, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5f417c | 180 |
| expr_361 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001a3, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5f417c | 181 |
| expr_363 | ExprNode | (unique, 0x100001dc, 4) (unique, 0x4cd00, 4), (register, 0x4048, 4) | — | — |
| stmt_364 | StmtNode | load | 0x5f418c | 182 |
| expr_365 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5f418c | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019b, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5f4190 | 184 |
| expr_369 | ExprNode | (register, 0x4048, 8) (unique, 0x100001ab, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5f4194 | 185 |
| expr_371 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_372 | StmtNode | load | 0x5f4194 | 186 |
| expr_373 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5f4198 | 187 |
| expr_375 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100003a3, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x5f4198 | 188 |
| expr_377 | ExprNode | None (ram, 0x5f41f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x5f4198 | 189 |
| expr_379 | ExprNode | (unique, 0x100003a3, 1) (unique, 0x4b700, 1) | — | — |
| stmt_380 | StmtNode | load | 0x5f419c | 190 |
| expr_381 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x10000121, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5f419c | 191 |
| expr_383 | ExprNode | (unique, 0x10000121, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5f41a4 | 192 |
| expr_385 | ExprNode | (register, 0x4060, 8) (register, 0x4068, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_386 | StmtNode | assignment | 0x5f41a8 | 193 |
| expr_387 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x5f41a8 | 194 |
| expr_389 | ExprNode | None (ram, 0x5f41f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_390 | StmtNode | load | 0x5f41b0 | 195 |
| expr_391 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5f41b0 | 196 |
| expr_393 | ExprNode | (unique, 0x10000129, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5f41b0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000240, 8) (register, 0x4068, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_396 | StmtNode | assignment | 0x5f41b0 | 198 |
| expr_397 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5f41b0 | 199 |
| expr_399 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x10000248, 8), (const, 0x38, 8), (const, 0x... | — | — |
| stmt_400 | StmtNode | assignment | 0x5f41b0 | 200 |
| expr_401 | ExprNode | (register, 0x4068, 8) (unique, 0x100003a4, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5f41b4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000080, 1) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x5f41b4 | 202 |
| expr_405 | ExprNode | None (ram, 0x5f41f8, 1), (unique, 0x10000080, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x5f41b4 | 203 |
| expr_407 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100002d9, 8), (unique, 0x100002e1, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5f41b4 | 204 |
| expr_409 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100002f1, 8), (unique, 0x100002f9, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5f41b4 | 205 |
| expr_411 | ExprNode | (ram, 0xcc3bb8, 8) (unique, 0x100001b4, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5f41b4 | 206 |
| expr_413 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x100001bc, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5f41b4 | 207 |
| expr_415 | ExprNode | (ram, 0xcc3bd0, 8) (unique, 0x100001c4, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5f41b4 | 208 |
| expr_417 | ExprNode | (ram, 0xcc3d18, 8) (unique, 0x100001cc, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5f41b4 | 209 |
| expr_419 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4068, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5f41b4 | 210 |
| expr_421 | ExprNode | (unique, 0x10000070, 8) (unique, 0x100002e9, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5f41b4 | 211 |
| expr_423 | ExprNode | (unique, 0x100002f1, 8) (register, 0x4070, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5f41b4 | 212 |
| expr_425 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000301, 8) | — | — |
| stmt_426 | StmtNode | load | 0x5f41bc | 213 |
| expr_427 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5f41bc | 214 |
| expr_429 | ExprNode | (register, 0x4078, 8) (unique, 0x10000261, 8), (unique, 0x10000078, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5f41bc | 215 |
| expr_431 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5f41bc | 216 |
| expr_433 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5f41bc | 217 |
| expr_435 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5f41bc | 218 |
| expr_437 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5f41bc | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (register, 0x4078, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | load | 0x5f41c0 | 220 |
| expr_441 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_442 | StmtNode | load | 0x5f41c4 | 221 |
| expr_443 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5f41c4 | 222 |
| expr_445 | ExprNode | (unique, 0x10000139, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5f41c8 | 223 |
| expr_447 | ExprNode | (register, 0x108, 1) (register, 0x4080, 8), (register, 0x4060, 8) | — | — |
| stmt_448 | StmtNode | branch | 0x5f41cc | 224 |
| expr_449 | ExprNode | None (ram, 0x5f41f0, 1), (register, 0x108, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x5f41cc | 225 |
| expr_451 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4078, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5f41cc | 226 |
| expr_453 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4070, 8) | — | — |
| stmt_454 | StmtNode | store | 0x5f41d0 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x4070, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5f41d0 | 228 |
| expr_457 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xce, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5f41d0 | 229 |
| expr_459 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xce, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5f41d0 | 230 |
| expr_461 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xce, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5f41d0 | 231 |
| expr_463 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (const, 0xce, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5f41d0 | 232 |
| expr_465 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | store | 0x5f41d8 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x5f41d8 | 234 |
| expr_469 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xd2, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5f41d8 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f404c | (unique, 0x10000259, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x10000259, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 1 | 0x5f4058 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x5f4058 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x5f4058 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 4 | 0x5f405c | (unique, 0x10000161, 1) = int_notequal((unique, 0x100001d4, 4), (const, 0x0, 4)) | (unique, 0x10000161, 1) | (unique, 0x100001d4, 4), (const, 0x0, 4) | inferred |
| 5 | 0x5f405c | if ((unique, 0x10000161, 1)) goto (ram, 0x5f40dc, 1) |  | (ram, 0x5f40dc, 1), (unique, 0x10000161, 1) | inferred |
| 6 | 0x5f405c | (unique, 0x10000159, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x10000159, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 7 | 0x5f405c | (unique, 0x10000162, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (unique, 0x10000162, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 8 | 0x5f405c | (unique, 0x1000016a, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (unique, 0x1000016a, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |
| 9 | 0x5f405c | (unique, 0x10000172, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (unique, 0x10000172, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 10 | 0x5f405c | (unique, 0x1000017a, 8) = phi((unique, 0x10000351, 8), (unique, 0x10000359, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000351, 8), (unique, 0x10000359, 8) | inferred |
| 11 | 0x5f405c | (unique, 0x100001d4, 4) = phi((unique, 0x4cd00, 4), (register, 0x4048, 4)) | (unique, 0x100001d4, 4) | (unique, 0x4cd00, 4), (register, 0x4048, 4) | inferred |
| 12 | 0x5f405c | (unique, 0x10000351, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x10000351, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 13 | 0x5f405c | (unique, 0x10000381, 8) = copy((unique, 0x1000017a, 8)) | (unique, 0x10000381, 8) | (unique, 0x1000017a, 8) | inferred |
| 14 | 0x5f406c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x5f406c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000259, 8), (const, 0x8, 8) | inferred |
| 16 | 0x5f4070 | (register, 0x4048, 8) = (unique, 0x10000159, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (unique, 0x10000159, 8), (const, 0xffffffffffffffff, 8) | exact |
| 17 | 0x5f4074 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 18 | 0x5f4074 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x5f4078 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000391, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000391, 1) | inferred |
| 20 | 0x5f4078 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f40d8, 1) |  | (ram, 0x5f40d8, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x5f4078 | (unique, 0x10000391, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000391, 1) | (unique, 0x4b700, 1) | inferred |
| 22 | 0x5f407c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 23 | 0x5f407c | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5f4084 | (register, 0x4060, 8) = ptradd((register, 0x4068, 8), (register, 0x4048, 8), (const, 0x9c8, 8)) | (register, 0x4060, 8) | (register, 0x4068, 8), (register, 0x4048, 8), (const, 0x9c8, 8) | inferred |
| 25 | 0x5f4088 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5f4088 | if ((unique, 0x31600, 1)) goto (ram, 0x5f40d8, 1) |  | (ram, 0x5f40d8, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x5f4090 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 28 | 0x5f4090 | (unique, 0x10000099, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5f4090 | (unique, 0x100001f0, 8) = ptradd((register, 0x4068, 8), (register, 0x4048, 8), (const, 0x9c8, 8)) | (unique, 0x100001f0, 8) | (register, 0x4068, 8), (register, 0x4048, 8), (const, 0x9c8, 8) | inferred |
| 30 | 0x5f4090 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5f4090 | (unique, 0x10000392, 8) = ptradd((unique, 0x100001f8, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0x10000392, 8) | (unique, 0x100001f8, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 32 | 0x5f4090 | (register, 0x4068, 8) = cast((unique, 0x10000392, 8)) | (register, 0x4068, 8) | (unique, 0x10000392, 8) | inferred |
| 33 | 0x5f4094 | (unique, 0x1000005e, 1) = int_notequal((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 1) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5f4094 | if ((unique, 0x1000005e, 1)) goto (ram, 0x5f40d8, 1) |  | (ram, 0x5f40d8, 1), (unique, 0x1000005e, 1) | inferred |
| 35 | 0x5f4094 | (unique, 0x10000289, 8) = phi((unique, 0x10000279, 8), (unique, 0x10000281, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000279, 8), (unique, 0x10000281, 8) | inferred |
| 36 | 0x5f4094 | (unique, 0x100002a1, 8) = phi((unique, 0x10000291, 8), (unique, 0x10000299, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000291, 8), (unique, 0x10000299, 8) | inferred |
| 37 | 0x5f4094 | (ram, 0xcc3bb8, 8) = phi((unique, 0x10000162, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (unique, 0x10000162, 8), (ram, 0xcc3bb8, 8) | inferred |
| 38 | 0x5f4094 | (ram, 0xcc3bc0, 8) = phi((unique, 0x10000381, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x10000381, 8), (ram, 0xcc3bc0, 8) | inferred |
| 39 | 0x5f4094 | (ram, 0xcc3bd0, 8) = phi((unique, 0x10000172, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (unique, 0x10000172, 8), (ram, 0xcc3bd0, 8) | inferred |
| 40 | 0x5f4094 | (ram, 0xcc3d18, 8) = phi((unique, 0x1000016a, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (unique, 0x1000016a, 8), (ram, 0xcc3d18, 8) | inferred |
| 41 | 0x5f4094 | (unique, 0x10000279, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000279, 8) | (register, 0x4068, 8) | inferred |
| 42 | 0x5f4094 | (unique, 0x1000004e, 8) = copy((unique, 0x10000289, 8)) | (unique, 0x1000004e, 8) | (unique, 0x10000289, 8) | inferred |
| 43 | 0x5f4094 | (unique, 0x10000291, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000291, 8) | (register, 0x4070, 8) | inferred |
| 44 | 0x5f4094 | (unique, 0x10000056, 8) = copy((unique, 0x100002a1, 8)) | (unique, 0x10000056, 8) | (unique, 0x100002a1, 8) | inferred |
| 45 | 0x5f409c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x5f409c | (register, 0x4078, 8) = phi((unique, 0x10000271, 8), (unique, 0x10000056, 8)) | (register, 0x4078, 8) | (unique, 0x10000271, 8), (unique, 0x10000056, 8) | inferred |
| 47 | 0x5f409c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 48 | 0x5f409c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 49 | 0x5f409c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 50 | 0x5f409c | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |
| 51 | 0x5f409c | (unique, 0xc200, 8) = ptrsub((register, 0x4078, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 52 | 0x5f40a0 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 53 | 0x5f40a4 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 54 | 0x5f40a4 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5f40a8 | (register, 0x108, 1) = int_notequal((register, 0x4080, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (register, 0x4080, 8), (register, 0x4060, 8) | inferred |
| 56 | 0x5f40ac | if ((register, 0x108, 1)) goto (ram, 0x5f40d0, 1) |  | (ram, 0x5f40d0, 1), (register, 0x108, 1) | inferred |
| 57 | 0x5f40ac | (unique, 0x10000281, 8) = copy((register, 0x4078, 8)) | (unique, 0x10000281, 8) | (register, 0x4078, 8) | inferred |
| 58 | 0x5f40ac | (unique, 0x10000299, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000299, 8) | (register, 0x4070, 8) | inferred |
| 59 | 0x5f40b0 | *((unique, 0x100000b1, 8)) = (register, 0x4070, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b1, 8), (register, 0x4070, 8) | exact |
| 60 | 0x5f40b0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x3a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x3a, 4) | inferred |
| 61 | 0x5f40b0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3a, 4) | inferred |
| 62 | 0x5f40b0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x3a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x3a, 4) | inferred |
| 63 | 0x5f40b0 | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0x3a, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0x3a, 4) | inferred |
| 64 | 0x5f40b0 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5f40b8 | *((unique, 0x100000b9, 8)) = (ram, 0xcc3d18, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b9, 8), (ram, 0xcc3d18, 8) | exact |
| 66 | 0x5f40b8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x3e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x3e, 4) | inferred |
| 67 | 0x5f40b8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3e, 4) | inferred |
| 68 | 0x5f40b8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x3e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x3e, 4) | inferred |
| 69 | 0x5f40b8 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5f40c0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 71 | 0x5f40c0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x43, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x43, 4) | inferred |
| 72 | 0x5f40c0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x43, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x43, 4) | inferred |
| 73 | 0x5f40c0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x43, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x43, 4) | inferred |
| 74 | 0x5f40c0 | (ram, 0xcc3d18, 8) = indirect((unique, 0x10000339, 8), (const, 0x43, 4)) | (ram, 0xcc3d18, 8) | (unique, 0x10000339, 8), (const, 0x43, 4) | inferred |
| 75 | 0x5f40c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4078, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 76 | 0x5f40c0 | (unique, 0x10000339, 8) = copy((register, 0x4078, 8)) | (unique, 0x10000339, 8) | (register, 0x4078, 8) | inferred |
| 77 | 0x5f40c8 | (unique, 0x31400, 1) = int_equal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5f40c8 | if ((unique, 0x31400, 1)) goto (ram, 0x5f409c, 1) |  | (ram, 0x5f409c, 1), (unique, 0x31400, 1) | inferred |
| 79 | 0x5f40c8 | (unique, 0x10000271, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000271, 8) | (register, 0x4070, 8) | inferred |
| 80 | 0x5f40d8 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 81 | 0x5f40d8 | (ram, 0xcc3bb8, 8) = phi((unique, 0x10000162, 8), (unique, 0x10000162, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (unique, 0x10000162, 8), (unique, 0x10000162, 8), (ram, 0xcc3bb8, 8... | inferred |
| 82 | 0x5f40d8 | (ram, 0xcc3bc0, 8) = phi((unique, 0x10000381, 8), (unique, 0x10000381, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x10000381, 8), (unique, 0x10000381, 8), (ram, 0xcc3bc0, 8... | inferred |
| 83 | 0x5f40d8 | (ram, 0xcc3bd0, 8) = phi((unique, 0x10000172, 8), (unique, 0x10000172, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (unique, 0x10000172, 8), (unique, 0x10000172, 8), (ram, 0xcc3bd0, 8... | inferred |
| 84 | 0x5f40d8 | (ram, 0xcc3d18, 8) = phi((unique, 0x1000016a, 8), (unique, 0x1000016a, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (unique, 0x1000016a, 8), (unique, 0x1000016a, 8), (ram, 0xcc3d18, 8... | inferred |
| 85 | 0x5f40d8 | (unique, 0x10000359, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x10000359, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 86 | 0x5f40e8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x5f40e8 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 88 | 0x5f40e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017a, 8), (const, 0x10, 8) | inferred |
| 89 | 0x5f40ec | (unique, 0x1000018a, 1) = int_notequal((unique, 0x100001d8, 4), (const, 0x0, 4)) | (unique, 0x1000018a, 1) | (unique, 0x100001d8, 4), (const, 0x0, 4) | inferred |
| 90 | 0x5f40ec | if ((unique, 0x1000018a, 1)) goto (ram, 0x5f416c, 1) |  | (ram, 0x5f416c, 1), (unique, 0x1000018a, 1) | inferred |
| 91 | 0x5f40ec | (unique, 0x10000182, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x10000182, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 92 | 0x5f40ec | (unique, 0x1000018b, 8) = phi((unique, 0x10000162, 8), (ram, 0xcc3bb8, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000162, 8), (ram, 0xcc3bb8, 8) | inferred |
| 93 | 0x5f40ec | (unique, 0x10000193, 8) = phi((unique, 0x10000381, 8), (ram, 0xcc3bc0, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000381, 8), (ram, 0xcc3bc0, 8) | inferred |
| 94 | 0x5f40ec | (unique, 0x1000019b, 8) = phi((unique, 0x10000369, 8), (unique, 0x10000371, 8)) | (unique, 0x1000019b, 8) | (unique, 0x10000369, 8), (unique, 0x10000371, 8) | inferred |
| 95 | 0x5f40ec | (unique, 0x100001a3, 8) = phi((unique, 0x1000016a, 8), (ram, 0xcc3d18, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000016a, 8), (ram, 0xcc3d18, 8) | inferred |
| 96 | 0x5f40ec | (unique, 0x100001d8, 4) = phi((unique, 0x4cd00, 4), (register, 0x4048, 4)) | (unique, 0x100001d8, 4) | (unique, 0x4cd00, 4), (register, 0x4048, 4) | inferred |
| 97 | 0x5f40ec | (unique, 0x10000369, 8) = copy((unique, 0x10000172, 8)) | (unique, 0x10000369, 8) | (unique, 0x10000172, 8) | inferred |
| 98 | 0x5f40ec | (unique, 0x10000389, 8) = copy((unique, 0x1000019b, 8)) | (unique, 0x10000389, 8) | (unique, 0x1000019b, 8) | inferred |
| 99 | 0x5f40fc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x5f40fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017a, 8), (const, 0x8, 8) | inferred |
| 101 | 0x5f4100 | (register, 0x4048, 8) = (unique, 0x10000182, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (unique, 0x10000182, 8), (const, 0xffffffffffffffff, 8) | exact |
| 102 | 0x5f4104 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 103 | 0x5f4104 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 104 | 0x5f4108 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000039a, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000039a, 1) | inferred |
| 105 | 0x5f4108 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f4168, 1) |  | (ram, 0x5f4168, 1), (unique, 0x30c00, 1) | inferred |
| 106 | 0x5f4108 | (unique, 0x1000039a, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000039a, 1) | (unique, 0x4b700, 1) | inferred |
| 107 | 0x5f410c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 108 | 0x5f410c | (unique, 0x100000d9, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5f4114 | (register, 0x4060, 8) = ptradd((register, 0x4068, 8), (register, 0x4048, 8), (const, 0xc68, 8)) | (register, 0x4060, 8) | (register, 0x4068, 8), (register, 0x4048, 8), (const, 0xc68, 8) | inferred |
| 110 | 0x5f4118 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5f4118 | if ((unique, 0x31600, 1)) goto (ram, 0x5f4168, 1) |  | (ram, 0x5f4168, 1), (unique, 0x31600, 1) | inferred |
| 112 | 0x5f4120 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 113 | 0x5f4120 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 114 | 0x5f4120 | (unique, 0x10000218, 8) = ptradd((register, 0x4068, 8), (register, 0x4048, 8), (const, 0xc68, 8)) | (unique, 0x10000218, 8) | (register, 0x4068, 8), (register, 0x4048, 8), (const, 0xc68, 8) | inferred |
| 115 | 0x5f4120 | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5f4120 | (unique, 0x1000039b, 8) = ptradd((unique, 0x10000220, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0x1000039b, 8) | (unique, 0x10000220, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 117 | 0x5f4120 | (register, 0x4068, 8) = cast((unique, 0x1000039b, 8)) | (register, 0x4068, 8) | (unique, 0x1000039b, 8) | inferred |
| 118 | 0x5f4124 | (unique, 0x1000006f, 1) = int_notequal((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 1) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 119 | 0x5f4124 | if ((unique, 0x1000006f, 1)) goto (ram, 0x5f4168, 1) |  | (ram, 0x5f4168, 1), (unique, 0x1000006f, 1) | inferred |
| 120 | 0x5f4124 | (unique, 0x100002b9, 8) = phi((unique, 0x100002a9, 8), (unique, 0x100002b1, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100002a9, 8), (unique, 0x100002b1, 8) | inferred |
| 121 | 0x5f4124 | (unique, 0x100002d1, 8) = phi((unique, 0x100002c1, 8), (unique, 0x100002c9, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002c1, 8), (unique, 0x100002c9, 8) | inferred |
| 122 | 0x5f4124 | (ram, 0xcc3bb8, 8) = phi((unique, 0x1000018b, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (unique, 0x1000018b, 8), (ram, 0xcc3bb8, 8) | inferred |
| 123 | 0x5f4124 | (ram, 0xcc3bc0, 8) = phi((unique, 0x10000193, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x10000193, 8), (ram, 0xcc3bc0, 8) | inferred |
| 124 | 0x5f4124 | (ram, 0xcc3bd0, 8) = phi((unique, 0x10000389, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (unique, 0x10000389, 8), (ram, 0xcc3bd0, 8) | inferred |
| 125 | 0x5f4124 | (ram, 0xcc3d18, 8) = phi((unique, 0x100001a3, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (unique, 0x100001a3, 8), (ram, 0xcc3d18, 8) | inferred |
| 126 | 0x5f4124 | (unique, 0x100002a9, 8) = copy((register, 0x4068, 8)) | (unique, 0x100002a9, 8) | (register, 0x4068, 8) | inferred |
| 127 | 0x5f4124 | (unique, 0x1000005f, 8) = copy((unique, 0x100002b9, 8)) | (unique, 0x1000005f, 8) | (unique, 0x100002b9, 8) | inferred |
| 128 | 0x5f4124 | (unique, 0x100002c1, 8) = copy((register, 0x4070, 8)) | (unique, 0x100002c1, 8) | (register, 0x4070, 8) | inferred |
| 129 | 0x5f4124 | (unique, 0x10000067, 8) = copy((unique, 0x100002d1, 8)) | (unique, 0x10000067, 8) | (unique, 0x100002d1, 8) | inferred |
| 130 | 0x5f412c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x5f412c | (register, 0x4078, 8) = phi((unique, 0x10000269, 8), (unique, 0x10000067, 8)) | (register, 0x4078, 8) | (unique, 0x10000269, 8), (unique, 0x10000067, 8) | inferred |
| 132 | 0x5f412c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 133 | 0x5f412c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 134 | 0x5f412c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 135 | 0x5f412c | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |
| 136 | 0x5f412c | (unique, 0xc200, 8) = ptrsub((register, 0x4078, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 137 | 0x5f4130 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 138 | 0x5f4134 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 139 | 0x5f4134 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 140 | 0x5f4138 | (register, 0x108, 1) = int_notequal((register, 0x4080, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (register, 0x4080, 8), (register, 0x4060, 8) | inferred |
| 141 | 0x5f413c | if ((register, 0x108, 1)) goto (ram, 0x5f4160, 1) |  | (ram, 0x5f4160, 1), (register, 0x108, 1) | inferred |
| 142 | 0x5f413c | (unique, 0x100002b1, 8) = copy((register, 0x4078, 8)) | (unique, 0x100002b1, 8) | (register, 0x4078, 8) | inferred |
| 143 | 0x5f413c | (unique, 0x100002c9, 8) = copy((register, 0x4070, 8)) | (unique, 0x100002c9, 8) | (register, 0x4070, 8) | inferred |
| 144 | 0x5f4140 | *((unique, 0x100000f9, 8)) = (register, 0x4070, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (register, 0x4070, 8) | exact |
| 145 | 0x5f4140 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x84, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x84, 4) | inferred |
| 146 | 0x5f4140 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x84, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x84, 4) | inferred |
| 147 | 0x5f4140 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x84, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x84, 4) | inferred |
| 148 | 0x5f4140 | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0x84, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0x84, 4) | inferred |
| 149 | 0x5f4140 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5f4148 | *((unique, 0x10000101, 8)) = (ram, 0xcc3d18, 8) |  | (const, 0x1b1, 4), (unique, 0x10000101, 8), (ram, 0xcc3d18, 8) | exact |
| 151 | 0x5f4148 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x88, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x88, 4) | inferred |
| 152 | 0x5f4148 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x88, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x88, 4) | inferred |
| 153 | 0x5f4148 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x88, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x88, 4) | inferred |
| 154 | 0x5f4148 | (unique, 0x10000101, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 155 | 0x5f4150 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 156 | 0x5f4150 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x8d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x8d, 4) | inferred |
| 157 | 0x5f4150 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x8d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x8d, 4) | inferred |
| 158 | 0x5f4150 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x8d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x8d, 4) | inferred |
| 159 | 0x5f4150 | (ram, 0xcc3d18, 8) = indirect((unique, 0x10000341, 8), (const, 0x8d, 4)) | (ram, 0xcc3d18, 8) | (unique, 0x10000341, 8), (const, 0x8d, 4) | inferred |
| 160 | 0x5f4150 | (unique, 0xc200, 8) = ptrsub((register, 0x4078, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 161 | 0x5f4150 | (unique, 0x10000341, 8) = copy((register, 0x4078, 8)) | (unique, 0x10000341, 8) | (register, 0x4078, 8) | inferred |
| 162 | 0x5f4158 | (unique, 0x31400, 1) = int_equal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 163 | 0x5f4158 | if ((unique, 0x31400, 1)) goto (ram, 0x5f412c, 1) |  | (ram, 0x5f412c, 1), (unique, 0x31400, 1) | inferred |
| 164 | 0x5f4158 | (unique, 0x10000269, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000269, 8) | (register, 0x4070, 8) | inferred |
| 165 | 0x5f4168 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 166 | 0x5f4168 | (ram, 0xcc3bb8, 8) = phi((unique, 0x1000018b, 8), (unique, 0x1000018b, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (unique, 0x1000018b, 8), (unique, 0x1000018b, 8), (ram, 0xcc3bb8, 8... | inferred |
| 167 | 0x5f4168 | (ram, 0xcc3bc0, 8) = phi((unique, 0x10000193, 8), (unique, 0x10000193, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x10000193, 8), (unique, 0x10000193, 8), (ram, 0xcc3bc0, 8... | inferred |
| 168 | 0x5f4168 | (ram, 0xcc3bd0, 8) = phi((unique, 0x10000389, 8), (unique, 0x10000389, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (unique, 0x10000389, 8), (unique, 0x10000389, 8), (ram, 0xcc3bd0, 8... | inferred |
| 169 | 0x5f4168 | (ram, 0xcc3d18, 8) = phi((unique, 0x100001a3, 8), (unique, 0x100001a3, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (unique, 0x100001a3, 8), (unique, 0x100001a3, 8), (ram, 0xcc3d18, 8... | inferred |
| 170 | 0x5f4168 | (unique, 0x10000371, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x10000371, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 171 | 0x5f4178 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x5f4178 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 173 | 0x5f4178 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019b, 8), (const, 0x10, 8) | inferred |
| 174 | 0x5f417c | (unique, 0x100001b3, 1) = int_equal((unique, 0x100001dc, 4), (const, 0x0, 4)) | (unique, 0x100001b3, 1) | (unique, 0x100001dc, 4), (const, 0x0, 4) | inferred |
| 175 | 0x5f417c | if ((unique, 0x100001b3, 1)) goto (ram, 0x5f41fc, 1) |  | (ram, 0x5f41fc, 1), (unique, 0x100001b3, 1) | inferred |
| 176 | 0x5f417c | (unique, 0x100001ab, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x100001ab, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 177 | 0x5f417c | (unique, 0x100001b4, 8) = phi((unique, 0x1000018b, 8), (ram, 0xcc3bb8, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1000018b, 8), (ram, 0xcc3bb8, 8) | inferred |
| 178 | 0x5f417c | (unique, 0x100001bc, 8) = phi((unique, 0x10000193, 8), (ram, 0xcc3bc0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x10000193, 8), (ram, 0xcc3bc0, 8) | inferred |
| 179 | 0x5f417c | (unique, 0x100001c4, 8) = phi((unique, 0x10000389, 8), (ram, 0xcc3bd0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x10000389, 8), (ram, 0xcc3bd0, 8) | inferred |
| 180 | 0x5f417c | (unique, 0x100001cc, 8) = phi((unique, 0x100001a3, 8), (ram, 0xcc3d18, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100001a3, 8), (ram, 0xcc3d18, 8) | inferred |
| 181 | 0x5f417c | (unique, 0x100001dc, 4) = phi((unique, 0x4cd00, 4), (register, 0x4048, 4)) | (unique, 0x100001dc, 4) | (unique, 0x4cd00, 4), (register, 0x4048, 4) | inferred |
| 182 | 0x5f418c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x5f418c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019b, 8), (const, 0x8, 8) | inferred |
| 184 | 0x5f4190 | (register, 0x4048, 8) = (unique, 0x100001ab, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (unique, 0x100001ab, 8), (const, 0xffffffffffffffff, 8) | exact |
| 185 | 0x5f4194 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 186 | 0x5f4194 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 187 | 0x5f4198 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100003a3, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100003a3, 1) | inferred |
| 188 | 0x5f4198 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f41f8, 1) |  | (ram, 0x5f41f8, 1), (unique, 0x30c00, 1) | inferred |
| 189 | 0x5f4198 | (unique, 0x100003a3, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100003a3, 1) | (unique, 0x4b700, 1) | inferred |
| 190 | 0x5f419c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x10000121, 8) | exact |
| 191 | 0x5f419c | (unique, 0x10000121, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 192 | 0x5f41a4 | (register, 0x4060, 8) = ptradd((register, 0x4068, 8), (register, 0x4048, 8), (const, 0x220, 8)) | (register, 0x4060, 8) | (register, 0x4068, 8), (register, 0x4048, 8), (const, 0x220, 8) | inferred |
| 193 | 0x5f41a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 194 | 0x5f41a8 | if ((unique, 0x31600, 1)) goto (ram, 0x5f41f8, 1) |  | (ram, 0x5f41f8, 1), (unique, 0x31600, 1) | inferred |
| 195 | 0x5f41b0 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 196 | 0x5f41b0 | (unique, 0x10000129, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 197 | 0x5f41b0 | (unique, 0x10000240, 8) = ptradd((register, 0x4068, 8), (register, 0x4048, 8), (const, 0x220, 8)) | (unique, 0x10000240, 8) | (register, 0x4068, 8), (register, 0x4048, 8), (const, 0x220, 8) | inferred |
| 198 | 0x5f41b0 | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 199 | 0x5f41b0 | (unique, 0x100003a4, 8) = ptradd((unique, 0x10000248, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0x100003a4, 8) | (unique, 0x10000248, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 200 | 0x5f41b0 | (register, 0x4068, 8) = cast((unique, 0x100003a4, 8)) | (register, 0x4068, 8) | (unique, 0x100003a4, 8) | inferred |
| 201 | 0x5f41b4 | (unique, 0x10000080, 1) = int_notequal((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000080, 1) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 202 | 0x5f41b4 | if ((unique, 0x10000080, 1)) goto (ram, 0x5f41f8, 1) |  | (ram, 0x5f41f8, 1), (unique, 0x10000080, 1) | inferred |
| 203 | 0x5f41b4 | (unique, 0x100002e9, 8) = phi((unique, 0x100002d9, 8), (unique, 0x100002e1, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100002d9, 8), (unique, 0x100002e1, 8) | inferred |
| 204 | 0x5f41b4 | (unique, 0x10000301, 8) = phi((unique, 0x100002f1, 8), (unique, 0x100002f9, 8)) | (unique, 0x10000301, 8) | (unique, 0x100002f1, 8), (unique, 0x100002f9, 8) | inferred |
| 205 | 0x5f41b4 | (ram, 0xcc3bb8, 8) = phi((unique, 0x100001b4, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (unique, 0x100001b4, 8), (ram, 0xcc3bb8, 8) | inferred |
| 206 | 0x5f41b4 | (ram, 0xcc3bc0, 8) = phi((unique, 0x100001bc, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x100001bc, 8), (ram, 0xcc3bc0, 8) | inferred |
| 207 | 0x5f41b4 | (ram, 0xcc3bd0, 8) = phi((unique, 0x100001c4, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (unique, 0x100001c4, 8), (ram, 0xcc3bd0, 8) | inferred |
| 208 | 0x5f41b4 | (ram, 0xcc3d18, 8) = phi((unique, 0x100001cc, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (unique, 0x100001cc, 8), (ram, 0xcc3d18, 8) | inferred |
| 209 | 0x5f41b4 | (unique, 0x100002d9, 8) = copy((register, 0x4068, 8)) | (unique, 0x100002d9, 8) | (register, 0x4068, 8) | inferred |
| 210 | 0x5f41b4 | (unique, 0x10000070, 8) = copy((unique, 0x100002e9, 8)) | (unique, 0x10000070, 8) | (unique, 0x100002e9, 8) | inferred |
| 211 | 0x5f41b4 | (unique, 0x100002f1, 8) = copy((register, 0x4070, 8)) | (unique, 0x100002f1, 8) | (register, 0x4070, 8) | inferred |
| 212 | 0x5f41b4 | (unique, 0x10000078, 8) = copy((unique, 0x10000301, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000301, 8) | inferred |
| 213 | 0x5f41bc | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x5f41bc | (register, 0x4078, 8) = phi((unique, 0x10000261, 8), (unique, 0x10000078, 8)) | (register, 0x4078, 8) | (unique, 0x10000261, 8), (unique, 0x10000078, 8) | inferred |
| 215 | 0x5f41bc | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 216 | 0x5f41bc | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 217 | 0x5f41bc | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 218 | 0x5f41bc | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |
| 219 | 0x5f41bc | (unique, 0xc200, 8) = ptrsub((register, 0x4078, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 220 | 0x5f41c0 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 221 | 0x5f41c4 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 222 | 0x5f41c4 | (unique, 0x10000139, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 223 | 0x5f41c8 | (register, 0x108, 1) = int_notequal((register, 0x4080, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (register, 0x4080, 8), (register, 0x4060, 8) | inferred |
| 224 | 0x5f41cc | if ((register, 0x108, 1)) goto (ram, 0x5f41f0, 1) |  | (ram, 0x5f41f0, 1), (register, 0x108, 1) | inferred |
| 225 | 0x5f41cc | (unique, 0x100002e1, 8) = copy((register, 0x4078, 8)) | (unique, 0x100002e1, 8) | (register, 0x4078, 8) | inferred |
| 226 | 0x5f41cc | (unique, 0x100002f9, 8) = copy((register, 0x4070, 8)) | (unique, 0x100002f9, 8) | (register, 0x4070, 8) | inferred |
| 227 | 0x5f41d0 | *((unique, 0x10000141, 8)) = (register, 0x4070, 8) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x4070, 8) | exact |
| 228 | 0x5f41d0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xce, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xce, 4) | inferred |
| 229 | 0x5f41d0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xce, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xce, 4) | inferred |
| 230 | 0x5f41d0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xce, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xce, 4) | inferred |
| 231 | 0x5f41d0 | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0xce, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0xce, 4) | inferred |
| 232 | 0x5f41d0 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 233 | 0x5f41d8 | *((unique, 0x10000149, 8)) = (ram, 0xcc3d18, 8) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (ram, 0xcc3d18, 8) | exact |
| 234 | 0x5f41d8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xd2, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xd2, 4) | inferred |
| 235 | 0x5f41d8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xd2, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xd2, 4) | inferred |
| 236 | 0x5f41d8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xd2, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xd2, 4) | inferred |
| 237 | 0x5f41d8 | (unique, 0x10000149, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 238 | 0x5f41e0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 239 | 0x5f41e0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xd7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xd7, 4) | inferred |
| 240 | 0x5f41e0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xd7, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xd7, 4) | inferred |
| 241 | 0x5f41e0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xd7, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xd7, 4) | inferred |
| 242 | 0x5f41e0 | (ram, 0xcc3d18, 8) = indirect((unique, 0x10000349, 8), (const, 0xd7, 4)) | (ram, 0xcc3d18, 8) | (unique, 0x10000349, 8), (const, 0xd7, 4) | inferred |
| 243 | 0x5f41e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4078, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 244 | 0x5f41e0 | (unique, 0x10000349, 8) = copy((register, 0x4078, 8)) | (unique, 0x10000349, 8) | (register, 0x4078, 8) | inferred |
| 245 | 0x5f41e8 | (unique, 0x31400, 1) = int_equal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 246 | 0x5f41e8 | if ((unique, 0x31400, 1)) goto (ram, 0x5f41bc, 1) |  | (ram, 0x5f41bc, 1), (unique, 0x31400, 1) | inferred |
| 247 | 0x5f41e8 | (unique, 0x10000261, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000261, 8) | (register, 0x4070, 8) | inferred |
| 248 | 0x5f41f8 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 249 | 0x5f41f8 | (ram, 0xcc3bb8, 8) = phi((unique, 0x100001b4, 8), (unique, 0x100001b4, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (unique, 0x100001b4, 8), (unique, 0x100001b4, 8), (ram, 0xcc3bb8, 8... | inferred |
| 250 | 0x5f41f8 | (ram, 0xcc3bc0, 8) = phi((unique, 0x100001bc, 8), (unique, 0x100001bc, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x100001bc, 8), (unique, 0x100001bc, 8), (ram, 0xcc3bc0, 8... | inferred |
| 251 | 0x5f41f8 | (ram, 0xcc3bd0, 8) = phi((unique, 0x100001c4, 8), (unique, 0x100001c4, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (unique, 0x100001c4, 8), (unique, 0x100001c4, 8), (ram, 0xcc3bd0, 8... | inferred |
| 252 | 0x5f41f8 | (ram, 0xcc3d18, 8) = phi((unique, 0x100001cc, 8), (unique, 0x100001cc, 8), (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (unique, 0x100001cc, 8), (unique, 0x100001cc, 8), (ram, 0xcc3d18, 8... | inferred |
| 253 | 0x5f41fc | return  |  | (const, 0x0, 8) | inferred |
| 254 | 0x5f41fc | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 255 | 0x5f41fc | (ram, 0xcc3bb8, 8) = copy((unique, 0x100001b4, 8)) | (ram, 0xcc3bb8, 8) | (unique, 0x100001b4, 8) | inferred |
| 256 | 0x5f41fc | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 257 | 0x5f41fc | (ram, 0xcc3bc0, 8) = copy((unique, 0x100001bc, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x100001bc, 8) | inferred |
| 258 | 0x5f41fc | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 259 | 0x5f41fc | (ram, 0xcc3bd0, 8) = copy((unique, 0x100001c4, 8)) | (ram, 0xcc3bd0, 8) | (unique, 0x100001c4, 8) | inferred |
| 260 | 0x5f41fc | (ram, 0xcc3d18, 8) = copy((ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8) | inferred |
| 261 | 0x5f41fc | (ram, 0xcc3d18, 8) = copy((unique, 0x100001cc, 8)) | (ram, 0xcc3d18, 8) | (unique, 0x100001cc, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x5f404c\n0x5f405c"]
    BB1["Block 1\n0x5f405c\n0x5f405c"]
    BB2["Block 2\n0x5f406c\n0x5f4078"]
    BB3["Block 3\n0x5f407c\n0x5f4088"]
    BB4["Block 4\n0x5f408c\n0x5f4094"]
    BB5["Block 5\n0x5f4094\n0x5f4094"]
    BB6["Block 6\n0x5f409c\n0x5f40ac"]
    BB7["Block 7\n0x5f40b0\n0x5f40c8"]
    BB8["Block 8\n0x5f40d8\n0x5f40d8"]
    BB9["Block 9\n0x5f40dc\n0x5f40ec"]
    BB10["Block 10\n0x5f40ec\n0x5f40ec"]
    BB11["Block 11\n0x5f40fc\n0x5f4108"]
    BB12["Block 12\n0x5f410c\n0x5f4118"]
    BB13["Block 13\n0x5f411c\n0x5f4124"]
    BB14["Block 14\n0x5f4124\n0x5f4124"]
    BB15["Block 15\n0x5f412c\n0x5f413c"]
    BB16["Block 16\n0x5f4140\n0x5f4158"]
    BB17["Block 17\n0x5f4168\n0x5f4168"]
    BB18["Block 18\n0x5f416c\n0x5f417c"]
    BB19["Block 19\n0x5f417c\n0x5f417c"]
    BB20["Block 20\n0x5f418c\n0x5f4198"]
    BB21["Block 21\n0x5f419c\n0x5f41a8"]
    BB22["Block 22\n0x5f41ac\n0x5f41b4"]
    BB23["Block 23\n0x5f41b4\n0x5f41b4"]
    BB24["Block 24\n0x5f41bc\n0x5f41cc"]
    BB25["Block 25\n0x5f41d0\n0x5f41e8"]
    BB26["Block 26\n0x5f41f8\n0x5f41f8"]
    BB27["Block 27\n0x5f41fc\n0x5f41fc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB5
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB6
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB1
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB14
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB15
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB10
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB27
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB23
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB24
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f404c | 0x5f405c | 0 | 1 |
| 1 | 0x5f405c | 0x5f405c | 2 | 2 |
| 2 | 0x5f406c | 0x5f4078 | 1 | 2 |
| 3 | 0x5f407c | 0x5f4088 | 1 | 2 |
| 4 | 0x5f408c | 0x5f4094 | 1 | 1 |
| 5 | 0x5f4094 | 0x5f4094 | 2 | 2 |
| 6 | 0x5f409c | 0x5f40ac | 2 | 2 |
| 7 | 0x5f40b0 | 0x5f40c8 | 1 | 2 |
| 8 | 0x5f40d8 | 0x5f40d8 | 4 | 1 |
| 9 | 0x5f40dc | 0x5f40ec | 1 | 1 |
| 10 | 0x5f40ec | 0x5f40ec | 2 | 2 |
| 11 | 0x5f40fc | 0x5f4108 | 1 | 2 |
| 12 | 0x5f410c | 0x5f4118 | 1 | 2 |
| 13 | 0x5f411c | 0x5f4124 | 1 | 1 |
| 14 | 0x5f4124 | 0x5f4124 | 2 | 2 |
| 15 | 0x5f412c | 0x5f413c | 2 | 2 |
| 16 | 0x5f4140 | 0x5f4158 | 1 | 2 |
| 17 | 0x5f4168 | 0x5f4168 | 4 | 1 |
| 18 | 0x5f416c | 0x5f417c | 1 | 1 |
| 19 | 0x5f417c | 0x5f417c | 2 | 2 |
| 20 | 0x5f418c | 0x5f4198 | 1 | 2 |
| 21 | 0x5f419c | 0x5f41a8 | 1 | 2 |
| 22 | 0x5f41ac | 0x5f41b4 | 1 | 1 |
| 23 | 0x5f41b4 | 0x5f41b4 | 2 | 2 |
| 24 | 0x5f41bc | 0x5f41cc | 2 | 2 |
| 25 | 0x5f41d0 | 0x5f41e8 | 1 | 2 |
| 26 | 0x5f41f8 | 0x5f41f8 | 4 | 1 |
| 27 | 0x5f41fc | 0x5f41fc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x5f404c\n0x5f405f"]
    BB1["Block 1\n0x5f4060\n0x5f406b"]
    BB2["Block 2\n0x5f406c\n0x5f407b"]
    BB3["Block 3\n0x5f407c\n0x5f408b"]
    BB4["Block 4\n0x5f408c\n0x5f4097"]
    BB5["Block 5\n0x5f4098\n0x5f409b"]
    BB6["Block 6\n0x5f409c\n0x5f40af"]
    BB7["Block 7\n0x5f40b0\n0x5f40cb"]
    BB8["Block 8\n0x5f40cc\n0x5f40cf"]
    BB9["Block 9\n0x5f40d0\n0x5f40d7"]
    BB10["Block 10\n0x5f40d8\n0x5f40db"]
    BB11["Block 11\n0x5f40dc\n0x5f40ef"]
    BB12["Block 12\n0x5f40f0\n0x5f40fb"]
    BB13["Block 13\n0x5f40fc\n0x5f410b"]
    BB14["Block 14\n0x5f410c\n0x5f411b"]
    BB15["Block 15\n0x5f411c\n0x5f4127"]
    BB16["Block 16\n0x5f4128\n0x5f412b"]
    BB17["Block 17\n0x5f412c\n0x5f413f"]
    BB18["Block 18\n0x5f4140\n0x5f415b"]
    BB19["Block 19\n0x5f415c\n0x5f415f"]
    BB20["Block 20\n0x5f4160\n0x5f4167"]
    BB21["Block 21\n0x5f4168\n0x5f416b"]
    BB22["Block 22\n0x5f416c\n0x5f417f"]
    BB23["Block 23\n0x5f4180\n0x5f418b"]
    BB24["Block 24\n0x5f418c\n0x5f419b"]
    BB25["Block 25\n0x5f419c\n0x5f41ab"]
    BB26["Block 26\n0x5f41ac\n0x5f41b7"]
    BB27["Block 27\n0x5f41b8\n0x5f41bb"]
    BB28["Block 28\n0x5f41bc\n0x5f41cf"]
    BB29["Block 29\n0x5f41d0\n0x5f41eb"]
    BB30["Block 30\n0x5f41ec\n0x5f41ef"]
    BB31["Block 31\n0x5f41f0\n0x5f41f7"]
    BB32["Block 32\n0x5f41f8\n0x5f41fb"]
    BB33["Block 33\n0x5f41fc\n0x5f41ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"CONDITIONAL JUMP"| BB16
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB13
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB33
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB32
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB28
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"CONDITIONAL JUMP"| BB27
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB24
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f404c | 0x5f405f | 5 |
| 1 | 0x5f4060 | 0x5f406b | 3 |
| 2 | 0x5f406c | 0x5f407b | 4 |
| 3 | 0x5f407c | 0x5f408b | 4 |
| 4 | 0x5f408c | 0x5f4097 | 3 |
| 5 | 0x5f4098 | 0x5f409b | 1 |
| 6 | 0x5f409c | 0x5f40af | 5 |
| 7 | 0x5f40b0 | 0x5f40cb | 7 |
| 8 | 0x5f40cc | 0x5f40cf | 1 |
| 9 | 0x5f40d0 | 0x5f40d7 | 2 |
| 10 | 0x5f40d8 | 0x5f40db | 1 |
| 11 | 0x5f40dc | 0x5f40ef | 5 |
| 12 | 0x5f40f0 | 0x5f40fb | 3 |
| 13 | 0x5f40fc | 0x5f410b | 4 |
| 14 | 0x5f410c | 0x5f411b | 4 |
| 15 | 0x5f411c | 0x5f4127 | 3 |
| 16 | 0x5f4128 | 0x5f412b | 1 |
| 17 | 0x5f412c | 0x5f413f | 5 |
| 18 | 0x5f4140 | 0x5f415b | 7 |
| 19 | 0x5f415c | 0x5f415f | 1 |
| 20 | 0x5f4160 | 0x5f4167 | 2 |
| 21 | 0x5f4168 | 0x5f416b | 1 |
| 22 | 0x5f416c | 0x5f417f | 5 |
| 23 | 0x5f4180 | 0x5f418b | 3 |
| 24 | 0x5f418c | 0x5f419b | 4 |
| 25 | 0x5f419c | 0x5f41ab | 4 |
| 26 | 0x5f41ac | 0x5f41b7 | 3 |
| 27 | 0x5f41b8 | 0x5f41bb | 1 |
| 28 | 0x5f41bc | 0x5f41cf | 5 |
| 29 | 0x5f41d0 | 0x5f41eb | 7 |
| 30 | 0x5f41ec | 0x5f41ef | 1 |
| 31 | 0x5f41f0 | 0x5f41f7 | 2 |
| 32 | 0x5f41f8 | 0x5f41fb | 1 |
| 33 | 0x5f41fc | 0x5f41ff | 1 |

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
| 2 | 8 |
| 1 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 11 | 17 |
| 10 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 20 | 26 |
| 19 | 27 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000b1, 8) |
| global_write | addr: (unique, 0x100000b9, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |
| global_write | addr: (unique, 0x10000101, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PruneAllReferencesInWorld["PruneAllReferencesInWorld"]
    PruneAllReferencesInWorld_caller["PruneAllReferencesInWorld"]
    PruneAllReferencesInWorld_caller --> PruneAllReferencesInWorld
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PruneAllReferencesInWorld` | `CReferences` | `0x31f620` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940bc0` | — | — | DATA | No | Yes |
| `0x31f62c` | CReferences::PruneAllReferencesInWorld | CReferences | COMPUTED_CALL | Yes | Yes |
| `0x8793a8` | — | — | INDIRECTION | No | Yes |
| `0x8d30e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CReferences::PruneAllReferencesInWorld | CReferences | DATA | Yes | Yes |

## Class Context: `CReferences`

```mermaid
classDiagram
    class CReferences {
        undefined ?
        PruneAllReferencesInWorld()
        Init()
        RemoveReferencesToPlayer()
        Init()
        ListSize()
    }
    note "No inheritance relations found"
```

