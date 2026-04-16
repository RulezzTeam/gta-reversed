# Function: `RemoveReferencesToDeletedObject`

> **Qualified Name:** `CWorld::RemoveReferencesToDeletedObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60f594` |
| **Signature** | `void RemoveReferencesToDeletedObject(CEntity * pToBeDeletedEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x60f594` .. `0x60f737` |

## Function Metadata

**Comment:**

World.cpp:3552
DWARF DIE: adac04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60f594
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void RemoveReferencesToDeletedObject(CEntity * pToBeDeletedEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveRefsToEntity @ 0x31e960 | CPhysical
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: StorageType * | StorageType
 * TYPE: long | long
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: CPedPool * | CPedPool
 * TYPE: CPhysical * | CPhysical
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* World.cpp:3552
   DWARF DIE: adac04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::RemoveReferencesToDeletedObject(CEntity *pToBeDeletedEntity)

{
  CPhysical *pCVar1;
  long lVar2;
  CPedPool *pCVar3;
  CVehiclePool *pCVar4;
  CObjectPool *pCVar5;
  long lVar6;
  StorageType *pauVar7;
  StorageType *pauVar8;
  StorageType *pauVar9;
  int iVar10;
  
                    /* Unresolved local var: CPedPool * PedPool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CVehiclePool * VehPool@[???]
                       Unresolved local var: CObjectPool * ObjPool@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CObject * pObject@[???] */
  pCVar3 = CPools::ms_pPedPool;
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
  iVar10 = CPools::ms_pPedPool->m_nSize;
  if (iVar10 != 0) {
    lVar6 = (long)iVar10;
    lVar2 = lVar6 * 0x9c8;
    do {
      lVar6 = lVar6 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
      if (((-1 < (char)pCVar3->m_aFlags[lVar6]) &&
          (pauVar7 = pCVar3->m_aStorage, pauVar7[-1] + lVar2 != (uint8 *)0x0)) &&
         ((long)pauVar7 + ((lVar2 + -0x9c8) - (long)pToBeDeletedEntity) != 0)) {
        pCVar1 = (CPhysical *)(pauVar7[-1] + lVar2);
        CPhysical::RemoveRefsToEntity(pCVar1,pToBeDeletedEntity);
        if (*(CEntity **)&pCVar1[4].m_vecTurnSpeed.super_RwV3d.y == pToBeDeletedEntity) {
          pCVar1[4].m_vecTurnSpeed.super_RwV3d.y = 0.0;
          pCVar1[4].m_vecTurnSpeed.super_RwV3d.z = 0.0;
        }
      }
      iVar10 = iVar10 + -1;
      lVar2 = lVar2 + -0x9c8;
    } while (iVar10 != 0);
  }
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
  pCVar4 = CPools::ms_pVehiclePool;
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  iVar10 = CPools::ms_pVehiclePool->m_nSize;
  if (iVar10 != 0) {
    lVar6 = (long)iVar10;
    lVar2 = lVar6 * 0xc68;
    do {
      lVar6 = lVar6 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (((-1 < (char)pCVar4->m_aFlags[lVar6]) &&
          (pauVar8 = pCVar4->m_aStorage, pauVar8[-1] + lVar2 != (uint8 *)0x0)) &&
         ((long)pauVar8 + ((lVar2 + -0xc68) - (long)pToBeDeletedEntity) != 0)) {
        pCVar1 = (CPhysical *)(pauVar8[-1] + lVar2);
        CPhysical::RemoveRefsToEntity(pCVar1,pToBeDeletedEntity);
        (*(pCVar1->super_CEntity).super_CPlaceable._vptr_CPlaceable[0x29])
                  (pCVar1,pToBeDeletedEntity);
      }
      iVar10 = iVar10 + -1;
      lVar2 = lVar2 + -0xc68;
    } while (iVar10 != 0);
  }
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
  pCVar5 = CPools::ms_pObjectPool;
                    /* Begin: inline int32 GetSize(CPool<CObject,_CCutsceneObject> * this) */
  iVar10 = CPools::ms_pObjectPool->m_nSize;
  if (iVar10 != 0) {
    lVar6 = (long)iVar10;
    lVar2 = lVar6 * 0x220;
    do {
      lVar6 = lVar6 + -1;
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      if (((-1 < (char)pCVar5->m_aFlags[lVar6]) &&
          (pauVar9 = pCVar5->m_aStorage, pauVar9[-1] + lVar2 != (uint8 *)0x0)) &&
         ((long)pauVar9 + ((lVar2 + -0x220) - (long)pToBeDeletedEntity) != 0)) {
        CPhysical::RemoveRefsToEntity((CPhysical *)(pauVar9[-1] + lVar2),pToBeDeletedEntity);
      }
      iVar10 = iVar10 + -1;
      lVar2 = lVar2 + -0x220;
    } while (iVar10 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60f594` | **COPY** | `(unique, 0x10000291, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1 | `0x60f5bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x60f5bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x60f5c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x60f5c0` | **CBRANCH** | `` | `(ram, 0x60f630, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x60f5c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x60f5cc` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x100000a4, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7 | `0x60f5d0` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 8 | `0x60f5d4` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x100000ac, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 9 | `0x60f5d8` | **COPY** | `(unique, 0x100002a9, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 10 | `0x60f5dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x60f5dc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x60f5dc` | **MULTIEQUAL** | `(unique, 0x100000a4, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x60f5dc` | **MULTIEQUAL** | `(unique, 0x100000ac, 8)` | `(unique, 0x100002a9, 8), (unique, 0x100002b1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x60f5dc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x60f5dc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x60f5dc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x60f5dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000291, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x60f5e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x60f5e0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x60f5e4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100002d9, 1)` | Signed integer less-than (<) |
| 21 | `0x60f5e4` | **CBRANCH** | `` | `(ram, 0x60f620, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x60f5e4` | **CAST** | `(unique, 0x100002d9, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 23 | `0x60f5e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 24 | `0x60f5e8` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000291, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x60f5ec` | **PTRADD** | `(unique, 0x10000161, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x60f5ec` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x60f5ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000169, 8), (unique, 0x100000ac, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x60f5f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x60f5f0` | **CBRANCH** | `` | `(ram, 0x60f620, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x60f5f8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002e2, 8), (unique, 0x10000179, 8)` | Integer addition |
| 31 | `0x60f5f8` | **INT_SUB** | `(unique, 0x10000179, 8)` | `(register, 0x40c0, 8), (unique, 0x100002da, 8)` | Integer subtraction |
| 32 | `0x60f5f8` | **CAST** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x60f5f8` | **CAST** | `(unique, 0x100002e2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 34 | `0x60f5fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x60f5fc` | **CBRANCH** | `` | `(ram, 0x60f620, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x60f600` | **PTRADD** | `(unique, 0x10000181, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x60f600` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x60f600` | **PTRADD** | `(unique, 0x100002ea, 8)` | `(unique, 0x10000189, 8), (unique, 0x100000ac, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x60f600` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002ea, 8)` | Type cast without changing bit representation |
| 40 | `0x60f60c` | **CALL** | `` | `(ram, 0x31e960, 8), (unique, 0x24100, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x60f60c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x60f60c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x60f60c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x60f610` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8)` | Load value from memory address |
| 45 | `0x60f610` | **PTRADD** | `(unique, 0x100000f9, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x60f610` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f9, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x60f610` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x60f610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000199, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x60f610` | **CAST** | `(unique, 0x100002f2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 50 | `0x60f614` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 51 | `0x60f618` | **CBRANCH** | `` | `(ram, 0x60f620, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x60f61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000269, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x60f61c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x60f61c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x60f61c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x60f61c` | **PTRADD** | `(unique, 0x10000251, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x60f61c` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000251, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x60f61c` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x60f61c` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000261, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x60f61c` | **PTRADD** | `(unique, 0x10000271, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x60f61c` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000271, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x60f61c` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x60f61c` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000281, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x60f61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000289, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x60f620` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x60f620` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x60f620` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x60f624` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 69 | `0x60f62c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x60f62c` | **CBRANCH** | `` | `(ram, 0x60f5dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x60f62c` | **COPY** | `(unique, 0x100002b1, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 72 | `0x60f630` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x60f630` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x60f630` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x60f630` | **COPY** | `(unique, 0x10000299, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 76 | `0x60f63c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x60f63c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x60f640` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 79 | `0x60f640` | **CBRANCH** | `` | `(ram, 0x60f6b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x60f644` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x60f64c` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x100000b4, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 82 | `0x60f650` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 83 | `0x60f654` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x100000bc, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 84 | `0x60f658` | **COPY** | `(unique, 0x100002b9, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 85 | `0x60f65c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x60f65c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x60f65c` | **MULTIEQUAL** | `(unique, 0x100000b4, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x60f65c` | **MULTIEQUAL** | `(unique, 0x100000bc, 8)` | `(unique, 0x100002b9, 8), (unique, 0x100002c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x60f65c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x60f65c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x60f65c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x60f65c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000299, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x60f660` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x60f660` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 95 | `0x60f664` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100002fa, 1)` | Signed integer less-than (<) |
| 96 | `0x60f664` | **CBRANCH** | `` | `(ram, 0x60f6a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x60f664` | **CAST** | `(unique, 0x100002fa, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 98 | `0x60f668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 99 | `0x60f668` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x60f66c` | **PTRADD** | `(unique, 0x100001b9, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x60f66c` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x60f66c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001c1, 8), (unique, 0x100000bc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x60f670` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x60f670` | **CBRANCH** | `` | `(ram, 0x60f6a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 105 | `0x60f678` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000303, 8), (unique, 0x100001d1, 8)` | Integer addition |
| 106 | `0x60f678` | **INT_SUB** | `(unique, 0x100001d1, 8)` | `(register, 0x40c0, 8), (unique, 0x100002fb, 8)` | Integer subtraction |
| 107 | `0x60f678` | **CAST** | `(unique, 0x100002fb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 108 | `0x60f678` | **CAST** | `(unique, 0x10000303, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 109 | `0x60f67c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x60f67c` | **CBRANCH** | `` | `(ram, 0x60f6a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 111 | `0x60f680` | **PTRADD** | `(unique, 0x100001d9, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x60f680` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x60f680` | **PTRADD** | `(unique, 0x1000030b, 8)` | `(unique, 0x100001e1, 8), (unique, 0x100000bc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x60f680` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000030b, 8)` | Type cast without changing bit representation |
| 115 | `0x60f68c` | **CALL** | `` | `(ram, 0x31e960, 8), (unique, 0x24100, 8), (register, 0x4000, 8)` | Direct function call |
| 116 | `0x60f68c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x60f68c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x60f68c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x60f690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000241, 8)` | Load value from memory address |
| 120 | `0x60f690` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x60f690` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x60f690` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x60f69c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x60f69c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x29, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x60f6a0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 126 | `0x60f6a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x60f6a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x60f6a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x60f6a4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x60f6a4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x60f6a4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x60f6a8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 133 | `0x60f6b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 134 | `0x60f6b0` | **CBRANCH** | `` | `(ram, 0x60f65c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 135 | `0x60f6b0` | **COPY** | `(unique, 0x100002c1, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 136 | `0x60f6b4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x60f6b4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x60f6b4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x60f6b4` | **COPY** | `(unique, 0x100002a1, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 140 | `0x60f6c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x60f6c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x60f6c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 143 | `0x60f6c4` | **CBRANCH** | `` | `(ram, 0x60f720, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 144 | `0x60f6c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 145 | `0x60f6d0` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x100000c4, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 146 | `0x60f6d4` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x220, 8)` | Integer multiplication |
| 147 | `0x60f6d8` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x100000cc, 8), (const, 0xfffffffffffffde0, 8)` | Integer addition |
| 148 | `0x60f6dc` | **COPY** | `(unique, 0x100002c9, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 149 | `0x60f6e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x60f6e0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x60f6e0` | **MULTIEQUAL** | `(unique, 0x100000c4, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x60f6e0` | **MULTIEQUAL** | `(unique, 0x100000cc, 8)` | `(unique, 0x100002c9, 8), (unique, 0x100002d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x60f6e0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x60f6e0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x60f6e0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x60f6e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x60f6e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x60f6e4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 159 | `0x60f6e8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000313, 1)` | Signed integer less-than (<) |
| 160 | `0x60f6e8` | **CBRANCH** | `` | `(ram, 0x60f710, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x60f6e8` | **CAST** | `(unique, 0x10000313, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 162 | `0x60f6ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 163 | `0x60f6ec` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x60f6f0` | **PTRADD** | `(unique, 0x100001f9, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x60f6f0` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x60f6f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000201, 8), (unique, 0x100000cc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x60f6f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 168 | `0x60f6f4` | **CBRANCH** | `` | `(ram, 0x60f710, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 169 | `0x60f6fc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000031c, 8), (unique, 0x10000211, 8)` | Integer addition |
| 170 | `0x60f6fc` | **INT_SUB** | `(unique, 0x10000211, 8)` | `(register, 0x40b8, 8), (unique, 0x10000314, 8)` | Integer subtraction |
| 171 | `0x60f6fc` | **CAST** | `(unique, 0x10000314, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 172 | `0x60f6fc` | **CAST** | `(unique, 0x1000031c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 173 | `0x60f700` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 174 | `0x60f700` | **CBRANCH** | `` | `(ram, 0x60f710, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 175 | `0x60f704` | **PTRADD** | `(unique, 0x10000219, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x60f704` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x60f704` | **PTRADD** | `(unique, 0x10000324, 8)` | `(unique, 0x10000221, 8), (unique, 0x100000cc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x60f704` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000324, 8)` | Type cast without changing bit representation |
| 179 | `0x60f70c` | **CALL** | `` | `(ram, 0x31e960, 8), (unique, 0x24100, 8), (register, 0x4000, 8)` | Direct function call |
| 180 | `0x60f70c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x60f70c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x60f70c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x60f710` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x60f710` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x60f710` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x60f714` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 187 | `0x60f71c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 188 | `0x60f71c` | **CBRANCH** | `` | `(ram, 0x60f6e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 189 | `0x60f71c` | **COPY** | `(unique, 0x100002d1, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 190 | `0x60f720` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x60f720` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x60f720` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x60f734` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 194 | `0x60f734` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 195 | `0x60f734` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 196 | `0x60f734` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 41 | 653 | 612 |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 130 | 662 | 532 |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 212 | 670 | 458 |
| iVar10 | (unique, 0x78c00, 4) | ? | — | 119 | 653 | 534 |
| iVar10 | (unique, 0x78c00, 4) | ? | — | 201 | 662 | 461 |
| iVar10 | (unique, 0x78c00, 4) | ? | — | 273 | 670 | 397 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 273 | 670 | 397 |
| iVar10 | (register, 0x40b0, 4) | ? | — | 119 | 653 | 534 |
| iVar10 | (register, 0x40b0, 4) | ? | — | 201 | 662 | 461 |
| pauVar9 | (register, 0x4040, 8) | ? | — | 236 | 942 | 706 |
| pauVar8 | (register, 0x4040, 8) | ? | — | 154 | 938 | 784 |
| pauVar7 | (register, 0x4040, 8) | ? | — | 65 | 933 | 868 |
| lVar6 | (unique, 0x100000a4, 8) | ? | — | 47 | 680 | 633 |
| lVar6 | (unique, 0x100000b4, 8) | ? | — | 136 | 684 | 548 |
| lVar6 | (unique, 0x100000c4, 8) | ? | — | 218 | 688 | 470 |
| lVar6 | (register, 0x4040, 8) | ? | — | 45 | 680 | 635 |
| lVar6 | (register, 0x4040, 8) | ? | — | 134 | 684 | 550 |
| lVar6 | (register, 0x4040, 8) | ? | — | 216 | 688 | 472 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 218 | 688 | 470 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 47 | 680 | 633 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 136 | 684 | 548 |
| pCVar5 | (unique, 0x100002a1, 8) | ? | — | 881 | 924 | 43 |
| pCVar4 | (unique, 0x10000299, 8) | ? | — | 877 | 923 | 46 |
| pCVar3 | (unique, 0x10000291, 8) | ? | — | 868 | 922 | 54 |
| lVar2 | (unique, 0x100000ac, 8) | ? | — | 49 | 889 | 840 |
| lVar2 | (unique, 0x100000bc, 8) | ? | — | 138 | 900 | 762 |
| lVar2 | (unique, 0x100000cc, 8) | ? | — | 220 | 908 | 688 |
| lVar2 | (unique, 0x100002a9, 8) | ? | — | 681 | 925 | 244 |
| lVar2 | (unique, 0x100002b1, 8) | ? | — | 681 | 926 | 245 |
| lVar2 | (unique, 0x100002b9, 8) | ? | — | 685 | 927 | 242 |
| lVar2 | (unique, 0x100002c1, 8) | ? | — | 685 | 928 | 243 |
| lVar2 | (unique, 0x100002c9, 8) | ? | — | 689 | 929 | 240 |
| lVar2 | (unique, 0x100002d1, 8) | ? | — | 689 | 930 | 241 |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 101 | 934 | 833 |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 190 | 939 | 749 |
| pToBeDeletedEntity | (register, 0x4000, 8) | ? | — | 101 | 941 | 840 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pToBeDeletedEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar10 | (register, 0x40a8, 4) | 0x60f6e0 | INT_ADD@0x60f714 |
| iVar10 | (register, 0x40b0, 4) | 0x60f5dc | INT_ADD@0x60f624 |
| iVar10 | (register, 0x40b0, 4) | 0x60f65c | INT_ADD@0x60f6a8 |
| lVar6 | (unique, 0x100000a4, 8) | 0x60f5dc | INT_ADD@0x60f5cc |
| lVar6 | (unique, 0x100000b4, 8) | 0x60f65c | INT_ADD@0x60f64c |
| lVar6 | (unique, 0x100000c4, 8) | 0x60f6e0 | INT_ADD@0x60f6d0 |
| lVar2 | (unique, 0x100000ac, 8) | 0x60f5dc | INT_ADD@0x60f5d4, PTRADD@0x60f5ec, PTRADD@0x60f600 |
| lVar2 | (unique, 0x100000bc, 8) | 0x60f65c | INT_ADD@0x60f654, PTRADD@0x60f66c, PTRADD@0x60f680 |
| lVar2 | (unique, 0x100000cc, 8) | 0x60f6e0 | INT_ADD@0x60f6d8, PTRADD@0x60f6f0, PTRADD@0x60f704 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 113

## Decompiler AST

Nodes: 418 | Edges: 417

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60f594 | — |
| block_1 | BlockNode | B1 | 0x60f5c4 | — |
| block_2 | BlockNode | B2 | 0x60f5dc | — |
| block_3 | BlockNode | B3 | 0x60f5e8 | — |
| block_4 | BlockNode | B4 | 0x60f5f4 | — |
| block_5 | BlockNode | B5 | 0x60f600 | — |
| block_6 | BlockNode | B6 | 0x60f61c | — |
| block_7 | BlockNode | B7 | 0x60f620 | — |
| block_8 | BlockNode | B8 | 0x60f630 | — |
| block_9 | BlockNode | B9 | 0x60f644 | — |
| block_10 | BlockNode | B10 | 0x60f65c | — |
| block_11 | BlockNode | B11 | 0x60f668 | — |
| block_12 | BlockNode | B12 | 0x60f674 | — |
| block_13 | BlockNode | B13 | 0x60f680 | — |
| block_14 | BlockNode | B14 | 0x60f6a4 | — |
| block_15 | BlockNode | B15 | 0x60f6b4 | — |
| block_16 | BlockNode | B16 | 0x60f6c8 | — |
| block_17 | BlockNode | B17 | 0x60f6e0 | — |
| block_18 | BlockNode | B18 | 0x60f6ec | — |
| block_19 | BlockNode | B19 | 0x60f6f8 | — |
| block_20 | BlockNode | B20 | 0x60f704 | — |
| block_21 | BlockNode | B21 | 0x60f710 | — |
| block_22 | BlockNode | B22 | 0x60f720 | — |
| stmt_0 | StmtNode | assignment | 0x60f594 | 0 |
| expr_1 | ExprNode | (unique, 0x10000291, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x60f5bc | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60f5bc | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x60f5c0 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x60f5c0 | 4 |
| expr_9 | ExprNode | None (ram, 0x60f630, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x60f5c4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x60f5cc | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000a4, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x60f5d0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x9c8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x60f5d4 | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (unique, 0x100000ac, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x60f5d8 | 9 |
| expr_19 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x60f5dc | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x60f5dc | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x60f5dc | 12 |
| expr_25 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x60f5dc | 13 |
| expr_27 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100002a9, 8), (unique, 0x100002b1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x60f5dc | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x60f5dc | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x60f5dc | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x60f5dc | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000291, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x60f5e0 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_38 | StmtNode | load | 0x60f5e0 | 19 |
| expr_39 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x60f5e4 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100002d9, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x60f5e4 | 21 |
| expr_43 | ExprNode | None (ram, 0x60f620, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x60f5e4 | 22 |
| expr_45 | ExprNode | (unique, 0x100002d9, 1) (unique, 0x4b700, 1) | — | — |
| stmt_46 | StmtNode | load | 0x60f5e8 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x60f5e8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000291, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x60f5ec | 25 |
| expr_51 | ExprNode | (unique, 0x10000161, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_52 | StmtNode | assignment | 0x60f5ec | 26 |
| expr_53 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x60f5ec | 27 |
| expr_55 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000169, 8), (unique, 0x100000ac, 8), (const... | — | — |
| stmt_56 | StmtNode | assignment | 0x60f5f0 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x60f5f0 | 29 |
| expr_59 | ExprNode | None (ram, 0x60f620, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x60f5f8 | 30 |
| expr_61 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002e2, 8), (unique, 0x10000179, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x60f5f8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000179, 8) (register, 0x40c0, 8), (unique, 0x100002da, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x60f5f8 | 32 |
| expr_65 | ExprNode | (unique, 0x100002da, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x60f5f8 | 33 |
| expr_67 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x60f5fc | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x60f5fc | 35 |
| expr_71 | ExprNode | None (ram, 0x60f620, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x60f600 | 36 |
| expr_73 | ExprNode | (unique, 0x10000181, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_74 | StmtNode | assignment | 0x60f600 | 37 |
| expr_75 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x60f600 | 38 |
| expr_77 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x10000189, 8), (unique, 0x100000ac, 8), (co... | — | — |
| stmt_78 | StmtNode | assignment | 0x60f600 | 39 |
| expr_79 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002ea, 8) | — | — |
| stmt_80 | StmtNode | call | 0x60f60c | 40 |
| expr_81 | ExprNode | None (ram, 0x31e960, 8), (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x60f60c | 41 |
| expr_83 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x65, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x60f60c | 42 |
| expr_85 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x65, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x60f60c | 43 |
| expr_87 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x65, 4) | — | — |
| stmt_88 | StmtNode | load | 0x60f610 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002f2, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x60f610 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x198, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x60f610 | 46 |
| expr_93 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f9, 8), (const, 0x74, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x60f610 | 47 |
| expr_95 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x60f610 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000199, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x60f610 | 49 |
| expr_99 | ExprNode | (unique, 0x100002f2, 8) (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x60f614 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x60f618 | 51 |
| expr_103 | ExprNode | None (ram, 0x60f620, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | store | 0x60f61c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000269, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x60f61c | 53 |
| expr_107 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x75, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x60f61c | 54 |
| expr_109 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x75, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x60f61c | 55 |
| expr_111 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x75, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x60f61c | 56 |
| expr_113 | ExprNode | (unique, 0x10000251, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x198, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x60f61c | 57 |
| expr_115 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000251, 8), (const, 0x74, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x60f61c | 58 |
| expr_117 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x60f61c | 59 |
| expr_119 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000261, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x60f61c | 60 |
| expr_121 | ExprNode | (unique, 0x10000271, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x198, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x60f61c | 61 |
| expr_123 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000271, 8), (const, 0x74, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x60f61c | 62 |
| expr_125 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x60f61c | 63 |
| expr_127 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000281, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | store | 0x60f61c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000289, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x60f620 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_132 | StmtNode | assignment | 0x60f620 | 66 |
| expr_133 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_134 | StmtNode | assignment | 0x60f620 | 67 |
| expr_135 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_136 | StmtNode | assignment | 0x60f624 | 68 |
| expr_137 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x60f62c | 69 |
| expr_139 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x60f62c | 70 |
| expr_141 | ExprNode | None (ram, 0x60f5dc, 1), (unique, 0x31300, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x60f62c | 71 |
| expr_143 | ExprNode | (unique, 0x100002b1, 8) (register, 0x40c0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x60f630 | 72 |
| expr_145 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x60f630 | 73 |
| expr_147 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x60f630 | 74 |
| expr_149 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x60f630 | 75 |
| expr_151 | ExprNode | (unique, 0x10000299, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x60f63c | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x60f63c | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x60f640 | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x60f640 | 79 |
| expr_159 | ExprNode | None (ram, 0x60f6b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x60f644 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x60f64c | 81 |
| expr_163 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000b4, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x60f650 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc68, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x60f654 | 83 |
| expr_167 | ExprNode | (register, 0x40c0, 8) (unique, 0x100000bc, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x60f658 | 84 |
| expr_169 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | load | 0x60f65c | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x60f65c | 86 |
| expr_173 | ExprNode | (register, 0x40b0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x60f65c | 87 |
| expr_175 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x60f65c | 88 |
| expr_177 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100002b9, 8), (unique, 0x100002c1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x60f65c | 89 |
| expr_179 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x60f65c | 90 |
| expr_181 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x60f65c | 91 |
| expr_183 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x60f65c | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000299, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x60f660 | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_188 | StmtNode | load | 0x60f660 | 94 |
| expr_189 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x60f664 | 95 |
| expr_191 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100002fa, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x60f664 | 96 |
| expr_193 | ExprNode | None (ram, 0x60f6a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x60f664 | 97 |
| expr_195 | ExprNode | (unique, 0x100002fa, 1) (unique, 0x4b700, 1) | — | — |
| stmt_196 | StmtNode | load | 0x60f668 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x60f668 | 99 |
| expr_199 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x60f66c | 100 |
| expr_201 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_202 | StmtNode | assignment | 0x60f66c | 101 |
| expr_203 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x60f66c | 102 |
| expr_205 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001c1, 8), (unique, 0x100000bc, 8), (const... | — | — |
| stmt_206 | StmtNode | assignment | 0x60f670 | 103 |
| expr_207 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x60f670 | 104 |
| expr_209 | ExprNode | None (ram, 0x60f6a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x60f678 | 105 |
| expr_211 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000303, 8), (unique, 0x100001d1, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x60f678 | 106 |
| expr_213 | ExprNode | (unique, 0x100001d1, 8) (register, 0x40c0, 8), (unique, 0x100002fb, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x60f678 | 107 |
| expr_215 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x60f678 | 108 |
| expr_217 | ExprNode | (unique, 0x10000303, 8) (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x60f67c | 109 |
| expr_219 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x60f67c | 110 |
| expr_221 | ExprNode | None (ram, 0x60f6a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x60f680 | 111 |
| expr_223 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_224 | StmtNode | assignment | 0x60f680 | 112 |
| expr_225 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x60f680 | 113 |
| expr_227 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x100001e1, 8), (unique, 0x100000bc, 8), (co... | — | — |
| stmt_228 | StmtNode | assignment | 0x60f680 | 114 |
| expr_229 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000030b, 8) | — | — |
| stmt_230 | StmtNode | call | 0x60f68c | 115 |
| expr_231 | ExprNode | None (ram, 0x31e960, 8), (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x60f68c | 116 |
| expr_233 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xbe, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x60f68c | 117 |
| expr_235 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xbe, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x60f68c | 118 |
| expr_237 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xbe, 4) | — | — |
| stmt_238 | StmtNode | load | 0x60f690 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000241, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x60f690 | 120 |
| expr_241 | ExprNode | (unique, 0x10000141, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x60f690 | 121 |
| expr_243 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x60f690 | 122 |
| expr_245 | ExprNode | (unique, 0x10000241, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | load | 0x60f69c | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x60f69c | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x29, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | call | 0x60f6a0 | 125 |
| expr_251 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x60f6a0 | 126 |
| expr_253 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xc7, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x60f6a0 | 127 |
| expr_255 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xc7, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x60f6a0 | 128 |
| expr_257 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xc7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x60f6a4 | 129 |
| expr_259 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_260 | StmtNode | assignment | 0x60f6a4 | 130 |
| expr_261 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_262 | StmtNode | assignment | 0x60f6a4 | 131 |
| expr_263 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_264 | StmtNode | assignment | 0x60f6a8 | 132 |
| expr_265 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x60f6b0 | 133 |
| expr_267 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x60f6b0 | 134 |
| expr_269 | ExprNode | None (ram, 0x60f65c, 1), (unique, 0x31300, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x60f6b0 | 135 |
| expr_271 | ExprNode | (unique, 0x100002c1, 8) (register, 0x40c0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x60f6b4 | 136 |
| expr_273 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x60f6b4 | 137 |
| expr_275 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x60f6b4 | 138 |
| expr_277 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x60f6b4 | 139 |
| expr_279 | ExprNode | (unique, 0x100002a1, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_280 | StmtNode | load | 0x60f6c0 | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x60f6c0 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bd0, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x60f6c4 | 142 |
| expr_285 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x60f6c4 | 143 |
| expr_287 | ExprNode | None (ram, 0x60f720, 1), (unique, 0x31500, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x60f6c8 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x60f6d0 | 145 |
| expr_291 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000c4, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x60f6d4 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x220, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x60f6d8 | 147 |
| expr_295 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000cc, 8), (const, 0xfffffffffffffde0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x60f6dc | 148 |
| expr_297 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4040, 8) | — | — |
| stmt_298 | StmtNode | load | 0x60f6e0 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x60f6e0 | 150 |
| expr_301 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x60f6e0 | 151 |
| expr_303 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x60f6e0 | 152 |
| expr_305 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100002c9, 8), (unique, 0x100002d1, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x60f6e0 | 153 |
| expr_307 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x60f6e0 | 154 |
| expr_309 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x60f6e0 | 155 |
| expr_311 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x60f6e0 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a1, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x60f6e4 | 157 |
| expr_315 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_316 | StmtNode | load | 0x60f6e4 | 158 |
| expr_317 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x60f6e8 | 159 |
| expr_319 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000313, 1) | — | — |
| stmt_320 | StmtNode | branch | 0x60f6e8 | 160 |
| expr_321 | ExprNode | None (ram, 0x60f710, 1), (unique, 0x30c00, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x60f6e8 | 161 |
| expr_323 | ExprNode | (unique, 0x10000313, 1) (unique, 0x4b700, 1) | — | — |
| stmt_324 | StmtNode | load | 0x60f6ec | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000159, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x60f6ec | 163 |
| expr_327 | ExprNode | (unique, 0x10000159, 8) (unique, 0x100002a1, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x60f6f0 | 164 |
| expr_329 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_330 | StmtNode | assignment | 0x60f6f0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x60f6f0 | 166 |
| expr_333 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000201, 8), (unique, 0x100000cc, 8), (const... | — | — |
| stmt_334 | StmtNode | assignment | 0x60f6f4 | 167 |
| expr_335 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x60f6f4 | 168 |
| expr_337 | ExprNode | None (ram, 0x60f710, 1), (unique, 0x31600, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x60f6fc | 169 |
| expr_339 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000031c, 8), (unique, 0x10000211, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x60f6fc | 170 |
| expr_341 | ExprNode | (unique, 0x10000211, 8) (register, 0x40b8, 8), (unique, 0x10000314, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x60f6fc | 171 |
| expr_343 | ExprNode | (unique, 0x10000314, 8) (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x60f6fc | 172 |
| expr_345 | ExprNode | (unique, 0x1000031c, 8) (register, 0x4040, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x60f700 | 173 |
| expr_347 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x60f700 | 174 |
| expr_349 | ExprNode | None (ram, 0x60f710, 1), (unique, 0x31600, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x60f704 | 175 |
| expr_351 | ExprNode | (unique, 0x10000219, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_352 | StmtNode | assignment | 0x60f704 | 176 |
| expr_353 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x60f704 | 177 |
| expr_355 | ExprNode | (unique, 0x10000324, 8) (unique, 0x10000221, 8), (unique, 0x100000cc, 8), (co... | — | — |
| stmt_356 | StmtNode | assignment | 0x60f704 | 178 |
| expr_357 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000324, 8) | — | — |
| stmt_358 | StmtNode | call | 0x60f70c | 179 |
| expr_359 | ExprNode | None (ram, 0x31e960, 8), (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x60f70c | 180 |
| expr_361 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x10f, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x60f70c | 181 |
| expr_363 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x10f, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x60f70c | 182 |
| expr_365 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x10f, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x60f710 | 183 |
| expr_367 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_368 | StmtNode | assignment | 0x60f710 | 184 |
| expr_369 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_370 | StmtNode | assignment | 0x60f710 | 185 |
| expr_371 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_372 | StmtNode | assignment | 0x60f714 | 186 |
| expr_373 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x60f71c | 187 |
| expr_375 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x60f71c | 188 |
| expr_377 | ExprNode | None (ram, 0x60f6e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x60f71c | 189 |
| expr_379 | ExprNode | (unique, 0x100002d1, 8) (register, 0x40b8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x60f720 | 190 |
| expr_381 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x60f720 | 191 |
| expr_383 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x60f720 | 192 |
| expr_385 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_386 | StmtNode | return | 0x60f734 | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x60f734 | 194 |
| expr_389 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x60f734 | 195 |
| expr_391 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x60f734 | 196 |
| expr_393 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60f594 | (unique, 0x10000291, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x10000291, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 1 | 0x60f5bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x60f5bc | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 3 | 0x60f5c0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x60f5c0 | if ((unique, 0x31500, 1)) goto (ram, 0x60f630, 1) |  | (ram, 0x60f630, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x60f5c4 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x60f5cc | (register, 0x40b8, 8) = (unique, 0x100000a4, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b8, 8) | (unique, 0x100000a4, 8), (const, 0xffffffffffffffff, 8) | exact |
| 7 | 0x60f5d0 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x9c8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 8 | 0x60f5d4 | (register, 0x40c0, 8) = (unique, 0x100000ac, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40c0, 8) | (unique, 0x100000ac, 8), (const, 0xfffffffffffff638, 8) | exact |
| 9 | 0x60f5d8 | (unique, 0x100002a9, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002a9, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x60f5dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x60f5dc | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 12 | 0x60f5dc | (unique, 0x100000a4, 8) = phi((register, 0x4040, 8), (register, 0x40b8, 8)) | (unique, 0x100000a4, 8) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 13 | 0x60f5dc | (unique, 0x100000ac, 8) = phi((unique, 0x100002a9, 8), (unique, 0x100002b1, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100002a9, 8), (unique, 0x100002b1, 8) | inferred |
| 14 | 0x60f5dc | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 15 | 0x60f5dc | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 16 | 0x60f5dc | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 17 | 0x60f5dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000291, 8), (const, 0x8, 8) | inferred |
| 18 | 0x60f5e0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 19 | 0x60f5e0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x60f5e4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100002d9, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100002d9, 1) | inferred |
| 21 | 0x60f5e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x60f620, 1) |  | (ram, 0x60f620, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x60f5e4 | (unique, 0x100002d9, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100002d9, 1) | (unique, 0x4b700, 1) | inferred |
| 23 | 0x60f5e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 24 | 0x60f5e8 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x10000291, 8), (const, 0x0, 8) | inferred |
| 25 | 0x60f5ec | (unique, 0x10000161, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000161, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 26 | 0x60f5ec | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 27 | 0x60f5ec | (unique, 0x24100, 8) = ptradd((unique, 0x10000169, 8), (unique, 0x100000ac, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000169, 8), (unique, 0x100000ac, 8), (const, 0x1, 8) | inferred |
| 28 | 0x60f5f0 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 29 | 0x60f5f0 | if ((unique, 0x31600, 1)) goto (ram, 0x60f620, 1) |  | (ram, 0x60f620, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x60f5f8 | (unique, 0x24100, 8) = (unique, 0x100002e2, 8) + (unique, 0x10000179, 8) | (unique, 0x24100, 8) | (unique, 0x100002e2, 8), (unique, 0x10000179, 8) | exact |
| 31 | 0x60f5f8 | (unique, 0x10000179, 8) = (register, 0x40c0, 8) - (unique, 0x100002da, 8) | (unique, 0x10000179, 8) | (register, 0x40c0, 8), (unique, 0x100002da, 8) | exact |
| 32 | 0x60f5f8 | (unique, 0x100002da, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x60f5f8 | (unique, 0x100002e2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002e2, 8) | (register, 0x4040, 8) | inferred |
| 34 | 0x60f5fc | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 35 | 0x60f5fc | if ((unique, 0x31600, 1)) goto (ram, 0x60f620, 1) |  | (ram, 0x60f620, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x60f600 | (unique, 0x10000181, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000181, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 37 | 0x60f600 | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 38 | 0x60f600 | (unique, 0x100002ea, 8) = ptradd((unique, 0x10000189, 8), (unique, 0x100000ac, 8), (const, 0x1, 8)) | (unique, 0x100002ea, 8) | (unique, 0x10000189, 8), (unique, 0x100000ac, 8), (const, 0x1, 8) | inferred |
| 39 | 0x60f600 | (unique, 0x24100, 8) = cast((unique, 0x100002ea, 8)) | (unique, 0x24100, 8) | (unique, 0x100002ea, 8) | inferred |
| 40 | 0x60f60c | (ram, 0x31e960, 8)((unique, 0x24100, 8), (register, 0x4000, 8)) |  | (ram, 0x31e960, 8), (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x60f60c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x65, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x65, 4) | inferred |
| 42 | 0x60f60c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x65, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x65, 4) | inferred |
| 43 | 0x60f60c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x65, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x65, 4) | inferred |
| 44 | 0x60f610 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002f2, 8) | exact |
| 45 | 0x60f610 | (unique, 0x100000f9, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x100000f9, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 46 | 0x60f610 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x74, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000f9, 8), (const, 0x74, 8) | inferred |
| 47 | 0x60f610 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 48 | 0x60f610 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x10000199, 8), (const, 0x4, 8) | inferred |
| 49 | 0x60f610 | (unique, 0x100002f2, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002f2, 8) | (unique, 0xc200, 8) | inferred |
| 50 | 0x60f614 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x60f618 | if ((register, 0x108, 1)) goto (ram, 0x60f620, 1) |  | (ram, 0x60f620, 1), (register, 0x108, 1) | inferred |
| 52 | 0x60f61c | *((unique, 0x10000269, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000269, 8), (const, 0x0, 4) | exact |
| 53 | 0x60f61c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x75, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x75, 4) | inferred |
| 54 | 0x60f61c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x75, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x75, 4) | inferred |
| 55 | 0x60f61c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x75, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x75, 4) | inferred |
| 56 | 0x60f61c | (unique, 0x10000251, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x10000251, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 57 | 0x60f61c | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x74, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000251, 8), (const, 0x74, 8) | inferred |
| 58 | 0x60f61c | (unique, 0x10000261, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 59 | 0x60f61c | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x4, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000261, 8), (const, 0x4, 8) | inferred |
| 60 | 0x60f61c | (unique, 0x10000271, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x10000271, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 61 | 0x60f61c | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x74, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000271, 8), (const, 0x74, 8) | inferred |
| 62 | 0x60f61c | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 63 | 0x60f61c | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x8, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000281, 8), (const, 0x8, 8) | inferred |
| 64 | 0x60f61c | *((unique, 0x10000289, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000289, 8), (const, 0x0, 4) | exact |
| 65 | 0x60f620 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 66 | 0x60f620 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 67 | 0x60f620 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 68 | 0x60f624 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 69 | 0x60f62c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 70 | 0x60f62c | if ((unique, 0x31300, 1)) goto (ram, 0x60f5dc, 1) |  | (ram, 0x60f5dc, 1), (unique, 0x31300, 1) | inferred |
| 71 | 0x60f62c | (unique, 0x100002b1, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100002b1, 8) | (register, 0x40c0, 8) | inferred |
| 72 | 0x60f630 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 73 | 0x60f630 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 74 | 0x60f630 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 75 | 0x60f630 | (unique, 0x10000299, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x10000299, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 76 | 0x60f63c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x60f63c | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 78 | 0x60f640 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 79 | 0x60f640 | if ((unique, 0x31500, 1)) goto (ram, 0x60f6b4, 1) |  | (ram, 0x60f6b4, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x60f644 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 81 | 0x60f64c | (register, 0x40b8, 8) = (unique, 0x100000b4, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b8, 8) | (unique, 0x100000b4, 8), (const, 0xffffffffffffffff, 8) | exact |
| 82 | 0x60f650 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0xc68, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 83 | 0x60f654 | (register, 0x40c0, 8) = (unique, 0x100000bc, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x40c0, 8) | (unique, 0x100000bc, 8), (const, 0xfffffffffffff398, 8) | exact |
| 84 | 0x60f658 | (unique, 0x100002b9, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002b9, 8) | (register, 0x4040, 8) | inferred |
| 85 | 0x60f65c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x60f65c | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 87 | 0x60f65c | (unique, 0x100000b4, 8) = phi((register, 0x4040, 8), (register, 0x40b8, 8)) | (unique, 0x100000b4, 8) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 88 | 0x60f65c | (unique, 0x100000bc, 8) = phi((unique, 0x100002b9, 8), (unique, 0x100002c1, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100002b9, 8), (unique, 0x100002c1, 8) | inferred |
| 89 | 0x60f65c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 90 | 0x60f65c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 91 | 0x60f65c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 92 | 0x60f65c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000299, 8), (const, 0x8, 8) | inferred |
| 93 | 0x60f660 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 94 | 0x60f660 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 95 | 0x60f664 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100002fa, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100002fa, 1) | inferred |
| 96 | 0x60f664 | if ((unique, 0x30c00, 1)) goto (ram, 0x60f6a4, 1) |  | (ram, 0x60f6a4, 1), (unique, 0x30c00, 1) | inferred |
| 97 | 0x60f664 | (unique, 0x100002fa, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100002fa, 1) | (unique, 0x4b700, 1) | inferred |
| 98 | 0x60f668 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 99 | 0x60f668 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 100 | 0x60f66c | (unique, 0x100001b9, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100001b9, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 101 | 0x60f66c | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 102 | 0x60f66c | (unique, 0x24100, 8) = ptradd((unique, 0x100001c1, 8), (unique, 0x100000bc, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100001c1, 8), (unique, 0x100000bc, 8), (const, 0x1, 8) | inferred |
| 103 | 0x60f670 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 104 | 0x60f670 | if ((unique, 0x31600, 1)) goto (ram, 0x60f6a4, 1) |  | (ram, 0x60f6a4, 1), (unique, 0x31600, 1) | inferred |
| 105 | 0x60f678 | (unique, 0x24100, 8) = (unique, 0x10000303, 8) + (unique, 0x100001d1, 8) | (unique, 0x24100, 8) | (unique, 0x10000303, 8), (unique, 0x100001d1, 8) | exact |
| 106 | 0x60f678 | (unique, 0x100001d1, 8) = (register, 0x40c0, 8) - (unique, 0x100002fb, 8) | (unique, 0x100001d1, 8) | (register, 0x40c0, 8), (unique, 0x100002fb, 8) | exact |
| 107 | 0x60f678 | (unique, 0x100002fb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002fb, 8) | (register, 0x4000, 8) | inferred |
| 108 | 0x60f678 | (unique, 0x10000303, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000303, 8) | (register, 0x4040, 8) | inferred |
| 109 | 0x60f67c | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 110 | 0x60f67c | if ((unique, 0x31600, 1)) goto (ram, 0x60f6a4, 1) |  | (ram, 0x60f6a4, 1), (unique, 0x31600, 1) | inferred |
| 111 | 0x60f680 | (unique, 0x100001d9, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100001d9, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 112 | 0x60f680 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 113 | 0x60f680 | (unique, 0x1000030b, 8) = ptradd((unique, 0x100001e1, 8), (unique, 0x100000bc, 8), (const, 0x1, 8)) | (unique, 0x1000030b, 8) | (unique, 0x100001e1, 8), (unique, 0x100000bc, 8), (const, 0x1, 8) | inferred |
| 114 | 0x60f680 | (unique, 0x24100, 8) = cast((unique, 0x1000030b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000030b, 8) | inferred |
| 115 | 0x60f68c | (ram, 0x31e960, 8)((unique, 0x24100, 8), (register, 0x4000, 8)) |  | (ram, 0x31e960, 8), (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x60f68c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xbe, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xbe, 4) | inferred |
| 117 | 0x60f68c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xbe, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xbe, 4) | inferred |
| 118 | 0x60f68c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xbe, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xbe, 4) | inferred |
| 119 | 0x60f690 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000241, 8) | exact |
| 120 | 0x60f690 | (unique, 0x10000141, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 121 | 0x60f690 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 122 | 0x60f690 | (unique, 0x10000241, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 123 | 0x60f69c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x60f69c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x29, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x29, 8), (const, 0x8, 8) | inferred |
| 125 | 0x60f6a0 | (register, 0x4040, 8)((unique, 0x24100, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x60f6a0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xc7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xc7, 4) | inferred |
| 127 | 0x60f6a0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xc7, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xc7, 4) | inferred |
| 128 | 0x60f6a0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xc7, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xc7, 4) | inferred |
| 129 | 0x60f6a4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 130 | 0x60f6a4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 131 | 0x60f6a4 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 132 | 0x60f6a8 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 133 | 0x60f6b0 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 134 | 0x60f6b0 | if ((unique, 0x31300, 1)) goto (ram, 0x60f65c, 1) |  | (ram, 0x60f65c, 1), (unique, 0x31300, 1) | inferred |
| 135 | 0x60f6b0 | (unique, 0x100002c1, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100002c1, 8) | (register, 0x40c0, 8) | inferred |
| 136 | 0x60f6b4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 137 | 0x60f6b4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 138 | 0x60f6b4 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 139 | 0x60f6b4 | (unique, 0x100002a1, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x100002a1, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 140 | 0x60f6c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x60f6c0 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd0, 8), (const, 0x10, 8) | inferred |
| 142 | 0x60f6c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 143 | 0x60f6c4 | if ((unique, 0x31500, 1)) goto (ram, 0x60f720, 1) |  | (ram, 0x60f720, 1), (unique, 0x31500, 1) | inferred |
| 144 | 0x60f6c8 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 145 | 0x60f6d0 | (register, 0x40b0, 8) = (unique, 0x100000c4, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (unique, 0x100000c4, 8), (const, 0xffffffffffffffff, 8) | exact |
| 146 | 0x60f6d4 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x220, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x220, 8) | inferred |
| 147 | 0x60f6d8 | (register, 0x40b8, 8) = (unique, 0x100000cc, 8) + (const, 0xfffffffffffffde0, 8) | (register, 0x40b8, 8) | (unique, 0x100000cc, 8), (const, 0xfffffffffffffde0, 8) | exact |
| 148 | 0x60f6dc | (unique, 0x100002c9, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002c9, 8) | (register, 0x4040, 8) | inferred |
| 149 | 0x60f6e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x60f6e0 | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 151 | 0x60f6e0 | (unique, 0x100000c4, 8) = phi((register, 0x4040, 8), (register, 0x40b0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 152 | 0x60f6e0 | (unique, 0x100000cc, 8) = phi((unique, 0x100002c9, 8), (unique, 0x100002d1, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100002c9, 8), (unique, 0x100002d1, 8) | inferred |
| 153 | 0x60f6e0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 154 | 0x60f6e0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 155 | 0x60f6e0 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 156 | 0x60f6e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a1, 8), (const, 0x8, 8) | inferred |
| 157 | 0x60f6e4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 158 | 0x60f6e4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 159 | 0x60f6e8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000313, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000313, 1) | inferred |
| 160 | 0x60f6e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x60f710, 1) |  | (ram, 0x60f710, 1), (unique, 0x30c00, 1) | inferred |
| 161 | 0x60f6e8 | (unique, 0x10000313, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000313, 1) | (unique, 0x4b700, 1) | inferred |
| 162 | 0x60f6ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000159, 8) | exact |
| 163 | 0x60f6ec | (unique, 0x10000159, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x100002a1, 8), (const, 0x0, 8) | inferred |
| 164 | 0x60f6f0 | (unique, 0x100001f9, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x100001f9, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 165 | 0x60f6f0 | (unique, 0x10000201, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 166 | 0x60f6f0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000201, 8), (unique, 0x100000cc, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000201, 8), (unique, 0x100000cc, 8), (const, 0x1, 8) | inferred |
| 167 | 0x60f6f4 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 168 | 0x60f6f4 | if ((unique, 0x31600, 1)) goto (ram, 0x60f710, 1) |  | (ram, 0x60f710, 1), (unique, 0x31600, 1) | inferred |
| 169 | 0x60f6fc | (unique, 0x24100, 8) = (unique, 0x1000031c, 8) + (unique, 0x10000211, 8) | (unique, 0x24100, 8) | (unique, 0x1000031c, 8), (unique, 0x10000211, 8) | exact |
| 170 | 0x60f6fc | (unique, 0x10000211, 8) = (register, 0x40b8, 8) - (unique, 0x10000314, 8) | (unique, 0x10000211, 8) | (register, 0x40b8, 8), (unique, 0x10000314, 8) | exact |
| 171 | 0x60f6fc | (unique, 0x10000314, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000314, 8) | (register, 0x4000, 8) | inferred |
| 172 | 0x60f6fc | (unique, 0x1000031c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000031c, 8) | (register, 0x4040, 8) | inferred |
| 173 | 0x60f700 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 174 | 0x60f700 | if ((unique, 0x31600, 1)) goto (ram, 0x60f710, 1) |  | (ram, 0x60f710, 1), (unique, 0x31600, 1) | inferred |
| 175 | 0x60f704 | (unique, 0x10000219, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x10000219, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 176 | 0x60f704 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 177 | 0x60f704 | (unique, 0x10000324, 8) = ptradd((unique, 0x10000221, 8), (unique, 0x100000cc, 8), (const, 0x1, 8)) | (unique, 0x10000324, 8) | (unique, 0x10000221, 8), (unique, 0x100000cc, 8), (const, 0x1, 8) | inferred |
| 178 | 0x60f704 | (unique, 0x24100, 8) = cast((unique, 0x10000324, 8)) | (unique, 0x24100, 8) | (unique, 0x10000324, 8) | inferred |
| 179 | 0x60f70c | (ram, 0x31e960, 8)((unique, 0x24100, 8), (register, 0x4000, 8)) |  | (ram, 0x31e960, 8), (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 180 | 0x60f70c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x10f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x10f, 4) | inferred |
| 181 | 0x60f70c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x10f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x10f, 4) | inferred |
| 182 | 0x60f70c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x10f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x10f, 4) | inferred |
| 183 | 0x60f710 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 184 | 0x60f710 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 185 | 0x60f710 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 186 | 0x60f714 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 187 | 0x60f71c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 188 | 0x60f71c | if ((unique, 0x31300, 1)) goto (ram, 0x60f6e0, 1) |  | (ram, 0x60f6e0, 1), (unique, 0x31300, 1) | inferred |
| 189 | 0x60f71c | (unique, 0x100002d1, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100002d1, 8) | (register, 0x40b8, 8) | inferred |
| 190 | 0x60f720 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 191 | 0x60f720 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 192 | 0x60f720 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 193 | 0x60f734 | return  |  | (const, 0x0, 8) | inferred |
| 194 | 0x60f734 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 195 | 0x60f734 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 196 | 0x60f734 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x60f594\n0x60f5c0"]
    BB1["Block 1\n0x60f5c4\n0x60f5d8"]
    BB2["Block 2\n0x60f5dc\n0x60f5e4"]
    BB3["Block 3\n0x60f5e8\n0x60f5f0"]
    BB4["Block 4\n0x60f5f4\n0x60f5fc"]
    BB5["Block 5\n0x60f600\n0x60f618"]
    BB6["Block 6\n0x60f61c\n0x60f61c"]
    BB7["Block 7\n0x60f620\n0x60f62c"]
    BB8["Block 8\n0x60f630\n0x60f640"]
    BB9["Block 9\n0x60f644\n0x60f658"]
    BB10["Block 10\n0x60f65c\n0x60f664"]
    BB11["Block 11\n0x60f668\n0x60f670"]
    BB12["Block 12\n0x60f674\n0x60f67c"]
    BB13["Block 13\n0x60f680\n0x60f6a0"]
    BB14["Block 14\n0x60f6a4\n0x60f6b0"]
    BB15["Block 15\n0x60f6b4\n0x60f6c4"]
    BB16["Block 16\n0x60f6c8\n0x60f6dc"]
    BB17["Block 17\n0x60f6e0\n0x60f6e8"]
    BB18["Block 18\n0x60f6ec\n0x60f6f4"]
    BB19["Block 19\n0x60f6f8\n0x60f700"]
    BB20["Block 20\n0x60f704\n0x60f70c"]
    BB21["Block 21\n0x60f710\n0x60f71c"]
    BB22["Block 22\n0x60f720\n0x60f734"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB10
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60f594 | 0x60f5c0 | 0 | 2 |
| 1 | 0x60f5c4 | 0x60f5d8 | 1 | 1 |
| 2 | 0x60f5dc | 0x60f5e4 | 2 | 2 |
| 3 | 0x60f5e8 | 0x60f5f0 | 1 | 2 |
| 4 | 0x60f5f4 | 0x60f5fc | 1 | 2 |
| 5 | 0x60f600 | 0x60f618 | 1 | 2 |
| 6 | 0x60f61c | 0x60f61c | 1 | 1 |
| 7 | 0x60f620 | 0x60f62c | 5 | 2 |
| 8 | 0x60f630 | 0x60f640 | 2 | 2 |
| 9 | 0x60f644 | 0x60f658 | 1 | 1 |
| 10 | 0x60f65c | 0x60f664 | 2 | 2 |
| 11 | 0x60f668 | 0x60f670 | 1 | 2 |
| 12 | 0x60f674 | 0x60f67c | 1 | 2 |
| 13 | 0x60f680 | 0x60f6a0 | 1 | 1 |
| 14 | 0x60f6a4 | 0x60f6b0 | 4 | 2 |
| 15 | 0x60f6b4 | 0x60f6c4 | 2 | 2 |
| 16 | 0x60f6c8 | 0x60f6dc | 1 | 1 |
| 17 | 0x60f6e0 | 0x60f6e8 | 2 | 2 |
| 18 | 0x60f6ec | 0x60f6f4 | 1 | 2 |
| 19 | 0x60f6f8 | 0x60f700 | 1 | 2 |
| 20 | 0x60f704 | 0x60f70c | 1 | 1 |
| 21 | 0x60f710 | 0x60f71c | 4 | 2 |
| 22 | 0x60f720 | 0x60f734 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x60f594\n0x60f5c3"]
    BB1["Block 1\n0x60f5c4\n0x60f5db"]
    BB2["Block 2\n0x60f5dc\n0x60f5e7"]
    BB3["Block 3\n0x60f5e8\n0x60f5f3"]
    BB4["Block 4\n0x60f5f4\n0x60f5ff"]
    BB5["Block 5\n0x60f600\n0x60f61b"]
    BB6["Block 6\n0x60f61c\n0x60f61f"]
    BB7["Block 7\n0x60f620\n0x60f62f"]
    BB8["Block 8\n0x60f630\n0x60f643"]
    BB9["Block 9\n0x60f644\n0x60f65b"]
    BB10["Block 10\n0x60f65c\n0x60f667"]
    BB11["Block 11\n0x60f668\n0x60f673"]
    BB12["Block 12\n0x60f674\n0x60f67f"]
    BB13["Block 13\n0x60f680\n0x60f6a3"]
    BB14["Block 14\n0x60f6a4\n0x60f6b3"]
    BB15["Block 15\n0x60f6b4\n0x60f6c7"]
    BB16["Block 16\n0x60f6c8\n0x60f6df"]
    BB17["Block 17\n0x60f6e0\n0x60f6eb"]
    BB18["Block 18\n0x60f6ec\n0x60f6f7"]
    BB19["Block 19\n0x60f6f8\n0x60f703"]
    BB20["Block 20\n0x60f704\n0x60f70f"]
    BB21["Block 21\n0x60f710\n0x60f71f"]
    BB22["Block 22\n0x60f720\n0x60f737"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB10
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB17
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60f594 | 0x60f5c3 | 12 |
| 1 | 0x60f5c4 | 0x60f5db | 6 |
| 2 | 0x60f5dc | 0x60f5e7 | 3 |
| 3 | 0x60f5e8 | 0x60f5f3 | 3 |
| 4 | 0x60f5f4 | 0x60f5ff | 3 |
| 5 | 0x60f600 | 0x60f61b | 7 |
| 6 | 0x60f61c | 0x60f61f | 1 |
| 7 | 0x60f620 | 0x60f62f | 4 |
| 8 | 0x60f630 | 0x60f643 | 5 |
| 9 | 0x60f644 | 0x60f65b | 6 |
| 10 | 0x60f65c | 0x60f667 | 3 |
| 11 | 0x60f668 | 0x60f673 | 3 |
| 12 | 0x60f674 | 0x60f67f | 3 |
| 13 | 0x60f680 | 0x60f6a3 | 9 |
| 14 | 0x60f6a4 | 0x60f6b3 | 4 |
| 15 | 0x60f6b4 | 0x60f6c7 | 5 |
| 16 | 0x60f6c8 | 0x60f6df | 6 |
| 17 | 0x60f6e0 | 0x60f6eb | 3 |
| 18 | 0x60f6ec | 0x60f6f7 | 3 |
| 19 | 0x60f6f8 | 0x60f703 | 3 |
| 20 | 0x60f704 | 0x60f70f | 3 |
| 21 | 0x60f710 | 0x60f71f | 4 |
| 22 | 0x60f720 | 0x60f737 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |
| 8 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 17 | 21 |
| 15 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pToBeDeletedEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e960, 8) |
| global_write | addr: (unique, 0x10000269, 8) |
| global_write | addr: (unique, 0x10000289, 8) |
| call_arg | callee: (ram, 0x31e960, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31e960, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveReferencesToDeletedObject["RemoveReferencesToDeletedObject"]
    RemoveReferencesToDeletedObject_caller["RemoveReferencesToDeletedObject"]
    RemoveReferencesToDeletedObject_caller --> RemoveReferencesToDeletedObject
    RemoveRefsToEntity_callee["RemoveRefsToEntity"]
    RemoveReferencesToDeletedObject -->|"call"| RemoveRefsToEntity_callee
    RemoveRefsToEntity_callee["RemoveRefsToEntity"]
    RemoveReferencesToDeletedObject -->|"call"| RemoveRefsToEntity_callee
    None_callee[""]
    RemoveReferencesToDeletedObject --->|"indirect"| None_callee
    RemoveRefsToEntity_callee["RemoveRefsToEntity"]
    RemoveReferencesToDeletedObject -->|"call"| RemoveRefsToEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveReferencesToDeletedObject` | `CWorld` | `0x32e610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveRefsToEntity` | `CPhysical` | `0x31e960` | `0x60f60c` | No | Yes | RemoveRefsToEntity |
| `RemoveRefsToEntity` | `CPhysical` | `0x31e960` | `0x60f68c` | No | Yes | RemoveRefsToEntity |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x60f6a0` | Yes | No |  |
| `RemoveRefsToEntity` | `CPhysical` | `0x31e960` | `0x60f70c` | No | Yes | RemoveRefsToEntity |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9483b8` | — | — | DATA | No | Yes |
| `0x32e61c` | CWorld::RemoveReferencesToDeletedObject | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879d30` | — | — | INDIRECTION | No | Yes |
| `0x8d58b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CWorld::RemoveReferencesToDeletedObject | CWorld | WRITE | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

