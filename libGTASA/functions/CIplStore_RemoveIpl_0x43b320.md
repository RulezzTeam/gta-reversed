# Function: `RemoveIpl`

> **Qualified Name:** `CIplStore::RemoveIpl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43b320` |
| **Signature** | `void RemoveIpl(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 121 |
| **Body Range** | `0x43b320` .. `0x43b503` |

## Function Metadata

**Comment:**

IplStore.cpp:583
DWARF DIE: 272ac3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43b320
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void RemoveIpl(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: RemoveCarGenerators @ 0x32dc90 | CTheCarGenerators
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: CBuildingPool * | CBuildingPool
 * TYPE: short | short
 * TYPE: CEntity * | CEntity
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 * TYPE: CDummyPool * | CDummyPool
 * TYPE: long | long
 */

/* IplStore.cpp:583
   DWARF DIE: 272ac3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CIplStore::RemoveIpl(int32 index)

{
  bool bVar1;
  CEntity *pCVar2;
  short sVar3;
  CBuildingPool *pCVar4;
  CObjectPool *pCVar5;
  CDummyPool *pCVar6;
  short sVar7;
  int iVar8;
  StorageType *pauVar9;
  long lVar10;
  StorageType *pauVar11;
  long lVar12;
  StorageType *pauVar13;
  StorageType *pauVar14;
  
  pCVar6 = CPools::ms_pDummyPool;
  pCVar5 = CPools::ms_pObjectPool;
                    /* Unresolved local var: CBuildingPool * buildingPool@[???]
                       Unresolved local var: CDummyPool * dummyPool@[???]
                       Unresolved local var: CObjectPool * objectPool@[???]
                       Unresolved local var: IplDef * pIplDef@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CEntity * pEntity@[???] */
  pCVar4 = CPools::ms_pBuildingPool;
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
  if ((char)ms_pPool->m_aFlags[index] < '\0') {
    pauVar9 = (StorageType *)0x0;
  }
  else {
    pauVar9 = ms_pPool->m_aStorage + index;
  }
                    /* Begin: inline CBuildingPool * GetBuildingPool(void) */
                    /* Begin: inline CDummyPool * GetDummyPool(void) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
  (*pauVar9)[0x2d] = '\0';
  sVar3 = *(short *)(*pauVar9 + 0x22);
  sVar7 = *(short *)(*pauVar9 + 0x24);
  if (sVar3 <= sVar7) {
    lVar12 = (long)sVar3 * 0x60;
    lVar10 = (long)sVar3;
    do {
                    /* Begin: inline CBuilding * GetSlot(CPool<CBuilding,_CBuilding> * this, int32
                       index) */
      if (-1 < (char)pCVar4->m_aFlags[lVar10]) {
        pauVar14 = pCVar4->m_aStorage;
        pCVar2 = (CEntity *)(*pauVar14 + lVar12);
        if ((pCVar2 != (CEntity *)0x0) && ((uint)pCVar2->m_iplIndex == index)) {
          CWorld::Remove(pCVar2);
          (**(code **)(*(long *)(*pauVar14 + lVar12) + 8))(pCVar2);
          sVar7 = *(short *)(*pauVar9 + 0x24);
        }
      }
      lVar12 = lVar12 + 0x60;
      bVar1 = lVar10 < sVar7;
      lVar10 = lVar10 + 1;
    } while (bVar1);
  }
  iVar8 = pCVar5->m_nSize;
  if (0 < iVar8) {
    lVar10 = 0;
    lVar12 = 0;
    do {
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      if (-1 < (char)pCVar5->m_aFlags[lVar12]) {
        pauVar13 = pCVar5->m_aStorage;
        pCVar2 = (CEntity *)(*pauVar13 + lVar10);
        if ((pCVar2 != (CEntity *)0x0) && ((uint)pCVar2->m_iplIndex == index)) {
                    /* Begin: lexical_block_7
                       Unresolved local var: CObject * pObject@[???]
                       Begin: inline CDummyObject * GetRelatedDummy(CObject * this) */
          if (*(CEntity **)(*pauVar13 + lVar10 + 0x1e8) != (CEntity *)0x0) {
            CWorld::Add(*(CEntity **)(*pauVar13 + lVar10 + 0x1e8));
          }
          CWorld::Remove(pCVar2);
          (**(code **)(*(long *)(*pauVar13 + lVar10) + 8))(pCVar2);
          iVar8 = pCVar5->m_nSize;
        }
      }
      lVar12 = lVar12 + 1;
      lVar10 = lVar10 + 0x220;
    } while (lVar12 < iVar8);
  }
  sVar3 = *(short *)(*pauVar9 + 0x26);
  sVar7 = *(short *)(*pauVar9 + 0x28);
  if (sVar3 <= sVar7) {
    lVar12 = (long)sVar3 * 0x60;
    lVar10 = (long)sVar3;
    do {
                    /* Begin: inline CDummy * GetSlot(CPool<CDummy,_CDummy> * this, int32 index) */
      if (-1 < (char)pCVar6->m_aFlags[lVar10]) {
        pauVar11 = pCVar6->m_aStorage;
        pCVar2 = (CEntity *)(*pauVar11 + lVar12);
        if ((pCVar2 != (CEntity *)0x0) && ((uint)pCVar2->m_iplIndex == index)) {
          CWorld::Remove(pCVar2);
          (**(code **)(*(long *)(*pauVar11 + lVar12) + 8))(pCVar2);
          sVar7 = *(short *)(*pauVar9 + 0x28);
        }
      }
      lVar12 = lVar12 + 0x60;
      bVar1 = lVar10 < sVar7;
      lVar10 = lVar10 + 1;
    } while (bVar1);
  }
  CTheCarGenerators::RemoveCarGenerators((uint8)index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43b320` | **COPY** | `(unique, 0x100001fd, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 1 | `0x43b320` | **COPY** | `(unique, 0x10000205, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 2 | `0x43b320` | **COPY** | `(unique, 0x1000020d, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |
| 3 | `0x43b348` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x43b348` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x43b350` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x43b350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x43b354` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x43b354` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x43b358` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000235, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 10 | `0x43b358` | **CBRANCH** | `` | `(ram, 0x43b36c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x43b358` | **CAST** | `(unique, 0x10000235, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 12 | `0x43b35c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 13 | `0x43b35c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x43b364` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x43b368` | **BRANCH** | `` | `(ram, 0x43b370, 1)` | Unconditional jump to target address |
| 16 | `0x43b36c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x43b370` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x43b394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x43b394` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x43b394` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x43b394` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x43b394` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x43b394` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x43b394` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000115, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x43b398` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000236, 8)` | Load value from memory address |
| 26 | `0x43b398` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x43b398` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000125, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x43b398` | **CAST** | `(unique, 0x10000236, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 29 | `0x43b39c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8)` | Load value from memory address |
| 30 | `0x43b39c` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x43b39c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000135, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x43b39c` | **CAST** | `(unique, 0x1000023e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 33 | `0x43b3a4` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 34 | `0x43b3a4` | **CBRANCH** | `` | `(ram, 0x43b404, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 35 | `0x43b3a8` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 36 | `0x43b3b0` | **INT_MULT** | `(register, 0x40d0, 8)` | `(register, 0x40c8, 8), (const, 0x60, 8)` | Integer multiplication |
| 37 | `0x43b3b0` | **COPY** | `(unique, 0x10000225, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 38 | `0x43b3b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x43b3b4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000225, 8), (unique, 0x1000022d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x43b3b4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x43b3b4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4bb00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x43b3b4` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x43b3b4` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x43b3b4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x43b3b4` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x43b3b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x43b3b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x43b3b8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 49 | `0x43b3bc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000246, 1)` | Signed integer less-than (<) |
| 50 | `0x43b3bc` | **CBRANCH** | `` | `(ram, 0x43b3f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x43b3bc` | **CAST** | `(unique, 0x10000246, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 52 | `0x43b3c0` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 53 | `0x43b3c0` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x43b3c4` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x43b3c4` | **PTRADD** | `(unique, 0x10000247, 8)` | `(unique, 0x10000145, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x43b3c4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000247, 8)` | Type cast without changing bit representation |
| 57 | `0x43b3c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x43b3c8` | **CBRANCH** | `` | `(ram, 0x43b3f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x43b3cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x43b3cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x43b3d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 62 | `0x43b3d0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x43b3d4` | **CBRANCH** | `` | `(ram, 0x43b3f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x43b3dc` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x24100, 8)` | Direct function call |
| 65 | `0x43b3dc` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x43b3dc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x43b3dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x43b3dc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x43b3e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024f, 8)` | Load value from memory address |
| 70 | `0x43b3e0` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x43b3e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000155, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x43b3e0` | **CAST** | `(unique, 0x1000024f, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 73 | `0x43b3e8` | **INT_ADD** | `(unique, 0x10000257, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 74 | `0x43b3e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x43b3e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000257, 8)` | Type cast without changing bit representation |
| 76 | `0x43b3ec` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 77 | `0x43b3ec` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x43b3ec` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x43b3ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x43b3ec` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x43b3f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000025f, 8)` | Load value from memory address |
| 82 | `0x43b3f0` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x43b3f0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000165, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x43b3f0` | **CAST** | `(unique, 0x1000025f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 85 | `0x43b3f4` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 86 | `0x43b3f4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x43b3f4` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x43b3f4` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x43b3f4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x43b3f4` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x43b3f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 92 | `0x43b3fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x60, 8)` | Integer addition |
| 93 | `0x43b400` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40c8, 8), (unique, 0xb500, 8)` | Signed integer less-than (<) |
| 94 | `0x43b400` | **CBRANCH** | `` | `(ram, 0x43b3b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 95 | `0x43b400` | **COPY** | `(unique, 0x1000022d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 96 | `0x43b404` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x43b404` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x43b404` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x43b404` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x43b404` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x43b404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000205, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x43b40c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 103 | `0x43b40c` | **CBRANCH** | `` | `(ram, 0x43b478, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 104 | `0x43b410` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 105 | `0x43b414` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 106 | `0x43b418` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x43b418` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x43b418` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x43b418` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x43b418` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x43b418` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x43b418` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x43b418` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x43b418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000205, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x43b41c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x43b41c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 117 | `0x43b420` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000267, 1)` | Signed integer less-than (<) |
| 118 | `0x43b420` | **CBRANCH** | `` | `(ram, 0x43b468, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x43b420` | **CAST** | `(unique, 0x10000267, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 120 | `0x43b424` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8)` | Load value from memory address |
| 121 | `0x43b424` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x43b428` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x43b428` | **PTRADD** | `(unique, 0x10000268, 8)` | `(unique, 0x10000175, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x43b428` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000268, 8)` | Type cast without changing bit representation |
| 125 | `0x43b42c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x43b42c` | **CBRANCH** | `` | `(ram, 0x43b468, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x43b430` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 128 | `0x43b430` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x43b434` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 130 | `0x43b434` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x43b438` | **CBRANCH** | `` | `(ram, 0x43b468, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x43b440` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000270, 8)` | Load value from memory address |
| 133 | `0x43b440` | **INT_ADD** | `(unique, 0x10000185, 8)` | `(register, 0x40c0, 8), (const, 0x1e8, 8)` | Integer addition |
| 134 | `0x43b440` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x43b440` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000018d, 8), (unique, 0x10000185, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x43b440` | **CAST** | `(unique, 0x10000270, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 137 | `0x43b444` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x43b444` | **CBRANCH** | `` | `(ram, 0x43b44c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x43b448` | **CALL** | `` | `(ram, 0x32b1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 140 | `0x43b448` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x43b448` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x43b448` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x43b448` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x43b44c` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x43b44c` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x43b44c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x43b44c` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x43b450` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x24100, 8)` | Direct function call |
| 149 | `0x43b450` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x43b450` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x43b450` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x43b450` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x43b454` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000278, 8)` | Load value from memory address |
| 154 | `0x43b454` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x43b454` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000019d, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x43b454` | **CAST** | `(unique, 0x10000278, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 157 | `0x43b45c` | **INT_ADD** | `(unique, 0x10000280, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 158 | `0x43b45c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x43b45c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000280, 8)` | Type cast without changing bit representation |
| 160 | `0x43b460` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 161 | `0x43b460` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x43b460` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x43b460` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x43b460` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x43b464` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x43b464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000205, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x43b468` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 168 | `0x43b468` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x43b468` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x43b468` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x43b468` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x43b468` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x43b46c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 174 | `0x43b470` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x220, 8)` | Integer addition |
| 175 | `0x43b474` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 176 | `0x43b474` | **CBRANCH** | `` | `(ram, 0x43b418, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 177 | `0x43b478` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000288, 8)` | Load value from memory address |
| 178 | `0x43b478` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x43b478` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x43b478` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x43b478` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x43b478` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x43b478` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ad, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x43b478` | **CAST** | `(unique, 0x10000288, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 185 | `0x43b47c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000290, 8)` | Load value from memory address |
| 186 | `0x43b47c` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x43b47c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001bd, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x43b47c` | **CAST** | `(unique, 0x10000290, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 189 | `0x43b484` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 190 | `0x43b484` | **CBRANCH** | `` | `(ram, 0x43b4e4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 191 | `0x43b488` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 192 | `0x43b490` | **INT_MULT** | `(register, 0x40c0, 8)` | `(register, 0x40b8, 8), (const, 0x60, 8)` | Integer multiplication |
| 193 | `0x43b490` | **COPY** | `(unique, 0x10000215, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 194 | `0x43b494` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x43b494` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000215, 8), (unique, 0x1000021d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x43b494` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x43b494` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4bb00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x43b494` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x43b494` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x43b494` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x43b494` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x43b494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x43b498` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x43b498` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 205 | `0x43b49c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000298, 1)` | Signed integer less-than (<) |
| 206 | `0x43b49c` | **CBRANCH** | `` | `(ram, 0x43b4d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 207 | `0x43b49c` | **CAST** | `(unique, 0x10000298, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 208 | `0x43b4a0` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8)` | Load value from memory address |
| 209 | `0x43b4a0` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x43b4a4` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x43b4a4` | **PTRADD** | `(unique, 0x10000299, 8)` | `(unique, 0x100001cd, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x43b4a4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000299, 8)` | Type cast without changing bit representation |
| 213 | `0x43b4a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 214 | `0x43b4a8` | **CBRANCH** | `` | `(ram, 0x43b4d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 215 | `0x43b4ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 216 | `0x43b4ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x43b4b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 218 | `0x43b4b0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 219 | `0x43b4b4` | **CBRANCH** | `` | `(ram, 0x43b4d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 220 | `0x43b4bc` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x24100, 8)` | Direct function call |
| 221 | `0x43b4bc` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x43b4bc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x43b4bc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x43b4bc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x43b4c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8)` | Load value from memory address |
| 226 | `0x43b4c0` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x43b4c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001dd, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x43b4c0` | **CAST** | `(unique, 0x100002a1, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 229 | `0x43b4c8` | **INT_ADD** | `(unique, 0x100002a9, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 230 | `0x43b4c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x43b4c8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002a9, 8)` | Type cast without changing bit representation |
| 232 | `0x43b4cc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 233 | `0x43b4cc` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x43b4cc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x43b4cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x43b4cc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x43b4d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8)` | Load value from memory address |
| 238 | `0x43b4d0` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x43b4d0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ed, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x43b4d0` | **CAST** | `(unique, 0x100002b1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 241 | `0x43b4d4` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 242 | `0x43b4d4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x43b4d4` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x43b4d4` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x43b4d4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x43b4d4` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x43b4d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 248 | `0x43b4dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x60, 8)` | Integer addition |
| 249 | `0x43b4e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40b8, 8), (unique, 0xb500, 8)` | Signed integer less-than (<) |
| 250 | `0x43b4e0` | **CBRANCH** | `` | `(ram, 0x43b494, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 251 | `0x43b4e0` | **COPY** | `(unique, 0x1000021d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 252 | `0x43b4e4` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x43b4e4` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x43b4e4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x43b4e4` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x43b500` | **CALL** | `` | `(ram, 0x32dc90, 8), (register, 0x4000, 1)` | Direct function call |
| 257 | `0x43b500` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 258 | `0x43b500` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 259 | `0x43b500` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x43b500` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 261 | `0x43b500` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x43b500` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 263 | `0x43b500` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x43b500` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 265 | `0x43b500` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x43b500` | **COPY** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_MULT | Integer multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 146 | 1400 | 1254 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 197 | 198 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 424 | 425 | 1 |
| pCVar5 | (unique, 0x10000205, 8) | ? | — | 1361 | 1402 | 41 |
| pCVar4 | (unique, 0x100001fd, 8) | ? | — | 1358 | 1401 | 43 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 86 | 105 | 19 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 313 | 332 | 19 |
| pCVar2 | (unique, 0x24100, 8) | ? | — | 137 | 1412 | 1275 |
| pCVar2 | (unique, 0x24100, 8) | ? | — | 238 | 1417 | 1179 |
| pCVar2 | (unique, 0x24100, 8) | ? | — | 364 | 1424 | 1060 |
| pauVar9 | (register, 0x40a8, 8) | ? | — | 979 | 1397 | 418 |
| pauVar9 | (register, 0x40a8, 8) | ? | — | 979 | 1369 | 390 |
| pauVar9 | (register, 0x40a8, 8) | ? | — | 462 | 979 | 517 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 200 | 1023 | 823 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 282 | 1024 | 742 |
| iVar8 | (register, 0x4040, 4) | ? | — | 1023 | 1024 | 1 |
| iVar8 | (register, 0x4040, 4) | ? | — | 291 | 1024 | 733 |
| sVar7 | (unique, 0x4a500, 2) | ? | — | 168 | 1260 | 1092 |
| sVar7 | (unique, 0x4a500, 2) | ? | — | 395 | 1273 | 878 |
| sVar7 | (unique, 0x4bb00, 2) | ? | — | 89 | 1261 | 1172 |
| sVar7 | (unique, 0x4bb00, 2) | ? | — | 316 | 1274 | 958 |
| sVar7 | (register, 0x4040, 2) | ? | — | 171 | 1261 | 1090 |
| sVar7 | (register, 0x4040, 2) | ? | — | 1260 | 1261 | 1 |
| sVar7 | (register, 0x4040, 2) | ? | — | 398 | 1274 | 876 |
| sVar7 | (register, 0x4040, 2) | ? | — | 1273 | 1274 | 1 |
| pCVar6 | (unique, 0x1000020d, 8) | ? | — | 1366 | 1403 | 37 |
| pauVar13 | (register, 0x40d0, 8) | ? | — | 230 | 1387 | 1157 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 193 | 997 | 804 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 287 | 990 | 703 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 420 | 983 | 563 |
| lVar12 | (register, 0x40c0, 8) | ? | — | 420 | 1396 | 976 |
| lVar12 | (register, 0x40c0, 8) | ? | — | 341 | 983 | 642 |
| lVar12 | (register, 0x40c8, 8) | ? | — | 221 | 990 | 769 |
| lVar12 | (register, 0x40c8, 8) | ? | — | 215 | 990 | 775 |
| lVar12 | (register, 0x40d0, 8) | ? | — | 193 | 1379 | 1186 |
| lVar12 | (register, 0x40d0, 8) | ? | — | 114 | 997 | 883 |
| pauVar11 | (register, 0x40c8, 8) | ? | — | 356 | 1395 | 1039 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 306 | 985 | 679 |
| lVar10 | (unique, 0x10000215, 8) | ? | — | 981 | 1404 | 423 |
| lVar10 | (unique, 0x1000021d, 8) | ? | — | 981 | 1405 | 424 |
| lVar10 | (unique, 0x10000225, 8) | ? | — | 992 | 1406 | 414 |
| lVar10 | (unique, 0x1000022d, 8) | ? | — | 992 | 1407 | 415 |
| lVar10 | (register, 0x40b8, 8) | ? | — | 347 | 981 | 634 |
| lVar10 | (register, 0x40c0, 8) | ? | — | 306 | 1388 | 1082 |
| lVar10 | (register, 0x40c0, 8) | ? | — | 214 | 985 | 771 |
| lVar10 | (register, 0x40c8, 8) | ? | — | 120 | 992 | 872 |
| pauVar14 | (register, 0x40d8, 8) | ? | — | 129 | 1378 | 1249 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pauVar9 | (register, 0x40a8, 8) | 0x43b370 | PTRSUB@0x43b394, PTRSUB@0x43b398, PTRSUB@0x43b39c, PTRSUB@0x43b3f0, PTRSUB@0x43b478, PT... |
| iVar8 | (register, 0x4040, 4) | 0x43b418 | MULTIEQUAL@0x43b468, MULTIEQUAL@0x43b468, MULTIEQUAL@0x43b468 |
| iVar8 | (register, 0x4040, 4) | 0x43b468 | MULTIEQUAL@0x43b418, INT_SEXT@0x43b46c |
| sVar7 | (register, 0x4040, 2) | 0x43b3f4 | MULTIEQUAL@0x43b3b4, INT_SEXT@0x43b3f4 |
| sVar7 | (register, 0x4040, 2) | 0x43b3b4 | MULTIEQUAL@0x43b3f4, MULTIEQUAL@0x43b3f4, MULTIEQUAL@0x43b3f4 |
| sVar7 | (register, 0x4040, 2) | 0x43b4d4 | MULTIEQUAL@0x43b494, INT_SEXT@0x43b4d4 |
| sVar7 | (register, 0x4040, 2) | 0x43b494 | MULTIEQUAL@0x43b4d4, MULTIEQUAL@0x43b4d4, MULTIEQUAL@0x43b4d4 |
| lVar12 | (register, 0x40c0, 8) | 0x43b494 | PTRADD@0x43b4a4, PTRADD@0x43b4c0, INT_ADD@0x43b4dc |
| lVar12 | (register, 0x40c8, 8) | 0x43b418 | PTRADD@0x43b41c, INT_ADD@0x43b468 |
| lVar12 | (register, 0x40d0, 8) | 0x43b3b4 | PTRADD@0x43b3c4, PTRADD@0x43b3e0, INT_ADD@0x43b3fc |
| lVar10 | (register, 0x40b8, 8) | 0x43b494 | PTRADD@0x43b498, INT_ADD@0x43b4d8, INT_SLESS@0x43b4e0 |
| lVar10 | (register, 0x40c0, 8) | 0x43b418 | PTRADD@0x43b428, INT_ADD@0x43b440, PTRADD@0x43b454, INT_ADD@0x43b470 |
| lVar10 | (register, 0x40c8, 8) | 0x43b3b4 | PTRADD@0x43b3b8, INT_ADD@0x43b3f8, INT_SLESS@0x43b400 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 149

## Decompiler AST

Nodes: 562 | Edges: 561

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43b320 | — |
| block_1 | BlockNode | B1 | 0x43b36c | — |
| block_2 | BlockNode | B2 | 0x43b35c | — |
| block_3 | BlockNode | B3 | 0x43b370 | — |
| block_4 | BlockNode | B4 | 0x43b3a8 | — |
| block_5 | BlockNode | B5 | 0x43b3b4 | — |
| block_6 | BlockNode | B6 | 0x43b3c0 | — |
| block_7 | BlockNode | B7 | 0x43b3cc | — |
| block_8 | BlockNode | B8 | 0x43b3d8 | — |
| block_9 | BlockNode | B9 | 0x43b3f4 | — |
| block_10 | BlockNode | B10 | 0x43b404 | — |
| block_11 | BlockNode | B11 | 0x43b410 | — |
| block_12 | BlockNode | B12 | 0x43b418 | — |
| block_13 | BlockNode | B13 | 0x43b424 | — |
| block_14 | BlockNode | B14 | 0x43b430 | — |
| block_15 | BlockNode | B15 | 0x43b43c | — |
| block_16 | BlockNode | B16 | 0x43b448 | — |
| block_17 | BlockNode | B17 | 0x43b44c | — |
| block_18 | BlockNode | B18 | 0x43b468 | — |
| block_19 | BlockNode | B19 | 0x43b478 | — |
| block_20 | BlockNode | B20 | 0x43b488 | — |
| block_21 | BlockNode | B21 | 0x43b494 | — |
| block_22 | BlockNode | B22 | 0x43b4a0 | — |
| block_23 | BlockNode | B23 | 0x43b4ac | — |
| block_24 | BlockNode | B24 | 0x43b4b8 | — |
| block_25 | BlockNode | B25 | 0x43b4d4 | — |
| block_26 | BlockNode | B26 | 0x43b4e4 | — |
| stmt_0 | StmtNode | assignment | 0x43b320 | 0 |
| expr_1 | ExprNode | (unique, 0x100001fd, 8) (ram, 0xcc3bc8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43b320 | 1 |
| expr_3 | ExprNode | (unique, 0x10000205, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43b320 | 2 |
| expr_5 | ExprNode | (unique, 0x1000020d, 8) (ram, 0xcc3bd8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43b348 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x43b348 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | load | 0x43b350 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43b350 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (ram, 0x9be3a8, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43b354 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_16 | StmtNode | load | 0x43b354 | 8 |
| expr_17 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43b358 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000235, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x43b358 | 10 |
| expr_21 | ExprNode | None (ram, 0x43b36c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x43b358 | 11 |
| expr_23 | ExprNode | (unique, 0x10000235, 1) (unique, 0x4b700, 1) | — | — |
| stmt_24 | StmtNode | load | 0x43b35c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x43b35c | 13 |
| expr_27 | ExprNode | (unique, 0x100000ad, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43b364 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | branch | 0x43b368 | 15 |
| expr_31 | ExprNode | None (ram, 0x43b370, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x43b36c | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x43b370 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x43b394 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x43b394 | 19 |
| expr_39 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x54, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x43b394 | 20 |
| expr_41 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x54, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x43b394 | 21 |
| expr_43 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x54, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x43b394 | 22 |
| expr_45 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x54, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x43b394 | 23 |
| expr_47 | ExprNode | (unique, 0x10000115, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x43b394 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000115, 8), (const, 0x2d, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | load | 0x43b398 | 25 |
| expr_51 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000236, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43b398 | 26 |
| expr_53 | ExprNode | (unique, 0x10000125, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x43b398 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000125, 8), (const, 0x22, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x43b398 | 28 |
| expr_57 | ExprNode | (unique, 0x10000236, 8) (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | load | 0x43b39c | 29 |
| expr_59 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000023e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x43b39c | 30 |
| expr_61 | ExprNode | (unique, 0x10000135, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x43b39c | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000135, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x43b39c | 32 |
| expr_65 | ExprNode | (unique, 0x1000023e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x43b3a4 | 33 |
| expr_67 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_68 | StmtNode | branch | 0x43b3a4 | 34 |
| expr_69 | ExprNode | None (ram, 0x43b404, 1), (unique, 0x2800, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x43b3a8 | 35 |
| expr_71 | ExprNode | (register, 0x40c8, 8) (unique, 0x4bb00, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x43b3b0 | 36 |
| expr_73 | ExprNode | (register, 0x40d0, 8) (register, 0x40c8, 8), (const, 0x60, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x43b3b0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000225, 8) (register, 0x40c8, 8) | — | — |
| stmt_76 | StmtNode | load | 0x43b3b4 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x43b3b4 | 39 |
| expr_79 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000225, 8), (unique, 0x1000022d, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x43b3b4 | 40 |
| expr_81 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x43b3b4 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 2) (unique, 0x4bb00, 2), (register, 0x4040, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x43b3b4 | 42 |
| expr_85 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x43b3b4 | 43 |
| expr_87 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x43b3b4 | 44 |
| expr_89 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x43b3b4 | 45 |
| expr_91 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x43b3b4 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fd, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x43b3b8 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x1... | — | — |
| stmt_96 | StmtNode | load | 0x43b3b8 | 48 |
| expr_97 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x43b3bc | 49 |
| expr_99 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000246, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x43b3bc | 50 |
| expr_101 | ExprNode | None (ram, 0x43b3f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x43b3bc | 51 |
| expr_103 | ExprNode | (unique, 0x10000246, 1) (unique, 0x4b700, 1) | — | — |
| stmt_104 | StmtNode | load | 0x43b3c0 | 52 |
| expr_105 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x43b3c0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x43b3c4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000145, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x43b3c4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000247, 8) (unique, 0x10000145, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_112 | StmtNode | assignment | 0x43b3c4 | 56 |
| expr_113 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000247, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x43b3c8 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x43b3c8 | 58 |
| expr_117 | ExprNode | None (ram, 0x43b3f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | load | 0x43b3cc | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x43b3cc | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x4a, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x43b3d0 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x43b3d0 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x43b3d4 | 63 |
| expr_127 | ExprNode | None (ram, 0x43b3f4, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | call | 0x43b3dc | 64 |
| expr_129 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x43b3dc | 65 |
| expr_131 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x9b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x43b3dc | 66 |
| expr_133 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x9b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x43b3dc | 67 |
| expr_135 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x9b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x43b3dc | 68 |
| expr_137 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x9b, 4) | — | — |
| stmt_138 | StmtNode | load | 0x43b3e0 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000024f, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x43b3e0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000155, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x43b3e0 | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000155, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_144 | StmtNode | assignment | 0x43b3e0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000024f, 8) (unique, 0xe300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x43b3e8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000257, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | load | 0x43b3e8 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x43b3e8 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000257, 8) | — | — |
| stmt_152 | StmtNode | call | 0x43b3ec | 76 |
| expr_153 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x43b3ec | 77 |
| expr_155 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xa6, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x43b3ec | 78 |
| expr_157 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0xa6, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x43b3ec | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xa6, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x43b3ec | 80 |
| expr_161 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0xa6, 4) | — | — |
| stmt_162 | StmtNode | load | 0x43b3f0 | 81 |
| expr_163 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000025f, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x43b3f0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000165, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x43b3f0 | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000165, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x43b3f0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000025f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x43b3f4 | 85 |
| expr_171 | ExprNode | (unique, 0xb500, 8) (register, 0x4040, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x43b3f4 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (register, 0x4040, 2), (register... | — | — |
| stmt_174 | StmtNode | assignment | 0x43b3f4 | 87 |
| expr_175 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)... | — | — |
| stmt_176 | StmtNode | assignment | 0x43b3f4 | 88 |
| expr_177 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)... | — | — |
| stmt_178 | StmtNode | assignment | 0x43b3f4 | 89 |
| expr_179 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_180 | StmtNode | assignment | 0x43b3f4 | 90 |
| expr_181 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)... | — | — |
| stmt_182 | StmtNode | assignment | 0x43b3f8 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x43b3fc | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x60, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x43b400 | 93 |
| expr_187 | ExprNode | (unique, 0x2400, 1) (register, 0x40c8, 8), (unique, 0xb500, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x43b400 | 94 |
| expr_189 | ExprNode | None (ram, 0x43b3b4, 1), (unique, 0x2400, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x43b400 | 95 |
| expr_191 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | load | 0x43b404 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x43b404 | 97 |
| expr_195 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x43b404 | 98 |
| expr_197 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x43b404 | 99 |
| expr_199 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x43b404 | 100 |
| expr_201 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x43b404 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000205, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x43b40c | 102 |
| expr_205 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x43b40c | 103 |
| expr_207 | ExprNode | None (ram, 0x43b478, 1), (unique, 0x2400, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x43b410 | 104 |
| expr_209 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x43b414 | 105 |
| expr_211 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | load | 0x43b418 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x43b418 | 107 |
| expr_215 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x43b418 | 108 |
| expr_217 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x43b418 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x43b418 | 110 |
| expr_221 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x43b418 | 111 |
| expr_223 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x43b418 | 112 |
| expr_225 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x43b418 | 113 |
| expr_227 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x43b418 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000205, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x43b41c | 115 |
| expr_231 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x1... | — | — |
| stmt_232 | StmtNode | load | 0x43b41c | 116 |
| expr_233 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x43b420 | 117 |
| expr_235 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000267, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x43b420 | 118 |
| expr_237 | ExprNode | None (ram, 0x43b468, 1), (unique, 0x30c00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x43b420 | 119 |
| expr_239 | ExprNode | (unique, 0x10000267, 1) (unique, 0x4b700, 1) | — | — |
| stmt_240 | StmtNode | load | 0x43b424 | 120 |
| expr_241 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x100000dd, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x43b424 | 121 |
| expr_243 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x43b428 | 122 |
| expr_245 | ExprNode | (unique, 0x10000175, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x43b428 | 123 |
| expr_247 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000175, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_248 | StmtNode | assignment | 0x43b428 | 124 |
| expr_249 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000268, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x43b42c | 125 |
| expr_251 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x43b42c | 126 |
| expr_253 | ExprNode | None (ram, 0x43b468, 1), (unique, 0x31600, 1) | — | — |
| stmt_254 | StmtNode | load | 0x43b430 | 127 |
| expr_255 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x43b430 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x4a, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x43b434 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x43b434 | 130 |
| expr_261 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x43b438 | 131 |
| expr_263 | ExprNode | None (ram, 0x43b468, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | load | 0x43b440 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000270, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x43b440 | 133 |
| expr_267 | ExprNode | (unique, 0x10000185, 8) (register, 0x40c0, 8), (const, 0x1e8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x43b440 | 134 |
| expr_269 | ExprNode | (unique, 0x1000018d, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x43b440 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018d, 8), (unique, 0x10000185, 8), (const,... | — | — |
| stmt_272 | StmtNode | assignment | 0x43b440 | 136 |
| expr_273 | ExprNode | (unique, 0x10000270, 8) (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x43b444 | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x43b444 | 138 |
| expr_277 | ExprNode | None (ram, 0x43b44c, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | call | 0x43b448 | 139 |
| expr_279 | ExprNode | None (ram, 0x32b1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x43b448 | 140 |
| expr_281 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x10a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x43b448 | 141 |
| expr_283 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x10a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x43b448 | 142 |
| expr_285 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x10a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x43b448 | 143 |
| expr_287 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x10a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x43b44c | 144 |
| expr_289 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x43b44c | 145 |
| expr_291 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x43b44c | 146 |
| expr_293 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x43b44c | 147 |
| expr_295 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_296 | StmtNode | call | 0x43b450 | 148 |
| expr_297 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x43b450 | 149 |
| expr_299 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x10d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x43b450 | 150 |
| expr_301 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x10d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x43b450 | 151 |
| expr_303 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x10d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x43b450 | 152 |
| expr_305 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x10d, 4) | — | — |
| stmt_306 | StmtNode | load | 0x43b454 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000278, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x43b454 | 154 |
| expr_309 | ExprNode | (unique, 0x1000019d, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x43b454 | 155 |
| expr_311 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000019d, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_312 | StmtNode | assignment | 0x43b454 | 156 |
| expr_313 | ExprNode | (unique, 0x10000278, 8) (unique, 0xe300, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x43b45c | 157 |
| expr_315 | ExprNode | (unique, 0x10000280, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | load | 0x43b45c | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x43b45c | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000280, 8) | — | — |
| stmt_320 | StmtNode | call | 0x43b460 | 160 |
| expr_321 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x43b460 | 161 |
| expr_323 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x118, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x43b460 | 162 |
| expr_325 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x118, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x43b460 | 163 |
| expr_327 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x118, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x43b460 | 164 |
| expr_329 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x118, 4) | — | — |
| stmt_330 | StmtNode | load | 0x43b464 | 165 |
| expr_331 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x43b464 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000205, 8), (const, 0x10, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x43b468 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x43b468 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_338 | StmtNode | assignment | 0x43b468 | 169 |
| expr_339 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)... | — | — |
| stmt_340 | StmtNode | assignment | 0x43b468 | 170 |
| expr_341 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)... | — | — |
| stmt_342 | StmtNode | assignment | 0x43b468 | 171 |
| expr_343 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_344 | StmtNode | assignment | 0x43b468 | 172 |
| expr_345 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)... | — | — |
| stmt_346 | StmtNode | assignment | 0x43b46c | 173 |
| expr_347 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x43b470 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x220, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x43b474 | 175 |
| expr_351 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x43b474 | 176 |
| expr_353 | ExprNode | None (ram, 0x43b418, 1), (unique, 0x2400, 1) | — | — |
| stmt_354 | StmtNode | load | 0x43b478 | 177 |
| expr_355 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000288, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x43b478 | 178 |
| expr_357 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x43b478 | 179 |
| expr_359 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x43b478 | 180 |
| expr_361 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x43b478 | 181 |
| expr_363 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x43b478 | 182 |
| expr_365 | ExprNode | (unique, 0x100001ad, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x43b478 | 183 |
| expr_367 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ad, 8), (const, 0x26, 8), (const, 0x1, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x43b478 | 184 |
| expr_369 | ExprNode | (unique, 0x10000288, 8) (unique, 0xbe00, 8) | — | — |
| stmt_370 | StmtNode | load | 0x43b47c | 185 |
| expr_371 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000290, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x43b47c | 186 |
| expr_373 | ExprNode | (unique, 0x100001bd, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x43b47c | 187 |
| expr_375 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001bd, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x43b47c | 188 |
| expr_377 | ExprNode | (unique, 0x10000290, 8) (unique, 0xbe00, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x43b484 | 189 |
| expr_379 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_380 | StmtNode | branch | 0x43b484 | 190 |
| expr_381 | ExprNode | None (ram, 0x43b4e4, 1), (unique, 0x2800, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x43b488 | 191 |
| expr_383 | ExprNode | (register, 0x40b8, 8) (unique, 0x4bb00, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x43b490 | 192 |
| expr_385 | ExprNode | (register, 0x40c0, 8) (register, 0x40b8, 8), (const, 0x60, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x43b490 | 193 |
| expr_387 | ExprNode | (unique, 0x10000215, 8) (register, 0x40b8, 8) | — | — |
| stmt_388 | StmtNode | load | 0x43b494 | 194 |
| expr_389 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x43b494 | 195 |
| expr_391 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000215, 8), (unique, 0x1000021d, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x43b494 | 196 |
| expr_393 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x43b494 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 2) (unique, 0x4bb00, 2), (register, 0x4040, 2) | — | — |
| stmt_396 | StmtNode | assignment | 0x43b494 | 198 |
| expr_397 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x43b494 | 199 |
| expr_399 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x43b494 | 200 |
| expr_401 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x43b494 | 201 |
| expr_403 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x43b494 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020d, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x43b498 | 203 |
| expr_407 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_408 | StmtNode | load | 0x43b498 | 204 |
| expr_409 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x43b49c | 205 |
| expr_411 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000298, 1) | — | — |
| stmt_412 | StmtNode | branch | 0x43b49c | 206 |
| expr_413 | ExprNode | None (ram, 0x43b4d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x43b49c | 207 |
| expr_415 | ExprNode | (unique, 0x10000298, 1) (unique, 0x4b700, 1) | — | — |
| stmt_416 | StmtNode | load | 0x43b4a0 | 208 |
| expr_417 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x100000fd, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x43b4a0 | 209 |
| expr_419 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x43b4a4 | 210 |
| expr_421 | ExprNode | (unique, 0x100001cd, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x43b4a4 | 211 |
| expr_423 | ExprNode | (unique, 0x10000299, 8) (unique, 0x100001cd, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_424 | StmtNode | assignment | 0x43b4a4 | 212 |
| expr_425 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000299, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x43b4a8 | 213 |
| expr_427 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x43b4a8 | 214 |
| expr_429 | ExprNode | None (ram, 0x43b4d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_430 | StmtNode | load | 0x43b4ac | 215 |
| expr_431 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x43b4ac | 216 |
| expr_433 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x4a, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x43b4b0 | 217 |
| expr_435 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x43b4b0 | 218 |
| expr_437 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_438 | StmtNode | branch | 0x43b4b4 | 219 |
| expr_439 | ExprNode | None (ram, 0x43b4d4, 1), (register, 0x108, 1) | — | — |
| stmt_440 | StmtNode | call | 0x43b4bc | 220 |
| expr_441 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x43b4bc | 221 |
| expr_443 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x17e, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x43b4bc | 222 |
| expr_445 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x17e, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x43b4bc | 223 |
| expr_447 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x17e, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x43b4bc | 224 |
| expr_449 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x17e, 4) | — | — |
| stmt_450 | StmtNode | load | 0x43b4c0 | 225 |
| expr_451 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002a1, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x43b4c0 | 226 |
| expr_453 | ExprNode | (unique, 0x100001dd, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x43b4c0 | 227 |
| expr_455 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001dd, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_456 | StmtNode | assignment | 0x43b4c0 | 228 |
| expr_457 | ExprNode | (unique, 0x100002a1, 8) (unique, 0xe300, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x43b4c8 | 229 |
| expr_459 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_460 | StmtNode | load | 0x43b4c8 | 230 |
| expr_461 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x43b4c8 | 231 |
| expr_463 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a9, 8) | — | — |
| stmt_464 | StmtNode | call | 0x43b4cc | 232 |
| expr_465 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x43b4cc | 233 |
| expr_467 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x189, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x43b4cc | 234 |
| expr_469 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x189, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x43b4cc | 235 |
| expr_471 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x189, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43b320 | (unique, 0x100001fd, 8) = copy((ram, 0xcc3bc8, 8)) | (unique, 0x100001fd, 8) | (ram, 0xcc3bc8, 8) | inferred |
| 1 | 0x43b320 | (unique, 0x10000205, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x10000205, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 2 | 0x43b320 | (unique, 0x1000020d, 8) = copy((ram, 0xcc3bd8, 8)) | (unique, 0x1000020d, 8) | (ram, 0xcc3bd8, 8) | inferred |
| 3 | 0x43b348 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x43b348 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x43b350 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x43b350 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 7 | 0x43b354 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 8 | 0x43b354 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x43b358 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000235, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000235, 1), (const, 0x0, 1) | inferred |
| 10 | 0x43b358 | if ((unique, 0x30c00, 1)) goto (ram, 0x43b36c, 1) |  | (ram, 0x43b36c, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x43b358 | (unique, 0x10000235, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000235, 1) | (unique, 0x4b700, 1) | inferred |
| 12 | 0x43b35c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 13 | 0x43b35c | (unique, 0x100000ad, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 14 | 0x43b364 | (register, 0x40a8, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x34, 8)) | (register, 0x40a8, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 15 | 0x43b368 | branch((ram, 0x43b370, 1)) |  | (ram, 0x43b370, 1) | inferred |
| 16 | 0x43b36c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x43b370 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 18 | 0x43b394 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 19 | 0x43b394 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x54, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x54, 4) | inferred |
| 20 | 0x43b394 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x54, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x54, 4) | inferred |
| 21 | 0x43b394 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x54, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x54, 4) | inferred |
| 22 | 0x43b394 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x54, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x54, 4) | inferred |
| 23 | 0x43b394 | (unique, 0x10000115, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 24 | 0x43b394 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000115, 8), (const, 0x2d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000115, 8), (const, 0x2d, 8), (const, 0x1, 8) | inferred |
| 25 | 0x43b398 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000236, 8) | exact |
| 26 | 0x43b398 | (unique, 0x10000125, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x43b398 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000125, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000125, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 28 | 0x43b398 | (unique, 0x10000236, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000236, 8) | (unique, 0xbe00, 8) | inferred |
| 29 | 0x43b39c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000023e, 8) | exact |
| 30 | 0x43b39c | (unique, 0x10000135, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 31 | 0x43b39c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000135, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000135, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 32 | 0x43b39c | (unique, 0x1000023e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000023e, 8) | (unique, 0xbe00, 8) | inferred |
| 33 | 0x43b3a4 | (unique, 0x2800, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 34 | 0x43b3a4 | if ((unique, 0x2800, 1)) goto (ram, 0x43b404, 1) |  | (ram, 0x43b404, 1), (unique, 0x2800, 1) | inferred |
| 35 | 0x43b3a8 | (register, 0x40c8, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40c8, 8) | (unique, 0x4bb00, 2) | inferred |
| 36 | 0x43b3b0 | (register, 0x40d0, 8) = int_mult((register, 0x40c8, 8), (const, 0x60, 8)) | (register, 0x40d0, 8) | (register, 0x40c8, 8), (const, 0x60, 8) | inferred |
| 37 | 0x43b3b0 | (unique, 0x10000225, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000225, 8) | (register, 0x40c8, 8) | inferred |
| 38 | 0x43b3b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x43b3b4 | (register, 0x40c8, 8) = phi((unique, 0x10000225, 8), (unique, 0x1000022d, 8)) | (register, 0x40c8, 8) | (unique, 0x10000225, 8), (unique, 0x1000022d, 8) | inferred |
| 40 | 0x43b3b4 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x43b3b4 | (register, 0x4040, 2) = phi((unique, 0x4bb00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x4bb00, 2), (register, 0x4040, 2) | inferred |
| 42 | 0x43b3b4 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 43 | 0x43b3b4 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 44 | 0x43b3b4 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 45 | 0x43b3b4 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 46 | 0x43b3b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fd, 8), (const, 0x8, 8) | inferred |
| 47 | 0x43b3b8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 48 | 0x43b3b8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 49 | 0x43b3bc | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000246, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000246, 1) | inferred |
| 50 | 0x43b3bc | if ((unique, 0x30c00, 1)) goto (ram, 0x43b3f4, 1) |  | (ram, 0x43b3f4, 1), (unique, 0x30c00, 1) | inferred |
| 51 | 0x43b3bc | (unique, 0x10000246, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000246, 1) | (unique, 0x4b700, 1) | inferred |
| 52 | 0x43b3c0 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 53 | 0x43b3c0 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 54 | 0x43b3c4 | (unique, 0x10000145, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 55 | 0x43b3c4 | (unique, 0x10000247, 8) = ptradd((unique, 0x10000145, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0x10000247, 8) | (unique, 0x10000145, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 56 | 0x43b3c4 | (unique, 0x24100, 8) = cast((unique, 0x10000247, 8)) | (unique, 0x24100, 8) | (unique, 0x10000247, 8) | inferred |
| 57 | 0x43b3c8 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 58 | 0x43b3c8 | if ((unique, 0x31600, 1)) goto (ram, 0x43b3f4, 1) |  | (ram, 0x43b3f4, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x43b3cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x43b3cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x4a, 8) | inferred |
| 61 | 0x43b3d0 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 62 | 0x43b3d0 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 63 | 0x43b3d4 | if ((register, 0x108, 1)) goto (ram, 0x43b3f4, 1) |  | (ram, 0x43b3f4, 1), (register, 0x108, 1) | inferred |
| 64 | 0x43b3dc | (ram, 0x32e6a0, 8)((unique, 0x24100, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | inferred |
| 65 | 0x43b3dc | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x9b, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x9b, 4) | inferred |
| 66 | 0x43b3dc | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x9b, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x9b, 4) | inferred |
| 67 | 0x43b3dc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9b, 4) | inferred |
| 68 | 0x43b3dc | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x9b, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x9b, 4) | inferred |
| 69 | 0x43b3e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000024f, 8) | exact |
| 70 | 0x43b3e0 | (unique, 0x10000155, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 71 | 0x43b3e0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000155, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000155, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 72 | 0x43b3e0 | (unique, 0x1000024f, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000024f, 8) | (unique, 0xe300, 8) | inferred |
| 73 | 0x43b3e8 | (unique, 0x10000257, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000257, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 74 | 0x43b3e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x43b3e8 | (unique, 0xc200, 8) = cast((unique, 0x10000257, 8)) | (unique, 0xc200, 8) | (unique, 0x10000257, 8) | inferred |
| 76 | 0x43b3ec | (register, 0x4040, 8)((unique, 0x24100, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 77 | 0x43b3ec | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xa6, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xa6, 4) | inferred |
| 78 | 0x43b3ec | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0xa6, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0xa6, 4) | inferred |
| 79 | 0x43b3ec | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa6, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa6, 4) | inferred |
| 80 | 0x43b3ec | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0xa6, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0xa6, 4) | inferred |
| 81 | 0x43b3f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000025f, 8) | exact |
| 82 | 0x43b3f0 | (unique, 0x10000165, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 83 | 0x43b3f0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000165, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000165, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 84 | 0x43b3f0 | (unique, 0x1000025f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000025f, 8) | (unique, 0xbe00, 8) | inferred |
| 85 | 0x43b3f4 | (unique, 0xb500, 8) = int_sext((register, 0x4040, 2)) | (unique, 0xb500, 8) | (register, 0x4040, 2) | inferred |
| 86 | 0x43b3f4 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2)... | inferred |
| 87 | 0x43b3f4 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0... | inferred |
| 88 | 0x43b3f4 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0... | inferred |
| 89 | 0x43b3f4 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 90 | 0x43b3f4 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0... | inferred |
| 91 | 0x43b3f8 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 92 | 0x43b3fc | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x60, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x60, 8) | exact |
| 93 | 0x43b400 | (unique, 0x2400, 1) = int_sless((register, 0x40c8, 8), (unique, 0xb500, 8)) | (unique, 0x2400, 1) | (register, 0x40c8, 8), (unique, 0xb500, 8) | inferred |
| 94 | 0x43b400 | if ((unique, 0x2400, 1)) goto (ram, 0x43b3b4, 1) |  | (ram, 0x43b3b4, 1), (unique, 0x2400, 1) | inferred |
| 95 | 0x43b400 | (unique, 0x1000022d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000022d, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x43b404 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x43b404 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 98 | 0x43b404 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 99 | 0x43b404 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 100 | 0x43b404 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 101 | 0x43b404 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000205, 8), (const, 0x10, 8) | inferred |
| 102 | 0x43b40c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 103 | 0x43b40c | if ((unique, 0x2400, 1)) goto (ram, 0x43b478, 1) |  | (ram, 0x43b478, 1), (unique, 0x2400, 1) | inferred |
| 104 | 0x43b410 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 105 | 0x43b414 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 106 | 0x43b418 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x43b418 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 108 | 0x43b418 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 109 | 0x43b418 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 110 | 0x43b418 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 111 | 0x43b418 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 112 | 0x43b418 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 113 | 0x43b418 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 114 | 0x43b418 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000205, 8), (const, 0x8, 8) | inferred |
| 115 | 0x43b41c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 116 | 0x43b41c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 117 | 0x43b420 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000267, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000267, 1) | inferred |
| 118 | 0x43b420 | if ((unique, 0x30c00, 1)) goto (ram, 0x43b468, 1) |  | (ram, 0x43b468, 1), (unique, 0x30c00, 1) | inferred |
| 119 | 0x43b420 | (unique, 0x10000267, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000267, 1) | (unique, 0x4b700, 1) | inferred |
| 120 | 0x43b424 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x100000dd, 8) | exact |
| 121 | 0x43b424 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 122 | 0x43b428 | (unique, 0x10000175, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 123 | 0x43b428 | (unique, 0x10000268, 8) = ptradd((unique, 0x10000175, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000175, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 124 | 0x43b428 | (unique, 0x24100, 8) = cast((unique, 0x10000268, 8)) | (unique, 0x24100, 8) | (unique, 0x10000268, 8) | inferred |
| 125 | 0x43b42c | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 126 | 0x43b42c | if ((unique, 0x31600, 1)) goto (ram, 0x43b468, 1) |  | (ram, 0x43b468, 1), (unique, 0x31600, 1) | inferred |
| 127 | 0x43b430 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 128 | 0x43b430 | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x4a, 8) | inferred |
| 129 | 0x43b434 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 130 | 0x43b434 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 131 | 0x43b438 | if ((register, 0x108, 1)) goto (ram, 0x43b468, 1) |  | (ram, 0x43b468, 1), (register, 0x108, 1) | inferred |
| 132 | 0x43b440 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000270, 8) | exact |
| 133 | 0x43b440 | (unique, 0x10000185, 8) = (register, 0x40c0, 8) + (const, 0x1e8, 8) | (unique, 0x10000185, 8) | (register, 0x40c0, 8), (const, 0x1e8, 8) | exact |
| 134 | 0x43b440 | (unique, 0x1000018d, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 135 | 0x43b440 | (unique, 0xc200, 8) = ptradd((unique, 0x1000018d, 8), (unique, 0x10000185, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018d, 8), (unique, 0x10000185, 8), (const, 0x1, 8) | inferred |
| 136 | 0x43b440 | (unique, 0x10000270, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000270, 8) | (unique, 0xc200, 8) | inferred |
| 137 | 0x43b444 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x43b444 | if ((unique, 0x31600, 1)) goto (ram, 0x43b44c, 1) |  | (ram, 0x43b44c, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x43b448 | (ram, 0x32b1e0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b1e0, 8), (register, 0x4000, 8) | inferred |
| 140 | 0x43b448 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x10a, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x10a, 4) | inferred |
| 141 | 0x43b448 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x10a, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x10a, 4) | inferred |
| 142 | 0x43b448 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x10a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x10a, 4) | inferred |
| 143 | 0x43b448 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x10a, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x10a, 4) | inferred |
| 144 | 0x43b44c | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 145 | 0x43b44c | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 146 | 0x43b44c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 147 | 0x43b44c | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 148 | 0x43b450 | (ram, 0x32e6a0, 8)((unique, 0x24100, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | inferred |
| 149 | 0x43b450 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x10d, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x10d, 4) | inferred |
| 150 | 0x43b450 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x10d, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x10d, 4) | inferred |
| 151 | 0x43b450 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x10d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x10d, 4) | inferred |
| 152 | 0x43b450 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x10d, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x10d, 4) | inferred |
| 153 | 0x43b454 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000278, 8) | exact |
| 154 | 0x43b454 | (unique, 0x1000019d, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 155 | 0x43b454 | (unique, 0xe300, 8) = ptradd((unique, 0x1000019d, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000019d, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 156 | 0x43b454 | (unique, 0x10000278, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000278, 8) | (unique, 0xe300, 8) | inferred |
| 157 | 0x43b45c | (unique, 0x10000280, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000280, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 158 | 0x43b45c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x43b45c | (unique, 0xc200, 8) = cast((unique, 0x10000280, 8)) | (unique, 0xc200, 8) | (unique, 0x10000280, 8) | inferred |
| 160 | 0x43b460 | (register, 0x4040, 8)((unique, 0x24100, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 161 | 0x43b460 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x118, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x118, 4) | inferred |
| 162 | 0x43b460 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x118, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x118, 4) | inferred |
| 163 | 0x43b460 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x118, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x118, 4) | inferred |
| 164 | 0x43b460 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x118, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x118, 4) | inferred |
| 165 | 0x43b464 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x43b464 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000205, 8), (const, 0x10, 8) | inferred |
| 167 | 0x43b468 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 168 | 0x43b468 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 169 | 0x43b468 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0... | inferred |
| 170 | 0x43b468 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0... | inferred |
| 171 | 0x43b468 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 172 | 0x43b468 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0... | inferred |
| 173 | 0x43b46c | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 174 | 0x43b470 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x220, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x220, 8) | exact |
| 175 | 0x43b474 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 176 | 0x43b474 | if ((unique, 0x2400, 1)) goto (ram, 0x43b418, 1) |  | (ram, 0x43b418, 1), (unique, 0x2400, 1) | inferred |
| 177 | 0x43b478 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000288, 8) | exact |
| 178 | 0x43b478 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 179 | 0x43b478 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 180 | 0x43b478 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 181 | 0x43b478 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 182 | 0x43b478 | (unique, 0x100001ad, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 183 | 0x43b478 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001ad, 8), (const, 0x26, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ad, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 184 | 0x43b478 | (unique, 0x10000288, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000288, 8) | (unique, 0xbe00, 8) | inferred |
| 185 | 0x43b47c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000290, 8) | exact |
| 186 | 0x43b47c | (unique, 0x100001bd, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 187 | 0x43b47c | (unique, 0xbe00, 8) = ptradd((unique, 0x100001bd, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001bd, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 188 | 0x43b47c | (unique, 0x10000290, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000290, 8) | (unique, 0xbe00, 8) | inferred |
| 189 | 0x43b484 | (unique, 0x2800, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 190 | 0x43b484 | if ((unique, 0x2800, 1)) goto (ram, 0x43b4e4, 1) |  | (ram, 0x43b4e4, 1), (unique, 0x2800, 1) | inferred |
| 191 | 0x43b488 | (register, 0x40b8, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40b8, 8) | (unique, 0x4bb00, 2) | inferred |
| 192 | 0x43b490 | (register, 0x40c0, 8) = int_mult((register, 0x40b8, 8), (const, 0x60, 8)) | (register, 0x40c0, 8) | (register, 0x40b8, 8), (const, 0x60, 8) | inferred |
| 193 | 0x43b490 | (unique, 0x10000215, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000215, 8) | (register, 0x40b8, 8) | inferred |
| 194 | 0x43b494 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x43b494 | (register, 0x40b8, 8) = phi((unique, 0x10000215, 8), (unique, 0x1000021d, 8)) | (register, 0x40b8, 8) | (unique, 0x10000215, 8), (unique, 0x1000021d, 8) | inferred |
| 196 | 0x43b494 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 197 | 0x43b494 | (register, 0x4040, 2) = phi((unique, 0x4bb00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x4bb00, 2), (register, 0x4040, 2) | inferred |
| 198 | 0x43b494 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 199 | 0x43b494 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 200 | 0x43b494 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 201 | 0x43b494 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 202 | 0x43b494 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020d, 8), (const, 0x8, 8) | inferred |
| 203 | 0x43b498 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 204 | 0x43b498 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 205 | 0x43b49c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000298, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000298, 1) | inferred |
| 206 | 0x43b49c | if ((unique, 0x30c00, 1)) goto (ram, 0x43b4d4, 1) |  | (ram, 0x43b4d4, 1), (unique, 0x30c00, 1) | inferred |
| 207 | 0x43b49c | (unique, 0x10000298, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000298, 1) | (unique, 0x4b700, 1) | inferred |
| 208 | 0x43b4a0 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x100000fd, 8) | exact |
| 209 | 0x43b4a0 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 210 | 0x43b4a4 | (unique, 0x100001cd, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 211 | 0x43b4a4 | (unique, 0x10000299, 8) = ptradd((unique, 0x100001cd, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x10000299, 8) | (unique, 0x100001cd, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 212 | 0x43b4a4 | (unique, 0x24100, 8) = cast((unique, 0x10000299, 8)) | (unique, 0x24100, 8) | (unique, 0x10000299, 8) | inferred |
| 213 | 0x43b4a8 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 214 | 0x43b4a8 | if ((unique, 0x31600, 1)) goto (ram, 0x43b4d4, 1) |  | (ram, 0x43b4d4, 1), (unique, 0x31600, 1) | inferred |
| 215 | 0x43b4ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 216 | 0x43b4ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x4a, 8) | inferred |
| 217 | 0x43b4b0 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 218 | 0x43b4b0 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 219 | 0x43b4b4 | if ((register, 0x108, 1)) goto (ram, 0x43b4d4, 1) |  | (ram, 0x43b4d4, 1), (register, 0x108, 1) | inferred |
| 220 | 0x43b4bc | (ram, 0x32e6a0, 8)((unique, 0x24100, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | inferred |
| 221 | 0x43b4bc | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x17e, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x17e, 4) | inferred |
| 222 | 0x43b4bc | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x17e, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x17e, 4) | inferred |
| 223 | 0x43b4bc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x17e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x17e, 4) | inferred |
| 224 | 0x43b4bc | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x17e, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x17e, 4) | inferred |
| 225 | 0x43b4c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a1, 8) | exact |
| 226 | 0x43b4c0 | (unique, 0x100001dd, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 227 | 0x43b4c0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001dd, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001dd, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 228 | 0x43b4c0 | (unique, 0x100002a1, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100002a1, 8) | (unique, 0xe300, 8) | inferred |
| 229 | 0x43b4c8 | (unique, 0x100002a9, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100002a9, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 230 | 0x43b4c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x43b4c8 | (unique, 0xc200, 8) = cast((unique, 0x100002a9, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a9, 8) | inferred |
| 232 | 0x43b4cc | (register, 0x4040, 8)((unique, 0x24100, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 233 | 0x43b4cc | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x189, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x189, 4) | inferred |
| 234 | 0x43b4cc | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x189, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x189, 4) | inferred |
| 235 | 0x43b4cc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x189, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x189, 4) | inferred |
| 236 | 0x43b4cc | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x189, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x189, 4) | inferred |
| 237 | 0x43b4d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100002b1, 8) | exact |
| 238 | 0x43b4d0 | (unique, 0x100001ed, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 239 | 0x43b4d0 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001ed, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ed, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 240 | 0x43b4d0 | (unique, 0x100002b1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002b1, 8) | (unique, 0xbe00, 8) | inferred |
| 241 | 0x43b4d4 | (unique, 0xb500, 8) = int_sext((register, 0x4040, 2)) | (unique, 0xb500, 8) | (register, 0x4040, 2) | inferred |
| 242 | 0x43b4d4 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2)... | inferred |
| 243 | 0x43b4d4 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0... | inferred |
| 244 | 0x43b4d4 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0... | inferred |
| 245 | 0x43b4d4 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 246 | 0x43b4d4 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0... | inferred |
| 247 | 0x43b4d8 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 248 | 0x43b4dc | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x60, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x60, 8) | exact |
| 249 | 0x43b4e0 | (unique, 0x2400, 1) = int_sless((register, 0x40b8, 8), (unique, 0xb500, 8)) | (unique, 0x2400, 1) | (register, 0x40b8, 8), (unique, 0xb500, 8) | inferred |
| 250 | 0x43b4e0 | if ((unique, 0x2400, 1)) goto (ram, 0x43b494, 1) |  | (ram, 0x43b494, 1), (unique, 0x2400, 1) | inferred |
| 251 | 0x43b4e0 | (unique, 0x1000021d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000021d, 8) | (unique, 0x23700, 8) | inferred |
| 252 | 0x43b4e4 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 253 | 0x43b4e4 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 254 | 0x43b4e4 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 255 | 0x43b4e4 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 256 | 0x43b500 | (ram, 0x32dc90, 8)((register, 0x4000, 1)) |  | (ram, 0x32dc90, 8), (register, 0x4000, 1) | inferred |
| 257 | 0x43b500 | return  |  | (const, 0x0, 8) | inferred |
| 258 | 0x43b500 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 259 | 0x43b500 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x1cc, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x1cc, 4) | inferred |
| 260 | 0x43b500 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |
| 261 | 0x43b500 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x1cc, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x1cc, 4) | inferred |
| 262 | 0x43b500 | (ram, 0xcc3bc8, 8) = copy((ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8) | inferred |
| 263 | 0x43b500 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1cc, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1cc, 4) | inferred |
| 264 | 0x43b500 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 265 | 0x43b500 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x1cc, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x1cc, 4) | inferred |
| 266 | 0x43b500 | (ram, 0xcc3bd8, 8) = copy((ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x43b320\n0x43b358"]
    BB1["Block 1\n0x43b36c\n0x43b36c"]
    BB2["Block 2\n0x43b35c\n0x43b368"]
    BB3["Block 3\n0x43b370\n0x43b3a4"]
    BB4["Block 4\n0x43b3a8\n0x43b3b0"]
    BB5["Block 5\n0x43b3b4\n0x43b3bc"]
    BB6["Block 6\n0x43b3c0\n0x43b3c8"]
    BB7["Block 7\n0x43b3cc\n0x43b3d4"]
    BB8["Block 8\n0x43b3d8\n0x43b3f0"]
    BB9["Block 9\n0x43b3f4\n0x43b400"]
    BB10["Block 10\n0x43b404\n0x43b40c"]
    BB11["Block 11\n0x43b410\n0x43b414"]
    BB12["Block 12\n0x43b418\n0x43b420"]
    BB13["Block 13\n0x43b424\n0x43b42c"]
    BB14["Block 14\n0x43b430\n0x43b438"]
    BB15["Block 15\n0x43b43c\n0x43b444"]
    BB16["Block 16\n0x43b448\n0x43b448"]
    BB17["Block 17\n0x43b44c\n0x43b464"]
    BB18["Block 18\n0x43b468\n0x43b474"]
    BB19["Block 19\n0x43b478\n0x43b484"]
    BB20["Block 20\n0x43b488\n0x43b490"]
    BB21["Block 21\n0x43b494\n0x43b49c"]
    BB22["Block 22\n0x43b4a0\n0x43b4a8"]
    BB23["Block 23\n0x43b4ac\n0x43b4b4"]
    BB24["Block 24\n0x43b4b8\n0x43b4d0"]
    BB25["Block 25\n0x43b4d4\n0x43b4e0"]
    BB26["Block 26\n0x43b4e4\n0x43b500"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB5
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB12
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43b320 | 0x43b358 | 0 | 2 |
| 1 | 0x43b36c | 0x43b36c | 1 | 1 |
| 2 | 0x43b35c | 0x43b368 | 1 | 1 |
| 3 | 0x43b370 | 0x43b3a4 | 2 | 2 |
| 4 | 0x43b3a8 | 0x43b3b0 | 1 | 1 |
| 5 | 0x43b3b4 | 0x43b3bc | 2 | 2 |
| 6 | 0x43b3c0 | 0x43b3c8 | 1 | 2 |
| 7 | 0x43b3cc | 0x43b3d4 | 1 | 2 |
| 8 | 0x43b3d8 | 0x43b3f0 | 1 | 1 |
| 9 | 0x43b3f4 | 0x43b400 | 4 | 2 |
| 10 | 0x43b404 | 0x43b40c | 2 | 2 |
| 11 | 0x43b410 | 0x43b414 | 1 | 1 |
| 12 | 0x43b418 | 0x43b420 | 2 | 2 |
| 13 | 0x43b424 | 0x43b42c | 1 | 2 |
| 14 | 0x43b430 | 0x43b438 | 1 | 2 |
| 15 | 0x43b43c | 0x43b444 | 1 | 2 |
| 16 | 0x43b448 | 0x43b448 | 1 | 1 |
| 17 | 0x43b44c | 0x43b464 | 2 | 1 |
| 18 | 0x43b468 | 0x43b474 | 4 | 2 |
| 19 | 0x43b478 | 0x43b484 | 2 | 2 |
| 20 | 0x43b488 | 0x43b490 | 1 | 1 |
| 21 | 0x43b494 | 0x43b49c | 2 | 2 |
| 22 | 0x43b4a0 | 0x43b4a8 | 1 | 2 |
| 23 | 0x43b4ac | 0x43b4b4 | 1 | 2 |
| 24 | 0x43b4b8 | 0x43b4d0 | 1 | 1 |
| 25 | 0x43b4d4 | 0x43b4e0 | 4 | 2 |
| 26 | 0x43b4e4 | 0x43b500 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x43b320\n0x43b35b"]
    BB1["Block 1\n0x43b35c\n0x43b36b"]
    BB2["Block 2\n0x43b36c\n0x43b36f"]
    BB3["Block 3\n0x43b370\n0x43b3a7"]
    BB4["Block 4\n0x43b3a8\n0x43b3b3"]
    BB5["Block 5\n0x43b3b4\n0x43b3bf"]
    BB6["Block 6\n0x43b3c0\n0x43b3cb"]
    BB7["Block 7\n0x43b3cc\n0x43b3d7"]
    BB8["Block 8\n0x43b3d8\n0x43b3f3"]
    BB9["Block 9\n0x43b3f4\n0x43b403"]
    BB10["Block 10\n0x43b404\n0x43b40f"]
    BB11["Block 11\n0x43b410\n0x43b417"]
    BB12["Block 12\n0x43b418\n0x43b423"]
    BB13["Block 13\n0x43b424\n0x43b42f"]
    BB14["Block 14\n0x43b430\n0x43b43b"]
    BB15["Block 15\n0x43b43c\n0x43b447"]
    BB16["Block 16\n0x43b448\n0x43b44b"]
    BB17["Block 17\n0x43b44c\n0x43b467"]
    BB18["Block 18\n0x43b468\n0x43b477"]
    BB19["Block 19\n0x43b478\n0x43b487"]
    BB20["Block 20\n0x43b488\n0x43b493"]
    BB21["Block 21\n0x43b494\n0x43b49f"]
    BB22["Block 22\n0x43b4a0\n0x43b4ab"]
    BB23["Block 23\n0x43b4ac\n0x43b4b7"]
    BB24["Block 24\n0x43b4b8\n0x43b4d3"]
    BB25["Block 25\n0x43b4d4\n0x43b4e3"]
    BB26["Block 26\n0x43b4e4\n0x43b503"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB12
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB21
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43b320 | 0x43b35b | 15 |
| 1 | 0x43b35c | 0x43b36b | 4 |
| 2 | 0x43b36c | 0x43b36f | 1 |
| 3 | 0x43b370 | 0x43b3a7 | 14 |
| 4 | 0x43b3a8 | 0x43b3b3 | 3 |
| 5 | 0x43b3b4 | 0x43b3bf | 3 |
| 6 | 0x43b3c0 | 0x43b3cb | 3 |
| 7 | 0x43b3cc | 0x43b3d7 | 3 |
| 8 | 0x43b3d8 | 0x43b3f3 | 7 |
| 9 | 0x43b3f4 | 0x43b403 | 4 |
| 10 | 0x43b404 | 0x43b40f | 3 |
| 11 | 0x43b410 | 0x43b417 | 2 |
| 12 | 0x43b418 | 0x43b423 | 3 |
| 13 | 0x43b424 | 0x43b42f | 3 |
| 14 | 0x43b430 | 0x43b43b | 3 |
| 15 | 0x43b43c | 0x43b447 | 3 |
| 16 | 0x43b448 | 0x43b44b | 1 |
| 17 | 0x43b44c | 0x43b467 | 7 |
| 18 | 0x43b468 | 0x43b477 | 4 |
| 19 | 0x43b478 | 0x43b487 | 4 |
| 20 | 0x43b488 | 0x43b493 | 3 |
| 21 | 0x43b494 | 0x43b49f | 3 |
| 22 | 0x43b4a0 | 0x43b4ab | 3 |
| 23 | 0x43b4ac | 0x43b4b7 | 3 |
| 24 | 0x43b4b8 | 0x43b4d3 | 7 |
| 25 | 0x43b4d4 | 0x43b4e3 | 4 |
| 26 | 0x43b4e4 | 0x43b503 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |
| 3 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 12 | 18 |
| 10 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 21 | 25 |
| 19 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32dc90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveIpl["RemoveIpl"]
    RemoveIpl_caller["RemoveIpl"]
    RemoveIpl_caller --> RemoveIpl
    RemoveIplSlot_caller["RemoveIplSlot"]
    RemoveIplSlot_caller --> RemoveIpl
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RemoveIpl
    Remove_callee["Remove"]
    RemoveIpl -->|"call"| Remove_callee
    None_callee[""]
    RemoveIpl --->|"indirect"| None_callee
    Add_callee["Add"]
    RemoveIpl -->|"call"| Add_callee
    Remove_callee["Remove"]
    RemoveIpl -->|"call"| Remove_callee
    None_callee[""]
    RemoveIpl --->|"indirect"| None_callee
    Remove_callee["Remove"]
    RemoveIpl -->|"call"| Remove_callee
    None_callee[""]
    RemoveIpl --->|"indirect"| None_callee
    RemoveCarGenerators_callee["RemoveCarGenerators"]
    RemoveIpl -->|"call"| RemoveCarGenerators_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveIpl` | `CIplStore` | `0x32dd80` |
| `RemoveIplSlot` | `CIplStore` | `0x43b244` |
| `Shutdown` | `CIplStore` | `0x43afc8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x43b3dc` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43b3ec` | Yes | No |  |
| `Add` | `CWorld` | `0x32b1e0` | `0x43b448` | No | Yes | Add |
| `Remove` | `CWorld` | `0x32e6a0` | `0x43b450` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43b460` | Yes | No |  |
| `Remove` | `CWorld` | `0x32e6a0` | `0x43b4bc` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43b4cc` | Yes | No |  |
| `RemoveCarGenerators` | `CTheCarGenerators` | `0x32dc90` | `0x43b500` | No | Yes | RemoveCarGenerators |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947f70` | — | — | DATA | No | Yes |
| `0x32dd8c` | CIplStore::RemoveIpl | CIplStore | COMPUTED_CALL | Yes | Yes |
| `0x86e140` | — | — | INDIRECTION | No | Yes |
| `0x8a56b0` | — | — | DATA | No | Yes |
| `0x43b07c` | CIplStore::Shutdown | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b278` | CIplStore::RemoveIplSlot | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CIplStore::RemoveIpl | CIplStore | WRITE | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

