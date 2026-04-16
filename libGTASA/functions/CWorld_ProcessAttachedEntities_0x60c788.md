# Function: `ProcessAttachedEntities`

> **Qualified Name:** `CWorld::ProcessAttachedEntities`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60c788` |
| **Signature** | `void ProcessAttachedEntities(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 127 |
| **Body Range** | `0x60c788` .. `0x60c983` |

## Function Metadata

**Comment:**

World.cpp:2388
DWARF DIE: ad4db6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60c788
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void ProcessAttachedEntities(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PositionAttachedEntity @ 0x32c4d0 | CPhysical
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RemoveFromMovingList @ 0x31def0 | CPhysical
 * CALLEE: AddToMovingList @ 0x31b310 | CPhysical
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 * TYPE: RwObject * | RwObject
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: CPhysical * | CPhysical
 * TYPE: RwMatrix * | RwMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* World.cpp:2388
   DWARF DIE: ad4db6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::ProcessAttachedEntities(void)

{
  RwMatrix *pRVar1;
  CPhysical *pCVar2;
  long lVar3;
  CVehiclePool *pCVar4;
  CObjectPool *pCVar5;
  CMatrix *this;
  long lVar6;
  CEntity *pCVar7;
  RwObject *pRVar8;
  int iVar9;
  StorageType *pauVar10;
  StorageType *pauVar11;
  
                    /* Unresolved local var: CVehiclePool * VehPool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CObjectPool * ObjPool@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CObject * pObject@[???] */
  pCVar4 = CPools::ms_pVehiclePool;
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  iVar9 = CPools::ms_pVehiclePool->m_nSize;
  if (iVar9 != 0) {
    lVar6 = (long)iVar9;
    lVar3 = lVar6 * 0xc68;
    do {
      lVar6 = lVar6 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (-1 < (char)pCVar4->m_aFlags[lVar6]) {
        pauVar10 = pCVar4->m_aStorage;
        if ((pauVar10[-1] + lVar3 != (uint8 *)0x0) &&
           (pCVar7 = *(CEntity **)(pauVar10[-1] + lVar3 + 0x150), pCVar7 != (CEntity *)0x0)) {
          pCVar2 = (CPhysical *)(pauVar10[-1] + lVar3);
          pCVar2->m_pNOCollisionVehicle = pCVar7;
          CPhysical::PositionAttachedEntity(pCVar2);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
          pRVar8 = (pCVar2->super_CEntity).m_pRwObject;
          if (pRVar8 != (RwObject *)0x0) {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
            this = (pCVar2->super_CEntity).super_CPlaceable.m_pMat;
            pRVar1 = (RwMatrix *)((long)pRVar8->parent + 0x20);
            if (this == (CMatrix *)0x0) {
              CSimpleTransform::UpdateRwMatrix
                        ((CSimpleTransform *)(pauVar10[-1] + lVar3 + 8),pRVar1);
            }
            else {
              CMatrix::UpdateRwMatrix(this,pRVar1);
            }
          }
          CEntity::UpdateRwFrame((CEntity *)pCVar2);
        }
      }
      iVar9 = iVar9 + -1;
      lVar3 = lVar3 + -0xc68;
    } while (iVar9 != 0);
  }
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
  pCVar5 = CPools::ms_pObjectPool;
                    /* Begin: inline int32 GetSize(CPool<CObject,_CCutsceneObject> * this) */
  iVar9 = CPools::ms_pObjectPool->m_nSize;
  if (iVar9 != 0) {
    lVar6 = (long)iVar9;
    lVar3 = lVar6 * 0x220;
    do {
      lVar6 = lVar6 + -1;
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      if (-1 < (char)pCVar5->m_aFlags[lVar6]) {
        pauVar11 = pCVar5->m_aStorage;
        if ((pauVar11[-1] + lVar3 != (uint8 *)0x0) && (*(long *)(pauVar11[-1] + lVar3 + 0x150) != 0)
           ) {
          pCVar2 = (CPhysical *)(pauVar11[-1] + lVar3);
                    /* Begin: inline void Remove(CEntity * pEntity) */
          (*(pCVar2->super_CEntity).super_CPlaceable._vptr_CPlaceable[4])(pCVar2);
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
          if ((byte)(((byte)(pCVar2->super_CEntity).m_info & 7) - 2) < 3) {
            CPhysical::RemoveFromMovingList(pCVar2);
          }
          CPhysical::PositionAttachedEntity(pCVar2);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
          pRVar8 = (pCVar2->super_CEntity).m_pRwObject;
          if (pRVar8 != (RwObject *)0x0) {
                    /* Begin: lexical_block_8_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
            pRVar1 = (RwMatrix *)((long)pRVar8->parent + 0x20);
            if (*(CMatrix **)(pauVar11[-1] + lVar3 + 0x18) == (CMatrix *)0x0) {
              CSimpleTransform::UpdateRwMatrix
                        ((CSimpleTransform *)(pauVar11[-1] + lVar3 + 8),pRVar1);
            }
            else {
              CMatrix::UpdateRwMatrix(*(CMatrix **)(pauVar11[-1] + lVar3 + 0x18),pRVar1);
            }
          }
          CEntity::UpdateRwFrame((CEntity *)pCVar2);
                    /* Begin: inline void Add(CEntity * pEntity)
                       Begin: inline void UpdateRwMatrix(CEntity * this) */
          pRVar8 = (pCVar2->super_CEntity).m_pRwObject;
          if (pRVar8 != (RwObject *)0x0) {
                    /* Begin: lexical_block_9_0_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
            pRVar1 = (RwMatrix *)((long)pRVar8->parent + 0x20);
            if (*(CMatrix **)(pauVar11[-1] + lVar3 + 0x18) == (CMatrix *)0x0) {
              CSimpleTransform::UpdateRwMatrix
                        ((CSimpleTransform *)(pauVar11[-1] + lVar3 + 8),pRVar1);
            }
            else {
              CMatrix::UpdateRwMatrix(*(CMatrix **)(pauVar11[-1] + lVar3 + 0x18),pRVar1);
            }
          }
          CEntity::UpdateRwFrame((CEntity *)pCVar2);
          (**(code **)(*(long *)(pauVar11[-1] + lVar3) + 0x10))(pCVar2);
          if ((((byte)(pCVar2->super_CEntity).m_info & 3 | 4) != 5) &&
             ((*(uint *)(pauVar11[-1] + lVar3 + 0x28) & 0x40004) == 0)) {
            CPhysical::AddToMovingList(pCVar2);
          }
        }
      }
      iVar9 = iVar9 + -1;
      lVar3 = lVar3 + -0x220;
    } while (iVar9 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60c788` | **COPY** | `(unique, 0x1000038d, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x60c7a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x60c7a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x60c7ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x60c7ac` | **CBRANCH** | `` | `(ram, 0x60c838, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x60c7b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x60c7b8` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x100000e7, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7 | `0x60c7bc` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 8 | `0x60c7c0` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x100000ef, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 9 | `0x60c7c0` | **COPY** | `(unique, 0x1000039d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 10 | `0x60c7c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x60c7c4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x60c7c4` | **MULTIEQUAL** | `(unique, 0x100000e7, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x60c7c4` | **MULTIEQUAL** | `(unique, 0x100000ef, 8)` | `(unique, 0x1000039d, 8), (unique, 0x100003a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x60c7c4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x60c7c4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x60c7c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x60c7c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x60c7c8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x60c7cc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100003bd, 1)` | Signed integer less-than (<) |
| 20 | `0x60c7cc` | **CBRANCH** | `` | `(ram, 0x60c828, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x60c7cc` | **CAST** | `(unique, 0x100003bd, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 22 | `0x60c7d0` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000125, 8)` | Load value from memory address |
| 23 | `0x60c7d0` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x1000038d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x60c7d4` | **PTRADD** | `(unique, 0x100001cd, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x60c7d4` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x60c7d4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001d5, 8), (unique, 0x100000ef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x60c7d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x60c7d8` | **CBRANCH** | `` | `(ram, 0x60c828, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x60c7dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x150, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x60c7dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003be, 8)` | Load value from memory address |
| 31 | `0x60c7dc` | **CAST** | `(unique, 0x100003be, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 32 | `0x60c7e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x60c7e0` | **CBRANCH** | `` | `(ram, 0x60c828, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x60c7e4` | **PTRADD** | `(unique, 0x100001e5, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x60c7e4` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x60c7e4` | **PTRADD** | `(unique, 0x100003c6, 8)` | `(unique, 0x100001ed, 8), (unique, 0x100000ef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x60c7e4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003c6, 8)` | Type cast without changing bit representation |
| 38 | `0x60c7ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 39 | `0x60c7ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x60c7ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x60c7ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x60c7f0` | **CALL** | `` | `(ram, 0x32c4d0, 8), (unique, 0x24100, 8)` | Direct function call |
| 43 | `0x60c7f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x60c7f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x60c7f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x60c7f4` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x60c7f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000135, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x60c7f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x60c7f8` | **CBRANCH** | `` | `(ram, 0x60c820, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x60c7fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x60c7fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x60c800` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x60c800` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x60c800` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x60c800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000205, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x60c804` | **INT_ADD** | `(unique, 0x100003d6, 8)` | `(unique, 0x100003ce, 8), (const, 0x20, 8)` | Integer addition |
| 57 | `0x60c804` | **CAST** | `(unique, 0x100003ce, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 58 | `0x60c804` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003d6, 8)` | Type cast without changing bit representation |
| 59 | `0x60c808` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 60 | `0x60c808` | **CBRANCH** | `` | `(ram, 0x60c814, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x60c80c` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 62 | `0x60c80c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x60c80c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x60c810` | **BRANCH** | `` | `(ram, 0x60c820, 1)` | Unconditional jump to target address |
| 65 | `0x60c818` | **INT_ADD** | `(unique, 0x1000021d, 8)` | `(unique, 0x100000ef, 8), (const, 0x8, 8)` | Integer addition |
| 66 | `0x60c818` | **PTRADD** | `(unique, 0x10000225, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x60c818` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x60c818` | **PTRADD** | `(unique, 0x100003de, 8)` | `(unique, 0x1000022d, 8), (unique, 0x1000021d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x60c818` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003de, 8)` | Type cast without changing bit representation |
| 70 | `0x60c81c` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 71 | `0x60c81c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x60c81c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x60c820` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x60c820` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x60c824` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x100003e6, 8)` | Direct function call |
| 76 | `0x60c824` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x60c824` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x60c824` | **CAST** | `(unique, 0x100003e6, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 79 | `0x60c828` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x60c828` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x60c82c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 82 | `0x60c834` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x60c834` | **CBRANCH** | `` | `(ram, 0x60c7c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 84 | `0x60c834` | **COPY** | `(unique, 0x100003a5, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 85 | `0x60c838` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x60c838` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x60c838` | **COPY** | `(unique, 0x10000395, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 88 | `0x60c844` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x60c844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x60c848` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0x60c848` | **CBRANCH** | `` | `(ram, 0x60c970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x60c84c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 93 | `0x60c854` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x100000f7, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 94 | `0x60c858` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x220, 8)` | Integer multiplication |
| 95 | `0x60c85c` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x100000ff, 8), (const, 0xfffffffffffffde0, 8)` | Integer addition |
| 96 | `0x60c85c` | **COPY** | `(unique, 0x100003ad, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 97 | `0x60c860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x60c860` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x60c860` | **MULTIEQUAL** | `(unique, 0x100000f7, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x60c860` | **MULTIEQUAL** | `(unique, 0x100000ff, 8)` | `(unique, 0x100003ad, 8), (unique, 0x100003b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x60c860` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x60c860` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x60c860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000395, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x60c864` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x60c864` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 106 | `0x60c868` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100003ee, 1)` | Signed integer less-than (<) |
| 107 | `0x60c868` | **CBRANCH** | `` | `(ram, 0x60c960, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x60c868` | **CAST** | `(unique, 0x100003ee, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 109 | `0x60c86c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8)` | Load value from memory address |
| 110 | `0x60c86c` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x60c870` | **PTRADD** | `(unique, 0x1000023d, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x60c870` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x60c870` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000245, 8), (unique, 0x100000ff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x60c874` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x60c874` | **CBRANCH** | `` | `(ram, 0x60c960, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 116 | `0x60c878` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x150, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x60c878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ef, 8)` | Load value from memory address |
| 118 | `0x60c878` | **CAST** | `(unique, 0x100003ef, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 119 | `0x60c87c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 120 | `0x60c87c` | **CBRANCH** | `` | `(ram, 0x60c960, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 121 | `0x60c880` | **PTRADD** | `(unique, 0x10000255, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x60c880` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x60c880` | **PTRADD** | `(unique, 0x100003f7, 8)` | `(unique, 0x1000025d, 8), (unique, 0x100000ff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x60c880` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003f7, 8)` | Type cast without changing bit representation |
| 125 | `0x60c884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000037d, 8)` | Load value from memory address |
| 126 | `0x60c884` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x60c884` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x60c884` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x1000026d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x60c88c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x60c88c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x60c890` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 132 | `0x60c890` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x60c890` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x60c894` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 135 | `0x60c894` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x60c894` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017d, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x60c898` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100003ff, 1), (const, 0x7, 1)` | Bitwise AND |
| 138 | `0x60c898` | **CAST** | `(unique, 0x100003ff, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 139 | `0x60c89c` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 140 | `0x60c8a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000400, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 141 | `0x60c8a8` | **CBRANCH** | `` | `(ram, 0x60c8b4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 142 | `0x60c8a8` | **CAST** | `(unique, 0x10000400, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 143 | `0x60c8b0` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x24100, 8)` | Direct function call |
| 144 | `0x60c8b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x60c8b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x60c8b4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x60c8b4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x60c8b8` | **CALL** | `` | `(ram, 0x32c4d0, 8), (unique, 0x24100, 8)` | Direct function call |
| 149 | `0x60c8b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x60c8b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x60c8bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x60c8bc` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x60c8bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x60c8c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x60c8c0` | **CBRANCH** | `` | `(ram, 0x60c8e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 156 | `0x60c8c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x60c8c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x60c8cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000401, 8)` | Load value from memory address |
| 159 | `0x60c8cc` | **INT_ADD** | `(unique, 0x10000295, 8)` | `(unique, 0x100000ff, 8), (const, 0x18, 8)` | Integer addition |
| 160 | `0x60c8cc` | **PTRADD** | `(unique, 0x1000029d, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x60c8cc` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x1000029d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x60c8cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002a5, 8), (unique, 0x10000295, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x60c8cc` | **CAST** | `(unique, 0x10000401, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 164 | `0x60c8d0` | **INT_ADD** | `(unique, 0x10000411, 8)` | `(unique, 0x10000409, 8), (const, 0x20, 8)` | Integer addition |
| 165 | `0x60c8d0` | **CAST** | `(unique, 0x10000409, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 166 | `0x60c8d0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000411, 8)` | Type cast without changing bit representation |
| 167 | `0x60c8d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 168 | `0x60c8d4` | **CBRANCH** | `` | `(ram, 0x60c8e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 169 | `0x60c8d8` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 170 | `0x60c8d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x60c8d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x60c8dc` | **BRANCH** | `` | `(ram, 0x60c8e8, 1)` | Unconditional jump to target address |
| 173 | `0x60c8e0` | **INT_ADD** | `(unique, 0x100002b5, 8)` | `(unique, 0x100000ff, 8), (const, 0x8, 8)` | Integer addition |
| 174 | `0x60c8e0` | **PTRADD** | `(unique, 0x100002bd, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x60c8e0` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x60c8e0` | **PTRADD** | `(unique, 0x10000419, 8)` | `(unique, 0x100002c5, 8), (unique, 0x100002b5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x60c8e0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000419, 8)` | Type cast without changing bit representation |
| 178 | `0x60c8e4` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 179 | `0x60c8e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x60c8e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x60c8e8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x60c8e8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x60c8ec` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x10000421, 8)` | Direct function call |
| 184 | `0x60c8ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x60c8ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x60c8ec` | **CAST** | `(unique, 0x10000421, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 187 | `0x60c8f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x60c8f0` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x60c8f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x60c8f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 191 | `0x60c8f4` | **CBRANCH** | `` | `(ram, 0x60c91c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 192 | `0x60c8f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x60c8f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x60c900` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000429, 8)` | Load value from memory address |
| 195 | `0x60c900` | **INT_ADD** | `(unique, 0x100002ed, 8)` | `(unique, 0x100000ff, 8), (const, 0x18, 8)` | Integer addition |
| 196 | `0x60c900` | **PTRADD** | `(unique, 0x100002f5, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x60c900` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x60c900` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002fd, 8), (unique, 0x100002ed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x60c900` | **CAST** | `(unique, 0x10000429, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 200 | `0x60c904` | **INT_ADD** | `(unique, 0x10000439, 8)` | `(unique, 0x10000431, 8), (const, 0x20, 8)` | Integer addition |
| 201 | `0x60c904` | **CAST** | `(unique, 0x10000431, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 202 | `0x60c904` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000439, 8)` | Type cast without changing bit representation |
| 203 | `0x60c908` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 204 | `0x60c908` | **CBRANCH** | `` | `(ram, 0x60c914, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 205 | `0x60c90c` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 206 | `0x60c90c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x60c90c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x60c910` | **BRANCH** | `` | `(ram, 0x60c91c, 1)` | Unconditional jump to target address |
| 209 | `0x60c914` | **INT_ADD** | `(unique, 0x1000030d, 8)` | `(unique, 0x100000ff, 8), (const, 0x8, 8)` | Integer addition |
| 210 | `0x60c914` | **PTRADD** | `(unique, 0x10000315, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x60c914` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x60c914` | **PTRADD** | `(unique, 0x10000441, 8)` | `(unique, 0x1000031d, 8), (unique, 0x1000030d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x60c914` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000441, 8)` | Type cast without changing bit representation |
| 214 | `0x60c918` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 215 | `0x60c918` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x60c918` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x60c91c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x60c91c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x60c920` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x10000449, 8)` | Direct function call |
| 220 | `0x60c920` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x60c920` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x60c920` | **CAST** | `(unique, 0x10000449, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 223 | `0x60c924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000451, 8)` | Load value from memory address |
| 224 | `0x60c924` | **PTRADD** | `(unique, 0x1000032d, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x60c924` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x1000032d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x60c924` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000335, 8), (unique, 0x100000ff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x60c924` | **CAST** | `(unique, 0x10000451, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 228 | `0x60c92c` | **INT_ADD** | `(unique, 0x10000459, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 229 | `0x60c92c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x60c92c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000459, 8)` | Type cast without changing bit representation |
| 231 | `0x60c930` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 232 | `0x60c930` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x60c930` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x60c934` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 235 | `0x60c934` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x60c934` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001bd, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x60c93c` | **INT_AND** | `(unique, 0x2a400, 1)` | `(unique, 0x10000461, 1), (const, 0x3, 1)` | Bitwise AND |
| 238 | `0x60c93c` | **INT_OR** | `(unique, 0x2a700, 1)` | `(unique, 0x2a400, 1), (const, 0x4, 1)` | Bitwise OR |
| 239 | `0x60c93c` | **CAST** | `(unique, 0x10000461, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 240 | `0x60c940` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x2a700, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 241 | `0x60c944` | **CBRANCH** | `` | `(ram, 0x60c960, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x60c94c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000462, 8)` | Load value from memory address |
| 243 | `0x60c94c` | **INT_ADD** | `(unique, 0x10000355, 8)` | `(unique, 0x100000ff, 8), (const, 0x28, 8)` | Integer addition |
| 244 | `0x60c94c` | **PTRADD** | `(unique, 0x1000035d, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x60c94c` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x60c94c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000365, 8), (unique, 0x10000355, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x60c94c` | **CAST** | `(unique, 0x10000462, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 248 | `0x60c950` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x40004, 4)` | Bitwise AND |
| 249 | `0x60c954` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 250 | `0x60c954` | **CBRANCH** | `` | `(ram, 0x60c960, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 251 | `0x60c95c` | **CALL** | `` | `(ram, 0x31b310, 8), (unique, 0x24100, 8)` | Direct function call |
| 252 | `0x60c95c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x60c95c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x60c960` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x60c960` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x60c964` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 257 | `0x60c96c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 258 | `0x60c96c` | **CBRANCH** | `` | `(ram, 0x60c860, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 259 | `0x60c96c` | **COPY** | `(unique, 0x100003b5, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 260 | `0x60c970` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x60c970` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x60c980` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 263 | `0x60c980` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 264 | `0x60c980` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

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
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pauVar11 | (register, 0x40c0, 8) | ? | — | 144 | 1332 | 1188 |
| pauVar10 | (register, 0x40c0, 8) | ? | — | 60 | 1293 | 1233 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 37 | 949 | 912 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 121 | 957 | 836 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 110 | 949 | 839 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 313 | 957 | 644 |
| iVar9 | (register, 0x40a8, 4) | ? | — | 110 | 949 | 839 |
| iVar9 | (register, 0x40a8, 4) | ? | — | 313 | 957 | 644 |
| pRVar8 | (register, 0x4040, 8) | ? | — | 87 | 1265 | 1178 |
| pRVar8 | (register, 0x4040, 8) | ? | — | 202 | 1276 | 1074 |
| pRVar8 | (register, 0x4040, 8) | ? | — | 232 | 1279 | 1047 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 71 | 83 | 12 |
| lVar6 | (unique, 0x100000e7, 8) | ? | — | 43 | 976 | 933 |
| lVar6 | (unique, 0x100000f7, 8) | ? | — | 127 | 980 | 853 |
| lVar6 | (register, 0x4040, 8) | ? | — | 41 | 976 | 935 |
| lVar6 | (register, 0x4040, 8) | ? | — | 125 | 980 | 855 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 43 | 976 | 933 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 127 | 980 | 853 |
| this | (register, 0x4000, 8) | ? | — | 93 | 104 | 11 |
| pCVar5 | (unique, 0x10000395, 8) | ? | — | 1269 | 1339 | 70 |
| pCVar4 | (unique, 0x1000038d, 8) | ? | — | 1260 | 1338 | 78 |
| lVar3 | (unique, 0x100000ef, 8) | ? | — | 45 | 1292 | 1247 |
| lVar3 | (unique, 0x100000ff, 8) | ? | — | 129 | 1331 | 1202 |
| lVar3 | (unique, 0x1000039d, 8) | ? | — | 977 | 1340 | 363 |
| lVar3 | (unique, 0x100003a5, 8) | ? | — | 977 | 1341 | 364 |
| lVar3 | (unique, 0x100003ad, 8) | ? | — | 981 | 1342 | 361 |
| lVar3 | (unique, 0x100003b5, 8) | ? | — | 981 | 1343 | 362 |
| pCVar2 | (unique, 0x24100, 8) | ? | — | 85 | 1350 | 1265 |
| pCVar2 | (unique, 0x24100, 8) | ? | — | 172 | 1365 | 1193 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 104 | 1348 | 1244 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 226 | 1358 | 1132 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 256 | 1363 | 1107 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar9 | (register, 0x40a8, 4) | 0x60c7c4 | INT_ADD@0x60c82c |
| iVar9 | (register, 0x40a8, 4) | 0x60c860 | INT_ADD@0x60c964 |
| lVar6 | (unique, 0x100000e7, 8) | 0x60c7c4 | INT_ADD@0x60c7b8 |
| lVar6 | (unique, 0x100000f7, 8) | 0x60c860 | INT_ADD@0x60c854 |
| lVar3 | (unique, 0x100000ef, 8) | 0x60c7c4 | INT_ADD@0x60c7c0, PTRADD@0x60c7d4, PTRADD@0x60c7e4, INT_ADD@0x60c818 |
| lVar3 | (unique, 0x100000ff, 8) | 0x60c860 | INT_ADD@0x60c85c, PTRADD@0x60c870, PTRADD@0x60c880, INT_ADD@0x60c8cc, INT_ADD@0x60c8e0,... |

### SSA Def-Use Graph

Nodes: 32 | Edges: 119

## Decompiler AST

Nodes: 562 | Edges: 561

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60c788 | — |
| block_1 | BlockNode | B1 | 0x60c7b0 | — |
| block_2 | BlockNode | B2 | 0x60c7c4 | — |
| block_3 | BlockNode | B3 | 0x60c7d0 | — |
| block_4 | BlockNode | B4 | 0x60c7dc | — |
| block_5 | BlockNode | B5 | 0x60c7e4 | — |
| block_6 | BlockNode | B6 | 0x60c7fc | — |
| block_7 | BlockNode | B7 | 0x60c814 | — |
| block_8 | BlockNode | B8 | 0x60c80c | — |
| block_9 | BlockNode | B9 | 0x60c820 | — |
| block_10 | BlockNode | B10 | 0x60c828 | — |
| block_11 | BlockNode | B11 | 0x60c838 | — |
| block_12 | BlockNode | B12 | 0x60c84c | — |
| block_13 | BlockNode | B13 | 0x60c860 | — |
| block_14 | BlockNode | B14 | 0x60c86c | — |
| block_15 | BlockNode | B15 | 0x60c878 | — |
| block_16 | BlockNode | B16 | 0x60c880 | — |
| block_17 | BlockNode | B17 | 0x60c8ac | — |
| block_18 | BlockNode | B18 | 0x60c8b4 | — |
| block_19 | BlockNode | B19 | 0x60c8c4 | — |
| block_20 | BlockNode | B20 | 0x60c8e0 | — |
| block_21 | BlockNode | B21 | 0x60c8d8 | — |
| block_22 | BlockNode | B22 | 0x60c8e8 | — |
| block_23 | BlockNode | B23 | 0x60c8f8 | — |
| block_24 | BlockNode | B24 | 0x60c914 | — |
| block_25 | BlockNode | B25 | 0x60c90c | — |
| block_26 | BlockNode | B26 | 0x60c91c | — |
| block_27 | BlockNode | B27 | 0x60c948 | — |
| block_28 | BlockNode | B28 | 0x60c958 | — |
| block_29 | BlockNode | B29 | 0x60c960 | — |
| block_30 | BlockNode | B30 | 0x60c970 | — |
| stmt_0 | StmtNode | assignment | 0x60c788 | 0 |
| expr_1 | ExprNode | (unique, 0x1000038d, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x60c7a8 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60c7a8 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x60c7ac | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x60c7ac | 4 |
| expr_9 | ExprNode | None (ram, 0x60c838, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x60c7b0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x60c7b8 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000e7, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x60c7bc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x60c7c0 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000ef, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x60c7c0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000039d, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x60c7c4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x60c7c4 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x60c7c4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x60c7c4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x1000039d, 8), (unique, 0x100003a5, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x60c7c4 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x60c7c4 | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x60c7c4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000038d, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x60c7c8 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_36 | StmtNode | load | 0x60c7c8 | 18 |
| expr_37 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x60c7cc | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100003bd, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x60c7cc | 20 |
| expr_41 | ExprNode | None (ram, 0x60c828, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x60c7cc | 21 |
| expr_43 | ExprNode | (unique, 0x100003bd, 1) (unique, 0x4b700, 1) | — | — |
| stmt_44 | StmtNode | load | 0x60c7d0 | 22 |
| expr_45 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x10000125, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x60c7d0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000038d, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x60c7d4 | 24 |
| expr_49 | ExprNode | (unique, 0x100001cd, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_50 | StmtNode | assignment | 0x60c7d4 | 25 |
| expr_51 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x60c7d4 | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001d5, 8), (unique, 0x100000ef, 8), (const... | — | — |
| stmt_54 | StmtNode | assignment | 0x60c7d8 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x60c7d8 | 28 |
| expr_57 | ExprNode | None (ram, 0x60c828, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x60c7dc | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x150, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | load | 0x60c7dc | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003be, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x60c7dc | 31 |
| expr_63 | ExprNode | (unique, 0x100003be, 8) (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x60c7e0 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x60c7e0 | 33 |
| expr_67 | ExprNode | None (ram, 0x60c828, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x60c7e4 | 34 |
| expr_69 | ExprNode | (unique, 0x100001e5, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_70 | StmtNode | assignment | 0x60c7e4 | 35 |
| expr_71 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x60c7e4 | 36 |
| expr_73 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100001ed, 8), (unique, 0x100000ef, 8), (co... | — | — |
| stmt_74 | StmtNode | assignment | 0x60c7e4 | 37 |
| expr_75 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003c6, 8) | — | — |
| stmt_76 | StmtNode | store | 0x60c7ec | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x60c7ec | 39 |
| expr_79 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x53, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x60c7ec | 40 |
| expr_81 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x53, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x60c7ec | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x180, 8) | — | — |
| stmt_84 | StmtNode | call | 0x60c7f0 | 42 |
| expr_85 | ExprNode | None (ram, 0x32c4d0, 8), (unique, 0x24100, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x60c7f0 | 43 |
| expr_87 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x55, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x60c7f0 | 44 |
| expr_89 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x55, 4) | — | — |
| stmt_90 | StmtNode | load | 0x60c7f4 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x60c7f4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000135, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x60c7f4 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000135, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x60c7f8 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x60c7f8 | 49 |
| expr_99 | ExprNode | None (ram, 0x60c820, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | load | 0x60c7fc | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x60c7fc | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x60c800 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x60c800 | 53 |
| expr_107 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x60c800 | 54 |
| expr_109 | ExprNode | (unique, 0x10000205, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x60c800 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000205, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x60c804 | 56 |
| expr_113 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100003ce, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x60c804 | 57 |
| expr_115 | ExprNode | (unique, 0x100003ce, 8) (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x60c804 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003d6, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x60c808 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x60c808 | 60 |
| expr_121 | ExprNode | None (ram, 0x60c814, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | call | 0x60c80c | 61 |
| expr_123 | ExprNode | None (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x60c80c | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x68, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x60c80c | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x68, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x60c810 | 64 |
| expr_129 | ExprNode | None (ram, 0x60c820, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x60c818 | 65 |
| expr_131 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x100000ef, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x60c818 | 66 |
| expr_133 | ExprNode | (unique, 0x10000225, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_134 | StmtNode | assignment | 0x60c818 | 67 |
| expr_135 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000225, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x60c818 | 68 |
| expr_137 | ExprNode | (unique, 0x100003de, 8) (unique, 0x1000022d, 8), (unique, 0x1000021d, 8), (co... | — | — |
| stmt_138 | StmtNode | assignment | 0x60c818 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003de, 8) | — | — |
| stmt_140 | StmtNode | call | 0x60c81c | 70 |
| expr_141 | ExprNode | None (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x60c81c | 71 |
| expr_143 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x17a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x60c81c | 72 |
| expr_145 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x17a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x60c820 | 73 |
| expr_147 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x60c820 | 74 |
| expr_149 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_150 | StmtNode | call | 0x60c824 | 75 |
| expr_151 | ExprNode | None (ram, 0x329750, 8), (unique, 0x100003e6, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x60c824 | 76 |
| expr_153 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x6c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x60c824 | 77 |
| expr_155 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x6c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x60c824 | 78 |
| expr_157 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x24100, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x60c828 | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_160 | StmtNode | assignment | 0x60c828 | 80 |
| expr_161 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_162 | StmtNode | assignment | 0x60c82c | 81 |
| expr_163 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x60c834 | 82 |
| expr_165 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x60c834 | 83 |
| expr_167 | ExprNode | None (ram, 0x60c7c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x60c834 | 84 |
| expr_169 | ExprNode | (unique, 0x100003a5, 8) (register, 0x40b8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x60c838 | 85 |
| expr_171 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x60c838 | 86 |
| expr_173 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x60c838 | 87 |
| expr_175 | ExprNode | (unique, 0x10000395, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x60c844 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x60c844 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bd0, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x60c848 | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x60c848 | 91 |
| expr_183 | ExprNode | None (ram, 0x60c970, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x60c84c | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x60c854 | 93 |
| expr_187 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000f7, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x60c858 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x220, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x60c85c | 95 |
| expr_191 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000ff, 8), (const, 0xfffffffffffffde0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x60c85c | 96 |
| expr_193 | ExprNode | (unique, 0x100003ad, 8) (register, 0x4040, 8) | — | — |
| stmt_194 | StmtNode | load | 0x60c860 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x60c860 | 98 |
| expr_197 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x60c860 | 99 |
| expr_199 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x60c860 | 100 |
| expr_201 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100003ad, 8), (unique, 0x100003b5, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x60c860 | 101 |
| expr_203 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x60c860 | 102 |
| expr_205 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x60c860 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000395, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x60c864 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_210 | StmtNode | load | 0x60c864 | 105 |
| expr_211 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x60c868 | 106 |
| expr_213 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100003ee, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x60c868 | 107 |
| expr_215 | ExprNode | None (ram, 0x60c960, 1), (unique, 0x30c00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x60c868 | 108 |
| expr_217 | ExprNode | (unique, 0x100003ee, 1) (unique, 0x4b700, 1) | — | — |
| stmt_218 | StmtNode | load | 0x60c86c | 109 |
| expr_219 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x1000016d, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x60c86c | 110 |
| expr_221 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000395, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x60c870 | 111 |
| expr_223 | ExprNode | (unique, 0x1000023d, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_224 | StmtNode | assignment | 0x60c870 | 112 |
| expr_225 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x60c870 | 113 |
| expr_227 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000245, 8), (unique, 0x100000ff, 8), (const... | — | — |
| stmt_228 | StmtNode | assignment | 0x60c874 | 114 |
| expr_229 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x60c874 | 115 |
| expr_231 | ExprNode | None (ram, 0x60c960, 1), (unique, 0x31600, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x60c878 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x150, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | load | 0x60c878 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003ef, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x60c878 | 118 |
| expr_237 | ExprNode | (unique, 0x100003ef, 8) (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x60c87c | 119 |
| expr_239 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x60c87c | 120 |
| expr_241 | ExprNode | None (ram, 0x60c960, 1), (unique, 0x31600, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x60c880 | 121 |
| expr_243 | ExprNode | (unique, 0x10000255, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_244 | StmtNode | assignment | 0x60c880 | 122 |
| expr_245 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x60c880 | 123 |
| expr_247 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x1000025d, 8), (unique, 0x100000ff, 8), (co... | — | — |
| stmt_248 | StmtNode | assignment | 0x60c880 | 124 |
| expr_249 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003f7, 8) | — | — |
| stmt_250 | StmtNode | load | 0x60c884 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000037d, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x60c884 | 126 |
| expr_253 | ExprNode | (unique, 0x10000175, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x60c884 | 127 |
| expr_255 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x60c884 | 128 |
| expr_257 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x1000026d, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | load | 0x60c88c | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x60c88c | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | call | 0x60c890 | 131 |
| expr_263 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x60c890 | 132 |
| expr_265 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xac, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x60c890 | 133 |
| expr_267 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xac, 4) | — | — |
| stmt_268 | StmtNode | load | 0x60c894 | 134 |
| expr_269 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x60c894 | 135 |
| expr_271 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x60c894 | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017d, 8), (const, 0x5a, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x60c898 | 137 |
| expr_275 | ExprNode | (unique, 0x24300, 1) (unique, 0x100003ff, 1), (const, 0x7, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x60c898 | 138 |
| expr_277 | ExprNode | (unique, 0x100003ff, 1) (unique, 0x4a100, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x60c89c | 139 |
| expr_279 | ExprNode | (unique, 0x78c00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x60c8a8 | 140 |
| expr_281 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000400, 1), (const, 0x3, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x60c8a8 | 141 |
| expr_283 | ExprNode | None (ram, 0x60c8b4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x60c8a8 | 142 |
| expr_285 | ExprNode | (unique, 0x10000400, 1) (unique, 0x78c00, 1) | — | — |
| stmt_286 | StmtNode | call | 0x60c8b0 | 143 |
| expr_287 | ExprNode | None (ram, 0x31def0, 8), (unique, 0x24100, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x60c8b0 | 144 |
| expr_289 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xc5, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x60c8b0 | 145 |
| expr_291 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xc5, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x60c8b4 | 146 |
| expr_293 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x60c8b4 | 147 |
| expr_295 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_296 | StmtNode | call | 0x60c8b8 | 148 |
| expr_297 | ExprNode | None (ram, 0x32c4d0, 8), (unique, 0x24100, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x60c8b8 | 149 |
| expr_299 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xc8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x60c8b8 | 150 |
| expr_301 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xc8, 4) | — | — |
| stmt_302 | StmtNode | load | 0x60c8bc | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x60c8bc | 152 |
| expr_305 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x60c8bc | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018d, 8), (const, 0x20, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x60c8c0 | 154 |
| expr_309 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x60c8c0 | 155 |
| expr_311 | ExprNode | None (ram, 0x60c8e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_312 | StmtNode | load | 0x60c8c4 | 156 |
| expr_313 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x60c8c4 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | load | 0x60c8cc | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000401, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x60c8cc | 159 |
| expr_319 | ExprNode | (unique, 0x10000295, 8) (unique, 0x100000ff, 8), (const, 0x18, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x60c8cc | 160 |
| expr_321 | ExprNode | (unique, 0x1000029d, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_322 | StmtNode | assignment | 0x60c8cc | 161 |
| expr_323 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x1000029d, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x60c8cc | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a5, 8), (unique, 0x10000295, 8), (const,... | — | — |
| stmt_326 | StmtNode | assignment | 0x60c8cc | 163 |
| expr_327 | ExprNode | (unique, 0x10000401, 8) (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x60c8d0 | 164 |
| expr_329 | ExprNode | (unique, 0x10000411, 8) (unique, 0x10000409, 8), (const, 0x20, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x60c8d0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000409, 8) (register, 0x4048, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x60c8d0 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000411, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x60c8d4 | 167 |
| expr_335 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x60c8d4 | 168 |
| expr_337 | ExprNode | None (ram, 0x60c8e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_338 | StmtNode | call | 0x60c8d8 | 169 |
| expr_339 | ExprNode | None (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x60c8d8 | 170 |
| expr_341 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xe2, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x60c8d8 | 171 |
| expr_343 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xe2, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x60c8dc | 172 |
| expr_345 | ExprNode | None (ram, 0x60c8e8, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x60c8e0 | 173 |
| expr_347 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100000ff, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x60c8e0 | 174 |
| expr_349 | ExprNode | (unique, 0x100002bd, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_350 | StmtNode | assignment | 0x60c8e0 | 175 |
| expr_351 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100002bd, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x60c8e0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000419, 8) (unique, 0x100002c5, 8), (unique, 0x100002b5, 8), (co... | — | — |
| stmt_354 | StmtNode | assignment | 0x60c8e0 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000419, 8) | — | — |
| stmt_356 | StmtNode | call | 0x60c8e4 | 178 |
| expr_357 | ExprNode | None (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x60c8e4 | 179 |
| expr_359 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x16a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x60c8e4 | 180 |
| expr_361 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x16a, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x60c8e8 | 181 |
| expr_363 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x60c8e8 | 182 |
| expr_365 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_366 | StmtNode | call | 0x60c8ec | 183 |
| expr_367 | ExprNode | None (ram, 0x329750, 8), (unique, 0x10000421, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x60c8ec | 184 |
| expr_369 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xe6, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x60c8ec | 185 |
| expr_371 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xe6, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x60c8ec | 186 |
| expr_373 | ExprNode | (unique, 0x10000421, 8) (unique, 0x24100, 8) | — | — |
| stmt_374 | StmtNode | load | 0x60c8f0 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x60c8f0 | 188 |
| expr_377 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x60c8f0 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a5, 8), (const, 0x20, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x60c8f4 | 190 |
| expr_381 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x60c8f4 | 191 |
| expr_383 | ExprNode | None (ram, 0x60c91c, 1), (unique, 0x31600, 1) | — | — |
| stmt_384 | StmtNode | load | 0x60c8f8 | 192 |
| expr_385 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x60c8f8 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | load | 0x60c900 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000429, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x60c900 | 195 |
| expr_391 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100000ff, 8), (const, 0x18, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x60c900 | 196 |
| expr_393 | ExprNode | (unique, 0x100002f5, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_394 | StmtNode | assignment | 0x60c900 | 197 |
| expr_395 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x100002f5, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x60c900 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002fd, 8), (unique, 0x100002ed, 8), (const,... | — | — |
| stmt_398 | StmtNode | assignment | 0x60c900 | 199 |
| expr_399 | ExprNode | (unique, 0x10000429, 8) (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x60c904 | 200 |
| expr_401 | ExprNode | (unique, 0x10000439, 8) (unique, 0x10000431, 8), (const, 0x20, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x60c904 | 201 |
| expr_403 | ExprNode | (unique, 0x10000431, 8) (register, 0x4048, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x60c904 | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000439, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x60c908 | 203 |
| expr_407 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x60c908 | 204 |
| expr_409 | ExprNode | None (ram, 0x60c914, 1), (unique, 0x31600, 1) | — | — |
| stmt_410 | StmtNode | call | 0x60c90c | 205 |
| expr_411 | ExprNode | None (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x60c90c | 206 |
| expr_413 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x100, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x60c90c | 207 |
| expr_415 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x100, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x60c910 | 208 |
| expr_417 | ExprNode | None (ram, 0x60c91c, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x60c914 | 209 |
| expr_419 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x100000ff, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x60c914 | 210 |
| expr_421 | ExprNode | (unique, 0x10000315, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_422 | StmtNode | assignment | 0x60c914 | 211 |
| expr_423 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000315, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x60c914 | 212 |
| expr_425 | ExprNode | (unique, 0x10000441, 8) (unique, 0x1000031d, 8), (unique, 0x1000030d, 8), (co... | — | — |
| stmt_426 | StmtNode | assignment | 0x60c914 | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000441, 8) | — | — |
| stmt_428 | StmtNode | call | 0x60c918 | 214 |
| expr_429 | ExprNode | None (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x60c918 | 215 |
| expr_431 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x161, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x60c918 | 216 |
| expr_433 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x161, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x60c91c | 217 |
| expr_435 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x60c91c | 218 |
| expr_437 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_438 | StmtNode | call | 0x60c920 | 219 |
| expr_439 | ExprNode | None (ram, 0x329750, 8), (unique, 0x10000449, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x60c920 | 220 |
| expr_441 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x104, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x60c920 | 221 |
| expr_443 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x104, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x60c920 | 222 |
| expr_445 | ExprNode | (unique, 0x10000449, 8) (unique, 0x24100, 8) | — | — |
| stmt_446 | StmtNode | load | 0x60c924 | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000451, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x60c924 | 224 |
| expr_449 | ExprNode | (unique, 0x1000032d, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_450 | StmtNode | assignment | 0x60c924 | 225 |
| expr_451 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000032d, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x60c924 | 226 |
| expr_453 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000335, 8), (unique, 0x100000ff, 8), (const,... | — | — |
| stmt_454 | StmtNode | assignment | 0x60c924 | 227 |
| expr_455 | ExprNode | (unique, 0x10000451, 8) (unique, 0xe300, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x60c92c | 228 |
| expr_457 | ExprNode | (unique, 0x10000459, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_458 | StmtNode | load | 0x60c92c | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x60c92c | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000459, 8) | — | — |
| stmt_462 | StmtNode | call | 0x60c930 | 231 |
| expr_463 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x60c930 | 232 |
| expr_465 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x10f, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x60c930 | 233 |
| expr_467 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x10f, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60c788 | (unique, 0x1000038d, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x1000038d, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x60c7a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x60c7a8 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 3 | 0x60c7ac | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x60c7ac | if ((unique, 0x31500, 1)) goto (ram, 0x60c838, 1) |  | (ram, 0x60c838, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x60c7b0 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x60c7b8 | (register, 0x40b0, 8) = (unique, 0x100000e7, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (unique, 0x100000e7, 8), (const, 0xffffffffffffffff, 8) | exact |
| 7 | 0x60c7bc | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0xc68, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 8 | 0x60c7c0 | (register, 0x40b8, 8) = (unique, 0x100000ef, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x40b8, 8) | (unique, 0x100000ef, 8), (const, 0xfffffffffffff398, 8) | exact |
| 9 | 0x60c7c0 | (unique, 0x1000039d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000039d, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x60c7c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x60c7c4 | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 12 | 0x60c7c4 | (unique, 0x100000e7, 8) = phi((register, 0x4040, 8), (register, 0x40b0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 13 | 0x60c7c4 | (unique, 0x100000ef, 8) = phi((unique, 0x1000039d, 8), (unique, 0x100003a5, 8)) | (unique, 0x100000ef, 8) | (unique, 0x1000039d, 8), (unique, 0x100003a5, 8) | inferred |
| 14 | 0x60c7c4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 15 | 0x60c7c4 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 16 | 0x60c7c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038d, 8), (const, 0x8, 8) | inferred |
| 17 | 0x60c7c8 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 18 | 0x60c7c8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x60c7cc | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100003bd, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100003bd, 1) | inferred |
| 20 | 0x60c7cc | if ((unique, 0x30c00, 1)) goto (ram, 0x60c828, 1) |  | (ram, 0x60c828, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x60c7cc | (unique, 0x100003bd, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100003bd, 1) | (unique, 0x4b700, 1) | inferred |
| 22 | 0x60c7d0 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x10000125, 8) | exact |
| 23 | 0x60c7d0 | (unique, 0x10000125, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000038d, 8), (const, 0x0, 8) | inferred |
| 24 | 0x60c7d4 | (unique, 0x100001cd, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100001cd, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 25 | 0x60c7d4 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 26 | 0x60c7d4 | (unique, 0x24100, 8) = ptradd((unique, 0x100001d5, 8), (unique, 0x100000ef, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100001d5, 8), (unique, 0x100000ef, 8), (const, 0x1, 8) | inferred |
| 27 | 0x60c7d8 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 28 | 0x60c7d8 | if ((unique, 0x31600, 1)) goto (ram, 0x60c828, 1) |  | (ram, 0x60c828, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x60c7dc | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x150, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x150, 8), (const, 0x1, 8) | inferred |
| 30 | 0x60c7dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003be, 8) | exact |
| 31 | 0x60c7dc | (unique, 0x100003be, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003be, 8) | (unique, 0xc200, 8) | inferred |
| 32 | 0x60c7e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x60c7e0 | if ((unique, 0x31600, 1)) goto (ram, 0x60c828, 1) |  | (ram, 0x60c828, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x60c7e4 | (unique, 0x100001e5, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100001e5, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 35 | 0x60c7e4 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 36 | 0x60c7e4 | (unique, 0x100003c6, 8) = ptradd((unique, 0x100001ed, 8), (unique, 0x100000ef, 8), (const, 0x1, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100001ed, 8), (unique, 0x100000ef, 8), (const, 0x1, 8) | inferred |
| 37 | 0x60c7e4 | (unique, 0x24100, 8) = cast((unique, 0x100003c6, 8)) | (unique, 0x24100, 8) | (unique, 0x100003c6, 8) | inferred |
| 38 | 0x60c7ec | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 39 | 0x60c7ec | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x53, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x53, 4) | inferred |
| 40 | 0x60c7ec | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x53, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x53, 4) | inferred |
| 41 | 0x60c7ec | (unique, 0xc200, 8) = ptrsub((unique, 0x24100, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x180, 8) | inferred |
| 42 | 0x60c7f0 | (ram, 0x32c4d0, 8)((unique, 0x24100, 8)) |  | (ram, 0x32c4d0, 8), (unique, 0x24100, 8) | inferred |
| 43 | 0x60c7f0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x55, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x55, 4) | inferred |
| 44 | 0x60c7f0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x55, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x55, 4) | inferred |
| 45 | 0x60c7f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x60c7f4 | (unique, 0x10000135, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 47 | 0x60c7f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000135, 8), (const, 0x20, 8) | inferred |
| 48 | 0x60c7f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x60c7f8 | if ((unique, 0x31600, 1)) goto (ram, 0x60c820, 1) |  | (ram, 0x60c820, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x60c7fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x60c7fc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 52 | 0x60c800 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x60c800 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 54 | 0x60c800 | (unique, 0x10000205, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 55 | 0x60c800 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000205, 8), (const, 0x18, 8) | inferred |
| 56 | 0x60c804 | (unique, 0x100003d6, 8) = (unique, 0x100003ce, 8) + (const, 0x20, 8) | (unique, 0x100003d6, 8) | (unique, 0x100003ce, 8), (const, 0x20, 8) | exact |
| 57 | 0x60c804 | (unique, 0x100003ce, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003ce, 8) | (register, 0x4040, 8) | inferred |
| 58 | 0x60c804 | (unique, 0x23700, 8) = cast((unique, 0x100003d6, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d6, 8) | inferred |
| 59 | 0x60c808 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x60c808 | if ((unique, 0x31600, 1)) goto (ram, 0x60c814, 1) |  | (ram, 0x60c814, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x60c80c | (ram, 0x323af0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x60c80c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x68, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x68, 4) | inferred |
| 63 | 0x60c80c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x68, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x68, 4) | inferred |
| 64 | 0x60c810 | branch((ram, 0x60c820, 1)) |  | (ram, 0x60c820, 1) | inferred |
| 65 | 0x60c818 | (unique, 0x1000021d, 8) = (unique, 0x100000ef, 8) + (const, 0x8, 8) | (unique, 0x1000021d, 8) | (unique, 0x100000ef, 8), (const, 0x8, 8) | exact |
| 66 | 0x60c818 | (unique, 0x10000225, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000225, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 67 | 0x60c818 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 68 | 0x60c818 | (unique, 0x100003de, 8) = ptradd((unique, 0x1000022d, 8), (unique, 0x1000021d, 8), (const, 0x1, 8)) | (unique, 0x100003de, 8) | (unique, 0x1000022d, 8), (unique, 0x1000021d, 8), (const, 0x1, 8) | inferred |
| 69 | 0x60c818 | (unique, 0x23700, 8) = cast((unique, 0x100003de, 8)) | (unique, 0x23700, 8) | (unique, 0x100003de, 8) | inferred |
| 70 | 0x60c81c | (ram, 0x326c20, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x60c81c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x17a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x17a, 4) | inferred |
| 72 | 0x60c81c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x17a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x17a, 4) | inferred |
| 73 | 0x60c820 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 74 | 0x60c820 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 75 | 0x60c824 | (ram, 0x329750, 8)((unique, 0x100003e6, 8)) |  | (ram, 0x329750, 8), (unique, 0x100003e6, 8) | inferred |
| 76 | 0x60c824 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x6c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x6c, 4) | inferred |
| 77 | 0x60c824 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x6c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x6c, 4) | inferred |
| 78 | 0x60c824 | (unique, 0x100003e6, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100003e6, 8) | (unique, 0x24100, 8) | inferred |
| 79 | 0x60c828 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 80 | 0x60c828 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 81 | 0x60c82c | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 82 | 0x60c834 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 83 | 0x60c834 | if ((unique, 0x31300, 1)) goto (ram, 0x60c7c4, 1) |  | (ram, 0x60c7c4, 1), (unique, 0x31300, 1) | inferred |
| 84 | 0x60c834 | (unique, 0x100003a5, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100003a5, 8) | (register, 0x40b8, 8) | inferred |
| 85 | 0x60c838 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 86 | 0x60c838 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 87 | 0x60c838 | (unique, 0x10000395, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x10000395, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 88 | 0x60c844 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x60c844 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd0, 8), (const, 0x10, 8) | inferred |
| 90 | 0x60c848 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 91 | 0x60c848 | if ((unique, 0x31500, 1)) goto (ram, 0x60c970, 1) |  | (ram, 0x60c970, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x60c84c | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 93 | 0x60c854 | (register, 0x40b0, 8) = (unique, 0x100000f7, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (unique, 0x100000f7, 8), (const, 0xffffffffffffffff, 8) | exact |
| 94 | 0x60c858 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x220, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x220, 8) | inferred |
| 95 | 0x60c85c | (register, 0x40b8, 8) = (unique, 0x100000ff, 8) + (const, 0xfffffffffffffde0, 8) | (register, 0x40b8, 8) | (unique, 0x100000ff, 8), (const, 0xfffffffffffffde0, 8) | exact |
| 96 | 0x60c85c | (unique, 0x100003ad, 8) = copy((register, 0x4040, 8)) | (unique, 0x100003ad, 8) | (register, 0x4040, 8) | inferred |
| 97 | 0x60c860 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x60c860 | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 99 | 0x60c860 | (unique, 0x100000f7, 8) = phi((register, 0x4040, 8), (register, 0x40b0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 100 | 0x60c860 | (unique, 0x100000ff, 8) = phi((unique, 0x100003ad, 8), (unique, 0x100003b5, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100003ad, 8), (unique, 0x100003b5, 8) | inferred |
| 101 | 0x60c860 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 102 | 0x60c860 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 103 | 0x60c860 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000395, 8), (const, 0x8, 8) | inferred |
| 104 | 0x60c864 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 105 | 0x60c864 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 106 | 0x60c868 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100003ee, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100003ee, 1) | inferred |
| 107 | 0x60c868 | if ((unique, 0x30c00, 1)) goto (ram, 0x60c960, 1) |  | (ram, 0x60c960, 1), (unique, 0x30c00, 1) | inferred |
| 108 | 0x60c868 | (unique, 0x100003ee, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100003ee, 1) | (unique, 0x4b700, 1) | inferred |
| 109 | 0x60c86c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x1000016d, 8) | exact |
| 110 | 0x60c86c | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000395, 8), (const, 0x0, 8) | inferred |
| 111 | 0x60c870 | (unique, 0x1000023d, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x1000023d, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 112 | 0x60c870 | (unique, 0x10000245, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 113 | 0x60c870 | (unique, 0x24100, 8) = ptradd((unique, 0x10000245, 8), (unique, 0x100000ff, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000245, 8), (unique, 0x100000ff, 8), (const, 0x1, 8) | inferred |
| 114 | 0x60c874 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 115 | 0x60c874 | if ((unique, 0x31600, 1)) goto (ram, 0x60c960, 1) |  | (ram, 0x60c960, 1), (unique, 0x31600, 1) | inferred |
| 116 | 0x60c878 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x150, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x150, 8), (const, 0x1, 8) | inferred |
| 117 | 0x60c878 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003ef, 8) | exact |
| 118 | 0x60c878 | (unique, 0x100003ef, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003ef, 8) | (unique, 0xc200, 8) | inferred |
| 119 | 0x60c87c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 120 | 0x60c87c | if ((unique, 0x31600, 1)) goto (ram, 0x60c960, 1) |  | (ram, 0x60c960, 1), (unique, 0x31600, 1) | inferred |
| 121 | 0x60c880 | (unique, 0x10000255, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x10000255, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 122 | 0x60c880 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 123 | 0x60c880 | (unique, 0x100003f7, 8) = ptradd((unique, 0x1000025d, 8), (unique, 0x100000ff, 8), (const, 0x1, 8)) | (unique, 0x100003f7, 8) | (unique, 0x1000025d, 8), (unique, 0x100000ff, 8), (const, 0x1, 8) | inferred |
| 124 | 0x60c880 | (unique, 0x24100, 8) = cast((unique, 0x100003f7, 8)) | (unique, 0x24100, 8) | (unique, 0x100003f7, 8) | inferred |
| 125 | 0x60c884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000037d, 8) | exact |
| 126 | 0x60c884 | (unique, 0x10000175, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 127 | 0x60c884 | (unique, 0x1000026d, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 128 | 0x60c884 | (unique, 0x1000037d, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0x1000026d, 8), (const, 0x0, 8) | inferred |
| 129 | 0x60c88c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x60c88c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 131 | 0x60c890 | (register, 0x4040, 8)((unique, 0x24100, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 132 | 0x60c890 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xac, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xac, 4) | inferred |
| 133 | 0x60c890 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xac, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xac, 4) | inferred |
| 134 | 0x60c894 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 135 | 0x60c894 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 136 | 0x60c894 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017d, 8), (const, 0x5a, 8) | inferred |
| 137 | 0x60c898 | (unique, 0x24300, 1) = int_and((unique, 0x100003ff, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100003ff, 1), (const, 0x7, 1) | inferred |
| 138 | 0x60c898 | (unique, 0x100003ff, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003ff, 1) | (unique, 0x4a100, 1) | inferred |
| 139 | 0x60c89c | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 140 | 0x60c8a8 | (unique, 0x1d00, 1) = int_less((unique, 0x10000400, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000400, 1), (const, 0x3, 1) | inferred |
| 141 | 0x60c8a8 | if ((unique, 0x1d00, 1)) goto (ram, 0x60c8b4, 1) |  | (ram, 0x60c8b4, 1), (unique, 0x1d00, 1) | inferred |
| 142 | 0x60c8a8 | (unique, 0x10000400, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x10000400, 1) | (unique, 0x78c00, 1) | inferred |
| 143 | 0x60c8b0 | (ram, 0x31def0, 8)((unique, 0x24100, 8)) |  | (ram, 0x31def0, 8), (unique, 0x24100, 8) | inferred |
| 144 | 0x60c8b0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xc5, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xc5, 4) | inferred |
| 145 | 0x60c8b0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xc5, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xc5, 4) | inferred |
| 146 | 0x60c8b4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 147 | 0x60c8b4 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 148 | 0x60c8b8 | (ram, 0x32c4d0, 8)((unique, 0x24100, 8)) |  | (ram, 0x32c4d0, 8), (unique, 0x24100, 8) | inferred |
| 149 | 0x60c8b8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xc8, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xc8, 4) | inferred |
| 150 | 0x60c8b8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xc8, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xc8, 4) | inferred |
| 151 | 0x60c8bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x60c8bc | (unique, 0x1000018d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 153 | 0x60c8bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018d, 8), (const, 0x20, 8) | inferred |
| 154 | 0x60c8c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 155 | 0x60c8c0 | if ((unique, 0x31600, 1)) goto (ram, 0x60c8e8, 1) |  | (ram, 0x60c8e8, 1), (unique, 0x31600, 1) | inferred |
| 156 | 0x60c8c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x60c8c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 158 | 0x60c8cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000401, 8) | exact |
| 159 | 0x60c8cc | (unique, 0x10000295, 8) = (unique, 0x100000ff, 8) + (const, 0x18, 8) | (unique, 0x10000295, 8) | (unique, 0x100000ff, 8), (const, 0x18, 8) | exact |
| 160 | 0x60c8cc | (unique, 0x1000029d, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x1000029d, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 161 | 0x60c8cc | (unique, 0x100002a5, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x1000029d, 8), (const, 0x0, 8) | inferred |
| 162 | 0x60c8cc | (unique, 0xc200, 8) = ptradd((unique, 0x100002a5, 8), (unique, 0x10000295, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a5, 8), (unique, 0x10000295, 8), (const, 0x1, 8) | inferred |
| 163 | 0x60c8cc | (unique, 0x10000401, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000401, 8) | (unique, 0xc200, 8) | inferred |
| 164 | 0x60c8d0 | (unique, 0x10000411, 8) = (unique, 0x10000409, 8) + (const, 0x20, 8) | (unique, 0x10000411, 8) | (unique, 0x10000409, 8), (const, 0x20, 8) | exact |
| 165 | 0x60c8d0 | (unique, 0x10000409, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000409, 8) | (register, 0x4048, 8) | inferred |
| 166 | 0x60c8d0 | (unique, 0x23700, 8) = cast((unique, 0x10000411, 8)) | (unique, 0x23700, 8) | (unique, 0x10000411, 8) | inferred |
| 167 | 0x60c8d4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x60c8d4 | if ((unique, 0x31600, 1)) goto (ram, 0x60c8e0, 1) |  | (ram, 0x60c8e0, 1), (unique, 0x31600, 1) | inferred |
| 169 | 0x60c8d8 | (ram, 0x323af0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 170 | 0x60c8d8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xe2, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xe2, 4) | inferred |
| 171 | 0x60c8d8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xe2, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xe2, 4) | inferred |
| 172 | 0x60c8dc | branch((ram, 0x60c8e8, 1)) |  | (ram, 0x60c8e8, 1) | inferred |
| 173 | 0x60c8e0 | (unique, 0x100002b5, 8) = (unique, 0x100000ff, 8) + (const, 0x8, 8) | (unique, 0x100002b5, 8) | (unique, 0x100000ff, 8), (const, 0x8, 8) | exact |
| 174 | 0x60c8e0 | (unique, 0x100002bd, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x100002bd, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 175 | 0x60c8e0 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 176 | 0x60c8e0 | (unique, 0x10000419, 8) = ptradd((unique, 0x100002c5, 8), (unique, 0x100002b5, 8), (const, 0x1, 8)) | (unique, 0x10000419, 8) | (unique, 0x100002c5, 8), (unique, 0x100002b5, 8), (const, 0x1, 8) | inferred |
| 177 | 0x60c8e0 | (unique, 0x23700, 8) = cast((unique, 0x10000419, 8)) | (unique, 0x23700, 8) | (unique, 0x10000419, 8) | inferred |
| 178 | 0x60c8e4 | (ram, 0x326c20, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 179 | 0x60c8e4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x16a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x16a, 4) | inferred |
| 180 | 0x60c8e4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x16a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x16a, 4) | inferred |
| 181 | 0x60c8e8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 182 | 0x60c8e8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 183 | 0x60c8ec | (ram, 0x329750, 8)((unique, 0x10000421, 8)) |  | (ram, 0x329750, 8), (unique, 0x10000421, 8) | inferred |
| 184 | 0x60c8ec | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xe6, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xe6, 4) | inferred |
| 185 | 0x60c8ec | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xe6, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xe6, 4) | inferred |
| 186 | 0x60c8ec | (unique, 0x10000421, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000421, 8) | (unique, 0x24100, 8) | inferred |
| 187 | 0x60c8f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x60c8f0 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 189 | 0x60c8f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a5, 8), (const, 0x20, 8) | inferred |
| 190 | 0x60c8f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 191 | 0x60c8f4 | if ((unique, 0x31600, 1)) goto (ram, 0x60c91c, 1) |  | (ram, 0x60c91c, 1), (unique, 0x31600, 1) | inferred |
| 192 | 0x60c8f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x60c8f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 194 | 0x60c900 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000429, 8) | exact |
| 195 | 0x60c900 | (unique, 0x100002ed, 8) = (unique, 0x100000ff, 8) + (const, 0x18, 8) | (unique, 0x100002ed, 8) | (unique, 0x100000ff, 8), (const, 0x18, 8) | exact |
| 196 | 0x60c900 | (unique, 0x100002f5, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x100002f5, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 197 | 0x60c900 | (unique, 0x100002fd, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0x100002f5, 8), (const, 0x0, 8) | inferred |
| 198 | 0x60c900 | (unique, 0xc200, 8) = ptradd((unique, 0x100002fd, 8), (unique, 0x100002ed, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fd, 8), (unique, 0x100002ed, 8), (const, 0x1, 8) | inferred |
| 199 | 0x60c900 | (unique, 0x10000429, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000429, 8) | (unique, 0xc200, 8) | inferred |
| 200 | 0x60c904 | (unique, 0x10000439, 8) = (unique, 0x10000431, 8) + (const, 0x20, 8) | (unique, 0x10000439, 8) | (unique, 0x10000431, 8), (const, 0x20, 8) | exact |
| 201 | 0x60c904 | (unique, 0x10000431, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000431, 8) | (register, 0x4048, 8) | inferred |
| 202 | 0x60c904 | (unique, 0x23700, 8) = cast((unique, 0x10000439, 8)) | (unique, 0x23700, 8) | (unique, 0x10000439, 8) | inferred |
| 203 | 0x60c908 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x60c908 | if ((unique, 0x31600, 1)) goto (ram, 0x60c914, 1) |  | (ram, 0x60c914, 1), (unique, 0x31600, 1) | inferred |
| 205 | 0x60c90c | (ram, 0x323af0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 206 | 0x60c90c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x100, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x100, 4) | inferred |
| 207 | 0x60c90c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x100, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x100, 4) | inferred |
| 208 | 0x60c910 | branch((ram, 0x60c91c, 1)) |  | (ram, 0x60c91c, 1) | inferred |
| 209 | 0x60c914 | (unique, 0x1000030d, 8) = (unique, 0x100000ff, 8) + (const, 0x8, 8) | (unique, 0x1000030d, 8) | (unique, 0x100000ff, 8), (const, 0x8, 8) | exact |
| 210 | 0x60c914 | (unique, 0x10000315, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x10000315, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 211 | 0x60c914 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x10000315, 8), (const, 0x0, 8) | inferred |
| 212 | 0x60c914 | (unique, 0x10000441, 8) = ptradd((unique, 0x1000031d, 8), (unique, 0x1000030d, 8), (const, 0x1, 8)) | (unique, 0x10000441, 8) | (unique, 0x1000031d, 8), (unique, 0x1000030d, 8), (const, 0x1, 8) | inferred |
| 213 | 0x60c914 | (unique, 0x23700, 8) = cast((unique, 0x10000441, 8)) | (unique, 0x23700, 8) | (unique, 0x10000441, 8) | inferred |
| 214 | 0x60c918 | (ram, 0x326c20, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 215 | 0x60c918 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x161, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x161, 4) | inferred |
| 216 | 0x60c918 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x161, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x161, 4) | inferred |
| 217 | 0x60c91c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 218 | 0x60c91c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 219 | 0x60c920 | (ram, 0x329750, 8)((unique, 0x10000449, 8)) |  | (ram, 0x329750, 8), (unique, 0x10000449, 8) | inferred |
| 220 | 0x60c920 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x104, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x104, 4) | inferred |
| 221 | 0x60c920 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x104, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x104, 4) | inferred |
| 222 | 0x60c920 | (unique, 0x10000449, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000449, 8) | (unique, 0x24100, 8) | inferred |
| 223 | 0x60c924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000451, 8) | exact |
| 224 | 0x60c924 | (unique, 0x1000032d, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x1000032d, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 225 | 0x60c924 | (unique, 0x10000335, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000032d, 8), (const, 0x0, 8) | inferred |
| 226 | 0x60c924 | (unique, 0xe300, 8) = ptradd((unique, 0x10000335, 8), (unique, 0x100000ff, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000335, 8), (unique, 0x100000ff, 8), (const, 0x1, 8) | inferred |
| 227 | 0x60c924 | (unique, 0x10000451, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000451, 8) | (unique, 0xe300, 8) | inferred |
| 228 | 0x60c92c | (unique, 0x10000459, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x10000459, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 229 | 0x60c92c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x60c92c | (unique, 0xc200, 8) = cast((unique, 0x10000459, 8)) | (unique, 0xc200, 8) | (unique, 0x10000459, 8) | inferred |
| 231 | 0x60c930 | (register, 0x4040, 8)((unique, 0x24100, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 232 | 0x60c930 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x10f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x10f, 4) | inferred |
| 233 | 0x60c930 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x10f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x10f, 4) | inferred |
| 234 | 0x60c934 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 235 | 0x60c934 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 236 | 0x60c934 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001bd, 8), (const, 0x5a, 8) | inferred |
| 237 | 0x60c93c | (unique, 0x2a400, 1) = int_and((unique, 0x10000461, 1), (const, 0x3, 1)) | (unique, 0x2a400, 1) | (unique, 0x10000461, 1), (const, 0x3, 1) | inferred |
| 238 | 0x60c93c | (unique, 0x2a700, 1) = int_or((unique, 0x2a400, 1), (const, 0x4, 1)) | (unique, 0x2a700, 1) | (unique, 0x2a400, 1), (const, 0x4, 1) | inferred |
| 239 | 0x60c93c | (unique, 0x10000461, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000461, 1) | (unique, 0x4a100, 1) | inferred |
| 240 | 0x60c940 | (register, 0x108, 1) = int_notequal((unique, 0x2a700, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x2a700, 1), (const, 0x5, 1) | inferred |
| 241 | 0x60c944 | if ((register, 0x108, 1)) goto (ram, 0x60c960, 1) |  | (ram, 0x60c960, 1), (register, 0x108, 1) | inferred |
| 242 | 0x60c94c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000462, 8) | exact |
| 243 | 0x60c94c | (unique, 0x10000355, 8) = (unique, 0x100000ff, 8) + (const, 0x28, 8) | (unique, 0x10000355, 8) | (unique, 0x100000ff, 8), (const, 0x28, 8) | exact |
| 244 | 0x60c94c | (unique, 0x1000035d, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x1000035d, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 245 | 0x60c94c | (unique, 0x10000365, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x1000035d, 8), (const, 0x0, 8) | inferred |
| 246 | 0x60c94c | (unique, 0xc000, 8) = ptradd((unique, 0x10000365, 8), (unique, 0x10000355, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000365, 8), (unique, 0x10000355, 8), (const, 0x1, 8) | inferred |
| 247 | 0x60c94c | (unique, 0x10000462, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000462, 8) | (unique, 0xc000, 8) | inferred |
| 248 | 0x60c950 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x40004, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x40004, 4) | inferred |
| 249 | 0x60c954 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 250 | 0x60c954 | if ((unique, 0x31300, 1)) goto (ram, 0x60c960, 1) |  | (ram, 0x60c960, 1), (unique, 0x31300, 1) | inferred |
| 251 | 0x60c95c | (ram, 0x31b310, 8)((unique, 0x24100, 8)) |  | (ram, 0x31b310, 8), (unique, 0x24100, 8) | inferred |
| 252 | 0x60c95c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x137, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x137, 4) | inferred |
| 253 | 0x60c95c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x137, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x137, 4) | inferred |
| 254 | 0x60c960 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 255 | 0x60c960 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 256 | 0x60c964 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 257 | 0x60c96c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 258 | 0x60c96c | if ((unique, 0x31300, 1)) goto (ram, 0x60c860, 1) |  | (ram, 0x60c860, 1), (unique, 0x31300, 1) | inferred |
| 259 | 0x60c96c | (unique, 0x100003b5, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100003b5, 8) | (register, 0x40b8, 8) | inferred |
| 260 | 0x60c970 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 261 | 0x60c970 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 262 | 0x60c980 | return  |  | (const, 0x0, 8) | inferred |
| 263 | 0x60c980 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 264 | 0x60c980 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x60c788\n0x60c7ac"]
    BB1["Block 1\n0x60c7b0\n0x60c7c0"]
    BB2["Block 2\n0x60c7c4\n0x60c7cc"]
    BB3["Block 3\n0x60c7d0\n0x60c7d8"]
    BB4["Block 4\n0x60c7dc\n0x60c7e0"]
    BB5["Block 5\n0x60c7e4\n0x60c7f8"]
    BB6["Block 6\n0x60c7fc\n0x60c808"]
    BB7["Block 7\n0x60c814\n0x60c81c"]
    BB8["Block 8\n0x60c80c\n0x60c810"]
    BB9["Block 9\n0x60c820\n0x60c824"]
    BB10["Block 10\n0x60c828\n0x60c834"]
    BB11["Block 11\n0x60c838\n0x60c848"]
    BB12["Block 12\n0x60c84c\n0x60c85c"]
    BB13["Block 13\n0x60c860\n0x60c868"]
    BB14["Block 14\n0x60c86c\n0x60c874"]
    BB15["Block 15\n0x60c878\n0x60c87c"]
    BB16["Block 16\n0x60c880\n0x60c8a8"]
    BB17["Block 17\n0x60c8ac\n0x60c8b0"]
    BB18["Block 18\n0x60c8b4\n0x60c8c0"]
    BB19["Block 19\n0x60c8c4\n0x60c8d4"]
    BB20["Block 20\n0x60c8e0\n0x60c8e4"]
    BB21["Block 21\n0x60c8d8\n0x60c8dc"]
    BB22["Block 22\n0x60c8e8\n0x60c8f4"]
    BB23["Block 23\n0x60c8f8\n0x60c908"]
    BB24["Block 24\n0x60c914\n0x60c918"]
    BB25["Block 25\n0x60c90c\n0x60c910"]
    BB26["Block 26\n0x60c91c\n0x60c944"]
    BB27["Block 27\n0x60c948\n0x60c954"]
    BB28["Block 28\n0x60c958\n0x60c95c"]
    BB29["Block 29\n0x60c960\n0x60c96c"]
    BB30["Block 30\n0x60c970\n0x60c980"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
    BB11 -->|"branch false"| BB30
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB29
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60c788 | 0x60c7ac | 0 | 2 |
| 1 | 0x60c7b0 | 0x60c7c0 | 1 | 1 |
| 2 | 0x60c7c4 | 0x60c7cc | 2 | 2 |
| 3 | 0x60c7d0 | 0x60c7d8 | 1 | 2 |
| 4 | 0x60c7dc | 0x60c7e0 | 1 | 2 |
| 5 | 0x60c7e4 | 0x60c7f8 | 1 | 2 |
| 6 | 0x60c7fc | 0x60c808 | 1 | 2 |
| 7 | 0x60c814 | 0x60c81c | 1 | 1 |
| 8 | 0x60c80c | 0x60c810 | 1 | 1 |
| 9 | 0x60c820 | 0x60c824 | 3 | 1 |
| 10 | 0x60c828 | 0x60c834 | 4 | 2 |
| 11 | 0x60c838 | 0x60c848 | 2 | 2 |
| 12 | 0x60c84c | 0x60c85c | 1 | 1 |
| 13 | 0x60c860 | 0x60c868 | 2 | 2 |
| 14 | 0x60c86c | 0x60c874 | 1 | 2 |
| 15 | 0x60c878 | 0x60c87c | 1 | 2 |
| 16 | 0x60c880 | 0x60c8a8 | 1 | 2 |
| 17 | 0x60c8ac | 0x60c8b0 | 1 | 1 |
| 18 | 0x60c8b4 | 0x60c8c0 | 2 | 2 |
| 19 | 0x60c8c4 | 0x60c8d4 | 1 | 2 |
| 20 | 0x60c8e0 | 0x60c8e4 | 1 | 1 |
| 21 | 0x60c8d8 | 0x60c8dc | 1 | 1 |
| 22 | 0x60c8e8 | 0x60c8f4 | 3 | 2 |
| 23 | 0x60c8f8 | 0x60c908 | 1 | 2 |
| 24 | 0x60c914 | 0x60c918 | 1 | 1 |
| 25 | 0x60c90c | 0x60c910 | 1 | 1 |
| 26 | 0x60c91c | 0x60c944 | 3 | 2 |
| 27 | 0x60c948 | 0x60c954 | 1 | 2 |
| 28 | 0x60c958 | 0x60c95c | 1 | 1 |
| 29 | 0x60c960 | 0x60c96c | 6 | 2 |
| 30 | 0x60c970 | 0x60c980 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x60c788\n0x60c7af"]
    BB1["Block 1\n0x60c7b0\n0x60c7c3"]
    BB2["Block 2\n0x60c7c4\n0x60c7cf"]
    BB3["Block 3\n0x60c7d0\n0x60c7db"]
    BB4["Block 4\n0x60c7dc\n0x60c7e3"]
    BB5["Block 5\n0x60c7e4\n0x60c7fb"]
    BB6["Block 6\n0x60c7fc\n0x60c80b"]
    BB7["Block 7\n0x60c80c\n0x60c813"]
    BB8["Block 8\n0x60c814\n0x60c81f"]
    BB9["Block 9\n0x60c820\n0x60c827"]
    BB10["Block 10\n0x60c828\n0x60c837"]
    BB11["Block 11\n0x60c838\n0x60c84b"]
    BB12["Block 12\n0x60c84c\n0x60c85f"]
    BB13["Block 13\n0x60c860\n0x60c86b"]
    BB14["Block 14\n0x60c86c\n0x60c877"]
    BB15["Block 15\n0x60c878\n0x60c87f"]
    BB16["Block 16\n0x60c880\n0x60c8ab"]
    BB17["Block 17\n0x60c8ac\n0x60c8b3"]
    BB18["Block 18\n0x60c8b4\n0x60c8c3"]
    BB19["Block 19\n0x60c8c4\n0x60c8d7"]
    BB20["Block 20\n0x60c8d8\n0x60c8df"]
    BB21["Block 21\n0x60c8e0\n0x60c8e7"]
    BB22["Block 22\n0x60c8e8\n0x60c8f7"]
    BB23["Block 23\n0x60c8f8\n0x60c90b"]
    BB24["Block 24\n0x60c90c\n0x60c913"]
    BB25["Block 25\n0x60c914\n0x60c91b"]
    BB26["Block 26\n0x60c91c\n0x60c947"]
    BB27["Block 27\n0x60c948\n0x60c957"]
    BB28["Block 28\n0x60c958\n0x60c95f"]
    BB29["Block 29\n0x60c960\n0x60c96f"]
    BB30["Block 30\n0x60c970\n0x60c983"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB30
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB29
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB29
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB29
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB13
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60c788 | 0x60c7af | 10 |
| 1 | 0x60c7b0 | 0x60c7c3 | 5 |
| 2 | 0x60c7c4 | 0x60c7cf | 3 |
| 3 | 0x60c7d0 | 0x60c7db | 3 |
| 4 | 0x60c7dc | 0x60c7e3 | 2 |
| 5 | 0x60c7e4 | 0x60c7fb | 6 |
| 6 | 0x60c7fc | 0x60c80b | 4 |
| 7 | 0x60c80c | 0x60c813 | 2 |
| 8 | 0x60c814 | 0x60c81f | 3 |
| 9 | 0x60c820 | 0x60c827 | 2 |
| 10 | 0x60c828 | 0x60c837 | 4 |
| 11 | 0x60c838 | 0x60c84b | 5 |
| 12 | 0x60c84c | 0x60c85f | 5 |
| 13 | 0x60c860 | 0x60c86b | 3 |
| 14 | 0x60c86c | 0x60c877 | 3 |
| 15 | 0x60c878 | 0x60c87f | 2 |
| 16 | 0x60c880 | 0x60c8ab | 11 |
| 17 | 0x60c8ac | 0x60c8b3 | 2 |
| 18 | 0x60c8b4 | 0x60c8c3 | 4 |
| 19 | 0x60c8c4 | 0x60c8d7 | 5 |
| 20 | 0x60c8d8 | 0x60c8df | 2 |
| 21 | 0x60c8e0 | 0x60c8e7 | 2 |
| 22 | 0x60c8e8 | 0x60c8f7 | 4 |
| 23 | 0x60c8f8 | 0x60c90b | 5 |
| 24 | 0x60c90c | 0x60c913 | 2 |
| 25 | 0x60c914 | 0x60c91b | 2 |
| 26 | 0x60c91c | 0x60c947 | 11 |
| 27 | 0x60c948 | 0x60c957 | 4 |
| 28 | 0x60c958 | 0x60c95f | 2 |
| 29 | 0x60c960 | 0x60c96f | 4 |
| 30 | 0x60c970 | 0x60c983 | 5 |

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
| 5 | 9 |
| 2 | 10 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 22 | 26 |
| 26 | 27 |
| 27 | 28 |
| 13 | 29 |
| 11 | 30 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c4d0, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| call_arg | callee: (ram, 0x329750, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| call_arg | callee: (ram, 0x32c4d0, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| call_arg | callee: (ram, 0x329750, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| call_arg | callee: (ram, 0x329750, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b310, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessAttachedEntities["ProcessAttachedEntities"]
    Process_caller["Process"]
    Process_caller --> ProcessAttachedEntities
    PositionAttachedEntity_callee["PositionAttachedEntity"]
    ProcessAttachedEntities -->|"call"| PositionAttachedEntity_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessAttachedEntities -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessAttachedEntities -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    ProcessAttachedEntities -->|"call"| UpdateRwFrame_callee
    None_callee[""]
    ProcessAttachedEntities --->|"indirect"| None_callee
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    ProcessAttachedEntities -->|"call"| RemoveFromMovingList_callee
    PositionAttachedEntity_callee["PositionAttachedEntity"]
    ProcessAttachedEntities -->|"call"| PositionAttachedEntity_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessAttachedEntities -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessAttachedEntities -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    ProcessAttachedEntities -->|"call"| UpdateRwFrame_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessAttachedEntities -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ProcessAttachedEntities -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    ProcessAttachedEntities -->|"call"| UpdateRwFrame_callee
    None_callee[""]
    ProcessAttachedEntities --->|"indirect"| None_callee
    AddToMovingList_callee["AddToMovingList"]
    ProcessAttachedEntities -->|"call"| AddToMovingList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CWorld` | `0x60be40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PositionAttachedEntity` | `CPhysical` | `0x32c4d0` | `0x60c7f0` | No | Yes | PositionAttachedEntity |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x60c80c` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x60c81c` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x60c824` | No | Yes | UpdateRwFrame |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x60c890` | Yes | No |  |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x60c8b0` | No | Yes | RemoveFromMovingList |
| `PositionAttachedEntity` | `CPhysical` | `0x32c4d0` | `0x60c8b8` | No | Yes | PositionAttachedEntity |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x60c8d8` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x60c8e4` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x60c8ec` | No | Yes | UpdateRwFrame |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x60c90c` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x60c918` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x60c920` | No | Yes | UpdateRwFrame |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x60c930` | Yes | No |  |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x60c95c` | No | Yes | AddToMovingList |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879c60` | — | — | INDIRECTION | No | Yes |
| `0x8d5438` | — | — | DATA | No | Yes |
| `0x60c590` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CWorld::ProcessAttachedEntities | CWorld | WRITE | Yes | Yes |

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

