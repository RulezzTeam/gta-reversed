# Function: `ClearSpaceForMissionEntity`

> **Qualified Name:** `CTheScripts::ClearSpaceForMissionEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x519be0` |
| **Signature** | `void ClearSpaceForMissionEntity(CVector * Coors, CEntity * pEnt)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 182 |
| **Body Range** | `0x519be0` .. `0x519eb7` |

## Function Metadata

**Comment:**

script5.cpp:6030
DWARF DIE: 6c6504
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x519be0
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void ClearSpaceForMissionEntity(CVector * Coors, CEntity * pEnt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: FindObjectsKindaColliding @ 0x325800 | CWorld
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: ProcessColModels @ 0x32f9d0 | CCollision
 * CALLEE: CanBeDeleted @ 0x32ccb0 | CVehicle
 * CALLEE: RemovePed @ 0x321190 | CPopulation
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RemovePassenger @ 0x318ee0 | CVehicle
 * CALLEE: RemoveFromInterestingVehicleList @ 0x319a90 | CCarCtrl
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CanBeDeleted @ 0x323410 | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CEntity * | CEntity
 * TYPE: AnimBlendFrameData * * | AnimBlendFrameData
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 * TYPE: Int16[2] | Int16[2
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CColModel * | CColModel
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script5.cpp:6030
   DWARF DIE: 6c6504
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::ClearSpaceForMissionEntity(CVector *Coors,CEntity *pEnt)

{
  AnimBlendFrameData **ppAddress;
  byte bVar1;
  char cVar2;
  Int16 IVar3;
  Bool8 BVar4;
  bool bVar5;
  int iVar6;
  int32 iVar7;
  CColModel *colModelA;
  CColModel *colModelB;
  ulong uVar8;
  uint uVar9;
  CEntity *pCVar10;
  long lVar11;
  CPed *this;
  CPed *pPed;
  CMatrix *matA;
  CMatrix *matB;
  CCollisionData *pCVar12;
  CEntity *local_e8 [16];
  Int16 local_64 [2];
  
                    /* Unresolved local var: CEntity *[16] pCollidingEnts@[DW_OP_breg31(sp): +40]
                       Unresolved local var: Int16 NumberOfCollisions@[???]
                       Unresolved local var: float Range@[???]
                       Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: CEntity * pCurrentEnt@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: Int32 NumOfCollisionsForCurrentEnt@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
  if (((ClearSpaceForMissionEntity(CVector_const&,CEntity*)::aTempColPoints & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(&ClearSpaceForMissionEntity(CVector_const&,CEntity*)::
                                   aTempColPoints), iVar6 != 0)) {
    __cxa_guard_release(&ClearSpaceForMissionEntity(CVector_const&,CEntity*)::aTempColPoints);
  }
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  local_64[0] = 0;
  CWorld::FindObjectsKindaColliding
            (Coors,(CModelInfo::ms_modelInfoPtrs[pEnt->m_nModelIndex]->m_pColModel->
                   super_CBoundingBox).m_sphereBound.m_fRadius,false,local_64,0x10,local_e8,false,
             true,true,false,false);
  IVar3 = local_64[0];
  if (0 < local_64[0]) {
    uVar9 = 0;
    do {
      uVar9 = uVar9 & 0xffff;
      pCVar10 = local_e8[uVar9];
                    /* Begin: inline int32 GetType(CEntity * this) */
      if (((pCVar10 != pEnt) && (((byte)pCVar10->m_info & 7) == 3)) &&
         (((ulong)pCVar10[0xe].m_pLastRenderedLink & 0x10000000000) != 0)) {
        local_e8[uVar9] = (CEntity *)0x0;
      }
      uVar9 = uVar9 + 1;
    } while ((int)(uVar9 & 0xffff) < (int)IVar3);
    uVar9 = 0;
    do {
      this = (CPed *)local_e8[uVar9 & 0xffff];
      if ((this != (CPed *)pEnt) && (this != (CPed *)0x0)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???] */
        colModelA = CEntity::GetColModel(pEnt);
        pCVar12 = colModelA->m_pColData;
        if (pCVar12 != (CCollisionData *)0x0) {
                    /* Begin: lexical_block_2_1 - Disjoint
                       Unresolved local var: float nStoreLines@[???] */
          cVar2 = (pCVar12->field_3).m_nNoOfLines;
          if ('\0' < cVar2) {
            (pCVar12->field_3).m_nNoOfLines = '\0';
          }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          matA = (pEnt->super_CPlaceable).m_pMat;
          if (matA == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&pEnt->super_CPlaceable);
            CSimpleTransform::UpdateMatrix
                      (&(pEnt->super_CPlaceable).m_transform,(pEnt->super_CPlaceable).m_pMat);
            matA = (pEnt->super_CPlaceable).m_pMat;
            matB = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          }
          else {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
            matB = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          }
          if (matB == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix((CPlaceable *)this);
            CSimpleTransform::UpdateMatrix
                      (&(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,
                       (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
            matB = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          }
          colModelB = CEntity::GetColModel((CEntity *)this);
          iVar7 = CCollision::ProcessColModels
                            (matA,colModelA,matB,colModelB,
                             ClearSpaceForMissionEntity::aTempColPoints,(CColPoint *)0x0,
                             (float *)0x0,false);
          if ('\0' < cVar2) {
            (pCVar12->field_3).m_nNoOfLines = cVar2;
          }
          if (0 < iVar7) {
            bVar1 = (byte)(this->super_CPhysical).super_CEntity.m_info & 7;
            if (bVar1 == 3) {
              bVar5 = CPed::IsPlayer(this);
              if ((!bVar5) && (BVar4 = CPed::CanBeDeleted(this), BVar4 != '\0')) {
                CPopulation::RemovePed(this);
              }
            }
            else if (((bVar1 == 2) &&
                     ((*(byte *)&(this->m_storedCollPoly).V2.super_RwV3d.z >> 3 & 1) == 0)) &&
                    (BVar4 = CVehicle::CanBeDeleted((CVehicle *)this), BVar4 != '\0')) {
              if ((CPed *)this->m_aPedFrames[1] != (CPed *)0x0) {
                ppAddress = this->m_aPedFrames + 1;
                CPopulation::RemovePed((CPed *)this->m_aPedFrames[1]);
                if ((CEntity *)*ppAddress != (CEntity *)0x0) {
                  CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
                }
                *ppAddress = (AnimBlendFrameData *)0x0;
              }
                    /* Begin: lexical_block_2_3
                       Unresolved local var: int i@[???] */
              bVar1 = *(byte *)((long)this->m_aPedFrames + 0x54);
              uVar8 = (ulong)bVar1;
              if (bVar1 != 0) {
                lVar11 = 0;
                do {
                  pPed = (CPed *)this->m_aPedFrames[lVar11 + 2];
                  if (pPed != (CPed *)0x0) {
                    /* Begin: lexical_block_2_3_0
                       Unresolved local var: CPed * pTempPed@[???] */
                    CVehicle::RemovePassenger((CVehicle *)this,pPed);
                    CPopulation::RemovePed(pPed);
                    uVar8 = (ulong)*(byte *)((long)this->m_aPedFrames + 0x54);
                  }
                  lVar11 = lVar11 + 1;
                } while (lVar11 < (long)uVar8);
              }
              CCarCtrl::RemoveFromInterestingVehicleList((CVehicle *)this);
              CWorld::Remove((CEntity *)this);
              (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])(this);
            }
          }
        }
      }
      uVar9 = uVar9 + 1;
    } while ((int)(uVar9 & 0xffff) < (int)local_64[0]);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x519c14` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000122, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x519c14` | **CBRANCH** | `` | `(ram, 0x519c34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x519c14` | **INT_AND** | `(unique, 0x10000122, 1)` | `(ram, 0xb00808, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x519c20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x1000015a, 8)` | Direct function call |
| 4 | `0x519c20` | **INDIRECT** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x519c20` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0xb00808, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x519c24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x519c24` | **CBRANCH** | `` | `(ram, 0x519c34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x519c30` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000162, 8)` | Direct function call |
| 9 | `0x519c30` | **INDIRECT** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x519c30` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0xb00808, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x519c34` | **MULTIEQUAL** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (ram, 0xb00808, 1), (ram, 0xb00808, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x519c38` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x519c38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x519c38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x519c40` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x519c48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x519c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x519c4c` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x519c4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000016a, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x519c5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x519c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x519c6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x519c6c` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x519c6c` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x10000352, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x519c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000432, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x519c70` | **COPY** | `(stack, 0xffffffffffffff9c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 27 | `0x519c7c` | **CALL** | `` | `(ram, 0x325800, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 28 | `0x519c7c` | **INDIRECT** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x519c7c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x519c7c` | **COPY** | `(unique, 0x10000502, 2)` | `(stack, 0xffffffffffffff9c, 2)` | Direct copy/assignment of a value |
| 31 | `0x519c88` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (stack, 0xffffffffffffff9c, 2)` | Signed integer less-than (<) |
| 32 | `0x519c88` | **CBRANCH** | `` | `(ram, 0x519e98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x519c8c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x519c90` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 35 | `0x519c90` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x519c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x519c90` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x519c90` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x519c94` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 40 | `0x519c94` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x519c94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001aa, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x519c98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 43 | `0x519c9c` | **CBRANCH** | `` | `(ram, 0x519cbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x519ca0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x519ca0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x519ca4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000504, 1), (const, 0x7, 1)` | Bitwise AND |
| 47 | `0x519ca4` | **CAST** | `(unique, 0x10000504, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 48 | `0x519ca8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 49 | `0x519cac` | **CBRANCH** | `` | `(ram, 0x519cbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x519cb0` | **LOAD** | `(unique, 0x100004fa, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8)` | Load value from memory address |
| 51 | `0x519cb0` | **PTRADD** | `(unique, 0x100001c2, 8)` | `(register, 0x4050, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x519cb0` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x519cb4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000123, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x519cb4` | **CBRANCH** | `` | `(ram, 0x519cbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x519cb4` | **INT_AND** | `(unique, 0x10000123, 1)` | `(unique, 0x10000505, 8), (const, 0x10000000000, 8)` | Bitwise AND |
| 56 | `0x519cb4` | **CAST** | `(unique, 0x10000505, 8)` | `(unique, 0x100004fa, 8)` | Type cast without changing bit representation |
| 57 | `0x519cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x519cb8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x519cb8` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x519cb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e2, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x519cbc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 62 | `0x519cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x519cc0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 64 | `0x519cc4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000502, 2)` | Sign-extend integer to a larger bit-width |
| 65 | `0x519cc8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000050d, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 66 | `0x519cc8` | **CBRANCH** | `` | `(ram, 0x519c90, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x519cc8` | **CAST** | `(unique, 0x1000050d, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 68 | `0x519cd0` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x519cd4` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x519cd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x519ce4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 72 | `0x519ce4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x519ce4` | **MULTIEQUAL** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (ram, 0xb00808, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x519ce4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x519ce8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x519ce8` | **LOAD** | `(unique, 0x10000511, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 77 | `0x519ce8` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x519ce8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000212, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x519ce8` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000511, 8)` | Type cast without changing bit representation |
| 80 | `0x519cec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (unique, 0x10000519, 8)` | Integer inequality comparison (!=) |
| 81 | `0x519cec` | **CAST** | `(unique, 0x10000519, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 82 | `0x519cf0` | **CBRANCH** | `` | `(ram, 0x519e84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x519cf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x519cf4` | **CBRANCH** | `` | `(ram, 0x519e84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x519cfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4008, 8)` | Direct function call |
| 86 | `0x519cfc` | **INDIRECT** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x519cfc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x519d04` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x519d04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x519d08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x519d08` | **CBRANCH** | `` | `(ram, 0x519e84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x519d0c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000521, 8)` | Load value from memory address |
| 93 | `0x519d0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x519d0c` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x519d14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 96 | `0x519d14` | **CBRANCH** | `` | `(ram, 0x519d1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 97 | `0x519d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000529, 8), (const, 0x0, 1)` | Store value to memory address |
| 98 | `0x519d18` | **INDIRECT** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x519d18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x519d18` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x519d1c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x519d1c` | **MULTIEQUAL** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (ram, 0xb00808, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x519d1c` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x519d1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x519d20` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 106 | `0x519d20` | **CBRANCH** | `` | `(ram, 0x519e24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 107 | `0x519d24` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x519d24` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x519d24` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x519d24` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x1000038a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x519d24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000442, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x519d2c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000144, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x519d2c` | **MULTIEQUAL** | `(ram, 0xb00808, 1)` | `(unique, 0x1000014d, 1), (ram, 0xb00808, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x519d2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(unique, 0x10000150, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x519d30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000541, 8)` | Direct function call |
| 116 | `0x519d30` | **INDIRECT** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x519d30` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x519d30` | **CAST** | `(unique, 0x10000541, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 119 | `0x519d54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f9d0, 8), (unique, 0x1000013c, 8), (register, 0x4000, 8), (...` | Direct function call |
| 120 | `0x519d54` | **INDIRECT** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x519d54` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x519d54` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0xb00288, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x519d5c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 124 | `0x519d5c` | **CBRANCH** | `` | `(ram, 0x519d64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 125 | `0x519d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000549, 8), (unique, 0x4ab00, 1)` | Store value to memory address |
| 126 | `0x519d60` | **INDIRECT** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x519d60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x519d60` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x519d64` | **MULTIEQUAL** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (ram, 0xb00808, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x519d68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 131 | `0x519d68` | **CBRANCH** | `` | `(ram, 0x519e84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 132 | `0x519d6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 133 | `0x519d6c` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x519d6c` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x519d6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000039a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x519d70` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000551, 1), (const, 0x7, 1)` | Bitwise AND |
| 137 | `0x519d70` | **CAST** | `(unique, 0x10000551, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 138 | `0x519d74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 139 | `0x519d78` | **CBRANCH** | `` | `(ram, 0x519e60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x519d7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 141 | `0x519d80` | **CBRANCH** | `` | `(ram, 0x519e84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x519d84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000552, 8)` | Load value from memory address |
| 143 | `0x519d84` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x40b0, 8), (const, 0x554, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x519d84` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x10000272, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x519d84` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x519d84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000045a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x519d84` | **CAST** | `(unique, 0x10000552, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 148 | `0x519d88` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000125, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 149 | `0x519d88` | **CBRANCH** | `` | `(ram, 0x519e84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x519d88` | **INT_RIGHT** | `(unique, 0x10000124, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 151 | `0x519d88` | **INT_AND** | `(unique, 0x10000125, 1)` | `(unique, 0x10000124, 1), (const, 0x1, 1)` | Bitwise AND |
| 152 | `0x519d90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ccb0, 8), (unique, 0x1000055a, 8)` | Direct function call |
| 153 | `0x519d90` | **INDIRECT** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x519d90` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x519d90` | **CAST** | `(unique, 0x1000055a, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 156 | `0x519d98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 157 | `0x519d98` | **CBRANCH** | `` | `(ram, 0x519e84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 158 | `0x519d9c` | **LOAD** | `(unique, 0x10000562, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x519d9c` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x40b0, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x519d9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000282, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x519d9c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000562, 8)` | Type cast without changing bit representation |
| 162 | `0x519da0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 163 | `0x519da0` | **CBRANCH** | `` | `(ram, 0x519dc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 164 | `0x519da4` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x40b0, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x519da4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000292, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x519da8` | **CALL** | `` | `(ram, 0x321190, 8), (register, 0x4000, 8)` | Direct function call |
| 167 | `0x519da8` | **INDIRECT** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x519da8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x519dac` | **LOAD** | `(unique, 0x1000056a, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 170 | `0x519dac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000056a, 8)` | Type cast without changing bit representation |
| 171 | `0x519db0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 172 | `0x519db0` | **CBRANCH** | `` | `(ram, 0x519dbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 173 | `0x519db8` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000572, 8)` | Direct function call |
| 174 | `0x519db8` | **INDIRECT** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x519db8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x519db8` | **CAST** | `(unique, 0x10000572, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 177 | `0x519dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 178 | `0x519dbc` | **INDIRECT** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x519dbc` | **MULTIEQUAL** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (ram, 0xb00808, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x519dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x519dc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 182 | `0x519dc0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 183 | `0x519dc0` | **MULTIEQUAL** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (ram, 0xb00808, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x519dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x519dc0` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x40b0, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x519dc0` | **INT_ADD** | `(unique, 0x10000582, 8)` | `(unique, 0x1000057a, 8), (const, 0x54, 8)` | Integer addition |
| 187 | `0x519dc0` | **CAST** | `(unique, 0x1000057a, 8)` | `(unique, 0x100002a2, 8)` | Type cast without changing bit representation |
| 188 | `0x519dc0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000582, 8)` | Type cast without changing bit representation |
| 189 | `0x519dc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 190 | `0x519dc4` | **CBRANCH** | `` | `(ram, 0x519e00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 191 | `0x519dc8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 192 | `0x519dd0` | **LOAD** | `(unique, 0x1000058a, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 193 | `0x519dd0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x519dd0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x519dd0` | **MULTIEQUAL** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (ram, 0xb00808, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x519dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x519dd0` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x40b0, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x519dd0` | **INT_ADD** | `(unique, 0x100003ca, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Integer addition |
| 199 | `0x519dd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002c2, 8), (unique, 0x100003ca, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x519dd0` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x1000058a, 8)` | Type cast without changing bit representation |
| 201 | `0x519dd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 202 | `0x519dd4` | **CBRANCH** | `` | `(ram, 0x519df0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 203 | `0x519de0` | **CALL** | `` | `(ram, 0x318ee0, 8), (unique, 0x10000592, 8), (register, 0x40b8, 8)` | Direct function call |
| 204 | `0x519de0` | **INDIRECT** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x519de0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x519de0` | **CAST** | `(unique, 0x10000592, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 207 | `0x519de8` | **CALL** | `` | `(ram, 0x321190, 8), (register, 0x40b8, 8)` | Direct function call |
| 208 | `0x519de8` | **INDIRECT** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x519de8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x519dec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 211 | `0x519dec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 212 | `0x519dec` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x40b0, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x519dec` | **INT_ADD** | `(unique, 0x100005a2, 8)` | `(unique, 0x1000059a, 8), (const, 0x54, 8)` | Integer addition |
| 214 | `0x519dec` | **CAST** | `(unique, 0x1000059a, 8)` | `(unique, 0x100002d2, 8)` | Type cast without changing bit representation |
| 215 | `0x519dec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a2, 8)` | Type cast without changing bit representation |
| 216 | `0x519df0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 217 | `0x519df0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x519df0` | **MULTIEQUAL** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (ram, 0xb00808, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x519df0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x519dfc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100005aa, 8)` | Signed integer less-than (<) |
| 221 | `0x519dfc` | **CBRANCH** | `` | `(ram, 0x519dd0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 222 | `0x519dfc` | **CAST** | `(unique, 0x100005aa, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 223 | `0x519e00` | **MULTIEQUAL** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (ram, 0xb00808, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x519e00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x519e04` | **CALL** | `` | `(ram, 0x319a90, 8), (unique, 0x100005b2, 8)` | Direct function call |
| 226 | `0x519e04` | **INDIRECT** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x519e04` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x519e04` | **CAST** | `(unique, 0x100005b2, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 229 | `0x519e0c` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x100005ba, 8)` | Direct function call |
| 230 | `0x519e0c` | **INDIRECT** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x519e0c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x519e0c` | **CAST** | `(unique, 0x100005ba, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 233 | `0x519e10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004ca, 8)` | Load value from memory address |
| 234 | `0x519e10` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x519e10` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x519e10` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x519e10` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x519e18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 239 | `0x519e18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x519e1c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 241 | `0x519e1c` | **INDIRECT** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x519e1c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x519e20` | **BRANCH** | `` | `(ram, 0x519e84, 1)` | Unconditional jump to target address |
| 244 | `0x519e28` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000531, 8)` | Direct function call |
| 245 | `0x519e28` | **INDIRECT** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x519e28` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x519e28` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 248 | `0x519e2c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x519e2c` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x519e2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ea, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x519e34` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 252 | `0x519e34` | **INDIRECT** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x519e34` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x519e38` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 255 | `0x519e38` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x519e38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x519e3c` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 258 | `0x519e3c` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x519e3c` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x1000030a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x519e3c` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x100003f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x519e3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000472, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x519e40` | **INT_EQUAL** | `(unique, 0x1000014c, 1)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 263 | `0x519e40` | **CBRANCH** | `` | `(ram, 0x519d2c, 1), (unique, 0x1000014c, 1)` | Conditional branch based on boolean condition |
| 264 | `0x519e40` | **MULTIEQUAL** | `(unique, 0x1000013c, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x519e40` | **MULTIEQUAL** | `(unique, 0x10000144, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x519e40` | **MULTIEQUAL** | `(unique, 0x1000014d, 1)` | `(ram, 0xb00808, 1), (ram, 0xb00808, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x519e40` | **MULTIEQUAL** | `(unique, 0x10000150, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x519e48` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000539, 8)` | Direct function call |
| 269 | `0x519e48` | **INDIRECT** | `(ram, 0xb00808, 1)` | `(unique, 0x1000014d, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x519e48` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(unique, 0x10000150, 2), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x519e48` | **CAST** | `(unique, 0x10000539, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 272 | `0x519e4c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x519e4c` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x519e4c` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x1000031a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x519e4c` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x10000402, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x519e4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000482, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x519e50` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x519e50` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x1000032a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x519e50` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x10000412, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x519e50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000492, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x519e54` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 282 | `0x519e54` | **INDIRECT** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x519e54` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x519e58` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x519e58` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x519e58` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x519e58` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x10000422, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x519e58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x519e5c` | **BRANCH** | `` | `(ram, 0x519d2c, 1)` | Unconditional jump to target address |
| 290 | `0x519e64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40b0, 8)` | Direct function call |
| 291 | `0x519e64` | **INDIRECT** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x519e64` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x519e68` | **CBRANCH** | `` | `(ram, 0x519e84, 1), (unique, 0x1000013a, 1)` | Conditional branch based on boolean condition |
| 294 | `0x519e68` | **BOOL_NEGATE** | `(unique, 0x1000013a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 295 | `0x519e70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323410, 8), (register, 0x40b0, 8)` | Direct function call |
| 296 | `0x519e70` | **INDIRECT** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x519e70` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x519e78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 299 | `0x519e78` | **CBRANCH** | `` | `(ram, 0x519e84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 300 | `0x519e80` | **CALL** | `` | `(ram, 0x321190, 8), (register, 0x40b0, 8)` | Direct function call |
| 301 | `0x519e80` | **INDIRECT** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x519e80` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x519e84` | **MULTIEQUAL** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (ram, 0xb00808, 1), (ram, 0xb00808, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x519e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x519e88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 306 | `0x519e8c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 307 | `0x519e90` | **INT_SEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff9c, 2)` | Sign-extend integer to a larger bit-width |
| 308 | `0x519e94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100005c2, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 309 | `0x519e94` | **CBRANCH** | `` | `(ram, 0x519ce4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 310 | `0x519e94` | **CAST** | `(unique, 0x100005c2, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 311 | `0x519e98` | **MULTIEQUAL** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1), (ram, 0xb00808, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x519eb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 313 | `0x519eb4` | **COPY** | `(ram, 0xb00808, 1)` | `(ram, 0xb00808, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matB | (unique, 0x10000144, 8) | ? | — | 593 | 2500 | 1907 |
| matB | (register, 0x40c8, 8) | ? | — | 318 | 1613 | 1295 |
| matB | (register, 0x40c8, 8) | ? | — | 578 | 1613 | 1035 |
| matB | (register, 0x40c8, 8) | ? | — | 592 | 2500 | 1908 |
| matB | (register, 0x40c8, 8) | ? | — | 302 | 2500 | 2198 |
| pCVar12 | (register, 0x40e0, 8) | ? | — | 275 | 2539 | 2264 |
| pEnt | (register, 0x4008, 8) | ? | — | 167 | 2633 | 2466 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 403 | 2642 | 2239 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 356 | 2488 | 2132 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 413 | 415 | 2 |
| cVar2 | (unique, 0x4ab00, 1) | ? | — | 279 | 333 | 54 |
| IVar3 | (unique, 0x10000502, 2) | ? | — | 1418 | 2625 | 1207 |
| BVar4 | (register, 0x4000, 1) | ? | — | 555 | 558 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 384 | 387 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 547 | 2497 | 1950 |
| local_64 | (unique, 0x10000150, 2) | ? | — | 1998 | 2505 | 507 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 128 | 1994 | 1866 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 152 | 2625 | 2473 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2013 | 2027 | 14 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2013 | 2026 | 13 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2025 | 2027 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 1995 | 2025 | 30 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 1995 | 2505 | 510 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2000 | 2022 | 22 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2000 | 2001 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2001 | 2019 | 18 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2005 | 2021 | 16 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2006 | 2020 | 14 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2007 | 2020 | 13 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2020 | 2021 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2017 | 2021 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2008 | 2018 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2008 | 2009 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2009 | 2016 | 7 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2016 | 2018 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2010 | 2017 | 7 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2010 | 2011 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2011 | 2012 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2012 | 2019 | 7 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 1996 | 1997 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 1997 | 2505 | 508 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 1998 | 1999 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 1999 | 2022 | 23 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2002 | 2019 | 17 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2003 | 2019 | 16 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2004 | 2019 | 15 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 1433 | 2025 | 592 |
| iVar6 | (register, 0x4000, 4) | ? | — | 70 | 71 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 318 | 344 | 26 |
| colModelA | (register, 0x4000, 8) | ? | — | 272 | 2532 | 2260 |
| colModelB | (register, 0x4000, 8) | ? | — | 307 | 318 | 11 |
| uVar8 | (register, 0x4040, 8) | ? | — | 1457 | 2649 | 1192 |
| uVar8 | (register, 0x4040, 8) | ? | — | 1457 | 1459 | 2 |
| uVar8 | (register, 0x4040, 8) | ? | — | 441 | 1457 | 1016 |
| uVar8 | (register, 0x4040, 8) | ? | — | 414 | 1459 | 1045 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 208 | 1808 | 1600 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 483 | 1817 | 1334 |
| uVar9 | (unique, 0x24300, 4) | ? | — | 156 | 2624 | 2468 |
| uVar9 | (register, 0x4048, 4) | ? | — | 156 | 1808 | 1652 |
| uVar9 | (register, 0x4048, 4) | ? | — | 1807 | 1808 | 1 |
| uVar9 | (register, 0x40d0, 4) | ? | — | 251 | 1817 | 1566 |
| uVar9 | (register, 0x40d0, 4) | ? | — | 1816 | 1817 | 1 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 162 | 2520 | 2358 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 445 | 1594 | 1149 |
| lVar11 | (register, 0x40a0, 8) | ? | — | 445 | 2585 | 2140 |
| lVar11 | (register, 0x40a0, 8) | ? | — | 417 | 1594 | 1177 |
| this | (register, 0x40b0, 8) | ? | — | 262 | 2651 | 2389 |
| Coors | (register, 0x4000, 8) | ? | — | 138 | 138 | 0 |
| pPed | (register, 0x40b8, 8) | ? | — | 430 | 2645 | 2215 |
| matA | (unique, 0x1000013c, 8) | ? | — | 318 | 2499 | 2181 |
| matA | (register, 0x40c0, 8) | ? | — | 590 | 2499 | 1909 |
| matA | (register, 0x40c0, 8) | ? | — | 298 | 2499 | 2201 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEnt | CEntity * | 1 |
| Coors | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| matB | (unique, 0x10000144, 8) | 0x519e40 | INT_EQUAL@0x519e40, MULTIEQUAL@0x519d2c |
| matB | (register, 0x40c8, 8) | 0x519d2c | CALL@0x519d54 |
| local_64 | (unique, 0x10000150, 2) | 0x519e40 | INDIRECT@0x519e48, MULTIEQUAL@0x519d2c |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x519c90 | INDIRECT@0x519cb8, MULTIEQUAL@0x519cbc, MULTIEQUAL@0x519cbc, MULTIEQUAL@0x519cbc |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x519cbc | MULTIEQUAL@0x519c90, MULTIEQUAL@0x519ce4 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x519ce4 | INDIRECT@0x519cfc, MULTIEQUAL@0x519e84, MULTIEQUAL@0x519e84 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x519d2c | INDIRECT@0x519d30 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x519dbc | MULTIEQUAL@0x519dc0 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x519dc0 | MULTIEQUAL@0x519dd0, MULTIEQUAL@0x519e00 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x519dd0 | INDIRECT@0x519de0, MULTIEQUAL@0x519df0 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x519df0 | MULTIEQUAL@0x519dd0, MULTIEQUAL@0x519e00 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x519e00 | INDIRECT@0x519e04 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x519e84 | MULTIEQUAL@0x519ce4, INT_SEXT@0x519e90 |
| uVar8 | (register, 0x4040, 8) | 0x519df0 | MULTIEQUAL@0x519dd0, CAST@0x519dfc |
| uVar8 | (register, 0x4040, 8) | 0x519dd0 | MULTIEQUAL@0x519df0 |
| uVar9 | (register, 0x4048, 4) | 0x519c90 | INT_AND@0x519c90 |
| uVar9 | (register, 0x40d0, 4) | 0x519ce4 | INT_AND@0x519ce4, INT_ADD@0x519e88 |
| lVar11 | (register, 0x40a0, 8) | 0x519dd0 | INT_ADD@0x519dd0, INT_ADD@0x519df0 |
| matA | (unique, 0x1000013c, 8) | 0x519e40 | CALL@0x519d54 |

### SSA Def-Use Graph

Nodes: 72 | Edges: 222

## Decompiler AST

Nodes: 672 | Edges: 671

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x519be0 | — |
| block_1 | BlockNode | B1 | 0x519c18 | — |
| block_2 | BlockNode | B2 | 0x519c28 | — |
| block_3 | BlockNode | B3 | 0x519c34 | — |
| block_4 | BlockNode | B4 | 0x519c8c | — |
| block_5 | BlockNode | B5 | 0x519c90 | — |
| block_6 | BlockNode | B6 | 0x519ca0 | — |
| block_7 | BlockNode | B7 | 0x519cb0 | — |
| block_8 | BlockNode | B8 | 0x519cb8 | — |
| block_9 | BlockNode | B9 | 0x519cbc | — |
| block_10 | BlockNode | B10 | 0x519ccc | — |
| block_11 | BlockNode | B11 | 0x519ce4 | — |
| block_12 | BlockNode | B12 | 0x519cf4 | — |
| block_13 | BlockNode | B13 | 0x519cf8 | — |
| block_14 | BlockNode | B14 | 0x519d0c | — |
| block_15 | BlockNode | B15 | 0x519d18 | — |
| block_16 | BlockNode | B16 | 0x519d1c | — |
| block_17 | BlockNode | B17 | 0x519e24 | — |
| block_18 | BlockNode | B18 | 0x519d24 | — |
| block_19 | BlockNode | B19 | 0x519e40 | — |
| block_20 | BlockNode | B20 | 0x519e44 | — |
| block_21 | BlockNode | B21 | 0x519d2c | — |
| block_22 | BlockNode | B22 | 0x519d60 | — |
| block_23 | BlockNode | B23 | 0x519d64 | — |
| block_24 | BlockNode | B24 | 0x519d6c | — |
| block_25 | BlockNode | B25 | 0x519e60 | — |
| block_26 | BlockNode | B26 | 0x519e6c | — |
| block_27 | BlockNode | B27 | 0x519e7c | — |
| block_28 | BlockNode | B28 | 0x519d7c | — |
| block_29 | BlockNode | B29 | 0x519d84 | — |
| block_30 | BlockNode | B30 | 0x519d8c | — |
| block_31 | BlockNode | B31 | 0x519d9c | — |
| block_32 | BlockNode | B32 | 0x519da4 | — |
| block_33 | BlockNode | B33 | 0x519db4 | — |
| block_34 | BlockNode | B34 | 0x519dbc | — |
| block_35 | BlockNode | B35 | 0x519dc0 | — |
| block_36 | BlockNode | B36 | 0x519dc8 | — |
| block_37 | BlockNode | B37 | 0x519dd0 | — |
| block_38 | BlockNode | B38 | 0x519dd8 | — |
| block_39 | BlockNode | B39 | 0x519df0 | — |
| block_40 | BlockNode | B40 | 0x519e00 | — |
| block_41 | BlockNode | B41 | 0x519e84 | — |
| block_42 | BlockNode | B42 | 0x519e98 | — |
| stmt_0 | StmtNode | assignment | 0x519c14 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000122, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x519c14 | 1 |
| expr_3 | ExprNode | None (ram, 0x519c34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x519c14 | 2 |
| expr_5 | ExprNode | (unique, 0x10000122, 1) (ram, 0xb00808, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | call | 0x519c20 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x1000015a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x519c20 | 4 |
| expr_9 | ExprNode | (ram, 0xb00808, 1) (ram, 0xb00808, 1), (const, 0x46, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x519c20 | 5 |
| expr_11 | ExprNode | (unique, 0x1000015a, 8) (const, 0x0, 8), (const, 0xb00808, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x519c24 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x519c24 | 7 |
| expr_15 | ExprNode | None (ram, 0x519c34, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x519c30 | 8 |
| expr_17 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x10000162, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x519c30 | 9 |
| expr_19 | ExprNode | (ram, 0xb00808, 1) (ram, 0xb00808, 1), (const, 0x52, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x519c30 | 10 |
| expr_21 | ExprNode | (unique, 0x10000162, 8) (const, 0x0, 8), (const, 0xb00808, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x519c34 | 11 |
| expr_23 | ExprNode | (ram, 0xb00808, 1) (ram, 0xb00808, 1), (ram, 0xb00808, 1), (ram, 0xb00808, 1) | — | — |
| stmt_24 | StmtNode | load | 0x519c38 | 12 |
| expr_25 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x519c38 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x519c38 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x32, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x519c40 | 15 |
| expr_31 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x519c48 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_34 | StmtNode | load | 0x519c4c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x519c4c | 18 |
| expr_37 | ExprNode | (unique, 0x1000016a, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x519c4c | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000016a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | load | 0x519c5c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x519c5c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | load | 0x519c6c | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x519c6c | 23 |
| expr_47 | ExprNode | (unique, 0x10000352, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x519c6c | 24 |
| expr_49 | ExprNode | (unique, 0x10000432, 8) (unique, 0x10000352, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x519c6c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000432, 8), (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x519c70 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff9c, 2) (const, 0x0, 2) | — | — |
| stmt_54 | StmtNode | call | 0x519c7c | 27 |
| expr_55 | ExprNode | None (ram, 0x325800, 8), (register, 0x4000, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_56 | StmtNode | assignment | 0x519c7c | 28 |
| expr_57 | ExprNode | (ram, 0xb00808, 1) (ram, 0xb00808, 1), (const, 0x8a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x519c7c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x8a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x519c7c | 30 |
| expr_61 | ExprNode | (unique, 0x10000502, 2) (stack, 0xffffffffffffff9c, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x519c88 | 31 |
| expr_63 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (stack, 0xffffffffffffff9c, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x519c88 | 32 |
| expr_65 | ExprNode | None (ram, 0x519e98, 1), (unique, 0x2400, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x519c8c | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x519c90 | 34 |
| expr_69 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x519c90 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x519c90 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x519c90 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x519c90 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_78 | StmtNode | load | 0x519c94 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x519c94 | 40 |
| expr_81 | ExprNode | (unique, 0x100001aa, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x519c94 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001aa, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x519c98 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x519c9c | 43 |
| expr_87 | ExprNode | None (ram, 0x519cbc, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x519ca0 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x519ca0 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x5a, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x519ca4 | 46 |
| expr_93 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000504, 1), (const, 0x7, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x519ca4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000504, 1) (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x519ca8 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x519cac | 49 |
| expr_99 | ExprNode | None (ram, 0x519cbc, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | load | 0x519cb0 | 50 |
| expr_101 | ExprNode | (unique, 0x100004fa, 8) (const, 0x1b1, 4), (unique, 0x100001ca, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x519cb0 | 51 |
| expr_103 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4050, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x519cb0 | 52 |
| expr_105 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x40, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x519cb4 | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000123, 1), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x519cb4 | 54 |
| expr_109 | ExprNode | None (ram, 0x519cbc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x519cb4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000123, 1) (unique, 0x10000505, 8), (const, 0x10000000000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x519cb4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000505, 8) (unique, 0x100004fa, 8) | — | — |
| stmt_114 | StmtNode | store | 0x519cb8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x519cb8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0xcc, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x519cb8 | 59 |
| expr_119 | ExprNode | (unique, 0x100001e2, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x519cb8 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e2, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | assignment | 0x519cbc | 61 |
| expr_123 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x519cbc | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x519cc0 | 63 |
| expr_127 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xffff, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x519cc4 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 4) (unique, 0x10000502, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x519cc8 | 65 |
| expr_131 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000050d, 4), (register, 0x4040, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x519cc8 | 66 |
| expr_133 | ExprNode | None (ram, 0x519c90, 1), (unique, 0x2400, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x519cc8 | 67 |
| expr_135 | ExprNode | (unique, 0x1000050d, 4) (unique, 0x24300, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x519cd0 | 68 |
| expr_137 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x519cd4 | 69 |
| expr_139 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x519cd4 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f2, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x519ce4 | 71 |
| expr_143 | ExprNode | (unique, 0x24300, 4) (register, 0x40d0, 4), (const, 0xffff, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x519ce4 | 72 |
| expr_145 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x519ce4 | 73 |
| expr_147 | ExprNode | (ram, 0xb00808, 1) (ram, 0xb00808, 1), (ram, 0xb00808, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x519ce4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x519ce8 | 75 |
| expr_151 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_152 | StmtNode | load | 0x519ce8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000511, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x519ce8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000212, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x519ce8 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000212, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_158 | StmtNode | assignment | 0x519ce8 | 79 |
| expr_159 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000511, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x519cec | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (unique, 0x10000519, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x519cec | 81 |
| expr_163 | ExprNode | (unique, 0x10000519, 8) (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x519cf0 | 82 |
| expr_165 | ExprNode | None (ram, 0x519e84, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x519cf4 | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x519cf4 | 84 |
| expr_169 | ExprNode | None (ram, 0x519e84, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | call | 0x519cfc | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4008, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x519cfc | 86 |
| expr_173 | ExprNode | (ram, 0xb00808, 1) (ram, 0xb00808, 1), (const, 0x110, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x519cfc | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x110, 4) | — | — |
| stmt_176 | StmtNode | load | 0x519d04 | 88 |
| expr_177 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x519d04 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x519d08 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x519d08 | 91 |
| expr_183 | ExprNode | None (ram, 0x519e84, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | load | 0x519d0c | 92 |
| expr_185 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0x10000521, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x519d0c | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (register, 0x40e0, 8), (const, 0x6, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x519d0c | 94 |
| expr_189 | ExprNode | (unique, 0x10000521, 8) (unique, 0xbc00, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x519d14 | 95 |
| expr_191 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x519d14 | 96 |
| expr_193 | ExprNode | None (ram, 0x519d1c, 1), (unique, 0x2400, 1) | — | — |
| stmt_194 | StmtNode | store | 0x519d18 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000529, 8), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x519d18 | 98 |
| expr_197 | ExprNode | (ram, 0xb00808, 1) (ram, 0xb00808, 1), (const, 0x128, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x519d18 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (register, 0x40e0, 8), (const, 0x6, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x519d18 | 100 |
| expr_201 | ExprNode | (unique, 0x10000529, 8) (unique, 0xbc00, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | load | 0x519d1c | 101 |
| expr_203 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x519d1c | 102 |
| expr_205 | ExprNode | (ram, 0xb00808, 1) (ram, 0xb00808, 1), (ram, 0xb00808, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x519d1c | 103 |
| expr_207 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x519d1c | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023a, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x519d20 | 105 |
| expr_211 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x519d20 | 106 |
| expr_213 | ExprNode | None (ram, 0x519e24, 1), (unique, 0x31600, 1) | — | — |
| stmt_214 | StmtNode | load | 0x519d24 | 107 |
| expr_215 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x519d24 | 108 |
| expr_217 | ExprNode | (unique, 0x1000024a, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x519d24 | 109 |
| expr_219 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x519d24 | 110 |
| expr_221 | ExprNode | (unique, 0x10000442, 8) (unique, 0x1000038a, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x519d24 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000442, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x519d2c | 112 |
| expr_225 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000144, 8), (register, 0x40c8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x519d2c | 113 |
| expr_227 | ExprNode | (ram, 0xb00808, 1) (unique, 0x1000014d, 1), (ram, 0xb00808, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x519d2c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff9c, 2) (unique, 0x10000150, 2), (stack, 0xfffffffffff... | — | — |
| stmt_230 | StmtNode | call | 0x519d30 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x10000541, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x519d30 | 116 |
| expr_233 | ExprNode | (ram, 0xb00808, 1) (ram, 0xb00808, 1), (const, 0x133, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x519d30 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x133, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x519d30 | 118 |
| expr_237 | ExprNode | (unique, 0x10000541, 8) (register, 0x40b0, 8) | — | — |
| stmt_238 | StmtNode | call | 0x519d54 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (ram, 0x32f9d0, 8), (unique, 0x1000013c, 8), (register,... | — | — |
| stmt_240 | StmtNode | assignment | 0x519d54 | 120 |
| expr_241 | ExprNode | (ram, 0xb00808, 1) (ram, 0xb00808, 1), (const, 0x13e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x519d54 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x13e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x519d54 | 122 |
| expr_245 | ExprNode | (unique, 0x10000152, 8) (const, 0x0, 8), (const, 0xb00288, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x519d5c | 123 |
| expr_247 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x519d5c | 124 |
| expr_249 | ExprNode | None (ram, 0x519d64, 1), (unique, 0x2400, 1) | — | — |
| stmt_250 | StmtNode | store | 0x519d60 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000549, 8), (unique, 0x4ab00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x519d60 | 126 |
| expr_253 | ExprNode | (ram, 0xb00808, 1) (ram, 0xb00808, 1), (const, 0x14d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x519d60 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (register, 0x40e0, 8), (const, 0x6, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x519d60 | 128 |
| expr_257 | ExprNode | (unique, 0x10000549, 8) (unique, 0xbc00, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x519d64 | 129 |
| expr_259 | ExprNode | (ram, 0xb00808, 1) (ram, 0xb00808, 1), (ram, 0xb00808, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x519d68 | 130 |
| expr_261 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x519d68 | 131 |
| expr_263 | ExprNode | None (ram, 0x519e84, 1), (unique, 0x2400, 1) | — | — |
| stmt_264 | StmtNode | load | 0x519d6c | 132 |
| expr_265 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x519d6c | 133 |
| expr_267 | ExprNode | (unique, 0x10000262, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x519d6c | 134 |
| expr_269 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x519d6c | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000039a, 8), (const, 0x5a, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x519d70 | 136 |
| expr_273 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000551, 1), (const, 0x7, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x519d70 | 137 |
| expr_275 | ExprNode | (unique, 0x10000551, 1) (unique, 0x4a100, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x519d74 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x519d78 | 139 |
| expr_279 | ExprNode | None (ram, 0x519e60, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x519d7c | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x519d80 | 141 |
| expr_283 | ExprNode | None (ram, 0x519e84, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | load | 0x519d84 | 142 |
| expr_285 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000552, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x519d84 | 143 |
| expr_287 | ExprNode | (unique, 0x10000272, 8) (register, 0x40b0, 8), (const, 0x554, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x519d84 | 144 |
| expr_289 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x10000272, 8), (const, 0xc, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x519d84 | 145 |
| expr_291 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x100003aa, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x519d84 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000045a, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x519d84 | 147 |
| expr_295 | ExprNode | (unique, 0x10000552, 8) (unique, 0xbc00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x519d88 | 148 |
| expr_297 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000125, 1), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x519d88 | 149 |
| expr_299 | ExprNode | None (ram, 0x519e84, 1), (unique, 0x30c00, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x519d88 | 150 |
| expr_301 | ExprNode | (unique, 0x10000124, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x519d88 | 151 |
| expr_303 | ExprNode | (unique, 0x10000125, 1) (unique, 0x10000124, 1), (const, 0x1, 1) | — | — |
| stmt_304 | StmtNode | call | 0x519d90 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 1) (ram, 0x32ccb0, 8), (unique, 0x1000055a, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x519d90 | 153 |
| expr_307 | ExprNode | (ram, 0xb00808, 1) (ram, 0xb00808, 1), (const, 0x180, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x519d90 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x180, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x519d90 | 155 |
| expr_311 | ExprNode | (unique, 0x1000055a, 8) (register, 0x40b0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x519d98 | 156 |
| expr_313 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x519d98 | 157 |
| expr_315 | ExprNode | None (ram, 0x519e84, 1), (unique, 0x31500, 1) | — | — |
| stmt_316 | StmtNode | load | 0x519d9c | 158 |
| expr_317 | ExprNode | (unique, 0x10000562, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x519d9c | 159 |
| expr_319 | ExprNode | (unique, 0x10000282, 8) (register, 0x40b0, 8), (const, 0x598, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x519d9c | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000282, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x519d9c | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (unique, 0x10000562, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x519da0 | 162 |
| expr_325 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x519da0 | 163 |
| expr_327 | ExprNode | None (ram, 0x519dc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x519da4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000292, 8) (register, 0x40b0, 8), (const, 0x598, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x519da4 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000292, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | call | 0x519da8 | 166 |
| expr_333 | ExprNode | None (ram, 0x321190, 8), (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x519da8 | 167 |
| expr_335 | ExprNode | (ram, 0xb00808, 1) (ram, 0xb00808, 1), (const, 0x191, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x519da8 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x191, 4) | — | — |
| stmt_338 | StmtNode | load | 0x519dac | 169 |
| expr_339 | ExprNode | (unique, 0x1000056a, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x519dac | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (unique, 0x1000056a, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x519db0 | 171 |
| expr_343 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x519db0 | 172 |
| expr_345 | ExprNode | None (ram, 0x519dbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_346 | StmtNode | call | 0x519db8 | 173 |
| expr_347 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000572, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x519db8 | 174 |
| expr_349 | ExprNode | (ram, 0xb00808, 1) (ram, 0xb00808, 1), (const, 0x198, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x519db8 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x198, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x519db8 | 176 |
| expr_353 | ExprNode | (unique, 0x10000572, 8) (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | store | 0x519dbc | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x519dbc | 178 |
| expr_357 | ExprNode | (ram, 0xb00808, 1) (ram, 0xb00808, 1), (const, 0x19b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x519dbc | 179 |
| expr_359 | ExprNode | (ram, 0xb00808, 1) (ram, 0xb00808, 1), (ram, 0xb00808, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x519dbc | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | load | 0x519dc0 | 181 |
| expr_363 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x519dc0 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x519dc0 | 183 |
| expr_367 | ExprNode | (ram, 0xb00808, 1) (ram, 0xb00808, 1), (ram, 0xb00808, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x519dc0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x519dc0 | 185 |
| expr_371 | ExprNode | (unique, 0x100002a2, 8) (register, 0x40b0, 8), (const, 0x598, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x519dc0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000582, 8) (unique, 0x1000057a, 8), (const, 0x54, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x519dc0 | 187 |
| expr_375 | ExprNode | (unique, 0x1000057a, 8) (unique, 0x100002a2, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x519dc0 | 188 |
| expr_377 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000582, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x519dc4 | 189 |
| expr_379 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_380 | StmtNode | branch | 0x519dc4 | 190 |
| expr_381 | ExprNode | None (ram, 0x519e00, 1), (unique, 0x31500, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x519dc8 | 191 |
| expr_383 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | load | 0x519dd0 | 192 |
| expr_385 | ExprNode | (unique, 0x1000058a, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x519dd0 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x519dd0 | 194 |
| expr_389 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x519dd0 | 195 |
| expr_391 | ExprNode | (ram, 0xb00808, 1) (ram, 0xb00808, 1), (ram, 0xb00808, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x519dd0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x519dd0 | 197 |
| expr_395 | ExprNode | (unique, 0x100002c2, 8) (register, 0x40b0, 8), (const, 0x598, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x519dd0 | 198 |
| expr_397 | ExprNode | (unique, 0x100003ca, 8) (register, 0x40a0, 8), (const, 0x2, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x519dd0 | 199 |
| expr_399 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002c2, 8), (unique, 0x100003ca, 8), (const,... | — | — |
| stmt_400 | StmtNode | assignment | 0x519dd0 | 200 |
| expr_401 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000058a, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x519dd4 | 201 |
| expr_403 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x519dd4 | 202 |
| expr_405 | ExprNode | None (ram, 0x519df0, 1), (unique, 0x31600, 1) | — | — |
| stmt_406 | StmtNode | call | 0x519de0 | 203 |
| expr_407 | ExprNode | None (ram, 0x318ee0, 8), (unique, 0x10000592, 8), (register, 0x40b8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x519de0 | 204 |
| expr_409 | ExprNode | (ram, 0xb00808, 1) (ram, 0xb00808, 1), (const, 0x1b3, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x519de0 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x1b3, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x519de0 | 206 |
| expr_413 | ExprNode | (unique, 0x10000592, 8) (register, 0x40b0, 8) | — | — |
| stmt_414 | StmtNode | call | 0x519de8 | 207 |
| expr_415 | ExprNode | None (ram, 0x321190, 8), (register, 0x40b8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x519de8 | 208 |
| expr_417 | ExprNode | (ram, 0xb00808, 1) (ram, 0xb00808, 1), (const, 0x1b6, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x519de8 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x1b6, 4) | — | — |
| stmt_420 | StmtNode | load | 0x519dec | 210 |
| expr_421 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x519dec | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x519dec | 212 |
| expr_425 | ExprNode | (unique, 0x100002d2, 8) (register, 0x40b0, 8), (const, 0x598, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x519dec | 213 |
| expr_427 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x1000059a, 8), (const, 0x54, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x519dec | 214 |
| expr_429 | ExprNode | (unique, 0x1000059a, 8) (unique, 0x100002d2, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x519dec | 215 |
| expr_431 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005a2, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x519df0 | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x519df0 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x519df0 | 218 |
| expr_437 | ExprNode | (ram, 0xb00808, 1) (ram, 0xb00808, 1), (ram, 0xb00808, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x519df0 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x519dfc | 220 |
| expr_441 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100005aa, 8) | — | — |
| stmt_442 | StmtNode | branch | 0x519dfc | 221 |
| expr_443 | ExprNode | None (ram, 0x519dd0, 1), (unique, 0x2400, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x519dfc | 222 |
| expr_445 | ExprNode | (unique, 0x100005aa, 8) (register, 0x4040, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x519e00 | 223 |
| expr_447 | ExprNode | (ram, 0xb00808, 1) (ram, 0xb00808, 1), (ram, 0xb00808, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x519e00 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | call | 0x519e04 | 225 |
| expr_451 | ExprNode | None (ram, 0x319a90, 8), (unique, 0x100005b2, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x519e04 | 226 |
| expr_453 | ExprNode | (ram, 0xb00808, 1) (ram, 0xb00808, 1), (const, 0x1d0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x519e04 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x1d0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x519c14 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000122, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000122, 1), (const, 0x0, 1) | inferred |
| 1 | 0x519c14 | if ((unique, 0x30c00, 1)) goto (ram, 0x519c34, 1) |  | (ram, 0x519c34, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x519c14 | (unique, 0x10000122, 1) = int_and((ram, 0xb00808, 1), (const, 0x1, 1)) | (unique, 0x10000122, 1) | (ram, 0xb00808, 1), (const, 0x1, 1) | inferred |
| 3 | 0x519c20 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x1000015a, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x1000015a, 8) | inferred |
| 4 | 0x519c20 | (ram, 0xb00808, 1) = indirect((ram, 0xb00808, 1), (const, 0x46, 4)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (const, 0x46, 4) | inferred |
| 5 | 0x519c20 | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0xb00808, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0xb00808, 8) | inferred |
| 6 | 0x519c24 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x519c24 | if ((unique, 0x31500, 1)) goto (ram, 0x519c34, 1) |  | (ram, 0x519c34, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x519c30 | (ram, 0x32b5b0, 8)((unique, 0x10000162, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000162, 8) | inferred |
| 9 | 0x519c30 | (ram, 0xb00808, 1) = indirect((ram, 0xb00808, 1), (const, 0x52, 4)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (const, 0x52, 4) | inferred |
| 10 | 0x519c30 | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0xb00808, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0xb00808, 8) | inferred |
| 11 | 0x519c34 | (ram, 0xb00808, 1) = phi((ram, 0xb00808, 1), (ram, 0xb00808, 1), (ram, 0xb00808, 1)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (ram, 0xb00808, 1), (ram, 0xb00808, 1) | inferred |
| 12 | 0x519c38 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x519c38 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 14 | 0x519c38 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x32, 8) | inferred |
| 15 | 0x519c40 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 16 | 0x519c48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 17 | 0x519c4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x519c4c | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 19 | 0x519c4c | (unique, 0xe300, 8) = ptradd((unique, 0x1000016a, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016a, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 20 | 0x519c5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x519c5c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 22 | 0x519c6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x519c6c | (unique, 0x10000352, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x519c6c | (unique, 0x10000432, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x18, 8)) | (unique, 0x10000432, 8) | (unique, 0x10000352, 8), (const, 0x18, 8) | inferred |
| 25 | 0x519c6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000432, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000432, 8), (const, 0xc, 8) | inferred |
| 26 | 0x519c70 | (stack, 0xffffffffffffff9c, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffff9c, 2) | (const, 0x0, 2) | inferred |
| 27 | 0x519c7c | (ram, 0x325800, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x0, 1), (register, 0x4010, 8), (const, 0x10, 2), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325800, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 28 | 0x519c7c | (ram, 0xb00808, 1) = indirect((ram, 0xb00808, 1), (const, 0x8a, 4)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (const, 0x8a, 4) | inferred |
| 29 | 0x519c7c | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x8a, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x8a, 4) | inferred |
| 30 | 0x519c7c | (unique, 0x10000502, 2) = copy((stack, 0xffffffffffffff9c, 2)) | (unique, 0x10000502, 2) | (stack, 0xffffffffffffff9c, 2) | inferred |
| 31 | 0x519c88 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (stack, 0xffffffffffffff9c, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (stack, 0xffffffffffffff9c, 2) | inferred |
| 32 | 0x519c88 | if ((unique, 0x2400, 1)) goto (ram, 0x519e98, 1) |  | (ram, 0x519e98, 1), (unique, 0x2400, 1) | inferred |
| 33 | 0x519c8c | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x519c90 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 35 | 0x519c90 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 36 | 0x519c90 | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2) | inferred |
| 37 | 0x519c90 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 38 | 0x519c90 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 39 | 0x519c94 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 40 | 0x519c94 | (unique, 0x100001aa, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x100001aa, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 41 | 0x519c94 | (unique, 0xe300, 8) = ptradd((unique, 0x100001aa, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001aa, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 42 | 0x519c98 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 43 | 0x519c9c | if ((register, 0x108, 1)) goto (ram, 0x519cbc, 1) |  | (ram, 0x519cbc, 1), (register, 0x108, 1) | inferred |
| 44 | 0x519ca0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x519ca0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x5a, 8) | inferred |
| 46 | 0x519ca4 | (unique, 0x24300, 1) = int_and((unique, 0x10000504, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000504, 1), (const, 0x7, 1) | inferred |
| 47 | 0x519ca4 | (unique, 0x10000504, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000504, 1) | (unique, 0x4a100, 1) | inferred |
| 48 | 0x519ca8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 49 | 0x519cac | if ((register, 0x108, 1)) goto (ram, 0x519cbc, 1) |  | (ram, 0x519cbc, 1), (register, 0x108, 1) | inferred |
| 50 | 0x519cb0 | (unique, 0x100004fa, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004fa, 8) | (const, 0x1b1, 4), (unique, 0x100001ca, 8) | exact |
| 51 | 0x519cb0 | (unique, 0x100001c2, 8) = ptradd((register, 0x4050, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x100001c2, 8) | (register, 0x4050, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 52 | 0x519cb0 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x40, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x40, 8) | inferred |
| 53 | 0x519cb4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000123, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000123, 1), (const, 0x0, 8) | inferred |
| 54 | 0x519cb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x519cbc, 1) |  | (ram, 0x519cbc, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x519cb4 | (unique, 0x10000123, 1) = int_and((unique, 0x10000505, 8), (const, 0x10000000000, 8)) | (unique, 0x10000123, 1) | (unique, 0x10000505, 8), (const, 0x10000000000, 8) | inferred |
| 56 | 0x519cb4 | (unique, 0x10000505, 8) = cast((unique, 0x100004fa, 8)) | (unique, 0x10000505, 8) | (unique, 0x100004fa, 8) | inferred |
| 57 | 0x519cb8 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 58 | 0x519cb8 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0xcc, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0xcc, 4) | inferred |
| 59 | 0x519cb8 | (unique, 0x100001e2, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x100001e2, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 60 | 0x519cb8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e2, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e2, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 61 | 0x519cbc | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 62 | 0x519cbc | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (st... | inferred |
| 63 | 0x519cc0 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 64 | 0x519cc4 | (register, 0x4040, 4) = int_sext((unique, 0x10000502, 2)) | (register, 0x4040, 4) | (unique, 0x10000502, 2) | inferred |
| 65 | 0x519cc8 | (unique, 0x2400, 1) = int_sless((unique, 0x1000050d, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x1000050d, 4), (register, 0x4040, 4) | inferred |
| 66 | 0x519cc8 | if ((unique, 0x2400, 1)) goto (ram, 0x519c90, 1) |  | (ram, 0x519c90, 1), (unique, 0x2400, 1) | inferred |
| 67 | 0x519cc8 | (unique, 0x1000050d, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000050d, 4) | (unique, 0x24300, 4) | inferred |
| 68 | 0x519cd0 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x519cd4 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 70 | 0x519cd4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f2, 8), (const, 0x8, 8) | inferred |
| 71 | 0x519ce4 | (unique, 0x24300, 4) = int_and((register, 0x40d0, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x40d0, 4), (const, 0xffff, 4) | inferred |
| 72 | 0x519ce4 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 73 | 0x519ce4 | (ram, 0xb00808, 1) = phi((ram, 0xb00808, 1), (ram, 0xb00808, 1)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (ram, 0xb00808, 1) | inferred |
| 74 | 0x519ce4 | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2) | inferred |
| 75 | 0x519ce8 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 76 | 0x519ce8 | (unique, 0x10000511, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000511, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 77 | 0x519ce8 | (unique, 0x10000212, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x10000212, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 78 | 0x519ce8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000212, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000212, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 79 | 0x519ce8 | (register, 0x40b0, 8) = cast((unique, 0x10000511, 8)) | (register, 0x40b0, 8) | (unique, 0x10000511, 8) | inferred |
| 80 | 0x519cec | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (unique, 0x10000519, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (unique, 0x10000519, 8) | inferred |
| 81 | 0x519cec | (unique, 0x10000519, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000519, 8) | (register, 0x4008, 8) | inferred |
| 82 | 0x519cf0 | if ((register, 0x108, 1)) goto (ram, 0x519e84, 1) |  | (ram, 0x519e84, 1), (register, 0x108, 1) | inferred |
| 83 | 0x519cf4 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 84 | 0x519cf4 | if ((unique, 0x31600, 1)) goto (ram, 0x519e84, 1) |  | (ram, 0x519e84, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x519cfc | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4008, 8) | inferred |
| 86 | 0x519cfc | (ram, 0xb00808, 1) = indirect((ram, 0xb00808, 1), (const, 0x110, 4)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (const, 0x110, 4) | inferred |
| 87 | 0x519cfc | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x110, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x110, 4) | inferred |
| 88 | 0x519d04 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x519d04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 90 | 0x519d08 | (unique, 0x31600, 1) = int_notequal((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 91 | 0x519d08 | if ((unique, 0x31600, 1)) goto (ram, 0x519e84, 1) |  | (ram, 0x519e84, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x519d0c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x10000521, 8) | exact |
| 93 | 0x519d0c | (unique, 0xbc00, 8) = ptrsub((register, 0x40e0, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x40e0, 8), (const, 0x6, 8) | inferred |
| 94 | 0x519d0c | (unique, 0x10000521, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000521, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 95 | 0x519d14 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 96 | 0x519d14 | if ((unique, 0x2400, 1)) goto (ram, 0x519d1c, 1) |  | (ram, 0x519d1c, 1), (unique, 0x2400, 1) | inferred |
| 97 | 0x519d18 | *((unique, 0x10000529, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000529, 8), (const, 0x0, 1) | exact |
| 98 | 0x519d18 | (ram, 0xb00808, 1) = indirect((ram, 0xb00808, 1), (const, 0x128, 4)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (const, 0x128, 4) | inferred |
| 99 | 0x519d18 | (unique, 0xbc00, 8) = ptrsub((register, 0x40e0, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x40e0, 8), (const, 0x6, 8) | inferred |
| 100 | 0x519d18 | (unique, 0x10000529, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000529, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 101 | 0x519d1c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x519d1c | (ram, 0xb00808, 1) = phi((ram, 0xb00808, 1), (ram, 0xb00808, 1)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (ram, 0xb00808, 1) | inferred |
| 103 | 0x519d1c | (unique, 0x1000023a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 104 | 0x519d1c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023a, 8), (const, 0x18, 8) | inferred |
| 105 | 0x519d20 | (unique, 0x31600, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 106 | 0x519d20 | if ((unique, 0x31600, 1)) goto (ram, 0x519e24, 1) |  | (ram, 0x519e24, 1), (unique, 0x31600, 1) | inferred |
| 107 | 0x519d24 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x519d24 | (unique, 0x1000024a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 109 | 0x519d24 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 110 | 0x519d24 | (unique, 0x10000442, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x1000038a, 8), (const, 0x0, 8) | inferred |
| 111 | 0x519d24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000442, 8), (const, 0x18, 8) | inferred |
| 112 | 0x519d2c | (register, 0x40c8, 8) = phi((unique, 0x10000144, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x10000144, 8), (register, 0x40c8, 8) | inferred |
| 113 | 0x519d2c | (ram, 0xb00808, 1) = phi((unique, 0x1000014d, 1), (ram, 0xb00808, 1)) | (ram, 0xb00808, 1) | (unique, 0x1000014d, 1), (ram, 0xb00808, 1) | inferred |
| 114 | 0x519d2c | (stack, 0xffffffffffffff9c, 2) = phi((unique, 0x10000150, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (unique, 0x10000150, 2), (stack, 0xffffffffffffff9c, 2) | inferred |
| 115 | 0x519d30 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000541, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000541, 8) | inferred |
| 116 | 0x519d30 | (ram, 0xb00808, 1) = indirect((ram, 0xb00808, 1), (const, 0x133, 4)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (const, 0x133, 4) | inferred |
| 117 | 0x519d30 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x133, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x133, 4) | inferred |
| 118 | 0x519d30 | (unique, 0x10000541, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000541, 8) | (register, 0x40b0, 8) | inferred |
| 119 | 0x519d54 | (register, 0x4000, 4) = (ram, 0x32f9d0, 8)((unique, 0x1000013c, 8), (register, 0x4000, 8), (register, 0x40c8, 8), (register, 0x4000, 8), (unique, 0x10000152, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x32f9d0, 8), (unique, 0x1000013c, 8), (register, 0x4000, 8),... | inferred |
| 120 | 0x519d54 | (ram, 0xb00808, 1) = indirect((ram, 0xb00808, 1), (const, 0x13e, 4)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (const, 0x13e, 4) | inferred |
| 121 | 0x519d54 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x13e, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x13e, 4) | inferred |
| 122 | 0x519d54 | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0xb00288, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0xb00288, 8) | inferred |
| 123 | 0x519d5c | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 124 | 0x519d5c | if ((unique, 0x2400, 1)) goto (ram, 0x519d64, 1) |  | (ram, 0x519d64, 1), (unique, 0x2400, 1) | inferred |
| 125 | 0x519d60 | *((unique, 0x10000549, 8)) = (unique, 0x4ab00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000549, 8), (unique, 0x4ab00, 1) | exact |
| 126 | 0x519d60 | (ram, 0xb00808, 1) = indirect((ram, 0xb00808, 1), (const, 0x14d, 4)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (const, 0x14d, 4) | inferred |
| 127 | 0x519d60 | (unique, 0xbc00, 8) = ptrsub((register, 0x40e0, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x40e0, 8), (const, 0x6, 8) | inferred |
| 128 | 0x519d60 | (unique, 0x10000549, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000549, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 129 | 0x519d64 | (ram, 0xb00808, 1) = phi((ram, 0xb00808, 1), (ram, 0xb00808, 1)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (ram, 0xb00808, 1) | inferred |
| 130 | 0x519d68 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 131 | 0x519d68 | if ((unique, 0x2400, 1)) goto (ram, 0x519e84, 1) |  | (ram, 0x519e84, 1), (unique, 0x2400, 1) | inferred |
| 132 | 0x519d6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 133 | 0x519d6c | (unique, 0x10000262, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 134 | 0x519d6c | (unique, 0x1000039a, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 135 | 0x519d6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000039a, 8), (const, 0x5a, 8) | inferred |
| 136 | 0x519d70 | (unique, 0x24300, 1) = int_and((unique, 0x10000551, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000551, 1), (const, 0x7, 1) | inferred |
| 137 | 0x519d70 | (unique, 0x10000551, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000551, 1) | (unique, 0x4a100, 1) | inferred |
| 138 | 0x519d74 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 139 | 0x519d78 | if ((register, 0x108, 1)) goto (ram, 0x519e60, 1) |  | (ram, 0x519e60, 1), (register, 0x108, 1) | inferred |
| 140 | 0x519d7c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 141 | 0x519d80 | if ((register, 0x108, 1)) goto (ram, 0x519e84, 1) |  | (ram, 0x519e84, 1), (register, 0x108, 1) | inferred |
| 142 | 0x519d84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000552, 8) | exact |
| 143 | 0x519d84 | (unique, 0x10000272, 8) = ptrsub((register, 0x40b0, 8), (const, 0x554, 8)) | (unique, 0x10000272, 8) | (register, 0x40b0, 8), (const, 0x554, 8) | inferred |
| 144 | 0x519d84 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x10000272, 8), (const, 0xc, 8)) | (unique, 0x100003aa, 8) | (unique, 0x10000272, 8), (const, 0xc, 8) | inferred |
| 145 | 0x519d84 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (unique, 0x100003aa, 8), (const, 0x0, 8) | inferred |
| 146 | 0x519d84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000045a, 8), (const, 0x8, 8) | inferred |
| 147 | 0x519d84 | (unique, 0x10000552, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000552, 8) | (unique, 0xbc00, 8) | inferred |
| 148 | 0x519d88 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000125, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000125, 1), (const, 0x0, 1) | inferred |
| 149 | 0x519d88 | if ((unique, 0x30c00, 1)) goto (ram, 0x519e84, 1) |  | (ram, 0x519e84, 1), (unique, 0x30c00, 1) | inferred |
| 150 | 0x519d88 | (unique, 0x10000124, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000124, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 151 | 0x519d88 | (unique, 0x10000125, 1) = int_and((unique, 0x10000124, 1), (const, 0x1, 1)) | (unique, 0x10000125, 1) | (unique, 0x10000124, 1), (const, 0x1, 1) | inferred |
| 152 | 0x519d90 | (register, 0x4000, 1) = (ram, 0x32ccb0, 8)((unique, 0x1000055a, 8)) | (register, 0x4000, 1) | (ram, 0x32ccb0, 8), (unique, 0x1000055a, 8) | inferred |
| 153 | 0x519d90 | (ram, 0xb00808, 1) = indirect((ram, 0xb00808, 1), (const, 0x180, 4)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (const, 0x180, 4) | inferred |
| 154 | 0x519d90 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x180, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x180, 4) | inferred |
| 155 | 0x519d90 | (unique, 0x1000055a, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000055a, 8) | (register, 0x40b0, 8) | inferred |
| 156 | 0x519d98 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 157 | 0x519d98 | if ((unique, 0x31500, 1)) goto (ram, 0x519e84, 1) |  | (ram, 0x519e84, 1), (unique, 0x31500, 1) | inferred |
| 158 | 0x519d9c | (unique, 0x10000562, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000562, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x519d9c | (unique, 0x10000282, 8) = ptrsub((register, 0x40b0, 8), (const, 0x598, 8)) | (unique, 0x10000282, 8) | (register, 0x40b0, 8), (const, 0x598, 8) | inferred |
| 160 | 0x519d9c | (unique, 0xc200, 8) = ptradd((unique, 0x10000282, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000282, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 161 | 0x519d9c | (register, 0x4000, 8) = cast((unique, 0x10000562, 8)) | (register, 0x4000, 8) | (unique, 0x10000562, 8) | inferred |
| 162 | 0x519da0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x519da0 | if ((unique, 0x31600, 1)) goto (ram, 0x519dc0, 1) |  | (ram, 0x519dc0, 1), (unique, 0x31600, 1) | inferred |
| 164 | 0x519da4 | (unique, 0x10000292, 8) = ptrsub((register, 0x40b0, 8), (const, 0x598, 8)) | (unique, 0x10000292, 8) | (register, 0x40b0, 8), (const, 0x598, 8) | inferred |
| 165 | 0x519da4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000292, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000292, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 166 | 0x519da8 | (ram, 0x321190, 8)((register, 0x4000, 8)) |  | (ram, 0x321190, 8), (register, 0x4000, 8) | inferred |
| 167 | 0x519da8 | (ram, 0xb00808, 1) = indirect((ram, 0xb00808, 1), (const, 0x191, 4)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (const, 0x191, 4) | inferred |
| 168 | 0x519da8 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x191, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x191, 4) | inferred |
| 169 | 0x519dac | (unique, 0x1000056a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000056a, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 170 | 0x519dac | (register, 0x4000, 8) = cast((unique, 0x1000056a, 8)) | (register, 0x4000, 8) | (unique, 0x1000056a, 8) | inferred |
| 171 | 0x519db0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x519db0 | if ((unique, 0x31600, 1)) goto (ram, 0x519dbc, 1) |  | (ram, 0x519dbc, 1), (unique, 0x31600, 1) | inferred |
| 173 | 0x519db8 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x10000572, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000572, 8) | inferred |
| 174 | 0x519db8 | (ram, 0xb00808, 1) = indirect((ram, 0xb00808, 1), (const, 0x198, 4)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (const, 0x198, 4) | inferred |
| 175 | 0x519db8 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x198, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x198, 4) | inferred |
| 176 | 0x519db8 | (unique, 0x10000572, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000572, 8) | (unique, 0x23700, 8) | inferred |
| 177 | 0x519dbc | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 178 | 0x519dbc | (ram, 0xb00808, 1) = indirect((ram, 0xb00808, 1), (const, 0x19b, 4)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (const, 0x19b, 4) | inferred |
| 179 | 0x519dbc | (ram, 0xb00808, 1) = phi((ram, 0xb00808, 1), (ram, 0xb00808, 1)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (ram, 0xb00808, 1) | inferred |
| 180 | 0x519dbc | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2) | inferred |
| 181 | 0x519dc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 182 | 0x519dc0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 183 | 0x519dc0 | (ram, 0xb00808, 1) = phi((ram, 0xb00808, 1), (ram, 0xb00808, 1)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (ram, 0xb00808, 1) | inferred |
| 184 | 0x519dc0 | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2) | inferred |
| 185 | 0x519dc0 | (unique, 0x100002a2, 8) = ptrsub((register, 0x40b0, 8), (const, 0x598, 8)) | (unique, 0x100002a2, 8) | (register, 0x40b0, 8), (const, 0x598, 8) | inferred |
| 186 | 0x519dc0 | (unique, 0x10000582, 8) = (unique, 0x1000057a, 8) + (const, 0x54, 8) | (unique, 0x10000582, 8) | (unique, 0x1000057a, 8), (const, 0x54, 8) | exact |
| 187 | 0x519dc0 | (unique, 0x1000057a, 8) = cast((unique, 0x100002a2, 8)) | (unique, 0x1000057a, 8) | (unique, 0x100002a2, 8) | inferred |
| 188 | 0x519dc0 | (unique, 0xbc00, 8) = cast((unique, 0x10000582, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000582, 8) | inferred |
| 189 | 0x519dc4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 190 | 0x519dc4 | if ((unique, 0x31500, 1)) goto (ram, 0x519e00, 1) |  | (ram, 0x519e00, 1), (unique, 0x31500, 1) | inferred |
| 191 | 0x519dc8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 192 | 0x519dd0 | (unique, 0x1000058a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000058a, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 193 | 0x519dd0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 194 | 0x519dd0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 195 | 0x519dd0 | (ram, 0xb00808, 1) = phi((ram, 0xb00808, 1), (ram, 0xb00808, 1)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (ram, 0xb00808, 1) | inferred |
| 196 | 0x519dd0 | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2) | inferred |
| 197 | 0x519dd0 | (unique, 0x100002c2, 8) = ptrsub((register, 0x40b0, 8), (const, 0x598, 8)) | (unique, 0x100002c2, 8) | (register, 0x40b0, 8), (const, 0x598, 8) | inferred |
| 198 | 0x519dd0 | (unique, 0x100003ca, 8) = (register, 0x40a0, 8) + (const, 0x2, 8) | (unique, 0x100003ca, 8) | (register, 0x40a0, 8), (const, 0x2, 8) | exact |
| 199 | 0x519dd0 | (unique, 0xe300, 8) = ptradd((unique, 0x100002c2, 8), (unique, 0x100003ca, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002c2, 8), (unique, 0x100003ca, 8), (const, 0x8, 8) | inferred |
| 200 | 0x519dd0 | (register, 0x40b8, 8) = cast((unique, 0x1000058a, 8)) | (register, 0x40b8, 8) | (unique, 0x1000058a, 8) | inferred |
| 201 | 0x519dd4 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 202 | 0x519dd4 | if ((unique, 0x31600, 1)) goto (ram, 0x519df0, 1) |  | (ram, 0x519df0, 1), (unique, 0x31600, 1) | inferred |
| 203 | 0x519de0 | (ram, 0x318ee0, 8)((unique, 0x10000592, 8), (register, 0x40b8, 8)) |  | (ram, 0x318ee0, 8), (unique, 0x10000592, 8), (register, 0x40b8, 8) | inferred |
| 204 | 0x519de0 | (ram, 0xb00808, 1) = indirect((ram, 0xb00808, 1), (const, 0x1b3, 4)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (const, 0x1b3, 4) | inferred |
| 205 | 0x519de0 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x1b3, 4) | inferred |
| 206 | 0x519de0 | (unique, 0x10000592, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000592, 8) | (register, 0x40b0, 8) | inferred |
| 207 | 0x519de8 | (ram, 0x321190, 8)((register, 0x40b8, 8)) |  | (ram, 0x321190, 8), (register, 0x40b8, 8) | inferred |
| 208 | 0x519de8 | (ram, 0xb00808, 1) = indirect((ram, 0xb00808, 1), (const, 0x1b6, 4)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (const, 0x1b6, 4) | inferred |
| 209 | 0x519de8 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x1b6, 4) | inferred |
| 210 | 0x519dec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 211 | 0x519dec | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 212 | 0x519dec | (unique, 0x100002d2, 8) = ptrsub((register, 0x40b0, 8), (const, 0x598, 8)) | (unique, 0x100002d2, 8) | (register, 0x40b0, 8), (const, 0x598, 8) | inferred |
| 213 | 0x519dec | (unique, 0x100005a2, 8) = (unique, 0x1000059a, 8) + (const, 0x54, 8) | (unique, 0x100005a2, 8) | (unique, 0x1000059a, 8), (const, 0x54, 8) | exact |
| 214 | 0x519dec | (unique, 0x1000059a, 8) = cast((unique, 0x100002d2, 8)) | (unique, 0x1000059a, 8) | (unique, 0x100002d2, 8) | inferred |
| 215 | 0x519dec | (unique, 0xbc00, 8) = cast((unique, 0x100005a2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005a2, 8) | inferred |
| 216 | 0x519df0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 217 | 0x519df0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 218 | 0x519df0 | (ram, 0xb00808, 1) = phi((ram, 0xb00808, 1), (ram, 0xb00808, 1)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (ram, 0xb00808, 1) | inferred |
| 219 | 0x519df0 | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2) | inferred |
| 220 | 0x519dfc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100005aa, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100005aa, 8) | inferred |
| 221 | 0x519dfc | if ((unique, 0x2400, 1)) goto (ram, 0x519dd0, 1) |  | (ram, 0x519dd0, 1), (unique, 0x2400, 1) | inferred |
| 222 | 0x519dfc | (unique, 0x100005aa, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005aa, 8) | (register, 0x4040, 8) | inferred |
| 223 | 0x519e00 | (ram, 0xb00808, 1) = phi((ram, 0xb00808, 1), (ram, 0xb00808, 1)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (ram, 0xb00808, 1) | inferred |
| 224 | 0x519e00 | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2) | inferred |
| 225 | 0x519e04 | (ram, 0x319a90, 8)((unique, 0x100005b2, 8)) |  | (ram, 0x319a90, 8), (unique, 0x100005b2, 8) | inferred |
| 226 | 0x519e04 | (ram, 0xb00808, 1) = indirect((ram, 0xb00808, 1), (const, 0x1d0, 4)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (const, 0x1d0, 4) | inferred |
| 227 | 0x519e04 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x1d0, 4) | inferred |
| 228 | 0x519e04 | (unique, 0x100005b2, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100005b2, 8) | (register, 0x40b0, 8) | inferred |
| 229 | 0x519e0c | (ram, 0x32e6a0, 8)((unique, 0x100005ba, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x100005ba, 8) | inferred |
| 230 | 0x519e0c | (ram, 0xb00808, 1) = indirect((ram, 0xb00808, 1), (const, 0x1d3, 4)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (const, 0x1d3, 4) | inferred |
| 231 | 0x519e0c | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x1d3, 4) | inferred |
| 232 | 0x519e0c | (unique, 0x100005ba, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100005ba, 8) | (register, 0x40b0, 8) | inferred |
| 233 | 0x519e10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004ca, 8) | exact |
| 234 | 0x519e10 | (unique, 0x100002e2, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 235 | 0x519e10 | (unique, 0x100003da, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0x100002e2, 8), (const, 0x0, 8) | inferred |
| 236 | 0x519e10 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 237 | 0x519e10 | (unique, 0x100004ca, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x1000046a, 8), (const, 0x0, 8) | inferred |
| 238 | 0x519e18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 239 | 0x519e18 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 240 | 0x519e1c | (register, 0x4040, 8)((register, 0x40b0, 8)) |  | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 241 | 0x519e1c | (ram, 0xb00808, 1) = indirect((ram, 0xb00808, 1), (const, 0x1db, 4)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (const, 0x1db, 4) | inferred |
| 242 | 0x519e1c | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x1db, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x1db, 4) | inferred |
| 243 | 0x519e20 | branch((ram, 0x519e84, 1)) |  | (ram, 0x519e84, 1) | inferred |
| 244 | 0x519e28 | (ram, 0x325610, 8)((unique, 0x10000531, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000531, 8) | inferred |
| 245 | 0x519e28 | (ram, 0xb00808, 1) = indirect((ram, 0xb00808, 1), (const, 0x246, 4)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (const, 0x246, 4) | inferred |
| 246 | 0x519e28 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x246, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x246, 4) | inferred |
| 247 | 0x519e28 | (unique, 0x10000531, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000531, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 248 | 0x519e2c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x519e2c | (unique, 0x100002ea, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 250 | 0x519e2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ea, 8), (const, 0x18, 8) | inferred |
| 251 | 0x519e34 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 252 | 0x519e34 | (ram, 0xb00808, 1) = indirect((ram, 0xb00808, 1), (const, 0x24c, 4)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (const, 0x24c, 4) | inferred |
| 253 | 0x519e34 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x24c, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x24c, 4) | inferred |
| 254 | 0x519e38 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 255 | 0x519e38 | (unique, 0x100002fa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 256 | 0x519e38 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fa, 8), (const, 0x18, 8) | inferred |
| 257 | 0x519e3c | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 258 | 0x519e3c | (unique, 0x1000030a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 259 | 0x519e3c | (unique, 0x100003f2, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x1000030a, 8), (const, 0x0, 8) | inferred |
| 260 | 0x519e3c | (unique, 0x10000472, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x100003f2, 8), (const, 0x0, 8) | inferred |
| 261 | 0x519e3c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000472, 8), (const, 0x18, 8) | inferred |
| 262 | 0x519e40 | (unique, 0x1000014c, 1) = int_equal((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 1) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 263 | 0x519e40 | if ((unique, 0x1000014c, 1)) goto (ram, 0x519d2c, 1) |  | (ram, 0x519d2c, 1), (unique, 0x1000014c, 1) | inferred |
| 264 | 0x519e40 | (unique, 0x1000013c, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (unique, 0x1000013c, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 265 | 0x519e40 | (unique, 0x10000144, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (unique, 0x10000144, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 266 | 0x519e40 | (unique, 0x1000014d, 1) = phi((ram, 0xb00808, 1), (ram, 0xb00808, 1)) | (unique, 0x1000014d, 1) | (ram, 0xb00808, 1), (ram, 0xb00808, 1) | inferred |
| 267 | 0x519e40 | (unique, 0x10000150, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (unique, 0x10000150, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2) | inferred |
| 268 | 0x519e48 | (ram, 0x325610, 8)((unique, 0x10000539, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000539, 8) | inferred |
| 269 | 0x519e48 | (ram, 0xb00808, 1) = indirect((unique, 0x1000014d, 1), (const, 0x235, 4)) | (ram, 0xb00808, 1) | (unique, 0x1000014d, 1), (const, 0x235, 4) | inferred |
| 270 | 0x519e48 | (stack, 0xffffffffffffff9c, 2) = indirect((unique, 0x10000150, 2), (const, 0x235, 4)) | (stack, 0xffffffffffffff9c, 2) | (unique, 0x10000150, 2), (const, 0x235, 4) | inferred |
| 271 | 0x519e48 | (unique, 0x10000539, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000539, 8) | (register, 0x40b0, 8) | inferred |
| 272 | 0x519e4c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x519e4c | (unique, 0x1000031a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 274 | 0x519e4c | (unique, 0x10000402, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x1000031a, 8), (const, 0x0, 8) | inferred |
| 275 | 0x519e4c | (unique, 0x10000482, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x10000402, 8), (const, 0x0, 8) | inferred |
| 276 | 0x519e4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000482, 8), (const, 0x18, 8) | inferred |
| 277 | 0x519e50 | (unique, 0x1000032a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 278 | 0x519e50 | (unique, 0x10000412, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x1000032a, 8), (const, 0x0, 8) | inferred |
| 279 | 0x519e50 | (unique, 0x10000492, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x10000412, 8), (const, 0x0, 8) | inferred |
| 280 | 0x519e50 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000492, 8), (const, 0x8, 8) | inferred |
| 281 | 0x519e54 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 282 | 0x519e54 | (ram, 0xb00808, 1) = indirect((ram, 0xb00808, 1), (const, 0x240, 4)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (const, 0x240, 4) | inferred |
| 283 | 0x519e54 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x240, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x240, 4) | inferred |
| 284 | 0x519e58 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x519e58 | (unique, 0x1000033a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 286 | 0x519e58 | (unique, 0x10000422, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (unique, 0x1000033a, 8), (const, 0x0, 8) | inferred |
| 287 | 0x519e58 | (unique, 0x100004a2, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0x10000422, 8), (const, 0x0, 8) | inferred |
| 288 | 0x519e58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a2, 8), (const, 0x18, 8) | inferred |
| 289 | 0x519e5c | branch((ram, 0x519d2c, 1)) |  | (ram, 0x519d2c, 1) | inferred |
| 290 | 0x519e64 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x40b0, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x40b0, 8) | inferred |
| 291 | 0x519e64 | (ram, 0xb00808, 1) = indirect((ram, 0xb00808, 1), (const, 0x223, 4)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (const, 0x223, 4) | inferred |
| 292 | 0x519e64 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x223, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x223, 4) | inferred |
| 293 | 0x519e68 | if ((unique, 0x1000013a, 1)) goto (ram, 0x519e84, 1) |  | (ram, 0x519e84, 1), (unique, 0x1000013a, 1) | inferred |
| 294 | 0x519e68 | (unique, 0x1000013a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000013a, 1) | (register, 0x4000, 1) | inferred |
| 295 | 0x519e70 | (register, 0x4000, 1) = (ram, 0x323410, 8)((register, 0x40b0, 8)) | (register, 0x4000, 1) | (ram, 0x323410, 8), (register, 0x40b0, 8) | inferred |
| 296 | 0x519e70 | (ram, 0xb00808, 1) = indirect((ram, 0xb00808, 1), (const, 0x22b, 4)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (const, 0x22b, 4) | inferred |
| 297 | 0x519e70 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x22b, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x22b, 4) | inferred |
| 298 | 0x519e78 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 299 | 0x519e78 | if ((unique, 0x31500, 1)) goto (ram, 0x519e84, 1) |  | (ram, 0x519e84, 1), (unique, 0x31500, 1) | inferred |
| 300 | 0x519e80 | (ram, 0x321190, 8)((register, 0x40b0, 8)) |  | (ram, 0x321190, 8), (register, 0x40b0, 8) | inferred |
| 301 | 0x519e80 | (ram, 0xb00808, 1) = indirect((ram, 0xb00808, 1), (const, 0x232, 4)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (const, 0x232, 4) | inferred |
| 302 | 0x519e80 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x232, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x232, 4) | inferred |
| 303 | 0x519e84 | (ram, 0xb00808, 1) = phi((ram, 0xb00808, 1), (ram, 0xb00808, 1), (ram, 0xb00808, 1), (ram, 0xb00808, 1), (ram, 0xb00808, 1), (ram, 0xb00808, 1), (ram, 0xb00808, 1), (ram, 0xb00808, 1), (ram, 0xb00808, 1), (ram, 0xb00808, 1), (ram, 0xb00808, 1)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (ram, 0xb00808, 1), (ram, 0xb00808, 1), (ram, 0... | inferred |
| 304 | 0x519e84 | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (st... | inferred |
| 305 | 0x519e88 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 306 | 0x519e8c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 307 | 0x519e90 | (register, 0x4040, 4) = int_sext((stack, 0xffffffffffffff9c, 2)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff9c, 2) | inferred |
| 308 | 0x519e94 | (unique, 0x2400, 1) = int_sless((unique, 0x100005c2, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x100005c2, 4), (register, 0x4040, 4) | inferred |
| 309 | 0x519e94 | if ((unique, 0x2400, 1)) goto (ram, 0x519ce4, 1) |  | (ram, 0x519ce4, 1), (unique, 0x2400, 1) | inferred |
| 310 | 0x519e94 | (unique, 0x100005c2, 4) = cast((unique, 0x24300, 4)) | (unique, 0x100005c2, 4) | (unique, 0x24300, 4) | inferred |
| 311 | 0x519e98 | (ram, 0xb00808, 1) = phi((ram, 0xb00808, 1), (ram, 0xb00808, 1)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1), (ram, 0xb00808, 1) | inferred |
| 312 | 0x519eb4 | return  |  | (const, 0x0, 8) | inferred |
| 313 | 0x519eb4 | (ram, 0xb00808, 1) = copy((ram, 0xb00808, 1)) | (ram, 0xb00808, 1) | (ram, 0xb00808, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined1 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined1 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined2 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x519be0\n0x519c14"]
    BB1["Block 1\n0x519c18\n0x519c24"]
    BB2["Block 2\n0x519c28\n0x519c30"]
    BB3["Block 3\n0x519c34\n0x519c88"]
    BB4["Block 4\n0x519c8c\n0x519c8c"]
    BB5["Block 5\n0x519c90\n0x519c9c"]
    BB6["Block 6\n0x519ca0\n0x519cac"]
    BB7["Block 7\n0x519cb0\n0x519cb4"]
    BB8["Block 8\n0x519cb8\n0x519cb8"]
    BB9["Block 9\n0x519cbc\n0x519cc8"]
    BB10["Block 10\n0x519ccc\n0x519ce0"]
    BB11["Block 11\n0x519ce4\n0x519cf0"]
    BB12["Block 12\n0x519cf4\n0x519cf4"]
    BB13["Block 13\n0x519cf8\n0x519d08"]
    BB14["Block 14\n0x519d0c\n0x519d14"]
    BB15["Block 15\n0x519d18\n0x519d18"]
    BB16["Block 16\n0x519d1c\n0x519d20"]
    BB17["Block 17\n0x519e24\n0x519e40"]
    BB18["Block 18\n0x519d24\n0x519d28"]
    BB19["Block 19\n0x519e40\n0x519e40"]
    BB20["Block 20\n0x519e44\n0x519e5c"]
    BB21["Block 21\n0x519d2c\n0x519d5c"]
    BB22["Block 22\n0x519d60\n0x519d60"]
    BB23["Block 23\n0x519d64\n0x519d68"]
    BB24["Block 24\n0x519d6c\n0x519d78"]
    BB25["Block 25\n0x519e60\n0x519e68"]
    BB26["Block 26\n0x519e6c\n0x519e78"]
    BB27["Block 27\n0x519e7c\n0x519e80"]
    BB28["Block 28\n0x519d7c\n0x519d80"]
    BB29["Block 29\n0x519d84\n0x519d88"]
    BB30["Block 30\n0x519d8c\n0x519d98"]
    BB31["Block 31\n0x519d9c\n0x519da0"]
    BB32["Block 32\n0x519da4\n0x519db0"]
    BB33["Block 33\n0x519db4\n0x519db8"]
    BB34["Block 34\n0x519dbc\n0x519dbc"]
    BB35["Block 35\n0x519dc0\n0x519dc4"]
    BB36["Block 36\n0x519dc8\n0x519dcc"]
    BB37["Block 37\n0x519dd0\n0x519dd4"]
    BB38["Block 38\n0x519dd8\n0x519dec"]
    BB39["Block 39\n0x519df0\n0x519dfc"]
    BB40["Block 40\n0x519e00\n0x519e20"]
    BB41["Block 41\n0x519e84\n0x519e94"]
    BB42["Block 42\n0x519e98\n0x519eb4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB42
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
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB41
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB41
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB41
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB41
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB41
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB41
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB41
    BB28 -->|"branch false"| BB41
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB41
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB41
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB37
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x519be0 | 0x519c14 | 0 | 2 |
| 1 | 0x519c18 | 0x519c24 | 1 | 2 |
| 2 | 0x519c28 | 0x519c30 | 1 | 1 |
| 3 | 0x519c34 | 0x519c88 | 3 | 2 |
| 4 | 0x519c8c | 0x519c8c | 1 | 1 |
| 5 | 0x519c90 | 0x519c9c | 2 | 2 |
| 6 | 0x519ca0 | 0x519cac | 1 | 2 |
| 7 | 0x519cb0 | 0x519cb4 | 1 | 2 |
| 8 | 0x519cb8 | 0x519cb8 | 1 | 1 |
| 9 | 0x519cbc | 0x519cc8 | 4 | 2 |
| 10 | 0x519ccc | 0x519ce0 | 1 | 1 |
| 11 | 0x519ce4 | 0x519cf0 | 2 | 2 |
| 12 | 0x519cf4 | 0x519cf4 | 1 | 2 |
| 13 | 0x519cf8 | 0x519d08 | 1 | 2 |
| 14 | 0x519d0c | 0x519d14 | 1 | 2 |
| 15 | 0x519d18 | 0x519d18 | 1 | 1 |
| 16 | 0x519d1c | 0x519d20 | 2 | 2 |
| 17 | 0x519e24 | 0x519e40 | 1 | 1 |
| 18 | 0x519d24 | 0x519d28 | 1 | 1 |
| 19 | 0x519e40 | 0x519e40 | 2 | 2 |
| 20 | 0x519e44 | 0x519e5c | 1 | 1 |
| 21 | 0x519d2c | 0x519d5c | 2 | 2 |
| 22 | 0x519d60 | 0x519d60 | 1 | 1 |
| 23 | 0x519d64 | 0x519d68 | 2 | 2 |
| 24 | 0x519d6c | 0x519d78 | 1 | 2 |
| 25 | 0x519e60 | 0x519e68 | 1 | 2 |
| 26 | 0x519e6c | 0x519e78 | 1 | 2 |
| 27 | 0x519e7c | 0x519e80 | 1 | 1 |
| 28 | 0x519d7c | 0x519d80 | 1 | 2 |
| 29 | 0x519d84 | 0x519d88 | 1 | 2 |
| 30 | 0x519d8c | 0x519d98 | 1 | 2 |
| 31 | 0x519d9c | 0x519da0 | 1 | 2 |
| 32 | 0x519da4 | 0x519db0 | 1 | 2 |
| 33 | 0x519db4 | 0x519db8 | 1 | 1 |
| 34 | 0x519dbc | 0x519dbc | 2 | 1 |
| 35 | 0x519dc0 | 0x519dc4 | 2 | 2 |
| 36 | 0x519dc8 | 0x519dcc | 1 | 1 |
| 37 | 0x519dd0 | 0x519dd4 | 2 | 2 |
| 38 | 0x519dd8 | 0x519dec | 1 | 1 |
| 39 | 0x519df0 | 0x519dfc | 2 | 2 |
| 40 | 0x519e00 | 0x519e20 | 2 | 1 |
| 41 | 0x519e84 | 0x519e94 | 11 | 2 |
| 42 | 0x519e98 | 0x519eb4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x519be0\n0x519c17"]
    BB1["Block 1\n0x519c18\n0x519c27"]
    BB2["Block 2\n0x519c28\n0x519c33"]
    BB3["Block 3\n0x519c34\n0x519c8b"]
    BB4["Block 4\n0x519c8c\n0x519c8f"]
    BB5["Block 5\n0x519c90\n0x519c9f"]
    BB6["Block 6\n0x519ca0\n0x519caf"]
    BB7["Block 7\n0x519cb0\n0x519cb7"]
    BB8["Block 8\n0x519cb8\n0x519cbb"]
    BB9["Block 9\n0x519cbc\n0x519ccb"]
    BB10["Block 10\n0x519ccc\n0x519ce3"]
    BB11["Block 11\n0x519ce4\n0x519cf3"]
    BB12["Block 12\n0x519cf4\n0x519cf7"]
    BB13["Block 13\n0x519cf8\n0x519d0b"]
    BB14["Block 14\n0x519d0c\n0x519d17"]
    BB15["Block 15\n0x519d18\n0x519d1b"]
    BB16["Block 16\n0x519d1c\n0x519d23"]
    BB17["Block 17\n0x519d24\n0x519d2b"]
    BB18["Block 18\n0x519d2c\n0x519d5f"]
    BB19["Block 19\n0x519d60\n0x519d63"]
    BB20["Block 20\n0x519d64\n0x519d6b"]
    BB21["Block 21\n0x519d6c\n0x519d7b"]
    BB22["Block 22\n0x519d7c\n0x519d83"]
    BB23["Block 23\n0x519d84\n0x519d8b"]
    BB24["Block 24\n0x519d8c\n0x519d9b"]
    BB25["Block 25\n0x519d9c\n0x519da3"]
    BB26["Block 26\n0x519da4\n0x519db3"]
    BB27["Block 27\n0x519db4\n0x519dbb"]
    BB28["Block 28\n0x519dbc\n0x519dbf"]
    BB29["Block 29\n0x519dc0\n0x519dc7"]
    BB30["Block 30\n0x519dc8\n0x519dcf"]
    BB31["Block 31\n0x519dd0\n0x519dd7"]
    BB32["Block 32\n0x519dd8\n0x519def"]
    BB33["Block 33\n0x519df0\n0x519dff"]
    BB34["Block 34\n0x519e00\n0x519e23"]
    BB35["Block 35\n0x519e24\n0x519e43"]
    BB36["Block 36\n0x519e44\n0x519e5f"]
    BB37["Block 37\n0x519e60\n0x519e6b"]
    BB38["Block 38\n0x519e6c\n0x519e7b"]
    BB39["Block 39\n0x519e7c\n0x519e83"]
    BB40["Block 40\n0x519e84\n0x519e97"]
    BB41["Block 41\n0x519e98\n0x519eb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB41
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
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB40
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB40
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB40
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB35
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB36
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB40
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB37
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB40
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB40
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB40
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB31
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB40
    BB35 -->|"CONDITIONAL JUMP"| BB18
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB18
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB11
    BB40 -->|"FALL THROUGH"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x519be0 | 0x519c17 | 14 |
| 1 | 0x519c18 | 0x519c27 | 4 |
| 2 | 0x519c28 | 0x519c33 | 3 |
| 3 | 0x519c34 | 0x519c8b | 22 |
| 4 | 0x519c8c | 0x519c8f | 1 |
| 5 | 0x519c90 | 0x519c9f | 4 |
| 6 | 0x519ca0 | 0x519caf | 4 |
| 7 | 0x519cb0 | 0x519cb7 | 2 |
| 8 | 0x519cb8 | 0x519cbb | 1 |
| 9 | 0x519cbc | 0x519ccb | 4 |
| 10 | 0x519ccc | 0x519ce3 | 6 |
| 11 | 0x519ce4 | 0x519cf3 | 4 |
| 12 | 0x519cf4 | 0x519cf7 | 1 |
| 13 | 0x519cf8 | 0x519d0b | 5 |
| 14 | 0x519d0c | 0x519d17 | 3 |
| 15 | 0x519d18 | 0x519d1b | 1 |
| 16 | 0x519d1c | 0x519d23 | 2 |
| 17 | 0x519d24 | 0x519d2b | 2 |
| 18 | 0x519d2c | 0x519d5f | 13 |
| 19 | 0x519d60 | 0x519d63 | 1 |
| 20 | 0x519d64 | 0x519d6b | 2 |
| 21 | 0x519d6c | 0x519d7b | 4 |
| 22 | 0x519d7c | 0x519d83 | 2 |
| 23 | 0x519d84 | 0x519d8b | 2 |
| 24 | 0x519d8c | 0x519d9b | 4 |
| 25 | 0x519d9c | 0x519da3 | 2 |
| 26 | 0x519da4 | 0x519db3 | 4 |
| 27 | 0x519db4 | 0x519dbb | 2 |
| 28 | 0x519dbc | 0x519dbf | 1 |
| 29 | 0x519dc0 | 0x519dc7 | 2 |
| 30 | 0x519dc8 | 0x519dcf | 2 |
| 31 | 0x519dd0 | 0x519dd7 | 2 |
| 32 | 0x519dd8 | 0x519def | 6 |
| 33 | 0x519df0 | 0x519dff | 4 |
| 34 | 0x519e00 | 0x519e23 | 9 |
| 35 | 0x519e24 | 0x519e43 | 8 |
| 36 | 0x519e44 | 0x519e5f | 7 |
| 37 | 0x519e60 | 0x519e6b | 3 |
| 38 | 0x519e6c | 0x519e7b | 4 |
| 39 | 0x519e7c | 0x519e83 | 2 |
| 40 | 0x519e84 | 0x519e97 | 5 |
| 41 | 0x519e98 | 0x519eb7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 24 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 31 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 35 | 40 |
| 11 | 41 |
| 3 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEnt | CEntity * |
| parameter | Coors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x325800, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0x10000529, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x32f9d0, 8) |
| global_write | addr: (unique, 0x10000549, 8) |
| call_arg | callee: (ram, 0x32ccb0, 8) |
| call_arg | callee: (ram, 0x321190, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x318ee0, 8) |
| call_arg | callee: (ram, 0x321190, 8) |
| call_arg | callee: (ram, 0x319a90, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x323410, 8) |
| call_arg | callee: (ram, 0x321190, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearSpaceForMissionEntity["ClearSpaceForMissionEntity"]
    ClearSpaceForMissionEntity_caller["ClearSpaceForMissionEntity"]
    ClearSpaceForMissionEntity_caller --> ClearSpaceForMissionEntity
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    ClearSpaceForMissionEntity -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    ClearSpaceForMissionEntity -->|"call"| __cxa_guard_release_callee
    FindObjectsKindaColliding_callee["FindObjectsKindaColliding"]
    ClearSpaceForMissionEntity -->|"call"| FindObjectsKindaColliding_callee
    GetColModel_callee["GetColModel"]
    ClearSpaceForMissionEntity -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    ClearSpaceForMissionEntity -->|"call"| GetColModel_callee
    ProcessColModels_callee["ProcessColModels"]
    ClearSpaceForMissionEntity -->|"call"| ProcessColModels_callee
    CanBeDeleted_callee["CanBeDeleted"]
    ClearSpaceForMissionEntity -->|"call"| CanBeDeleted_callee
    RemovePed_callee["RemovePed"]
    ClearSpaceForMissionEntity -->|"call"| RemovePed_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ClearSpaceForMissionEntity -->|"call"| CleanUpOldReference_callee
    RemovePassenger_callee["RemovePassenger"]
    ClearSpaceForMissionEntity -->|"call"| RemovePassenger_callee
    RemovePed_callee["RemovePed"]
    ClearSpaceForMissionEntity -->|"call"| RemovePed_callee
    RemoveFromInterestingVehicleList_callee["RemoveFromInterestingVehicleList"]
    ClearSpaceForMissionEntity -->|"call"| RemoveFromInterestingVehicleList_callee
    Remove_callee["Remove"]
    ClearSpaceForMissionEntity -->|"call"| Remove_callee
    None_callee[""]
    ClearSpaceForMissionEntity --->|"indirect"| None_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ClearSpaceForMissionEntity -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ClearSpaceForMissionEntity -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ClearSpaceForMissionEntity -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ClearSpaceForMissionEntity -->|"call"| UpdateMatrix_callee
    IsPlayer_callee["IsPlayer"]
    ClearSpaceForMissionEntity -->|"call"| IsPlayer_callee
    CanBeDeleted_callee["CanBeDeleted"]
    ClearSpaceForMissionEntity -->|"call"| CanBeDeleted_callee
    RemovePed_callee["RemovePed"]
    ClearSpaceForMissionEntity -->|"call"| RemovePed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x32ff00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x519c20` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x519c30` | No | Yes | __cxa_guard_release |
| `FindObjectsKindaColliding` | `CWorld` | `0x325800` | `0x519c7c` | No | Yes | FindObjectsKindaColliding |
| `GetColModel` | `CEntity` | `0x324040` | `0x519cfc` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x519d30` | No | Yes | GetColModel |
| `ProcessColModels` | `CCollision` | `0x32f9d0` | `0x519d54` | No | Yes | ProcessColModels |
| `CanBeDeleted` | `CVehicle` | `0x32ccb0` | `0x519d90` | No | Yes | CanBeDeleted |
| `RemovePed` | `CPopulation` | `0x321190` | `0x519da8` | No | Yes | RemovePed |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x519db8` | No | Yes | CleanUpOldReference |
| `RemovePassenger` | `CVehicle` | `0x318ee0` | `0x519de0` | No | Yes | RemovePassenger |
| `RemovePed` | `CPopulation` | `0x321190` | `0x519de8` | No | Yes | RemovePed |
| `RemoveFromInterestingVehicleList` | `CCarCtrl` | `0x319a90` | `0x519e04` | No | Yes | RemoveFromInterestingVehicleList |
| `Remove` | `CWorld` | `0x32e6a0` | `0x519e0c` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x519e1c` | Yes | No |  |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x519e28` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x519e34` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x519e48` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x519e54` | No | Yes | UpdateMatrix |
| `IsPlayer` | `CPed` | `0x328750` | `0x519e64` | No | Yes | IsPlayer |
| `CanBeDeleted` | `CPed` | `0x323410` | `0x519e70` | No | Yes | CanBeDeleted |
| `RemovePed` | `CPopulation` | `0x321190` | `0x519e80` | No | Yes | RemovePed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949030` | — | — | DATA | No | Yes |
| `0x32ff0c` | CTheScripts::ClearSpaceForMissionEntity | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872ec8` | — | — | INDIRECTION | No | Yes |
| `0x8ba0c8` | — | — | DATA | No | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

