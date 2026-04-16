# Function: `ClearExcitingStuffFromArea`

> **Qualified Name:** `CWorld::ClearExcitingStuffFromArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x610e34` |
| **Signature** | `void ClearExcitingStuffFromArea(CVector * Centre, float Radius, Bool8 bRemoveProjectiles)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 275 |
| **Body Range** | `0x610e34` .. `0x61127f` |

## Function Metadata

**Comment:**

World.cpp:4827
DWARF DIE: adc5ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x610e34
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void ClearExcitingStuffFromArea(CVector * Centre, float Radius, Bool8 bRemoveProjectiles)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CanBeDeleted @ 0x323410 | CPed
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: IsFollower @ 0x331660 | CPedGroupMembership
 * CALLEE: RemovePed @ 0x321190 | CPopulation
 * CALLEE: CanBeDeleted @ 0x32ccb0 | CVehicle
 * CALLEE: IsPointWithinHideOutGarage @ 0x32cff0 | CGarages
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RemovePassenger @ 0x318ee0 | CVehicle
 * CALLEE: IsThisVehicleInteresting @ 0x3252e0 | CCarCtrl
 * CALLEE: StoreCarInNearestImpoundingGarage @ 0x31d6e0 | CGarages
 * CALLEE: RemoveFromInterestingVehicleList @ 0x319a90 | CCarCtrl
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RemoveFromMovingList @ 0x31def0 | CPhysical
 * CALLEE: DeleteAllTempObjectsInArea @ 0x32c230 | CObject
 * CALLEE: ExtinguishPoint @ 0x31bd10 | CFireManager
 * CALLEE: ExtinguishCarFire @ 0x31ba70 | CVehicle
 * CALLEE: RemoveAllExplosionsInArea @ 0x322aa0 | CExplosion
 * CALLEE: RemoveAllProjectiles @ 0x3196c0 | CProjectileInfo
 * CALLEE: TidyUpShadows @ 0x32e6b0 | CShadows
 * CALLEE: RemoveUnnecessaryPickups @ 0x324940 | CPickups
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: StorageType * | StorageType
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint8 * | uint8
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 * TYPE: CPedPool * | CPedPool
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: CVector * | CVector
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* World.cpp:4827
   DWARF DIE: adc5ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::ClearExcitingStuffFromArea(CVector *Centre,float Radius,Bool8 bRemoveProjectiles)

{
  uint8 *puVar1;
  uint8 *puVar2;
  CSimpleTransform *pCVar3;
  uint uVar4;
  CPedPool *pCVar5;
  CVehiclePool *pCVar6;
  bool bVar7;
  Bool8 BVar8;
  UInt8 UVar9;
  CPlayerPed *pCVar10;
  CPedGroup *pCVar11;
  ulong uVar12;
  CMatrix *pCVar13;
  StorageType *pauVar14;
  CVehicle *pCVar15;
  CPed *pCVar16;
  long lVar17;
  ulong uVar18;
  StorageType *pauVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  undefined4 uVar26;
  RwReal RVar27;
  RwReal RVar28;
  RwReal RVar29;
  CVector Centre_00;
  
  pCVar6 = CPools::ms_pVehiclePool;
                    /* Unresolved local var: CPedPool * pPedPool@[???]
                       Unresolved local var: int32 nPoolSize@[???]
                       Unresolved local var: int32 loop@[???]
                       Unresolved local var: CVehiclePool * pVehPool@[???]
                       Unresolved local var: float DistSqr@[???]
                       Unresolved local var: CVector vecPos@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CDummyPool * pDummyPool@[???]
                       Unresolved local var: CDummy * pDummy@[???] */
  pCVar5 = CPools::ms_pPedPool;
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
  uVar4 = CPools::ms_pPedPool->m_nSize;
  if (0 < (int)uVar4) {
    lVar17 = 0;
    uVar18 = 0;
    do {
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
      if (-1 < (char)pCVar5->m_aFlags[uVar18]) {
        pauVar14 = pCVar5->m_aStorage;
        pCVar16 = (CPed *)(*pauVar14 + lVar17);
        if (((pCVar16 != (CPed *)0x0) && (bVar7 = CPed::IsPlayer(pCVar16), !bVar7)) &&
           (BVar8 = CPed::CanBeDeleted(pCVar16), BVar8 != '\0')) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          puVar1 = *pauVar14 + lVar17 + 8;
          if (*(long *)(*pauVar14 + lVar17 + 0x18) != 0) {
            puVar1 = (uint8 *)(*(long *)(*pauVar14 + lVar17 + 0x18) + 0x30);
          }
          uVar24 = (Centre->super_RwV3d).x;
          uVar26 = (Centre->super_RwV3d).y;
          fVar20 = (float)*(undefined8 *)puVar1 - (float)uVar24;
          fVar22 = (float)((ulong)*(undefined8 *)puVar1 >> 0x20) - (float)uVar26;
          if (fVar20 * fVar20 + fVar22 * fVar22 < Radius * Radius) {
                    /* Begin: lexical_block_5
                       Unresolved local var: CPedGroup * pPlayerGroup@[???] */
            pCVar10 = FindPlayerPed(-1);
            pCVar11 = CPedGroups::GetPedsGroup(&pCVar10->super_CPed);
            if ((pCVar11 == (CPedGroup *)0x0) ||
               (bVar7 = CPedGroupMembership::IsFollower(&pCVar11->m_membership,pCVar16), !bVar7)) {
              CPopulation::RemovePed(pCVar16);
            }
          }
        }
      }
      uVar18 = uVar18 + 1;
      lVar17 = lVar17 + 0x9c8;
    } while (uVar4 != uVar18);
  }
  uVar4 = pCVar6->m_nSize;
  if (0 < (int)uVar4) {
    uVar18 = 0;
    do {
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (-1 < (char)pCVar6->m_aFlags[uVar18]) {
        pauVar19 = pCVar6->m_aStorage;
        pCVar15 = (CVehicle *)(pauVar19 + uVar18);
        if (pCVar15 != (CVehicle *)0x0) {
                    /* Begin: lexical_block_8
                       Unresolved local var: bool bIsInPlayerGroup@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedGroup * pPlayerGroup@[???] */
          pCVar10 = FindPlayerPed(-1);
          pCVar11 = CPedGroups::GetPedsGroup(&pCVar10->super_CPed);
          uVar12 = (ulong)pauVar19[uVar18][0x5ec];
          puVar1 = pauVar19[uVar18] + 0x5ec;
          if (pauVar19[uVar18][0x5ec] != 0) {
            lVar17 = 0;
            do {
                    /* Begin: lexical_block_8_0
                       Unresolved local var: CPed * pPassenger@[???] */
              if ((pCVar11 != (CPedGroup *)0x0) &&
                 (*(CPed **)(pauVar19[uVar18] + lVar17 * 8 + 0x5a8) != (CPed *)0x0)) {
                bVar7 = CPedGroupMembership::IsFollower
                                  (&pCVar11->m_membership,
                                   *(CPed **)(pauVar19[uVar18] + lVar17 * 8 + 0x5a8));
                if (bVar7) goto LAB_0061114c;
                uVar12 = (ulong)*puVar1;
              }
              lVar17 = lVar17 + 1;
            } while (lVar17 < (long)uVar12);
          }
          pCVar10 = FindPlayerPed(-1);
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
          if (((CVehicle *)(pCVar10->super_CPed).m_pEntityStandingOn != pCVar15) ||
             (*(int *)(pauVar19[uVar18] + 0x734) != 5)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            lVar17 = *(long *)(pauVar19[uVar18] + 0x18);
            uVar21 = (Centre->super_RwV3d).x;
            uVar23 = (Centre->super_RwV3d).y;
            puVar2 = pauVar19[uVar18] + 8;
            if (lVar17 != 0) {
              puVar2 = (uint8 *)(lVar17 + 0x30);
            }
            fVar20 = (float)*(undefined8 *)puVar2 - (float)uVar21;
            fVar22 = (float)((ulong)*(undefined8 *)puVar2 >> 0x20) - (float)uVar23;
            if (((fVar20 * fVar20 + fVar22 * fVar22 < Radius * Radius) &&
                ((pauVar19[uVar18][0x568] >> 3 & 1) == 0)) &&
               (BVar8 = CVehicle::CanBeDeleted(pCVar15), BVar8 != '\0')) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              lVar17 = *(long *)(pauVar19[uVar18] + 0x18);
              puVar2 = pauVar19[uVar18] + 8;
              if (lVar17 != 0) {
                puVar2 = (uint8 *)(lVar17 + 0x30);
              }
              bVar7 = CGarages::IsPointWithinHideOutGarage((CVector *)puVar2);
              if (!bVar7) {
                if (*(CPed **)(pauVar19[uVar18] + 0x5a0) != (CPed *)0x0) {
                  puVar2 = pauVar19[uVar18] + 0x5a0;
                  CPopulation::RemovePed(*(CPed **)(pauVar19[uVar18] + 0x5a0));
                  if (*(CEntity **)puVar2 != (CEntity *)0x0) {
                    CEntity::CleanUpOldReference(*(CEntity **)puVar2,(CEntity **)puVar2);
                  }
                  *(CEntity **)puVar2 = (CEntity *)0x0;
                }
                    /* Begin: lexical_block_8_4
                       Unresolved local var: int i@[???] */
                uVar12 = (ulong)*puVar1;
                if (*puVar1 != 0) {
                  lVar17 = 0;
                  do {
                    pCVar16 = *(CPed **)(pauVar19[uVar18] + lVar17 * 8 + 0x5a8);
                    if (pCVar16 != (CPed *)0x0) {
                    /* Begin: lexical_block_8_4_0
                       Unresolved local var: CPed * pTempPed@[???] */
                      CVehicle::RemovePassenger(pCVar15,pCVar16);
                      CPopulation::RemovePed(pCVar16);
                      uVar12 = (ulong)*puVar1;
                    }
                    lVar17 = lVar17 + 1;
                  } while (lVar17 < (long)uVar12);
                }
                UVar9 = CCarCtrl::IsThisVehicleInteresting(pCVar15);
                if (UVar9 != '\0') {
                  CGarages::StoreCarInNearestImpoundingGarage(pCVar15);
                }
                CCarCtrl::RemoveFromInterestingVehicleList(pCVar15);
                    /* Begin: inline void Remove(CEntity * pEntity) */
                (*(pCVar15->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[4])
                          (pCVar15);
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
                if ((byte)((pauVar19[uVar18][0x5a] & 7) - 2) < 3) {
                  CPhysical::RemoveFromMovingList((CPhysical *)pCVar15);
                }
                (*(pCVar15->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])
                          (pCVar15);
              }
            }
          }
        }
      }
LAB_0061114c:
      uVar18 = uVar18 + 1;
    } while (uVar18 != uVar4);
  }
  CObject::DeleteAllTempObjectsInArea((CVector)Centre->super_RwV3d,Radius);
  CFireManager::ExtinguishPoint(&gFireManager,(CVector)Centre->super_RwV3d,Radius);
  pCVar6 = CPools::ms_pVehiclePool;
                    /* Begin: inline void ExtinguishAllCarFiresInArea(CVector Centre, float Radius)
                       Unresolved local var: CVehiclePool * pVehPool@[???]
                       Unresolved local var: int32 nPoolSize@[???]
                       Unresolved local var: int32 loop@[???]
                       Unresolved local var: float DistSqr@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
  RVar27 = (Centre->super_RwV3d).x;
  RVar28 = (Centre->super_RwV3d).y;
  RVar29 = (Centre->super_RwV3d).z;
  uVar4 = CPools::ms_pVehiclePool->m_nSize;
  if (0 < (int)uVar4) {
    lVar17 = 0;
    uVar18 = 0;
    do {
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if ((-1 < (char)pCVar6->m_aFlags[uVar18]) &&
         (pCVar15 = (CVehicle *)(*pCVar6->m_aStorage + lVar17), pCVar15 != (CVehicle *)0x0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar13 = (pCVar15->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar3 = &(pCVar15->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar13 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar13->tx;
        }
        fVar22 = RVar28 - (pCVar3->m_translate).super_RwV3d.y;
        fVar20 = RVar27 - (pCVar3->m_translate).super_RwV3d.x;
        fVar25 = RVar29 - (pCVar3->m_translate).super_RwV3d.z;
        if (fVar22 * fVar22 + fVar20 * fVar20 + fVar25 * fVar25 < Radius * Radius) {
          CVehicle::ExtinguishCarFire(pCVar15);
        }
      }
      uVar18 = uVar18 + 1;
      lVar17 = lVar17 + 0xc68;
    } while (uVar4 != uVar18);
    RVar27 = (Centre->super_RwV3d).x;
    RVar28 = (Centre->super_RwV3d).y;
    RVar29 = (Centre->super_RwV3d).z;
  }
  Centre_00.super_RwV3d.y = RVar28;
  Centre_00.super_RwV3d.x = RVar27;
  Centre_00.super_RwV3d.z = RVar29;
  CExplosion::RemoveAllExplosionsInArea(Centre_00,Radius);
  if (bRemoveProjectiles != '\0') {
    CProjectileInfo::RemoveAllProjectiles();
    CShadows::TidyUpShadows();
  }
  CPickups::RemoveUnnecessaryPickups(Centre,Radius);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x610e34` | **COPY** | `(unique, 0x100006be, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1 | `0x610e34` | **COPY** | `(unique, 0x100006c6, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2 | `0x610e78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x610e78` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x610e78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x610e8c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000716, 4)` | Signed integer less-than (<) |
| 6 | `0x610e8c` | **CBRANCH** | `` | `(ram, 0x610f40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x610e8c` | **CAST** | `(unique, 0x10000716, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 8 | `0x610e90` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x610e94` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x610e98` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 11 | `0x610e9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x610e9c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x610e9c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x610e9c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x610e9c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x610e9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x610ea0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x610ea0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x610ea4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000071a, 1)` | Signed integer less-than (<) |
| 20 | `0x610ea4` | **CBRANCH** | `` | `(ram, 0x610f30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x610ea4` | **CAST** | `(unique, 0x1000071a, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 22 | `0x610ea8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022e, 8)` | Load value from memory address |
| 23 | `0x610ea8` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x100006be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x610eac` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x610eac` | **PTRADD** | `(unique, 0x1000071b, 8)` | `(unique, 0x1000035e, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x610eac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000071b, 8)` | Type cast without changing bit representation |
| 27 | `0x610eb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x610eb0` | **CBRANCH** | `` | `(ram, 0x610f30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x610eb8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x24100, 8)` | Direct function call |
| 30 | `0x610eb8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x610eb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x610ebc` | **CBRANCH** | `` | `(ram, 0x610f30, 1), (unique, 0x100001ef, 1)` | Conditional branch based on boolean condition |
| 33 | `0x610ebc` | **BOOL_NEGATE** | `(unique, 0x100001ef, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 34 | `0x610ec4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323410, 8), (unique, 0x24100, 8)` | Direct function call |
| 35 | `0x610ec4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x610ec4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x610ecc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x610ecc` | **CBRANCH** | `` | `(ram, 0x610f30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x610ed4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000723, 8)` | Load value from memory address |
| 40 | `0x610ed4` | **INT_ADD** | `(unique, 0x1000036e, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Integer addition |
| 41 | `0x610ed4` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x610ed4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000037e, 8), (unique, 0x1000036e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x610ed4` | **CAST** | `(unique, 0x10000723, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 44 | `0x610ed8` | **INT_ADD** | `(unique, 0x10000376, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer addition |
| 45 | `0x610ed8` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x610ed8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000038e, 8), (unique, 0x10000376, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x610edc` | **INT_ADD** | `(unique, 0x1000072b, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 48 | `0x610edc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000072b, 8)` | Type cast without changing bit representation |
| 49 | `0x610ee0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x610ee4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x610ee4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000706, 8), (unique, 0x1000070e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x610ee4` | **COPY** | `(unique, 0x10000706, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 53 | `0x610ee4` | **COPY** | `(unique, 0x1000070e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 54 | `0x610ee8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000733, 8)` | Load value from memory address |
| 55 | `0x610ee8` | **CAST** | `(unique, 0x10000733, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 56 | `0x610ef0` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x610ef0` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(unique, 0x1000066e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x610ef0` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x610ef0` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(unique, 0x1000067e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x610ef0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000676, 8)` | Load value from memory address |
| 61 | `0x610ef0` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000686, 8)` | Load value from memory address |
| 62 | `0x610ef4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000743, 4)` | Floating-point subtraction |
| 63 | `0x610ef4` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0x10000747, 4)` | Floating-point subtraction |
| 64 | `0x610ef4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x610ef4` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x1000068e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x610ef4` | **INT_RIGHT** | `(unique, 0x1000068e, 8)` | `(unique, 0x1000073b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x610ef4` | **CAST** | `(unique, 0x1000073b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 68 | `0x610ef4` | **CAST** | `(unique, 0x10000743, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 69 | `0x610ef4` | **CAST** | `(unique, 0x10000747, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 70 | `0x610ef8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 71 | `0x610ef8` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 72 | `0x610efc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 73 | `0x610f00` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 74 | `0x610f04` | **CBRANCH** | `` | `(ram, 0x610f30, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 75 | `0x610f0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 76 | `0x610f0c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x610f0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x610f10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (unique, 0x1000074b, 8)` | Direct function call |
| 79 | `0x610f10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x610f10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x610f10` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x610f14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 83 | `0x610f14` | **CBRANCH** | `` | `(ram, 0x610f28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x610f18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x610f20` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331660, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Direct function call |
| 86 | `0x610f20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x610f20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x610f24` | **CBRANCH** | `` | `(ram, 0x610f30, 1), (unique, 0x100001f6, 1)` | Conditional branch based on boolean condition |
| 89 | `0x610f24` | **BOOL_NEGATE** | `(unique, 0x100001f6, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 90 | `0x610f28` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x610f28` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x610f2c` | **CALL** | `` | `(ram, 0x321190, 8), (unique, 0x24100, 8)` | Direct function call |
| 93 | `0x610f2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x610f2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x610f30` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 96 | `0x610f30` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x610f30` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x610f34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 99 | `0x610f38` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x9c8, 8)` | Integer addition |
| 100 | `0x610f3c` | **CBRANCH** | `` | `(ram, 0x610e9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x610f40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x610f40` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x610f40` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x610f40` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x610f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x610f48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000753, 4)` | Signed integer less-than (<) |
| 107 | `0x610f48` | **CBRANCH** | `` | `(ram, 0x611158, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 108 | `0x610f48` | **CAST** | `(unique, 0x10000753, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 109 | `0x610f4c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 110 | `0x610f50` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 111 | `0x610f54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x610f54` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x610f54` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x610f54` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x610f54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x610f58` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x610f58` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 118 | `0x610f5c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000757, 1)` | Signed integer less-than (<) |
| 119 | `0x610f5c` | **CBRANCH** | `` | `(ram, 0x61114c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 120 | `0x610f5c` | **CAST** | `(unique, 0x10000757, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 121 | `0x610f60` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000256, 8)` | Load value from memory address |
| 122 | `0x610f60` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x100006c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x610f68` | **PTRADD** | `(unique, 0x10000758, 8)` | `(register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x610f68` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000758, 8)` | Type cast without changing bit representation |
| 125 | `0x610f6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x610f6c` | **CBRANCH** | `` | `(ram, 0x61114c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x610f74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 128 | `0x610f74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x610f74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x610f78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (unique, 0x10000760, 8)` | Direct function call |
| 131 | `0x610f78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x610f78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x610f78` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x610f84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 135 | `0x610f84` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 136 | `0x610f84` | **PTRADD** | `(unique, 0x100003c6, 8)` | `(register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x610f84` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x610f84` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ce, 8), (const, 0x5ec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x610f8c` | **PTRADD** | `(unique, 0x100003de, 8)` | `(register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x610f8c` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x100003de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x610f8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003e6, 8), (const, 0x5ec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x610f90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 143 | `0x610f90` | **CBRANCH** | `` | `(ram, 0x610fd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 144 | `0x610f9c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 145 | `0x610fa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x610fa8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x610fa8` | **CBRANCH** | `` | `(ram, 0x610fc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 148 | `0x610fa8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x610fa8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x610fa8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x610fa8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x610fac` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer multiplication |
| 153 | `0x610fac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000768, 8)` | Load value from memory address |
| 154 | `0x610fac` | **INT_ADD** | `(unique, 0x10000406, 8)` | `(unique, 0xda00, 8), (const, 0x5a8, 8)` | Integer addition |
| 155 | `0x610fac` | **PTRADD** | `(unique, 0x1000040e, 8)` | `(register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x610fac` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x1000040e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x610fac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000416, 8), (unique, 0x10000406, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x610fac` | **CAST** | `(unique, 0x10000768, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 159 | `0x610fb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 160 | `0x610fb0` | **CBRANCH** | `` | `(ram, 0x610fc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 161 | `0x610fb8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331660, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 162 | `0x610fb8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x610fb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x610fbc` | **CBRANCH** | `` | `(ram, 0x61114c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 165 | `0x610fc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 166 | `0x610fc0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 167 | `0x610fc4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 168 | `0x610fc4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x610fc4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x610fc4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x610fd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000770, 8)` | Signed integer less-than (<) |
| 172 | `0x610fd0` | **CBRANCH** | `` | `(ram, 0x610fa8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 173 | `0x610fd0` | **CAST** | `(unique, 0x10000770, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 174 | `0x610fd4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x610fd4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x610fd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 177 | `0x610fd8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x610fd8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x610fdc` | **LOAD** | `(unique, 0x10000778, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x610fdc` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x610fdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000266, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x610fdc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000778, 8)` | Type cast without changing bit representation |
| 183 | `0x610fe0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 184 | `0x610fe4` | **CBRANCH** | `` | `(ram, 0x610ffc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x610ff0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000780, 8)` | Load value from memory address |
| 186 | `0x610ff0` | **PTRADD** | `(unique, 0x10000436, 8)` | `(register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x610ff0` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x10000436, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x610ff0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000043e, 8), (const, 0x734, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x610ff0` | **CAST** | `(unique, 0x10000780, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 190 | `0x610ff4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 191 | `0x610ff8` | **CBRANCH** | `` | `(ram, 0x61114c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 192 | `0x611004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000788, 8)` | Load value from memory address |
| 193 | `0x611004` | **PTRADD** | `(unique, 0x1000046e, 8)` | `(register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x611004` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(unique, 0x1000046e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x611004` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000476, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x611004` | **CAST** | `(unique, 0x10000788, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 197 | `0x61100c` | **PTRADD** | `(unique, 0x10000486, 8)` | `(register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x61100c` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x10000486, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x61100c` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x1000048e, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x611010` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x611010` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(unique, 0x10000696, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x611010` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x611010` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x100006a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x611010` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000069e, 8)` | Load value from memory address |
| 205 | `0x611010` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ae, 8)` | Load value from memory address |
| 206 | `0x611014` | **INT_ADD** | `(unique, 0x10000790, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 207 | `0x611014` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000790, 8)` | Type cast without changing bit representation |
| 208 | `0x611018` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 209 | `0x61101c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 210 | `0x61101c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006e6, 8), (unique, 0x100006ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x61101c` | **COPY** | `(unique, 0x100006e6, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 212 | `0x61101c` | **COPY** | `(unique, 0x100006ee, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 213 | `0x611020` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000798, 8)` | Load value from memory address |
| 214 | `0x611020` | **CAST** | `(unique, 0x10000798, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 215 | `0x611024` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x100007a0, 4)` | Floating-point subtraction |
| 216 | `0x611024` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5024, 4), (unique, 0x100007ac, 4)` | Floating-point subtraction |
| 217 | `0x611024` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x611024` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100006b6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x611024` | **INT_RIGHT** | `(unique, 0x100006b6, 8)` | `(unique, 0x100007a4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 220 | `0x611024` | **CAST** | `(unique, 0x100007a0, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 221 | `0x611024` | **CAST** | `(unique, 0x100007a4, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 222 | `0x611024` | **CAST** | `(unique, 0x100007ac, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 223 | `0x611028` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 224 | `0x611028` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 225 | `0x61102c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 226 | `0x611030` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 227 | `0x611034` | **CBRANCH** | `` | `(ram, 0x61114c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 228 | `0x611040` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 229 | `0x611040` | **PTRADD** | `(unique, 0x100004a6, 8)` | `(register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x611040` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(unique, 0x100004a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x611040` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ae, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x611044` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001bf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 233 | `0x611044` | **CBRANCH** | `` | `(ram, 0x61114c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 234 | `0x611044` | **INT_RIGHT** | `(unique, 0x100001be, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 235 | `0x611044` | **INT_AND** | `(unique, 0x100001bf, 1)` | `(unique, 0x100001be, 1), (const, 0x1, 1)` | Bitwise AND |
| 236 | `0x61104c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ccb0, 8), (register, 0x40a8, 8)` | Direct function call |
| 237 | `0x61104c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x61104c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x611054` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 240 | `0x611054` | **CBRANCH** | `` | `(ram, 0x61114c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 241 | `0x611058` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007b0, 8)` | Load value from memory address |
| 242 | `0x611058` | **CAST** | `(unique, 0x100007b0, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 243 | `0x61105c` | **INT_ADD** | `(unique, 0x100007b8, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 244 | `0x61105c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007b8, 8)` | Type cast without changing bit representation |
| 245 | `0x611060` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 246 | `0x611064` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x611064` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006d6, 8), (unique, 0x100006de, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x611064` | **COPY** | `(unique, 0x100006d6, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 249 | `0x611064` | **COPY** | `(unique, 0x100006de, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 250 | `0x611068` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32cff0, 8), (unique, 0x100007c0, 8)` | Direct function call |
| 251 | `0x611068` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x611068` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x611068` | **CAST** | `(unique, 0x100007c0, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 254 | `0x61106c` | **CBRANCH** | `` | `(ram, 0x61114c, 1), (unique, 0x10000206, 1)` | Conditional branch based on boolean condition |
| 255 | `0x61106c` | **BOOL_NEGATE** | `(unique, 0x10000206, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 256 | `0x611078` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100007c8, 8)` | Load value from memory address |
| 257 | `0x611078` | **PTRADD** | `(unique, 0x100004de, 8)` | `(register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x611078` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(unique, 0x100004de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x611078` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004e6, 8), (const, 0x5a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x611078` | **CAST** | `(unique, 0x100007c8, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 261 | `0x61107c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 262 | `0x61107c` | **CBRANCH** | `` | `(ram, 0x61109c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 263 | `0x611080` | **PTRADD** | `(unique, 0x100004f6, 8)` | `(register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x611080` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x100004f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x611080` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004fe, 8), (const, 0x5a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x611084` | **CALL** | `` | `(ram, 0x321190, 8), (register, 0x4000, 8)` | Direct function call |
| 267 | `0x611084` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x611084` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x611088` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100007d0, 8)` | Load value from memory address |
| 270 | `0x611088` | **CAST** | `(unique, 0x100007d0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 271 | `0x61108c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 272 | `0x61108c` | **CBRANCH** | `` | `(ram, 0x611098, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 273 | `0x611094` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x100007d8, 8)` | Direct function call |
| 274 | `0x611094` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x611094` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x611094` | **CAST** | `(unique, 0x100007d8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 277 | `0x611098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e0, 8), (const, 0x0, 8)` | Store value to memory address |
| 278 | `0x611098` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x611098` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x611098` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x611098` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x611098` | **CAST** | `(unique, 0x100007e0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 283 | `0x61109c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 284 | `0x61109c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 285 | `0x61109c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x61109c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6110a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 288 | `0x6110a0` | **CBRANCH** | `` | `(ram, 0x6110e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 289 | `0x6110ac` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 290 | `0x6110b4` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer multiplication |
| 291 | `0x6110b4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100007e8, 8)` | Load value from memory address |
| 292 | `0x6110b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x6110b4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x6110b4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x6110b4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x6110b4` | **INT_ADD** | `(unique, 0x1000051e, 8)` | `(unique, 0xda00, 8), (const, 0x5a8, 8)` | Integer addition |
| 297 | `0x6110b4` | **PTRADD** | `(unique, 0x10000526, 8)` | `(register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x6110b4` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0x10000526, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x6110b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000052e, 8), (unique, 0x1000051e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x6110b4` | **CAST** | `(unique, 0x100007e8, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 301 | `0x6110b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 302 | `0x6110b8` | **CBRANCH** | `` | `(ram, 0x6110d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 303 | `0x6110c4` | **CALL** | `` | `(ram, 0x318ee0, 8), (register, 0x40a8, 8), (register, 0x40b0, 8)` | Direct function call |
| 304 | `0x6110c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6110c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6110cc` | **CALL** | `` | `(ram, 0x321190, 8), (register, 0x40b0, 8)` | Direct function call |
| 307 | `0x6110cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6110cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6110d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 310 | `0x6110d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 311 | `0x6110d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 312 | `0x6110d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x6110d4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x6110d4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x6110e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100007f0, 8)` | Signed integer less-than (<) |
| 316 | `0x6110e0` | **CBRANCH** | `` | `(ram, 0x6110b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 317 | `0x6110e0` | **CAST** | `(unique, 0x100007f0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 318 | `0x6110e4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x6110e4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x6110e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3252e0, 8), (register, 0x40a8, 8)` | Direct function call |
| 321 | `0x6110e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6110e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6110f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 324 | `0x6110f0` | **CBRANCH** | `` | `(ram, 0x6110fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 325 | `0x6110f8` | **CALL** | `` | `(ram, 0x31d6e0, 8), (register, 0x40a8, 8)` | Direct function call |
| 326 | `0x6110f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6110f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6110fc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x6110fc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x611100` | **CALL** | `` | `(ram, 0x319a90, 8), (register, 0x40a8, 8)` | Direct function call |
| 331 | `0x611100` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x611100` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x611104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000063e, 8)` | Load value from memory address |
| 334 | `0x611104` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x611104` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x611104` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x1000053e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x611104` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(unique, 0x100005f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x61110c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 339 | `0x61110c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x611110` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 341 | `0x611110` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x611110` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x61111c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 344 | `0x61111c` | **PTRADD** | `(unique, 0x1000054e, 8)` | `(register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x61111c` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x1000054e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x61111c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000556, 8), (const, 0x5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x611120` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 348 | `0x611124` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 349 | `0x611130` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100007f8, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 350 | `0x611130` | **CBRANCH** | `` | `(ram, 0x61113c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 351 | `0x611130` | **CAST** | `(unique, 0x100007f8, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 352 | `0x611138` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x100007f9, 8)` | Direct function call |
| 353 | `0x611138` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x611138` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x611138` | **CAST** | `(unique, 0x100007f9, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 356 | `0x61113c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000646, 8)` | Load value from memory address |
| 357 | `0x61113c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x61113c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x61113c` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x61113c` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x61113c` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(unique, 0x10000566, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x61113c` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x100005fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x611144` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 364 | `0x611144` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x611148` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 366 | `0x611148` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x611148` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x61114c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 369 | `0x61114c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x61114c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x611150` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40d0, 8)` | Integer inequality comparison (!=) |
| 372 | `0x611154` | **CBRANCH** | `` | `(ram, 0x610f54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 373 | `0x611158` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x611158` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x611164` | **LOAD** | `(unique, 0x100001d4, 12)` | `(const, 0x1b1, 4), (unique, 0x10000296, 8)` | Load value from memory address |
| 376 | `0x611164` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x611168` | **CALL** | `` | `(ram, 0x32c230, 8), (unique, 0x10000801, 12), (register, 0x5000, 4)` | Direct function call |
| 378 | `0x611168` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x611168` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x611168` | **CAST** | `(unique, 0x10000801, 12)` | `(unique, 0x100001d4, 12)` | Type cast without changing bit representation |
| 381 | `0x611174` | **LOAD** | `(unique, 0x100001e0, 12)` | `(const, 0x1b1, 4), (unique, 0x1000029e, 8)` | Load value from memory address |
| 382 | `0x611174` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x611180` | **CALL** | `` | `(ram, 0x31bd10, 8), (unique, 0x10000216, 8), (unique, 0x1000080d, 12)...` | Direct function call |
| 384 | `0x611180` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x611180` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x611180` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x611180` | **COPY** | `(unique, 0x100006ce, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 388 | `0x611180` | **CAST** | `(unique, 0x1000080d, 12)` | `(unique, 0x100001e0, 12)` | Type cast without changing bit representation |
| 389 | `0x61118c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1000056e, 8)` | Load value from memory address |
| 390 | `0x61118c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 391 | `0x61118c` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x61118c` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x61118c` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x61118c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x611190` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 396 | `0x611190` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x611190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x611198` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 399 | `0x611198` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 400 | `0x611198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x6111a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000819, 4)` | Signed integer less-than (<) |
| 402 | `0x6111a0` | **CBRANCH** | `` | `(ram, 0x611224, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 403 | `0x6111a0` | **CAST** | `(unique, 0x10000819, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 404 | `0x6111a4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 405 | `0x6111a8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 406 | `0x6111ac` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 407 | `0x6111b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 408 | `0x6111b0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x6111b0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x6111b0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x6111b0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x6111b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x6111b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x6111b4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 415 | `0x6111b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000081d, 1)` | Signed integer less-than (<) |
| 416 | `0x6111b8` | **CBRANCH** | `` | `(ram, 0x611208, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 417 | `0x6111b8` | **CAST** | `(unique, 0x1000081d, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 418 | `0x6111bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002de, 8)` | Load value from memory address |
| 419 | `0x6111bc` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x100006ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x6111c0` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x6111c0` | **PTRADD** | `(unique, 0x1000081e, 8)` | `(unique, 0x10000586, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x6111c0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000081e, 8)` | Type cast without changing bit representation |
| 423 | `0x6111c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 424 | `0x6111c4` | **CBRANCH** | `` | `(ram, 0x611208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 425 | `0x6111c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 426 | `0x6111c8` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x6111c8` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(unique, 0x100002e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x6111c8` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x10000596, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x6111c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000606, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x6111cc` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x6111cc` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x6111cc` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x100005a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x6111cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000616, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x6111d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x6111d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 436 | `0x6111d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 437 | `0x6111d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006f6, 8), (unique, 0x100006fe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x6111d8` | **COPY** | `(unique, 0x100006f6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 439 | `0x6111d8` | **COPY** | `(unique, 0x100006fe, 8)` | `(unique, 0x10000826, 8)` | Direct copy/assignment of a value |
| 440 | `0x6111d8` | **CAST** | `(unique, 0x10000826, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 441 | `0x6111dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000626, 8)` | Load value from memory address |
| 442 | `0x6111dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 443 | `0x6111dc` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x6111dc` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x6111dc` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x6111dc` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x6111dc` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x100005b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x6111dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x6111e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 450 | `0x6111e0` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x6111e0` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x6111e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x6111e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 454 | `0x6111e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 455 | `0x6111ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 456 | `0x6111f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 457 | `0x6111f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 458 | `0x6111f4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 459 | `0x6111f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 460 | `0x6111f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 461 | `0x6111fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 462 | `0x611200` | **CBRANCH** | `` | `(ram, 0x611208, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 463 | `0x611204` | **CALL** | `` | `(ram, 0x31ba70, 8), (unique, 0x24100, 8)` | Direct function call |
| 464 | `0x611204` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x611204` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x611208` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 467 | `0x611208` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x611208` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x61120c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 470 | `0x611210` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0xc68, 8)` | Integer addition |
| 471 | `0x611214` | **CBRANCH** | `` | `(ram, 0x6111b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 472 | `0x61121c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x100005de, 8)` | Load value from memory address |
| 473 | `0x61121c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 474 | `0x61121c` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x61121c` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x61121c` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x61121c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000033e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x611220` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 479 | `0x611220` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x611220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x611224` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x611224` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x611224` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x611224` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x611224` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x611238` | **CALL** | `` | `(ram, 0x322aa0, 8), (VARIABLE, 0x0, 12), (register, 0x5000, 4)` | Direct function call |
| 487 | `0x611238` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 488 | `0x611238` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 489 | `0x611238` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x611238` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x611238` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 492 | `0x611238` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 493 | `0x611238` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 494 | `0x611240` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 495 | `0x611240` | **CBRANCH** | `` | `(ram, 0x61124c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 496 | `0x611244` | **CALL** | `` | `(ram, 0x3196c0, 8)` | Direct function call |
| 497 | `0x611244` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x611244` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x611248` | **CALL** | `` | `(ram, 0x32e6b0, 8)` | Direct function call |
| 500 | `0x611248` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x611248` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x61124c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x61124c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x61127c` | **CALL** | `` | `(ram, 0x324940, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 505 | `0x61127c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 506 | `0x61127c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x61127c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 508 | `0x61127c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x61127c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| INT_MULT | Integer multiplication |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar15 | (unique, 0x24100, 8) | ? | — | 801 | 5524 | 4723 |
| pCVar15 | (register, 0x40a8, 8) | ? | — | 299 | 5519 | 5220 |
| pCVar16 | (unique, 0x24100, 8) | ? | — | 115 | 5487 | 5372 |
| pCVar16 | (register, 0x40b0, 8) | ? | — | 575 | 584 | 9 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 254 | 2298 | 2044 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 363 | 2264 | 1901 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 591 | 2261 | 1670 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 910 | 2286 | 1376 |
| lVar17 | (register, 0x4040, 8) | ? | — | 417 | 438 | 21 |
| lVar17 | (register, 0x4040, 8) | ? | — | 500 | 513 | 13 |
| lVar17 | (register, 0x40a0, 8) | ? | — | 344 | 2264 | 1920 |
| lVar17 | (register, 0x40a0, 8) | ? | — | 325 | 2264 | 1939 |
| lVar17 | (register, 0x40a0, 8) | ? | — | 573 | 2261 | 1688 |
| lVar17 | (register, 0x40a0, 8) | ? | — | 563 | 2261 | 1698 |
| lVar17 | (register, 0x40b0, 8) | ? | — | 910 | 5427 | 4517 |
| lVar17 | (register, 0x40b0, 8) | ? | — | 772 | 2286 | 1514 |
| lVar17 | (register, 0x40b8, 8) | ? | — | 254 | 5360 | 5106 |
| lVar17 | (register, 0x40b8, 8) | ? | — | 86 | 2298 | 2212 |
| uVar18 | (unique, 0x23700, 8) | ? | — | 238 | 2303 | 2065 |
| uVar18 | (unique, 0x23700, 8) | ? | — | 668 | 2308 | 1640 |
| uVar18 | (unique, 0x23700, 8) | ? | — | 894 | 2293 | 1399 |
| uVar18 | (register, 0x40b8, 8) | ? | — | 784 | 2293 | 1509 |
| uVar18 | (register, 0x40b8, 8) | ? | — | 773 | 2293 | 1520 |
| uVar18 | (register, 0x40c0, 8) | ? | — | 98 | 2303 | 2205 |
| uVar18 | (register, 0x40c0, 8) | ? | — | 87 | 2303 | 2216 |
| uVar18 | (register, 0x40d8, 8) | ? | — | 286 | 5419 | 5133 |
| uVar18 | (register, 0x40d8, 8) | ? | — | 275 | 2308 | 2033 |
| pauVar19 | (register, 0x40c0, 8) | ? | — | 295 | 5419 | 5124 |
| fVar20 | (register, 0x5000, 4) | ? | — | 181 | 186 | 5 |
| fVar20 | (register, 0x5000, 4) | ? | — | 452 | 457 | 5 |
| fVar20 | (register, 0x5000, 4) | ? | — | 856 | 866 | 10 |
| uVar21 | (register, 0x5000, 4) | ? | — | 5468 | 5506 | 38 |
| Centre_00 | (VARIABLE, 0x0, 12) | ? | — | 952 | 1116 | 164 |
| bVar7 | (register, 0x4000, 1) | ? | — | 119 | 5169 | 5050 |
| bVar7 | (register, 0x4000, 1) | ? | — | 226 | 5176 | 4950 |
| bVar7 | (register, 0x4000, 1) | ? | — | 351 | 356 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 523 | 5192 | 4669 |
| BVar8 | (register, 0x4000, 1) | ? | — | 127 | 130 | 3 |
| BVar8 | (register, 0x4000, 1) | ? | — | 494 | 497 | 3 |
| UVar9 | (register, 0x4000, 1) | ? | — | 610 | 613 | 3 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 212 | 5494 | 5282 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 303 | 5498 | 5195 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 382 | 5326 | 4944 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 214 | 5321 | 5107 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 305 | 5325 | 5020 |
| uVar12 | (register, 0x4040, 8) | ? | — | 2144 | 5500 | 3356 |
| uVar12 | (register, 0x4040, 8) | ? | — | 2144 | 2147 | 3 |
| uVar12 | (register, 0x4040, 8) | ? | — | 359 | 2144 | 1785 |
| uVar12 | (register, 0x4040, 8) | ? | — | 311 | 2147 | 1836 |
| uVar12 | (register, 0x4040, 8) | ? | — | 2136 | 5517 | 3381 |
| uVar12 | (register, 0x4040, 8) | ? | — | 2136 | 2138 | 2 |
| uVar12 | (register, 0x4040, 8) | ? | — | 587 | 2136 | 1549 |
| uVar12 | (register, 0x4040, 8) | ? | — | 557 | 2138 | 1581 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 804 | 5346 | 4542 |
| pauVar14 | (register, 0x40a0, 8) | ? | — | 107 | 5363 | 5256 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 358 | 5375 | 5017 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 1426 | 5490 | 4064 |
| puVar1 | (unique, 0x10000706, 8) | ? | — | 1426 | 5483 | 4057 |
| puVar1 | (unique, 0x1000070e, 8) | ? | — | 1426 | 5484 | 4058 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 5410 | 5515 | 105 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 1423 | 5505 | 4082 |
| puVar2 | (unique, 0x3b500, 8) | ? | — | 1421 | 5511 | 4090 |
| puVar2 | (unique, 0x100006d6, 8) | ? | — | 1421 | 5477 | 4056 |
| puVar2 | (unique, 0x100006de, 8) | ? | — | 1421 | 5478 | 4057 |
| puVar2 | (unique, 0x100006e6, 8) | ? | — | 1423 | 5479 | 4056 |
| puVar2 | (unique, 0x100006ee, 8) | ? | — | 1423 | 5480 | 4057 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1424 | 5350 | 3926 |
| pCVar3 | (unique, 0x100006f6, 8) | ? | — | 1424 | 5481 | 4057 |
| pCVar3 | (unique, 0x100006fe, 8) | ? | — | 1424 | 5482 | 4058 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 66 | 5485 | 5419 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 261 | 5495 | 5234 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 758 | 5522 | 4764 |
| pCVar5 | (unique, 0x100006be, 8) | ? | — | 5318 | 5474 | 156 |
| pCVar6 | (unique, 0x100006c6, 8) | ? | — | 5322 | 5475 | 153 |
| pCVar6 | (unique, 0x100006ce, 8) | ? | — | 5340 | 5476 | 136 |
| Radius | (register, 0x5000, 4) | ? | — | 88 | 1034 | 946 |
| Centre | (register, 0x4000, 8) | ? | — | 1034 | 5465 | 4431 |
| bRemoveProjectiles | (register, 0x4008, 1) | ? | — | 955 | 955 | 0 |
| fVar22 | (register, 0x5004, 4) | ? | — | 182 | 187 | 5 |
| fVar22 | (register, 0x5004, 4) | ? | — | 453 | 458 | 5 |
| fVar22 | (register, 0x5020, 4) | ? | — | 851 | 861 | 10 |
| uVar23 | (register, 0x5004, 4) | ? | — | 5469 | 5508 | 39 |
| uVar24 | (register, 0x5020, 4) | ? | — | 5460 | 5492 | 32 |
| fVar25 | (register, 0x5020, 4) | ? | — | 868 | 873 | 5 |
| uVar26 | (register, 0x5024, 4) | ? | — | 5461 | 5493 | 32 |
| RVar27 | (register, 0x5120, 4) | ? | — | 4197 | 5473 | 1276 |
| RVar27 | (register, 0x5120, 4) | ? | — | 738 | 4197 | 3459 |
| RVar27 | (register, 0x5120, 4) | ? | — | 919 | 4197 | 3278 |
| RVar28 | (register, 0x5140, 4) | ? | — | 4198 | 5472 | 1274 |
| RVar28 | (register, 0x5140, 4) | ? | — | 744 | 4198 | 3454 |
| RVar28 | (register, 0x5140, 4) | ? | — | 925 | 4198 | 3273 |
| RVar29 | (register, 0x5160, 4) | ? | — | 4199 | 5471 | 1272 |
| RVar29 | (register, 0x5160, 4) | ? | — | 750 | 4199 | 3449 |
| RVar29 | (register, 0x5160, 4) | ? | — | 931 | 4199 | 3268 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Radius | float | 1 |
| Centre | CVector * | 1 |
| bRemoveProjectiles | typedef Bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar17 | (register, 0x40a0, 8) | 0x610fa8 | INT_MULT@0x610fac, INT_ADD@0x610fc4 |
| lVar17 | (register, 0x40a0, 8) | 0x6110b4 | INT_MULT@0x6110b4, INT_ADD@0x6110d4 |
| lVar17 | (register, 0x40b0, 8) | 0x6111b0 | PTRADD@0x6111c0, INT_ADD@0x611210 |
| lVar17 | (register, 0x40b8, 8) | 0x610e9c | PTRADD@0x610eac, INT_ADD@0x610ed4, INT_ADD@0x610ed8, INT_ADD@0x610f38 |
| uVar18 | (register, 0x40b8, 8) | 0x6111b0 | PTRADD@0x6111b4, INT_ADD@0x611208 |
| uVar18 | (register, 0x40c0, 8) | 0x610e9c | PTRADD@0x610ea0, INT_ADD@0x610f30 |
| uVar18 | (register, 0x40d8, 8) | 0x610f54 | PTRADD@0x610f58, PTRADD@0x610f68, PTRADD@0x610f84, PTRADD@0x610f8c, PTRADD@0x610fac, PT... |
| uVar12 | (register, 0x4040, 8) | 0x610fc4 | MULTIEQUAL@0x610fa8, CAST@0x610fd0 |
| uVar12 | (register, 0x4040, 8) | 0x610fa8 | MULTIEQUAL@0x610fc4, MULTIEQUAL@0x610fc4 |
| uVar12 | (register, 0x4040, 8) | 0x6110d4 | MULTIEQUAL@0x6110b4, CAST@0x6110e0 |
| uVar12 | (register, 0x4040, 8) | 0x6110b4 | MULTIEQUAL@0x6110d4 |
| puVar1 | (unique, 0x3b500, 8) | 0x610ee4 | CAST@0x610ee8 |
| puVar2 | (unique, 0x3b500, 8) | 0x61101c | CAST@0x611020 |
| puVar2 | (unique, 0x3b500, 8) | 0x611064 | CAST@0x611068 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6111d8 | PTRSUB@0x6111dc, PTRSUB@0x6111dc, PTRSUB@0x6111e0 |
| RVar27 | (register, 0x5120, 4) | 0x611224 | COPY@0x611238 |
| RVar28 | (register, 0x5140, 4) | 0x611224 | COPY@0x611238 |
| RVar29 | (register, 0x5160, 4) | 0x611224 | COPY@0x611238 |

### SSA Def-Use Graph

Nodes: 94 | Edges: 296

## Decompiler AST

Nodes: 1083 | Edges: 1082

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x610e34 | — |
| block_1 | BlockNode | B1 | 0x610e90 | — |
| block_2 | BlockNode | B2 | 0x610e9c | — |
| block_3 | BlockNode | B3 | 0x610ea8 | — |
| block_4 | BlockNode | B4 | 0x610eb4 | — |
| block_5 | BlockNode | B5 | 0x610ec0 | — |
| block_6 | BlockNode | B6 | 0x610ed0 | — |
| block_7 | BlockNode | B7 | 0x610ee4 | — |
| block_8 | BlockNode | B8 | 0x610ee4 | — |
| block_9 | BlockNode | B9 | 0x610f08 | — |
| block_10 | BlockNode | B10 | 0x610f18 | — |
| block_11 | BlockNode | B11 | 0x610f28 | — |
| block_12 | BlockNode | B12 | 0x610f30 | — |
| block_13 | BlockNode | B13 | 0x610f40 | — |
| block_14 | BlockNode | B14 | 0x610f4c | — |
| block_15 | BlockNode | B15 | 0x610f54 | — |
| block_16 | BlockNode | B16 | 0x610f60 | — |
| block_17 | BlockNode | B17 | 0x610f70 | — |
| block_18 | BlockNode | B18 | 0x610f94 | — |
| block_19 | BlockNode | B19 | 0x610fa8 | — |
| block_20 | BlockNode | B20 | 0x610fac | — |
| block_21 | BlockNode | B21 | 0x610fb4 | — |
| block_22 | BlockNode | B22 | 0x610fc0 | — |
| block_23 | BlockNode | B23 | 0x610fc4 | — |
| block_24 | BlockNode | B24 | 0x610fd4 | — |
| block_25 | BlockNode | B25 | 0x610fe8 | — |
| block_26 | BlockNode | B26 | 0x610ffc | — |
| block_27 | BlockNode | B27 | 0x61101c | — |
| block_28 | BlockNode | B28 | 0x61101c | — |
| block_29 | BlockNode | B29 | 0x611038 | — |
| block_30 | BlockNode | B30 | 0x611048 | — |
| block_31 | BlockNode | B31 | 0x611058 | — |
| block_32 | BlockNode | B32 | 0x611064 | — |
| block_33 | BlockNode | B33 | 0x611064 | — |
| block_34 | BlockNode | B34 | 0x611070 | — |
| block_35 | BlockNode | B35 | 0x611080 | — |
| block_36 | BlockNode | B36 | 0x611090 | — |
| block_37 | BlockNode | B37 | 0x611098 | — |
| block_38 | BlockNode | B38 | 0x61109c | — |
| block_39 | BlockNode | B39 | 0x6110a4 | — |
| block_40 | BlockNode | B40 | 0x6110b4 | — |
| block_41 | BlockNode | B41 | 0x6110bc | — |
| block_42 | BlockNode | B42 | 0x6110d4 | — |
| block_43 | BlockNode | B43 | 0x6110e4 | — |
| block_44 | BlockNode | B44 | 0x6110f4 | — |
| block_45 | BlockNode | B45 | 0x6110fc | — |
| block_46 | BlockNode | B46 | 0x611134 | — |
| block_47 | BlockNode | B47 | 0x61113c | — |
| block_48 | BlockNode | B48 | 0x61114c | — |
| block_49 | BlockNode | B49 | 0x611158 | — |
| block_50 | BlockNode | B50 | 0x6111a4 | — |
| block_51 | BlockNode | B51 | 0x6111b0 | — |
| block_52 | BlockNode | B52 | 0x6111bc | — |
| block_53 | BlockNode | B53 | 0x6111c8 | — |
| block_54 | BlockNode | B54 | 0x6111d8 | — |
| block_55 | BlockNode | B55 | 0x6111d8 | — |
| block_56 | BlockNode | B56 | 0x611204 | — |
| block_57 | BlockNode | B57 | 0x611208 | — |
| block_58 | BlockNode | B58 | 0x611218 | — |
| block_59 | BlockNode | B59 | 0x611224 | — |
| block_60 | BlockNode | B60 | 0x611244 | — |
| block_61 | BlockNode | B61 | 0x61124c | — |
| stmt_0 | StmtNode | assignment | 0x610e34 | 0 |
| expr_1 | ExprNode | (unique, 0x100006be, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x610e34 | 1 |
| expr_3 | ExprNode | (unique, 0x100006c6, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x610e78 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x610e78 | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x610e78 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x610e8c | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000716, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x610e8c | 6 |
| expr_13 | ExprNode | None (ram, 0x610f40, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x610e8c | 7 |
| expr_15 | ExprNode | (unique, 0x10000716, 4) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x610e90 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x610e94 | 9 |
| expr_19 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x610e98 | 10 |
| expr_21 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | load | 0x610e9c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x610e9c | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x610e9c | 13 |
| expr_27 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x610e9c | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x610e9c | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x610e9c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006be, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x610ea0 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1... | — | — |
| stmt_36 | StmtNode | load | 0x610ea0 | 18 |
| expr_37 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x610ea4 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000071a, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x610ea4 | 20 |
| expr_41 | ExprNode | None (ram, 0x610f30, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x610ea4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000071a, 1) (unique, 0x4b700, 1) | — | — |
| stmt_44 | StmtNode | load | 0x610ea8 | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000022e, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x610ea8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x100006be, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x610eac | 24 |
| expr_49 | ExprNode | (unique, 0x1000035e, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x610eac | 25 |
| expr_51 | ExprNode | (unique, 0x1000071b, 8) (unique, 0x1000035e, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x610eac | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000071b, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x610eb0 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x610eb0 | 28 |
| expr_57 | ExprNode | None (ram, 0x610f30, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x610eb8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (unique, 0x24100, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x610eb8 | 30 |
| expr_61 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x77, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x610eb8 | 31 |
| expr_63 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x77, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x610ebc | 32 |
| expr_65 | ExprNode | None (ram, 0x610f30, 1), (unique, 0x100001ef, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x610ebc | 33 |
| expr_67 | ExprNode | (unique, 0x100001ef, 1) (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | call | 0x610ec4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (ram, 0x323410, 8), (unique, 0x24100, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x610ec4 | 35 |
| expr_71 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x7f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x610ec4 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x7f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x610ecc | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x610ecc | 38 |
| expr_77 | ExprNode | None (ram, 0x610f30, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | load | 0x610ed4 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000723, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x610ed4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000036e, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x610ed4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000037e, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x610ed4 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000037e, 8), (unique, 0x1000036e, 8), (const,... | — | — |
| stmt_86 | StmtNode | assignment | 0x610ed4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000723, 8) (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x610ed8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000376, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x610ed8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000038e, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x610ed8 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000038e, 8), (unique, 0x10000376, 8), (const... | — | — |
| stmt_94 | StmtNode | assignment | 0x610edc | 47 |
| expr_95 | ExprNode | (unique, 0x1000072b, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x610edc | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000072b, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x610ee0 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x610ee4 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x610ee4 | 51 |
| expr_103 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000706, 8), (unique, 0x1000070e, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x610ee4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000706, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x610ee4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000070e, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | load | 0x610ee8 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000733, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x610ee8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000733, 8) (unique, 0x3b500, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x610ef0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000066e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x610ef0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000676, 8) (unique, 0x1000066e, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x610ef0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000067e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x610ef0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000686, 8) (unique, 0x1000067e, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | load | 0x610ef0 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000676, 8) | — | — |
| stmt_122 | StmtNode | load | 0x610ef0 | 61 |
| expr_123 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000686, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x610ef4 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x10000743, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x610ef4 | 63 |
| expr_127 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (unique, 0x10000747, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x610ef4 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x610ef4 | 65 |
| expr_131 | ExprNode | (register, 0x5004, 4) (unique, 0x1000068e, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x610ef4 | 66 |
| expr_133 | ExprNode | (unique, 0x1000068e, 8) (unique, 0x1000073b, 8), (const, 0x20, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x610ef4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000073b, 8) (register, 0x5000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x610ef4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000743, 4) (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x610ef4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000747, 4) (register, 0x5024, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x610ef8 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x610ef8 | 71 |
| expr_143 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x610efc | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x610f00 | 73 |
| expr_147 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x610f04 | 74 |
| expr_149 | ExprNode | None (ram, 0x610f30, 1), (register, 0x100, 1) | — | — |
| stmt_150 | StmtNode | call | 0x610f0c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x610f0c | 76 |
| expr_153 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xd4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x610f0c | 77 |
| expr_155 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xd4, 4) | — | — |
| stmt_156 | StmtNode | call | 0x610f10 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (unique, 0x1000074b, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x610f10 | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xd6, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x610f10 | 80 |
| expr_161 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xd6, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x610f10 | 81 |
| expr_163 | ExprNode | (unique, 0x1000074b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x610f14 | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x610f14 | 83 |
| expr_167 | ExprNode | None (ram, 0x610f28, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x610f18 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | call | 0x610f20 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (ram, 0x331660, 8), (unique, 0x23700, 8), (unique, 0x24... | — | — |
| stmt_172 | StmtNode | assignment | 0x610f20 | 86 |
| expr_173 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xe2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x610f20 | 87 |
| expr_175 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xe2, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x610f24 | 88 |
| expr_177 | ExprNode | None (ram, 0x610f30, 1), (unique, 0x100001f6, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x610f24 | 89 |
| expr_179 | ExprNode | (unique, 0x100001f6, 1) (register, 0x4000, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x610f28 | 90 |
| expr_181 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x610f28 | 91 |
| expr_183 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_184 | StmtNode | call | 0x610f2c | 92 |
| expr_185 | ExprNode | None (ram, 0x321190, 8), (unique, 0x24100, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x610f2c | 93 |
| expr_187 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xea, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x610f2c | 94 |
| expr_189 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xea, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x610f30 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x610f30 | 96 |
| expr_193 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_194 | StmtNode | assignment | 0x610f30 | 97 |
| expr_195 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_196 | StmtNode | assignment | 0x610f34 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x610f38 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x9c8, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x610f3c | 100 |
| expr_201 | ExprNode | None (ram, 0x610e9c, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | load | 0x610f40 | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x610f40 | 102 |
| expr_205 | ExprNode | (register, 0x40d0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x610f40 | 103 |
| expr_207 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x610f40 | 104 |
| expr_209 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x610f40 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006c6, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x610f48 | 106 |
| expr_213 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000753, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x610f48 | 107 |
| expr_215 | ExprNode | None (ram, 0x611158, 1), (unique, 0x2400, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x610f48 | 108 |
| expr_217 | ExprNode | (unique, 0x10000753, 4) (unique, 0x48f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x610f4c | 109 |
| expr_219 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x610f50 | 110 |
| expr_221 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | load | 0x610f54 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x610f54 | 112 |
| expr_225 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x610f54 | 113 |
| expr_227 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x610f54 | 114 |
| expr_229 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x610f54 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006c6, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x610f58 | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1... | — | — |
| stmt_234 | StmtNode | load | 0x610f58 | 117 |
| expr_235 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x610f5c | 118 |
| expr_237 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000757, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x610f5c | 119 |
| expr_239 | ExprNode | None (ram, 0x61114c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x610f5c | 120 |
| expr_241 | ExprNode | (unique, 0x10000757, 1) (unique, 0x4b700, 1) | — | — |
| stmt_242 | StmtNode | load | 0x610f60 | 121 |
| expr_243 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x10000256, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x610f60 | 122 |
| expr_245 | ExprNode | (unique, 0x10000256, 8) (unique, 0x100006c6, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x610f68 | 123 |
| expr_247 | ExprNode | (unique, 0x10000758, 8) (register, 0x40c0, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_248 | StmtNode | assignment | 0x610f68 | 124 |
| expr_249 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000758, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x610f6c | 125 |
| expr_251 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x610f6c | 126 |
| expr_253 | ExprNode | None (ram, 0x61114c, 1), (unique, 0x31600, 1) | — | — |
| stmt_254 | StmtNode | call | 0x610f74 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x610f74 | 128 |
| expr_257 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x12f, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x610f74 | 129 |
| expr_259 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x12f, 4) | — | — |
| stmt_260 | StmtNode | call | 0x610f78 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (unique, 0x10000760, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x610f78 | 131 |
| expr_263 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x131, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x610f78 | 132 |
| expr_265 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x131, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x610f78 | 133 |
| expr_267 | ExprNode | (unique, 0x10000760, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | load | 0x610f84 | 134 |
| expr_269 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x610f84 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x610f84 | 136 |
| expr_273 | ExprNode | (unique, 0x100003c6, 8) (register, 0x40c0, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_274 | StmtNode | assignment | 0x610f84 | 137 |
| expr_275 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100003c6, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x610f84 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ce, 8), (const, 0x5ec, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x610f8c | 139 |
| expr_279 | ExprNode | (unique, 0x100003de, 8) (register, 0x40c0, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_280 | StmtNode | assignment | 0x610f8c | 140 |
| expr_281 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x100003de, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x610f8c | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003e6, 8), (const, 0x5ec, 8), (const, 0x1, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x610f90 | 142 |
| expr_285 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x610f90 | 143 |
| expr_287 | ExprNode | None (ram, 0x610fd4, 1), (unique, 0x31500, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x610f9c | 144 |
| expr_289 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x610fa0 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x610fa8 | 146 |
| expr_293 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x610fa8 | 147 |
| expr_295 | ExprNode | None (ram, 0x610fc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x610fa8 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x610fa8 | 149 |
| expr_299 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x610fa8 | 150 |
| expr_301 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x610fa8 | 151 |
| expr_303 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x610fac | 152 |
| expr_305 | ExprNode | (unique, 0xda00, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | load | 0x610fac | 153 |
| expr_307 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000768, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x610fac | 154 |
| expr_309 | ExprNode | (unique, 0x10000406, 8) (unique, 0xda00, 8), (const, 0x5a8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x610fac | 155 |
| expr_311 | ExprNode | (unique, 0x1000040e, 8) (register, 0x40c0, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_312 | StmtNode | assignment | 0x610fac | 156 |
| expr_313 | ExprNode | (unique, 0x10000416, 8) (unique, 0x1000040e, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x610fac | 157 |
| expr_315 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000416, 8), (unique, 0x10000406, 8), (const,... | — | — |
| stmt_316 | StmtNode | assignment | 0x610fac | 158 |
| expr_317 | ExprNode | (unique, 0x10000768, 8) (unique, 0xe300, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x610fb0 | 159 |
| expr_319 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x610fb0 | 160 |
| expr_321 | ExprNode | None (ram, 0x610fc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_322 | StmtNode | call | 0x610fb8 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 1) (ram, 0x331660, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_324 | StmtNode | assignment | 0x610fb8 | 162 |
| expr_325 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x15f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x610fb8 | 163 |
| expr_327 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x15f, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x610fbc | 164 |
| expr_329 | ExprNode | None (ram, 0x61114c, 1), (register, 0x4000, 1) | — | — |
| stmt_330 | StmtNode | load | 0x610fc0 | 165 |
| expr_331 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x610fc0 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x610fc4 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x610fc4 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_338 | StmtNode | assignment | 0x610fc4 | 169 |
| expr_339 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x610fc4 | 170 |
| expr_341 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x610fd0 | 171 |
| expr_343 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000770, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x610fd0 | 172 |
| expr_345 | ExprNode | None (ram, 0x610fa8, 1), (unique, 0x2400, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x610fd0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000770, 8) (register, 0x4040, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x610fd4 | 174 |
| expr_349 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x610fd4 | 175 |
| expr_351 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_352 | StmtNode | call | 0x610fd8 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x610fd8 | 177 |
| expr_355 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x17e, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x610fd8 | 178 |
| expr_357 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x17e, 4) | — | — |
| stmt_358 | StmtNode | load | 0x610fdc | 179 |
| expr_359 | ExprNode | (unique, 0x10000778, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x610fdc | 180 |
| expr_361 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x610fdc | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000266, 8), (const, 0x6f8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x610fdc | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (unique, 0x10000778, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x610fe0 | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x610fe4 | 184 |
| expr_369 | ExprNode | None (ram, 0x610ffc, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | load | 0x610ff0 | 185 |
| expr_371 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000780, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x610ff0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000436, 8) (register, 0x40c0, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_374 | StmtNode | assignment | 0x610ff0 | 187 |
| expr_375 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x10000436, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x610ff0 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000043e, 8), (const, 0x734, 8), (const, 0x1, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x610ff0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000780, 8) (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x610ff4 | 190 |
| expr_381 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x610ff8 | 191 |
| expr_383 | ExprNode | None (ram, 0x61114c, 1), (register, 0x108, 1) | — | — |
| stmt_384 | StmtNode | load | 0x611004 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000788, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x611004 | 193 |
| expr_387 | ExprNode | (unique, 0x1000046e, 8) (register, 0x40c0, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_388 | StmtNode | assignment | 0x611004 | 194 |
| expr_389 | ExprNode | (unique, 0x10000476, 8) (unique, 0x1000046e, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x611004 | 195 |
| expr_391 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000476, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x611004 | 196 |
| expr_393 | ExprNode | (unique, 0x10000788, 8) (register, 0x40a0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x61100c | 197 |
| expr_395 | ExprNode | (unique, 0x10000486, 8) (register, 0x40c0, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_396 | StmtNode | assignment | 0x61100c | 198 |
| expr_397 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x10000486, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x61100c | 199 |
| expr_399 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000048e, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x611010 | 200 |
| expr_401 | ExprNode | (unique, 0x10000696, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x611010 | 201 |
| expr_403 | ExprNode | (unique, 0x1000069e, 8) (unique, 0x10000696, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x611010 | 202 |
| expr_405 | ExprNode | (unique, 0x100006a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x611010 | 203 |
| expr_407 | ExprNode | (unique, 0x100006ae, 8) (unique, 0x100006a6, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | load | 0x611010 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000069e, 8) | — | — |
| stmt_410 | StmtNode | load | 0x611010 | 205 |
| expr_411 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100006ae, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x611014 | 206 |
| expr_413 | ExprNode | (unique, 0x10000790, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x611014 | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000790, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x611018 | 208 |
| expr_417 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x61101c | 209 |
| expr_419 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x61101c | 210 |
| expr_421 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100006e6, 8), (unique, 0x100006ee, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x61101c | 211 |
| expr_423 | ExprNode | (unique, 0x100006e6, 8) (register, 0x40b0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x61101c | 212 |
| expr_425 | ExprNode | (unique, 0x100006ee, 8) (unique, 0x23700, 8) | — | — |
| stmt_426 | StmtNode | load | 0x611020 | 213 |
| expr_427 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000798, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x611020 | 214 |
| expr_429 | ExprNode | (unique, 0x10000798, 8) (unique, 0x3b500, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x611024 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x100007a0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x611024 | 216 |
| expr_433 | ExprNode | (register, 0x5004, 4) (register, 0x5024, 4), (unique, 0x100007ac, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x611024 | 217 |
| expr_435 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x611024 | 218 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x610e34 | (unique, 0x100006be, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x100006be, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 1 | 0x610e34 | (unique, 0x100006c6, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x100006c6, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 2 | 0x610e78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x610e78 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x610e78 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 5 | 0x610e8c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000716, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000716, 4) | inferred |
| 6 | 0x610e8c | if ((unique, 0x2400, 1)) goto (ram, 0x610f40, 1) |  | (ram, 0x610f40, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x610e8c | (unique, 0x10000716, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000716, 4) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x610e90 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x610e94 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x610e98 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x610e9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x610e9c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x610e9c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x610e9c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 15 | 0x610e9c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 16 | 0x610e9c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006be, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006be, 8), (const, 0x8, 8) | inferred |
| 17 | 0x610ea0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 18 | 0x610ea0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x610ea4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000071a, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000071a, 1) | inferred |
| 20 | 0x610ea4 | if ((unique, 0x30c00, 1)) goto (ram, 0x610f30, 1) |  | (ram, 0x610f30, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x610ea4 | (unique, 0x1000071a, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000071a, 1) | (unique, 0x4b700, 1) | inferred |
| 22 | 0x610ea8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000022e, 8) | exact |
| 23 | 0x610ea8 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x100006be, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x100006be, 8), (const, 0x0, 8) | inferred |
| 24 | 0x610eac | (unique, 0x1000035e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 25 | 0x610eac | (unique, 0x1000071b, 8) = ptradd((unique, 0x1000035e, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x1000071b, 8) | (unique, 0x1000035e, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 26 | 0x610eac | (unique, 0x24100, 8) = cast((unique, 0x1000071b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000071b, 8) | inferred |
| 27 | 0x610eb0 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 28 | 0x610eb0 | if ((unique, 0x31600, 1)) goto (ram, 0x610f30, 1) |  | (ram, 0x610f30, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x610eb8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x24100, 8) | inferred |
| 30 | 0x610eb8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x77, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x77, 4) | inferred |
| 31 | 0x610eb8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x77, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x77, 4) | inferred |
| 32 | 0x610ebc | if ((unique, 0x100001ef, 1)) goto (ram, 0x610f30, 1) |  | (ram, 0x610f30, 1), (unique, 0x100001ef, 1) | inferred |
| 33 | 0x610ebc | (unique, 0x100001ef, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001ef, 1) | (register, 0x4000, 1) | inferred |
| 34 | 0x610ec4 | (register, 0x4000, 1) = (ram, 0x323410, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x323410, 8), (unique, 0x24100, 8) | inferred |
| 35 | 0x610ec4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x7f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x7f, 4) | inferred |
| 36 | 0x610ec4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x7f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x7f, 4) | inferred |
| 37 | 0x610ecc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 38 | 0x610ecc | if ((unique, 0x31500, 1)) goto (ram, 0x610f30, 1) |  | (ram, 0x610f30, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x610ed4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000723, 8) | exact |
| 40 | 0x610ed4 | (unique, 0x1000036e, 8) = (register, 0x40b8, 8) + (const, 0x18, 8) | (unique, 0x1000036e, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | exact |
| 41 | 0x610ed4 | (unique, 0x1000037e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 42 | 0x610ed4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000037e, 8), (unique, 0x1000036e, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037e, 8), (unique, 0x1000036e, 8), (const, 0x1, 8) | inferred |
| 43 | 0x610ed4 | (unique, 0x10000723, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000723, 8) | (unique, 0xc200, 8) | inferred |
| 44 | 0x610ed8 | (unique, 0x10000376, 8) = (register, 0x40b8, 8) + (const, 0x8, 8) | (unique, 0x10000376, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | exact |
| 45 | 0x610ed8 | (unique, 0x1000038e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x610ed8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000038e, 8), (unique, 0x10000376, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000038e, 8), (unique, 0x10000376, 8), (const, 0x1, 8) | inferred |
| 47 | 0x610edc | (unique, 0x1000072b, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x1000072b, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 48 | 0x610edc | (unique, 0x23700, 8) = cast((unique, 0x1000072b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000072b, 8) | inferred |
| 49 | 0x610ee0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 50 | 0x610ee4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x610ee4 | (unique, 0x3b500, 8) = phi((unique, 0x10000706, 8), (unique, 0x1000070e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000706, 8), (unique, 0x1000070e, 8) | inferred |
| 52 | 0x610ee4 | (unique, 0x10000706, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000706, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x610ee4 | (unique, 0x1000070e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000070e, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x610ee8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000733, 8) | exact |
| 55 | 0x610ee8 | (unique, 0x10000733, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000733, 8) | (unique, 0x3b500, 8) | inferred |
| 56 | 0x610ef0 | (unique, 0x1000066e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000066e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x610ef0 | (unique, 0x10000676, 8) = ptrsub((unique, 0x1000066e, 8), (const, 0x0, 8)) | (unique, 0x10000676, 8) | (unique, 0x1000066e, 8), (const, 0x0, 8) | inferred |
| 58 | 0x610ef0 | (unique, 0x1000067e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000067e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x610ef0 | (unique, 0x10000686, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x4, 8)) | (unique, 0x10000686, 8) | (unique, 0x1000067e, 8), (const, 0x4, 8) | inferred |
| 60 | 0x610ef0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000676, 8) | exact |
| 61 | 0x610ef0 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000686, 8) | exact |
| 62 | 0x610ef4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x10000743, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000743, 4) | inferred |
| 63 | 0x610ef4 | (register, 0x5004, 4) = float_sub((register, 0x5004, 4), (unique, 0x10000747, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (unique, 0x10000747, 4) | inferred |
| 64 | 0x610ef4 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 65 | 0x610ef4 | (register, 0x5004, 4) = subpiece((unique, 0x1000068e, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x1000068e, 8), (const, 0x0, 4) | inferred |
| 66 | 0x610ef4 | (unique, 0x1000068e, 8) = int_right((unique, 0x1000073b, 8), (const, 0x20, 4)) | (unique, 0x1000068e, 8) | (unique, 0x1000073b, 8), (const, 0x20, 4) | inferred |
| 67 | 0x610ef4 | (unique, 0x1000073b, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000073b, 8) | (register, 0x5000, 8) | inferred |
| 68 | 0x610ef4 | (unique, 0x10000743, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000743, 4) | (register, 0x5020, 4) | inferred |
| 69 | 0x610ef4 | (unique, 0x10000747, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000747, 4) | (register, 0x5024, 4) | inferred |
| 70 | 0x610ef8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x610ef8 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 72 | 0x610efc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 73 | 0x610f00 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 74 | 0x610f04 | if ((register, 0x100, 1)) goto (ram, 0x610f30, 1) |  | (ram, 0x610f30, 1), (register, 0x100, 1) | inferred |
| 75 | 0x610f0c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 76 | 0x610f0c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xd4, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xd4, 4) | inferred |
| 77 | 0x610f0c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xd4, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xd4, 4) | inferred |
| 78 | 0x610f10 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((unique, 0x1000074b, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (unique, 0x1000074b, 8) | inferred |
| 79 | 0x610f10 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xd6, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xd6, 4) | inferred |
| 80 | 0x610f10 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xd6, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xd6, 4) | inferred |
| 81 | 0x610f10 | (unique, 0x1000074b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000074b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 82 | 0x610f14 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x610f14 | if ((unique, 0x31600, 1)) goto (ram, 0x610f28, 1) |  | (ram, 0x610f28, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x610f18 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 85 | 0x610f20 | (register, 0x4000, 1) = (ram, 0x331660, 8)((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x331660, 8), (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 86 | 0x610f20 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xe2, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xe2, 4) | inferred |
| 87 | 0x610f20 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xe2, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xe2, 4) | inferred |
| 88 | 0x610f24 | if ((unique, 0x100001f6, 1)) goto (ram, 0x610f30, 1) |  | (ram, 0x610f30, 1), (unique, 0x100001f6, 1) | inferred |
| 89 | 0x610f24 | (unique, 0x100001f6, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001f6, 1) | (register, 0x4000, 1) | inferred |
| 90 | 0x610f28 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 91 | 0x610f28 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 92 | 0x610f2c | (ram, 0x321190, 8)((unique, 0x24100, 8)) |  | (ram, 0x321190, 8), (unique, 0x24100, 8) | inferred |
| 93 | 0x610f2c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xea, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xea, 4) | inferred |
| 94 | 0x610f2c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xea, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xea, 4) | inferred |
| 95 | 0x610f30 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 96 | 0x610f30 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 97 | 0x610f30 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 98 | 0x610f34 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 99 | 0x610f38 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x9c8, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x9c8, 8) | exact |
| 100 | 0x610f3c | if ((register, 0x108, 1)) goto (ram, 0x610e9c, 1) |  | (ram, 0x610e9c, 1), (register, 0x108, 1) | inferred |
| 101 | 0x610f40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x610f40 | (register, 0x40d0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40d0, 8) | (unique, 0x48f00, 4) | inferred |
| 103 | 0x610f40 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 104 | 0x610f40 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 105 | 0x610f40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006c6, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c6, 8), (const, 0x10, 8) | inferred |
| 106 | 0x610f48 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000753, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000753, 4) | inferred |
| 107 | 0x610f48 | if ((unique, 0x2400, 1)) goto (ram, 0x611158, 1) |  | (ram, 0x611158, 1), (unique, 0x2400, 1) | inferred |
| 108 | 0x610f48 | (unique, 0x10000753, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000753, 4) | (unique, 0x48f00, 4) | inferred |
| 109 | 0x610f4c | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 110 | 0x610f50 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x610f54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x610f54 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 113 | 0x610f54 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 114 | 0x610f54 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 115 | 0x610f54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006c6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c6, 8), (const, 0x8, 8) | inferred |
| 116 | 0x610f58 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 117 | 0x610f58 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 118 | 0x610f5c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000757, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000757, 1) | inferred |
| 119 | 0x610f5c | if ((unique, 0x30c00, 1)) goto (ram, 0x61114c, 1) |  | (ram, 0x61114c, 1), (unique, 0x30c00, 1) | inferred |
| 120 | 0x610f5c | (unique, 0x10000757, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000757, 1) | (unique, 0x4b700, 1) | inferred |
| 121 | 0x610f60 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x10000256, 8) | exact |
| 122 | 0x610f60 | (unique, 0x10000256, 8) = ptrsub((unique, 0x100006c6, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x100006c6, 8), (const, 0x0, 8) | inferred |
| 123 | 0x610f68 | (unique, 0x10000758, 8) = ptradd((register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x10000758, 8) | (register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 124 | 0x610f68 | (register, 0x40a8, 8) = cast((unique, 0x10000758, 8)) | (register, 0x40a8, 8) | (unique, 0x10000758, 8) | inferred |
| 125 | 0x610f6c | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 126 | 0x610f6c | if ((unique, 0x31600, 1)) goto (ram, 0x61114c, 1) |  | (ram, 0x61114c, 1), (unique, 0x31600, 1) | inferred |
| 127 | 0x610f74 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 128 | 0x610f74 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x12f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x12f, 4) | inferred |
| 129 | 0x610f74 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x12f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x12f, 4) | inferred |
| 130 | 0x610f78 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((unique, 0x10000760, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (unique, 0x10000760, 8) | inferred |
| 131 | 0x610f78 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x131, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x131, 4) | inferred |
| 132 | 0x610f78 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x131, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x131, 4) | inferred |
| 133 | 0x610f78 | (unique, 0x10000760, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000760, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 134 | 0x610f84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 135 | 0x610f84 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 136 | 0x610f84 | (unique, 0x100003c6, 8) = ptradd((register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x100003c6, 8) | (register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 137 | 0x610f84 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8) | inferred |
| 138 | 0x610f84 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003ce, 8), (const, 0x5ec, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ce, 8), (const, 0x5ec, 8), (const, 0x1, 8) | inferred |
| 139 | 0x610f8c | (unique, 0x100003de, 8) = ptradd((register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x100003de, 8) | (register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 140 | 0x610f8c | (unique, 0x100003e6, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0x100003de, 8), (const, 0x0, 8) | inferred |
| 141 | 0x610f8c | (unique, 0x23700, 8) = ptradd((unique, 0x100003e6, 8), (const, 0x5ec, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e6, 8), (const, 0x5ec, 8), (const, 0x1, 8) | inferred |
| 142 | 0x610f90 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 143 | 0x610f90 | if ((unique, 0x31500, 1)) goto (ram, 0x610fd4, 1) |  | (ram, 0x610fd4, 1), (unique, 0x31500, 1) | inferred |
| 144 | 0x610f9c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 145 | 0x610fa0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 146 | 0x610fa8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x610fa8 | if ((unique, 0x31600, 1)) goto (ram, 0x610fc4, 1) |  | (ram, 0x610fc4, 1), (unique, 0x31600, 1) | inferred |
| 148 | 0x610fa8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 149 | 0x610fa8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 150 | 0x610fa8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 151 | 0x610fa8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 152 | 0x610fac | (unique, 0xda00, 8) = int_mult((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 153 | 0x610fac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000768, 8) | exact |
| 154 | 0x610fac | (unique, 0x10000406, 8) = (unique, 0xda00, 8) + (const, 0x5a8, 8) | (unique, 0x10000406, 8) | (unique, 0xda00, 8), (const, 0x5a8, 8) | exact |
| 155 | 0x610fac | (unique, 0x1000040e, 8) = ptradd((register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x1000040e, 8) | (register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 156 | 0x610fac | (unique, 0x10000416, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0x1000040e, 8), (const, 0x0, 8) | inferred |
| 157 | 0x610fac | (unique, 0xe300, 8) = ptradd((unique, 0x10000416, 8), (unique, 0x10000406, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000416, 8), (unique, 0x10000406, 8), (const, 0x1, 8) | inferred |
| 158 | 0x610fac | (unique, 0x10000768, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000768, 8) | (unique, 0xe300, 8) | inferred |
| 159 | 0x610fb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 160 | 0x610fb0 | if ((unique, 0x31600, 1)) goto (ram, 0x610fc4, 1) |  | (ram, 0x610fc4, 1), (unique, 0x31600, 1) | inferred |
| 161 | 0x610fb8 | (register, 0x4000, 1) = (ram, 0x331660, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x331660, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 162 | 0x610fb8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x15f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x15f, 4) | inferred |
| 163 | 0x610fb8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x15f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x15f, 4) | inferred |
| 164 | 0x610fbc | if ((register, 0x4000, 1)) goto (ram, 0x61114c, 1) |  | (ram, 0x61114c, 1), (register, 0x4000, 1) | inferred |
| 165 | 0x610fc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 166 | 0x610fc0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 167 | 0x610fc4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 168 | 0x610fc4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 169 | 0x610fc4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 170 | 0x610fc4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 171 | 0x610fd0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000770, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000770, 8) | inferred |
| 172 | 0x610fd0 | if ((unique, 0x2400, 1)) goto (ram, 0x610fa8, 1) |  | (ram, 0x610fa8, 1), (unique, 0x2400, 1) | inferred |
| 173 | 0x610fd0 | (unique, 0x10000770, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000770, 8) | (register, 0x4040, 8) | inferred |
| 174 | 0x610fd4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 175 | 0x610fd4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 176 | 0x610fd8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 177 | 0x610fd8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x17e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x17e, 4) | inferred |
| 178 | 0x610fd8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x17e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x17e, 4) | inferred |
| 179 | 0x610fdc | (unique, 0x10000778, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000778, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x610fdc | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x610fdc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000266, 8), (const, 0x6f8, 8) | inferred |
| 182 | 0x610fdc | (register, 0x4040, 8) = cast((unique, 0x10000778, 8)) | (register, 0x4040, 8) | (unique, 0x10000778, 8) | inferred |
| 183 | 0x610fe0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 184 | 0x610fe4 | if ((register, 0x108, 1)) goto (ram, 0x610ffc, 1) |  | (ram, 0x610ffc, 1), (register, 0x108, 1) | inferred |
| 185 | 0x610ff0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000780, 8) | exact |
| 186 | 0x610ff0 | (unique, 0x10000436, 8) = ptradd((register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x10000436, 8) | (register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 187 | 0x610ff0 | (unique, 0x1000043e, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (unique, 0x10000436, 8), (const, 0x0, 8) | inferred |
| 188 | 0x610ff0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000043e, 8), (const, 0x734, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043e, 8), (const, 0x734, 8), (const, 0x1, 8) | inferred |
| 189 | 0x610ff0 | (unique, 0x10000780, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000780, 8) | (unique, 0xc000, 8) | inferred |
| 190 | 0x610ff4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 191 | 0x610ff8 | if ((register, 0x108, 1)) goto (ram, 0x61114c, 1) |  | (ram, 0x61114c, 1), (register, 0x108, 1) | inferred |
| 192 | 0x611004 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000788, 8) | exact |
| 193 | 0x611004 | (unique, 0x1000046e, 8) = ptradd((register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x1000046e, 8) | (register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 194 | 0x611004 | (unique, 0x10000476, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (unique, 0x1000046e, 8), (const, 0x0, 8) | inferred |
| 195 | 0x611004 | (register, 0x40a0, 8) = ptradd((unique, 0x10000476, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x40a0, 8) | (unique, 0x10000476, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 196 | 0x611004 | (unique, 0x10000788, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000788, 8) | (register, 0x40a0, 8) | inferred |
| 197 | 0x61100c | (unique, 0x10000486, 8) = ptradd((register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x10000486, 8) | (register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 198 | 0x61100c | (unique, 0x1000048e, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (unique, 0x10000486, 8), (const, 0x0, 8) | inferred |
| 199 | 0x61100c | (register, 0x40b0, 8) = ptradd((unique, 0x1000048e, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x40b0, 8) | (unique, 0x1000048e, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 200 | 0x611010 | (unique, 0x10000696, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000696, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x611010 | (unique, 0x1000069e, 8) = ptrsub((unique, 0x10000696, 8), (const, 0x0, 8)) | (unique, 0x1000069e, 8) | (unique, 0x10000696, 8), (const, 0x0, 8) | inferred |
| 202 | 0x611010 | (unique, 0x100006a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x611010 | (unique, 0x100006ae, 8) = ptrsub((unique, 0x100006a6, 8), (const, 0x4, 8)) | (unique, 0x100006ae, 8) | (unique, 0x100006a6, 8), (const, 0x4, 8) | inferred |
| 204 | 0x611010 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000069e, 8) | exact |
| 205 | 0x611010 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100006ae, 8) | exact |
| 206 | 0x611014 | (unique, 0x10000790, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000790, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 207 | 0x611014 | (unique, 0x23700, 8) = cast((unique, 0x10000790, 8)) | (unique, 0x23700, 8) | (unique, 0x10000790, 8) | inferred |
| 208 | 0x611018 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 209 | 0x61101c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 210 | 0x61101c | (unique, 0x3b500, 8) = phi((unique, 0x100006e6, 8), (unique, 0x100006ee, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006e6, 8), (unique, 0x100006ee, 8) | inferred |
| 211 | 0x61101c | (unique, 0x100006e6, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100006e6, 8) | (register, 0x40b0, 8) | inferred |
| 212 | 0x61101c | (unique, 0x100006ee, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006ee, 8) | (unique, 0x23700, 8) | inferred |
| 213 | 0x611020 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000798, 8) | exact |
| 214 | 0x611020 | (unique, 0x10000798, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000798, 8) | (unique, 0x3b500, 8) | inferred |
| 215 | 0x611024 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (unique, 0x100007a0, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x100007a0, 4) | inferred |
| 216 | 0x611024 | (register, 0x5004, 4) = float_sub((register, 0x5024, 4), (unique, 0x100007ac, 4)) | (register, 0x5004, 4) | (register, 0x5024, 4), (unique, 0x100007ac, 4) | inferred |
| 217 | 0x611024 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 218 | 0x611024 | (register, 0x5024, 4) = subpiece((unique, 0x100006b6, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x100006b6, 8), (const, 0x0, 4) | inferred |
| 219 | 0x611024 | (unique, 0x100006b6, 8) = int_right((unique, 0x100007a4, 8), (const, 0x20, 4)) | (unique, 0x100006b6, 8) | (unique, 0x100007a4, 8), (const, 0x20, 4) | inferred |
| 220 | 0x611024 | (unique, 0x100007a0, 4) = cast((register, 0x5000, 4)) | (unique, 0x100007a0, 4) | (register, 0x5000, 4) | inferred |
| 221 | 0x611024 | (unique, 0x100007a4, 8) = cast((register, 0x5020, 8)) | (unique, 0x100007a4, 8) | (register, 0x5020, 8) | inferred |
| 222 | 0x611024 | (unique, 0x100007ac, 4) = cast((register, 0x5004, 4)) | (unique, 0x100007ac, 4) | (register, 0x5004, 4) | inferred |
| 223 | 0x611028 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 224 | 0x611028 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 225 | 0x61102c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 226 | 0x611030 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 227 | 0x611034 | if ((register, 0x100, 1)) goto (ram, 0x61114c, 1) |  | (ram, 0x61114c, 1), (register, 0x100, 1) | inferred |
| 228 | 0x611040 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 229 | 0x611040 | (unique, 0x100004a6, 8) = ptradd((register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x100004a6, 8) | (register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 230 | 0x611040 | (unique, 0x100004ae, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x0, 8)) | (unique, 0x100004ae, 8) | (unique, 0x100004a6, 8), (const, 0x0, 8) | inferred |
| 231 | 0x611040 | (unique, 0xbc00, 8) = ptradd((unique, 0x100004ae, 8), (const, 0x568, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004ae, 8), (const, 0x568, 8), (const, 0x1, 8) | inferred |
| 232 | 0x611044 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001bf, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001bf, 1), (const, 0x0, 1) | inferred |
| 233 | 0x611044 | if ((unique, 0x30c00, 1)) goto (ram, 0x61114c, 1) |  | (ram, 0x61114c, 1), (unique, 0x30c00, 1) | inferred |
| 234 | 0x611044 | (unique, 0x100001be, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100001be, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 235 | 0x611044 | (unique, 0x100001bf, 1) = int_and((unique, 0x100001be, 1), (const, 0x1, 1)) | (unique, 0x100001bf, 1) | (unique, 0x100001be, 1), (const, 0x1, 1) | inferred |
| 236 | 0x61104c | (register, 0x4000, 1) = (ram, 0x32ccb0, 8)((register, 0x40a8, 8)) | (register, 0x4000, 1) | (ram, 0x32ccb0, 8), (register, 0x40a8, 8) | inferred |
| 237 | 0x61104c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1ee, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1ee, 4) | inferred |
| 238 | 0x61104c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1ee, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1ee, 4) | inferred |
| 239 | 0x611054 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 240 | 0x611054 | if ((unique, 0x31500, 1)) goto (ram, 0x61114c, 1) |  | (ram, 0x61114c, 1), (unique, 0x31500, 1) | inferred |
| 241 | 0x611058 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007b0, 8) | exact |
| 242 | 0x611058 | (unique, 0x100007b0, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100007b0, 8) | (register, 0x40a0, 8) | inferred |
| 243 | 0x61105c | (unique, 0x100007b8, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x100007b8, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 244 | 0x61105c | (unique, 0x23700, 8) = cast((unique, 0x100007b8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007b8, 8) | inferred |
| 245 | 0x611060 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 246 | 0x611064 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 247 | 0x611064 | (unique, 0x3b500, 8) = phi((unique, 0x100006d6, 8), (unique, 0x100006de, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006d6, 8), (unique, 0x100006de, 8) | inferred |
| 248 | 0x611064 | (unique, 0x100006d6, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100006d6, 8) | (register, 0x40b0, 8) | inferred |
| 249 | 0x611064 | (unique, 0x100006de, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006de, 8) | (unique, 0x23700, 8) | inferred |
| 250 | 0x611068 | (register, 0x4000, 1) = (ram, 0x32cff0, 8)((unique, 0x100007c0, 8)) | (register, 0x4000, 1) | (ram, 0x32cff0, 8), (unique, 0x100007c0, 8) | inferred |
| 251 | 0x611068 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x20b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x20b, 4) | inferred |
| 252 | 0x611068 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x20b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x20b, 4) | inferred |
| 253 | 0x611068 | (unique, 0x100007c0, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100007c0, 8) | (unique, 0x3b500, 8) | inferred |
| 254 | 0x61106c | if ((unique, 0x10000206, 1)) goto (ram, 0x61114c, 1) |  | (ram, 0x61114c, 1), (unique, 0x10000206, 1) | inferred |
| 255 | 0x61106c | (unique, 0x10000206, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000206, 1) | (register, 0x4000, 1) | inferred |
| 256 | 0x611078 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100007c8, 8) | exact |
| 257 | 0x611078 | (unique, 0x100004de, 8) = ptradd((register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x100004de, 8) | (register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 258 | 0x611078 | (unique, 0x100004e6, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (unique, 0x100004de, 8), (const, 0x0, 8) | inferred |
| 259 | 0x611078 | (unique, 0xc200, 8) = ptradd((unique, 0x100004e6, 8), (const, 0x5a0, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100004e6, 8), (const, 0x5a0, 8), (const, 0x1, 8) | inferred |
| 260 | 0x611078 | (unique, 0x100007c8, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100007c8, 8) | (unique, 0xc200, 8) | inferred |
| 261 | 0x61107c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 262 | 0x61107c | if ((unique, 0x31600, 1)) goto (ram, 0x61109c, 1) |  | (ram, 0x61109c, 1), (unique, 0x31600, 1) | inferred |
| 263 | 0x611080 | (unique, 0x100004f6, 8) = ptradd((register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x100004f6, 8) | (register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 264 | 0x611080 | (unique, 0x100004fe, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x0, 8)) | (unique, 0x100004fe, 8) | (unique, 0x100004f6, 8), (const, 0x0, 8) | inferred |
| 265 | 0x611080 | (unique, 0x23700, 8) = ptradd((unique, 0x100004fe, 8), (const, 0x5a0, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100004fe, 8), (const, 0x5a0, 8), (const, 0x1, 8) | inferred |
| 266 | 0x611084 | (ram, 0x321190, 8)((register, 0x4000, 8)) |  | (ram, 0x321190, 8), (register, 0x4000, 8) | inferred |
| 267 | 0x611084 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x220, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x220, 4) | inferred |
| 268 | 0x611084 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x220, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x220, 4) | inferred |
| 269 | 0x611088 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100007d0, 8) | exact |
| 270 | 0x611088 | (unique, 0x100007d0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007d0, 8) | (unique, 0x23700, 8) | inferred |
| 271 | 0x61108c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x61108c | if ((unique, 0x31600, 1)) goto (ram, 0x611098, 1) |  | (ram, 0x611098, 1), (unique, 0x31600, 1) | inferred |
| 273 | 0x611094 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x100007d8, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x100007d8, 8) | inferred |
| 274 | 0x611094 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x227, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x227, 4) | inferred |
| 275 | 0x611094 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x227, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x227, 4) | inferred |
| 276 | 0x611094 | (unique, 0x100007d8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007d8, 8) | (unique, 0x23700, 8) | inferred |
| 277 | 0x611098 | *((unique, 0x100007e0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100007e0, 8), (const, 0x0, 8) | exact |
| 278 | 0x611098 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x22a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x22a, 4) | inferred |
| 279 | 0x611098 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 280 | 0x611098 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x22a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x22a, 4) | inferred |
| 281 | 0x611098 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 282 | 0x611098 | (unique, 0x100007e0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007e0, 8) | (unique, 0x23700, 8) | inferred |
| 283 | 0x61109c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 284 | 0x61109c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 285 | 0x61109c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 286 | 0x61109c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 287 | 0x6110a0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 288 | 0x6110a0 | if ((unique, 0x31500, 1)) goto (ram, 0x6110e4, 1) |  | (ram, 0x6110e4, 1), (unique, 0x31500, 1) | inferred |
| 289 | 0x6110ac | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 290 | 0x6110b4 | (unique, 0xda00, 8) = int_mult((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 291 | 0x6110b4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100007e8, 8) | exact |
| 292 | 0x6110b4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 293 | 0x6110b4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 294 | 0x6110b4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 295 | 0x6110b4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 296 | 0x6110b4 | (unique, 0x1000051e, 8) = (unique, 0xda00, 8) + (const, 0x5a8, 8) | (unique, 0x1000051e, 8) | (unique, 0xda00, 8), (const, 0x5a8, 8) | exact |
| 297 | 0x6110b4 | (unique, 0x10000526, 8) = ptradd((register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x10000526, 8) | (register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 298 | 0x6110b4 | (unique, 0x1000052e, 8) = ptrsub((unique, 0x10000526, 8), (const, 0x0, 8)) | (unique, 0x1000052e, 8) | (unique, 0x10000526, 8), (const, 0x0, 8) | inferred |
| 299 | 0x6110b4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000052e, 8), (unique, 0x1000051e, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000052e, 8), (unique, 0x1000051e, 8), (const, 0x1, 8) | inferred |
| 300 | 0x6110b4 | (unique, 0x100007e8, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100007e8, 8) | (unique, 0xe300, 8) | inferred |
| 301 | 0x6110b8 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 302 | 0x6110b8 | if ((unique, 0x31600, 1)) goto (ram, 0x6110d4, 1) |  | (ram, 0x6110d4, 1), (unique, 0x31600, 1) | inferred |
| 303 | 0x6110c4 | (ram, 0x318ee0, 8)((register, 0x40a8, 8), (register, 0x40b0, 8)) |  | (ram, 0x318ee0, 8), (register, 0x40a8, 8), (register, 0x40b0, 8) | inferred |
| 304 | 0x6110c4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x245, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x245, 4) | inferred |
| 305 | 0x6110c4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x245, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x245, 4) | inferred |
| 306 | 0x6110cc | (ram, 0x321190, 8)((register, 0x40b0, 8)) |  | (ram, 0x321190, 8), (register, 0x40b0, 8) | inferred |
| 307 | 0x6110cc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x248, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x248, 4) | inferred |
| 308 | 0x6110cc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x248, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x248, 4) | inferred |
| 309 | 0x6110d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 310 | 0x6110d0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 311 | 0x6110d4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 312 | 0x6110d4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 313 | 0x6110d4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 314 | 0x6110d4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 315 | 0x6110e0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100007f0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100007f0, 8) | inferred |
| 316 | 0x6110e0 | if ((unique, 0x2400, 1)) goto (ram, 0x6110b4, 1) |  | (ram, 0x6110b4, 1), (unique, 0x2400, 1) | inferred |
| 317 | 0x6110e0 | (unique, 0x100007f0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100007f0, 8) | (register, 0x4040, 8) | inferred |
| 318 | 0x6110e4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 319 | 0x6110e4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 320 | 0x6110e8 | (register, 0x4000, 1) = (ram, 0x3252e0, 8)((register, 0x40a8, 8)) | (register, 0x4000, 1) | (ram, 0x3252e0, 8), (register, 0x40a8, 8) | inferred |
| 321 | 0x6110e8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x262, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x262, 4) | inferred |
| 322 | 0x6110e8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x262, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x262, 4) | inferred |
| 323 | 0x6110f0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 324 | 0x6110f0 | if ((unique, 0x31500, 1)) goto (ram, 0x6110fc, 1) |  | (ram, 0x6110fc, 1), (unique, 0x31500, 1) | inferred |
| 325 | 0x6110f8 | (ram, 0x31d6e0, 8)((register, 0x40a8, 8)) |  | (ram, 0x31d6e0, 8), (register, 0x40a8, 8) | inferred |
| 326 | 0x6110f8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x269, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x269, 4) | inferred |
| 327 | 0x6110f8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x269, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x269, 4) | inferred |
| 328 | 0x6110fc | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 329 | 0x6110fc | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 330 | 0x611100 | (ram, 0x319a90, 8)((register, 0x40a8, 8)) |  | (ram, 0x319a90, 8), (register, 0x40a8, 8) | inferred |
| 331 | 0x611100 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x26c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x26c, 4) | inferred |
| 332 | 0x611100 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x26c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x26c, 4) | inferred |
| 333 | 0x611104 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000063e, 8) | exact |
| 334 | 0x611104 | (unique, 0x10000286, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 335 | 0x611104 | (unique, 0x1000053e, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 336 | 0x611104 | (unique, 0x100005f6, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (unique, 0x1000053e, 8), (const, 0x0, 8) | inferred |
| 337 | 0x611104 | (unique, 0x1000063e, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x0, 8)) | (unique, 0x1000063e, 8) | (unique, 0x100005f6, 8), (const, 0x0, 8) | inferred |
| 338 | 0x61110c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 339 | 0x61110c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 340 | 0x611110 | (register, 0x4040, 8)((register, 0x40a8, 8)) |  | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 341 | 0x611110 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x274, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x274, 4) | inferred |
| 342 | 0x611110 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x274, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x274, 4) | inferred |
| 343 | 0x61111c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 344 | 0x61111c | (unique, 0x1000054e, 8) = ptradd((register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8)) | (unique, 0x1000054e, 8) | (register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0xc68, 8) | inferred |
| 345 | 0x61111c | (unique, 0x10000556, 8) = ptrsub((unique, 0x1000054e, 8), (const, 0x0, 8)) | (unique, 0x10000556, 8) | (unique, 0x1000054e, 8), (const, 0x0, 8) | inferred |
| 346 | 0x61111c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000556, 8), (const, 0x5a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000556, 8), (const, 0x5a, 8), (const, 0x1, 8) | inferred |
| 347 | 0x611120 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 348 | 0x611124 | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 349 | 0x611130 | (unique, 0x1d00, 1) = int_less((unique, 0x100007f8, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x100007f8, 1), (const, 0x3, 1) | inferred |
| 350 | 0x611130 | if ((unique, 0x1d00, 1)) goto (ram, 0x61113c, 1) |  | (ram, 0x61113c, 1), (unique, 0x1d00, 1) | inferred |
| 351 | 0x611130 | (unique, 0x100007f8, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x100007f8, 1) | (unique, 0x78c00, 1) | inferred |
| 352 | 0x611138 | (ram, 0x31def0, 8)((unique, 0x100007f9, 8)) |  | (ram, 0x31def0, 8), (unique, 0x100007f9, 8) | inferred |
| 353 | 0x611138 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x290, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x290, 4) | inferred |
| 354 | 0x611138 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x290, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x290, 4) | inferred |
| 355 | 0x611138 | (unique, 0x100007f9, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100007f9, 8) | (register, 0x40a8, 8) | inferred |
| 356 | 0x61113c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000646, 8) | exact |
| 357 | 0x61113c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 358 | 0x61113c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 359 | 0x61113c | (unique, 0x1000028e, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 360 | 0x61113c | (unique, 0x10000566, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x10000566, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 361 | 0x61113c | (unique, 0x100005fe, 8) = ptrsub((unique, 0x10000566, 8), (const, 0x0, 8)) | (unique, 0x100005fe, 8) | (unique, 0x10000566, 8), (const, 0x0, 8) | inferred |
| 362 | 0x61113c | (unique, 0x10000646, 8) = ptrsub((unique, 0x100005fe, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (unique, 0x100005fe, 8), (const, 0x0, 8) | inferred |
| 363 | 0x611144 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 364 | 0x611144 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 365 | 0x611148 | (register, 0x4040, 8)((register, 0x40a8, 8)) |  | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 366 | 0x611148 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x298, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x298, 4) | inferred |
| 367 | 0x611148 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x298, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x298, 4) | inferred |
| 368 | 0x61114c | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 369 | 0x61114c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 370 | 0x61114c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 371 | 0x611150 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40d0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40d0, 8) | inferred |
| 372 | 0x611154 | if ((register, 0x108, 1)) goto (ram, 0x610f54, 1) |  | (ram, 0x610f54, 1), (register, 0x108, 1) | inferred |
| 373 | 0x611158 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 374 | 0x611158 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 375 | 0x611164 | (unique, 0x100001d4, 12) = *((const, 0x1b1, 4)) | (unique, 0x100001d4, 12) | (const, 0x1b1, 4), (unique, 0x10000296, 8) | exact |
| 376 | 0x611164 | (unique, 0x10000296, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 377 | 0x611168 | (ram, 0x32c230, 8)((unique, 0x10000801, 12), (register, 0x5000, 4)) |  | (ram, 0x32c230, 8), (unique, 0x10000801, 12), (register, 0x5000, 4) | inferred |
| 378 | 0x611168 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x2c3, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x2c3, 4) | inferred |
| 379 | 0x611168 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2c3, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2c3, 4) | inferred |
| 380 | 0x611168 | (unique, 0x10000801, 12) = cast((unique, 0x100001d4, 12)) | (unique, 0x10000801, 12) | (unique, 0x100001d4, 12) | inferred |
| 381 | 0x611174 | (unique, 0x100001e0, 12) = *((const, 0x1b1, 4)) | (unique, 0x100001e0, 12) | (const, 0x1b1, 4), (unique, 0x1000029e, 8) | exact |
| 382 | 0x611174 | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 383 | 0x611180 | (ram, 0x31bd10, 8)((unique, 0x10000216, 8), (unique, 0x1000080d, 12), (register, 0x5000, 4)) |  | (ram, 0x31bd10, 8), (unique, 0x10000216, 8), (unique, 0x1000080d, 1... | inferred |
| 384 | 0x611180 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x2dd, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x2dd, 4) | inferred |
| 385 | 0x611180 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x2dd, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x2dd, 4) | inferred |
| 386 | 0x611180 | (unique, 0x10000216, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x10000216, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 387 | 0x611180 | (unique, 0x100006ce, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x100006ce, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 388 | 0x611180 | (unique, 0x1000080d, 12) = cast((unique, 0x100001e0, 12)) | (unique, 0x1000080d, 12) | (unique, 0x100001e0, 12) | inferred |
| 389 | 0x61118c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1000056e, 8) | exact |
| 390 | 0x61118c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 391 | 0x61118c | (unique, 0x100002a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 392 | 0x61118c | (unique, 0x100002ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 393 | 0x61118c | (unique, 0x1000056e, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x1000056e, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 394 | 0x61118c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002ae, 8), (const, 0x4, 8) | inferred |
| 395 | 0x611190 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 396 | 0x611190 | (unique, 0x100002be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 397 | 0x611190 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002be, 8), (const, 0x8, 8) | inferred |
| 398 | 0x611198 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 399 | 0x611198 | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 400 | 0x611198 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 401 | 0x6111a0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000819, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000819, 4) | inferred |
| 402 | 0x6111a0 | if ((unique, 0x2400, 1)) goto (ram, 0x611224, 1) |  | (ram, 0x611224, 1), (unique, 0x2400, 1) | inferred |
| 403 | 0x6111a0 | (unique, 0x10000819, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000819, 4) | (unique, 0x48f00, 4) | inferred |
| 404 | 0x6111a4 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 405 | 0x6111a8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 406 | 0x6111ac | (register, 0x5180, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 407 | 0x6111b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 408 | 0x6111b0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 409 | 0x6111b0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 410 | 0x6111b0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 411 | 0x6111b0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 412 | 0x6111b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006ce, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ce, 8), (const, 0x8, 8) | inferred |
| 413 | 0x6111b4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 414 | 0x6111b4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 415 | 0x6111b8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000081d, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000081d, 1) | inferred |
| 416 | 0x6111b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x611208, 1) |  | (ram, 0x611208, 1), (unique, 0x30c00, 1) | inferred |
| 417 | 0x6111b8 | (unique, 0x1000081d, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000081d, 1) | (unique, 0x4b700, 1) | inferred |
| 418 | 0x6111bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002de, 8) | exact |
| 419 | 0x6111bc | (unique, 0x100002de, 8) = ptrsub((unique, 0x100006ce, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x100006ce, 8), (const, 0x0, 8) | inferred |
| 420 | 0x6111c0 | (unique, 0x10000586, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 421 | 0x6111c0 | (unique, 0x1000081e, 8) = ptradd((unique, 0x10000586, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x1000081e, 8) | (unique, 0x10000586, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 422 | 0x6111c0 | (unique, 0x24100, 8) = cast((unique, 0x1000081e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000081e, 8) | inferred |
| 423 | 0x6111c4 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 424 | 0x6111c4 | if ((unique, 0x31600, 1)) goto (ram, 0x611208, 1) |  | (ram, 0x611208, 1), (unique, 0x31600, 1) | inferred |
| 425 | 0x6111c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 426 | 0x6111c8 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 427 | 0x6111c8 | (unique, 0x10000596, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (unique, 0x100002e6, 8), (const, 0x0, 8) | inferred |
| 428 | 0x6111c8 | (unique, 0x10000606, 8) = ptrsub((unique, 0x10000596, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (unique, 0x10000596, 8), (const, 0x0, 8) | inferred |
| 429 | 0x6111c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000606, 8), (const, 0x18, 8) | inferred |
| 430 | 0x6111cc | (unique, 0x100002f6, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 431 | 0x6111cc | (unique, 0x100005a6, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 432 | 0x6111cc | (unique, 0x10000616, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x100005a6, 8), (const, 0x0, 8) | inferred |
| 433 | 0x6111cc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000616, 8), (const, 0x8, 8) | inferred |
| 434 | 0x6111d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 435 | 0x6111d4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 436 | 0x6111d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 437 | 0x6111d8 | (unique, 0x3b500, 8) = phi((unique, 0x100006f6, 8), (unique, 0x100006fe, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006f6, 8), (unique, 0x100006fe, 8) | inferred |
| 438 | 0x6111d8 | (unique, 0x100006f6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006f6, 8) | (unique, 0x23700, 8) | inferred |
| 439 | 0x6111d8 | (unique, 0x100006fe, 8) = copy((unique, 0x10000826, 8)) | (unique, 0x100006fe, 8) | (unique, 0x10000826, 8) | inferred |
| 440 | 0x6111d8 | (unique, 0x10000826, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000826, 8) | (unique, 0x23700, 8) | inferred |
| 441 | 0x6111dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000626, 8) | exact |
| 442 | 0x6111dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 443 | 0x6111dc | (unique, 0x1000030e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 444 | 0x6111dc | (unique, 0x10000316, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 445 | 0x6111dc | (unique, 0x100005b6, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x100005b6, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 446 | 0x6111dc | (unique, 0x100005be, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x0, 8)) | (unique, 0x100005be, 8) | (unique, 0x10000316, 8), (const, 0x0, 8) | inferred |
| 447 | 0x6111dc | (unique, 0x10000626, 8) = ptrsub((unique, 0x100005b6, 8), (const, 0x0, 8)) | (unique, 0x10000626, 8) | (unique, 0x100005b6, 8), (const, 0x0, 8) | inferred |
| 448 | 0x6111dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005be, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005be, 8), (const, 0x4, 8) | inferred |
| 449 | 0x6111e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 450 | 0x6111e0 | (unique, 0x10000326, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 451 | 0x6111e0 | (unique, 0x100005ce, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x100005ce, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 452 | 0x6111e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ce, 8), (const, 0x8, 8) | inferred |
| 453 | 0x6111e4 | (register, 0x5020, 4) = float_sub((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 454 | 0x6111e8 | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 455 | 0x6111ec | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 456 | 0x6111f0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 457 | 0x6111f0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 458 | 0x6111f4 | (register, 0x5020, 4) = float_sub((register, 0x5160, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5040, 4) | inferred |
| 459 | 0x6111f8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 460 | 0x6111f8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 461 | 0x6111fc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5180, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 462 | 0x611200 | if ((register, 0x100, 1)) goto (ram, 0x611208, 1) |  | (ram, 0x611208, 1), (register, 0x100, 1) | inferred |
| 463 | 0x611204 | (ram, 0x31ba70, 8)((unique, 0x24100, 8)) |  | (ram, 0x31ba70, 8), (unique, 0x24100, 8) | inferred |
| 464 | 0x611204 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x37a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x37a, 4) | inferred |
| 465 | 0x611204 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x37a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x37a, 4) | inferred |
| 466 | 0x611208 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 467 | 0x611208 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 468 | 0x611208 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 469 | 0x61120c | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 470 | 0x611210 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0xc68, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0xc68, 8) | exact |
| 471 | 0x611214 | if ((register, 0x108, 1)) goto (ram, 0x6111b0, 1) |  | (ram, 0x6111b0, 1), (register, 0x108, 1) | inferred |
| 472 | 0x61121c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x100005de, 8) | exact |
| 473 | 0x61121c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 474 | 0x61121c | (unique, 0x10000336, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 475 | 0x61121c | (unique, 0x1000033e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 476 | 0x61121c | (unique, 0x100005de, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x100005de, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 477 | 0x61121c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000033e, 8), (const, 0x4, 8) | inferred |
| 478 | 0x611220 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 479 | 0x611220 | (unique, 0x1000034e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 480 | 0x611220 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034e, 8), (const, 0x8, 8) | inferred |
| 481 | 0x611224 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 482 | 0x611224 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 483 | 0x611224 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 484 | 0x611224 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 485 | 0x611224 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 486 | 0x611238 | (ram, 0x322aa0, 8)((VARIABLE, 0x0, 12), (register, 0x5000, 4)) |  | (ram, 0x322aa0, 8), (VARIABLE, 0x0, 12), (register, 0x5000, 4) | inferred |
| 487 | 0x611238 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 488 | 0x611238 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 489 | 0x611238 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x3b8, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x3b8, 4) | inferred |
| 490 | 0x611238 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3b8, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3b8, 4) | inferred |
| 491 | 0x611238 | (register, 0x5040, 4) = copy((register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4) | inferred |
| 492 | 0x611238 | (register, 0x5020, 4) = copy((register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4) | inferred |
| 493 | 0x611238 | (register, 0x5000, 4) = copy((register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4) | inferred |
| 494 | 0x611240 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 495 | 0x611240 | if ((unique, 0x31500, 1)) goto (ram, 0x61124c, 1) |  | (ram, 0x61124c, 1), (unique, 0x31500, 1) | inferred |
| 496 | 0x611244 | (ram, 0x3196c0, 8)() |  | (ram, 0x3196c0, 8) | inferred |
| 497 | 0x611244 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x3be, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x3be, 4) | inferred |
| 498 | 0x611244 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3be, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3be, 4) | inferred |
| 499 | 0x611248 | (ram, 0x32e6b0, 8)() |  | (ram, 0x32e6b0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 102

```mermaid
flowchart TD
    BB0["Block 0\n0x610e34\n0x610e8c"]
    BB1["Block 1\n0x610e90\n0x610e98"]
    BB2["Block 2\n0x610e9c\n0x610ea4"]
    BB3["Block 3\n0x610ea8\n0x610eb0"]
    BB4["Block 4\n0x610eb4\n0x610ebc"]
    BB5["Block 5\n0x610ec0\n0x610ecc"]
    BB6["Block 6\n0x610ed0\n0x610ee4"]
    BB7["Block 7\n0x610ee4\n0x610ee4"]
    BB8["Block 8\n0x610ee4\n0x610f04"]
    BB9["Block 9\n0x610f08\n0x610f14"]
    BB10["Block 10\n0x610f18\n0x610f24"]
    BB11["Block 11\n0x610f28\n0x610f2c"]
    BB12["Block 12\n0x610f30\n0x610f3c"]
    BB13["Block 13\n0x610f40\n0x610f48"]
    BB14["Block 14\n0x610f4c\n0x610f50"]
    BB15["Block 15\n0x610f54\n0x610f5c"]
    BB16["Block 16\n0x610f60\n0x610f6c"]
    BB17["Block 17\n0x610f70\n0x610f90"]
    BB18["Block 18\n0x610f94\n0x610fa4"]
    BB19["Block 19\n0x610fa8\n0x610fa8"]
    BB20["Block 20\n0x610fac\n0x610fb0"]
    BB21["Block 21\n0x610fb4\n0x610fbc"]
    BB22["Block 22\n0x610fc0\n0x610fc0"]
    BB23["Block 23\n0x610fc4\n0x610fd0"]
    BB24["Block 24\n0x610fd4\n0x610fe4"]
    BB25["Block 25\n0x610fe8\n0x610ff8"]
    BB26["Block 26\n0x610ffc\n0x61101c"]
    BB27["Block 27\n0x61101c\n0x61101c"]
    BB28["Block 28\n0x61101c\n0x611034"]
    BB29["Block 29\n0x611038\n0x611044"]
    BB30["Block 30\n0x611048\n0x611054"]
    BB31["Block 31\n0x611058\n0x611064"]
    BB32["Block 32\n0x611064\n0x611064"]
    BB33["Block 33\n0x611064\n0x61106c"]
    BB34["Block 34\n0x611070\n0x61107c"]
    BB35["Block 35\n0x611080\n0x61108c"]
    BB36["Block 36\n0x611090\n0x611094"]
    BB37["Block 37\n0x611098\n0x611098"]
    BB38["Block 38\n0x61109c\n0x6110a0"]
    BB39["Block 39\n0x6110a4\n0x6110b0"]
    BB40["Block 40\n0x6110b4\n0x6110b8"]
    BB41["Block 41\n0x6110bc\n0x6110d0"]
    BB42["Block 42\n0x6110d4\n0x6110e0"]
    BB43["Block 43\n0x6110e4\n0x6110f0"]
    BB44["Block 44\n0x6110f4\n0x6110f8"]
    BB45["Block 45\n0x6110fc\n0x611130"]
    BB46["Block 46\n0x611134\n0x611138"]
    BB47["Block 47\n0x61113c\n0x611148"]
    BB48["Block 48\n0x61114c\n0x611154"]
    BB49["Block 49\n0x611158\n0x6111a0"]
    BB50["Block 50\n0x6111a4\n0x6111ac"]
    BB51["Block 51\n0x6111b0\n0x6111b8"]
    BB52["Block 52\n0x6111bc\n0x6111c4"]
    BB53["Block 53\n0x6111c8\n0x6111d8"]
    BB54["Block 54\n0x6111d8\n0x6111d8"]
    BB55["Block 55\n0x6111d8\n0x611200"]
    BB56["Block 56\n0x611204\n0x611204"]
    BB57["Block 57\n0x611208\n0x611214"]
    BB58["Block 58\n0x611218\n0x611220"]
    BB59["Block 59\n0x611224\n0x611240"]
    BB60["Block 60\n0x611244\n0x611248"]
    BB61["Block 61\n0x61124c\n0x61127c"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
    BB13 -->|"branch false"| BB49
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB48
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB48
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB48
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB19
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB48
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB48
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB48
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB48
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB48
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB40
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB15
    BB49 -->|"branch false"| BB59
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB57
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB57
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB51
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x610e34 | 0x610e8c | 0 | 2 |
| 1 | 0x610e90 | 0x610e98 | 1 | 1 |
| 2 | 0x610e9c | 0x610ea4 | 2 | 2 |
| 3 | 0x610ea8 | 0x610eb0 | 1 | 2 |
| 4 | 0x610eb4 | 0x610ebc | 1 | 2 |
| 5 | 0x610ec0 | 0x610ecc | 1 | 2 |
| 6 | 0x610ed0 | 0x610ee4 | 1 | 2 |
| 7 | 0x610ee4 | 0x610ee4 | 1 | 1 |
| 8 | 0x610ee4 | 0x610f04 | 2 | 2 |
| 9 | 0x610f08 | 0x610f14 | 1 | 2 |
| 10 | 0x610f18 | 0x610f24 | 1 | 2 |
| 11 | 0x610f28 | 0x610f2c | 2 | 1 |
| 12 | 0x610f30 | 0x610f3c | 7 | 2 |
| 13 | 0x610f40 | 0x610f48 | 2 | 2 |
| 14 | 0x610f4c | 0x610f50 | 1 | 1 |
| 15 | 0x610f54 | 0x610f5c | 2 | 2 |
| 16 | 0x610f60 | 0x610f6c | 1 | 2 |
| 17 | 0x610f70 | 0x610f90 | 1 | 2 |
| 18 | 0x610f94 | 0x610fa4 | 1 | 1 |
| 19 | 0x610fa8 | 0x610fa8 | 2 | 2 |
| 20 | 0x610fac | 0x610fb0 | 1 | 2 |
| 21 | 0x610fb4 | 0x610fbc | 1 | 2 |
| 22 | 0x610fc0 | 0x610fc0 | 1 | 1 |
| 23 | 0x610fc4 | 0x610fd0 | 3 | 2 |
| 24 | 0x610fd4 | 0x610fe4 | 2 | 2 |
| 25 | 0x610fe8 | 0x610ff8 | 1 | 2 |
| 26 | 0x610ffc | 0x61101c | 2 | 2 |
| 27 | 0x61101c | 0x61101c | 1 | 1 |
| 28 | 0x61101c | 0x611034 | 2 | 2 |
| 29 | 0x611038 | 0x611044 | 1 | 2 |
| 30 | 0x611048 | 0x611054 | 1 | 2 |
| 31 | 0x611058 | 0x611064 | 1 | 2 |
| 32 | 0x611064 | 0x611064 | 1 | 1 |
| 33 | 0x611064 | 0x61106c | 2 | 2 |
| 34 | 0x611070 | 0x61107c | 1 | 2 |
| 35 | 0x611080 | 0x61108c | 1 | 2 |
| 36 | 0x611090 | 0x611094 | 1 | 1 |
| 37 | 0x611098 | 0x611098 | 2 | 1 |
| 38 | 0x61109c | 0x6110a0 | 2 | 2 |
| 39 | 0x6110a4 | 0x6110b0 | 1 | 1 |
| 40 | 0x6110b4 | 0x6110b8 | 2 | 2 |
| 41 | 0x6110bc | 0x6110d0 | 1 | 1 |
| 42 | 0x6110d4 | 0x6110e0 | 2 | 2 |
| 43 | 0x6110e4 | 0x6110f0 | 2 | 2 |
| 44 | 0x6110f4 | 0x6110f8 | 1 | 1 |
| 45 | 0x6110fc | 0x611130 | 2 | 2 |
| 46 | 0x611134 | 0x611138 | 1 | 1 |
| 47 | 0x61113c | 0x611148 | 2 | 1 |
| 48 | 0x61114c | 0x611154 | 9 | 2 |
| 49 | 0x611158 | 0x6111a0 | 2 | 2 |
| 50 | 0x6111a4 | 0x6111ac | 1 | 1 |
| 51 | 0x6111b0 | 0x6111b8 | 2 | 2 |
| 52 | 0x6111bc | 0x6111c4 | 1 | 2 |
| 53 | 0x6111c8 | 0x6111d8 | 1 | 2 |
| 54 | 0x6111d8 | 0x6111d8 | 1 | 1 |
| 55 | 0x6111d8 | 0x611200 | 2 | 2 |
| 56 | 0x611204 | 0x611204 | 1 | 1 |
| 57 | 0x611208 | 0x611214 | 4 | 2 |
| 58 | 0x611218 | 0x611220 | 1 | 1 |
| 59 | 0x611224 | 0x611240 | 2 | 2 |
| 60 | 0x611244 | 0x611248 | 1 | 1 |
| 61 | 0x61124c | 0x61127c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 54 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x610e34\n0x610e8f"]
    BB1["Block 1\n0x610e90\n0x610e9b"]
    BB2["Block 2\n0x610e9c\n0x610ea7"]
    BB3["Block 3\n0x610ea8\n0x610eb3"]
    BB4["Block 4\n0x610eb4\n0x610ebf"]
    BB5["Block 5\n0x610ec0\n0x610ecf"]
    BB6["Block 6\n0x610ed0\n0x610f07"]
    BB7["Block 7\n0x610f08\n0x610f17"]
    BB8["Block 8\n0x610f18\n0x610f27"]
    BB9["Block 9\n0x610f28\n0x610f2f"]
    BB10["Block 10\n0x610f30\n0x610f3f"]
    BB11["Block 11\n0x610f40\n0x610f4b"]
    BB12["Block 12\n0x610f4c\n0x610f53"]
    BB13["Block 13\n0x610f54\n0x610f5f"]
    BB14["Block 14\n0x610f60\n0x610f6f"]
    BB15["Block 15\n0x610f70\n0x610f93"]
    BB16["Block 16\n0x610f94\n0x610fa7"]
    BB17["Block 17\n0x610fa8\n0x610fab"]
    BB18["Block 18\n0x610fac\n0x610fb3"]
    BB19["Block 19\n0x610fb4\n0x610fbf"]
    BB20["Block 20\n0x610fc0\n0x610fc3"]
    BB21["Block 21\n0x610fc4\n0x610fd3"]
    BB22["Block 22\n0x610fd4\n0x610fe7"]
    BB23["Block 23\n0x610fe8\n0x610ffb"]
    BB24["Block 24\n0x610ffc\n0x611037"]
    BB25["Block 25\n0x611038\n0x611047"]
    BB26["Block 26\n0x611048\n0x611057"]
    BB27["Block 27\n0x611058\n0x61106f"]
    BB28["Block 28\n0x611070\n0x61107f"]
    BB29["Block 29\n0x611080\n0x61108f"]
    BB30["Block 30\n0x611090\n0x611097"]
    BB31["Block 31\n0x611098\n0x61109b"]
    BB32["Block 32\n0x61109c\n0x6110a3"]
    BB33["Block 33\n0x6110a4\n0x6110b3"]
    BB34["Block 34\n0x6110b4\n0x6110bb"]
    BB35["Block 35\n0x6110bc\n0x6110d3"]
    BB36["Block 36\n0x6110d4\n0x6110e3"]
    BB37["Block 37\n0x6110e4\n0x6110f3"]
    BB38["Block 38\n0x6110f4\n0x6110fb"]
    BB39["Block 39\n0x6110fc\n0x611133"]
    BB40["Block 40\n0x611134\n0x61113b"]
    BB41["Block 41\n0x61113c\n0x61114b"]
    BB42["Block 42\n0x61114c\n0x611157"]
    BB43["Block 43\n0x611158\n0x6111a3"]
    BB44["Block 44\n0x6111a4\n0x6111af"]
    BB45["Block 45\n0x6111b0\n0x6111bb"]
    BB46["Block 46\n0x6111bc\n0x6111c7"]
    BB47["Block 47\n0x6111c8\n0x611203"]
    BB48["Block 48\n0x611204\n0x611207"]
    BB49["Block 49\n0x611208\n0x611217"]
    BB50["Block 50\n0x611218\n0x611223"]
    BB51["Block 51\n0x611224\n0x611243"]
    BB52["Block 52\n0x611244\n0x61124b"]
    BB53["Block 53\n0x61124c\n0x61127f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB43
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB42
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB42
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB42
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB17
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB42
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB42
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB42
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB42
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB42
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB34
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB13
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB51
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB49
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB45
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x610e34 | 0x610e8f | 23 |
| 1 | 0x610e90 | 0x610e9b | 3 |
| 2 | 0x610e9c | 0x610ea7 | 3 |
| 3 | 0x610ea8 | 0x610eb3 | 3 |
| 4 | 0x610eb4 | 0x610ebf | 3 |
| 5 | 0x610ec0 | 0x610ecf | 4 |
| 6 | 0x610ed0 | 0x610f07 | 14 |
| 7 | 0x610f08 | 0x610f17 | 4 |
| 8 | 0x610f18 | 0x610f27 | 4 |
| 9 | 0x610f28 | 0x610f2f | 2 |
| 10 | 0x610f30 | 0x610f3f | 4 |
| 11 | 0x610f40 | 0x610f4b | 3 |
| 12 | 0x610f4c | 0x610f53 | 2 |
| 13 | 0x610f54 | 0x610f5f | 3 |
| 14 | 0x610f60 | 0x610f6f | 4 |
| 15 | 0x610f70 | 0x610f93 | 9 |
| 16 | 0x610f94 | 0x610fa7 | 5 |
| 17 | 0x610fa8 | 0x610fab | 1 |
| 18 | 0x610fac | 0x610fb3 | 2 |
| 19 | 0x610fb4 | 0x610fbf | 3 |
| 20 | 0x610fc0 | 0x610fc3 | 1 |
| 21 | 0x610fc4 | 0x610fd3 | 4 |
| 22 | 0x610fd4 | 0x610fe7 | 5 |
| 23 | 0x610fe8 | 0x610ffb | 5 |
| 24 | 0x610ffc | 0x611037 | 15 |
| 25 | 0x611038 | 0x611047 | 4 |
| 26 | 0x611048 | 0x611057 | 4 |
| 27 | 0x611058 | 0x61106f | 6 |
| 28 | 0x611070 | 0x61107f | 4 |
| 29 | 0x611080 | 0x61108f | 4 |
| 30 | 0x611090 | 0x611097 | 2 |
| 31 | 0x611098 | 0x61109b | 1 |
| 32 | 0x61109c | 0x6110a3 | 2 |
| 33 | 0x6110a4 | 0x6110b3 | 4 |
| 34 | 0x6110b4 | 0x6110bb | 2 |
| 35 | 0x6110bc | 0x6110d3 | 6 |
| 36 | 0x6110d4 | 0x6110e3 | 4 |
| 37 | 0x6110e4 | 0x6110f3 | 4 |
| 38 | 0x6110f4 | 0x6110fb | 2 |
| 39 | 0x6110fc | 0x611133 | 14 |
| 40 | 0x611134 | 0x61113b | 2 |
| 41 | 0x61113c | 0x61114b | 4 |
| 42 | 0x61114c | 0x611157 | 3 |
| 43 | 0x611158 | 0x6111a3 | 19 |
| 44 | 0x6111a4 | 0x6111af | 3 |
| 45 | 0x6111b0 | 0x6111bb | 3 |
| 46 | 0x6111bc | 0x6111c7 | 3 |
| 47 | 0x6111c8 | 0x611203 | 15 |
| 48 | 0x611204 | 0x611207 | 1 |
| 49 | 0x611208 | 0x611217 | 4 |
| 50 | 0x611218 | 0x611223 | 3 |
| 51 | 0x611224 | 0x611243 | 8 |
| 52 | 0x611244 | 0x61124b | 2 |
| 53 | 0x61124c | 0x61127f | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 13 | 14 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 19 | 23 |
| 17 | 24 |
| 24 | 25 |
| 24 | 26 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 34 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 38 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 49 | 50 |
| 51 | 52 |
| 52 | 53 |
| 55 | 56 |
| 57 | 58 |
| 59 | 60 |
| 59 | 61 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Radius | float |
| parameter | Centre | CVector * |
| parameter | bRemoveProjectiles | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x323410, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x331660, 8) |
| call_arg | callee: (ram, 0x321190, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x331660, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32ccb0, 8) |
| call_arg | callee: (ram, 0x32cff0, 8) |
| call_arg | callee: (ram, 0x321190, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x100007e0, 8) |
| call_arg | callee: (ram, 0x318ee0, 8) |
| call_arg | callee: (ram, 0x321190, 8) |
| call_arg | callee: (ram, 0x3252e0, 8) |
| call_arg | callee: (ram, 0x31d6e0, 8) |
| call_arg | callee: (ram, 0x319a90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c230, 8) |
| call_arg | callee: (ram, 0x31bd10, 8) |
| call_arg | callee: (ram, 0x31ba70, 8) |
| call_arg | callee: (ram, 0x322aa0, 8) |
| call_arg | callee: (ram, 0x3196c0, 8) |
| call_arg | callee: (ram, 0x32e6b0, 8) |
| call_arg | callee: (ram, 0x324940, 8) |

## Call Graph

```mermaid
flowchart LR
    ClearExcitingStuffFromArea["ClearExcitingStuffFromArea"]
    ClearExcitingStuffFromArea_caller["ClearExcitingStuffFromArea"]
    ClearExcitingStuffFromArea_caller --> ClearExcitingStuffFromArea
    IsPlayer_callee["IsPlayer"]
    ClearExcitingStuffFromArea -->|"call"| IsPlayer_callee
    CanBeDeleted_callee["CanBeDeleted"]
    ClearExcitingStuffFromArea -->|"call"| CanBeDeleted_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ClearExcitingStuffFromArea -->|"call"| FindPlayerPed_callee
    GetPedsGroup_callee["GetPedsGroup"]
    ClearExcitingStuffFromArea -->|"call"| GetPedsGroup_callee
    IsFollower_callee["IsFollower"]
    ClearExcitingStuffFromArea -->|"call"| IsFollower_callee
    RemovePed_callee["RemovePed"]
    ClearExcitingStuffFromArea -->|"call"| RemovePed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ClearExcitingStuffFromArea -->|"call"| FindPlayerPed_callee
    GetPedsGroup_callee["GetPedsGroup"]
    ClearExcitingStuffFromArea -->|"call"| GetPedsGroup_callee
    IsFollower_callee["IsFollower"]
    ClearExcitingStuffFromArea -->|"call"| IsFollower_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ClearExcitingStuffFromArea -->|"call"| FindPlayerPed_callee
    CanBeDeleted_callee["CanBeDeleted"]
    ClearExcitingStuffFromArea -->|"call"| CanBeDeleted_callee
    IsPointWithinHideOutGarage_callee["IsPointWithinHideOutGarage"]
    ClearExcitingStuffFromArea -->|"call"| IsPointWithinHideOutGarage_callee
    RemovePed_callee["RemovePed"]
    ClearExcitingStuffFromArea -->|"call"| RemovePed_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ClearExcitingStuffFromArea -->|"call"| CleanUpOldReference_callee
    RemovePassenger_callee["RemovePassenger"]
    ClearExcitingStuffFromArea -->|"call"| RemovePassenger_callee
    RemovePed_callee["RemovePed"]
    ClearExcitingStuffFromArea -->|"call"| RemovePed_callee
    IsThisVehicleInteresting_callee["IsThisVehicleInteresting"]
    ClearExcitingStuffFromArea -->|"call"| IsThisVehicleInteresting_callee
    StoreCarInNearestImpoundingGarage_callee["StoreCarInNearestImpoundingGarage"]
    ClearExcitingStuffFromArea -->|"call"| StoreCarInNearestImpoundingGarage_callee
    RemoveFromInterestingVehicleList_callee["RemoveFromInterestingVehicleList"]
    ClearExcitingStuffFromArea -->|"call"| RemoveFromInterestingVehicleList_callee
    None_callee[""]
    ClearExcitingStuffFromArea --->|"indirect"| None_callee
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    ClearExcitingStuffFromArea -->|"call"| RemoveFromMovingList_callee
    None_callee[""]
    ClearExcitingStuffFromArea --->|"indirect"| None_callee
    DeleteAllTempObjectsInArea_callee["DeleteAllTempObjectsInArea"]
    ClearExcitingStuffFromArea -->|"call"| DeleteAllTempObjectsInArea_callee
    ExtinguishPoint_callee["ExtinguishPoint"]
    ClearExcitingStuffFromArea -->|"call"| ExtinguishPoint_callee
    ExtinguishCarFire_callee["ExtinguishCarFire"]
    ClearExcitingStuffFromArea -->|"call"| ExtinguishCarFire_callee
    RemoveAllExplosionsInArea_callee["RemoveAllExplosionsInArea"]
    ClearExcitingStuffFromArea -->|"call"| RemoveAllExplosionsInArea_callee
    RemoveAllProjectiles_callee["RemoveAllProjectiles"]
    ClearExcitingStuffFromArea -->|"call"| RemoveAllProjectiles_callee
    TidyUpShadows_callee["TidyUpShadows"]
    ClearExcitingStuffFromArea -->|"call"| TidyUpShadows_callee
    RemoveUnnecessaryPickups_callee["RemoveUnnecessaryPickups"]
    ClearExcitingStuffFromArea -->|"call"| RemoveUnnecessaryPickups_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x31cf20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x610eb8` | No | Yes | IsPlayer |
| `CanBeDeleted` | `CPed` | `0x323410` | `0x610ec4` | No | Yes | CanBeDeleted |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x610f0c` | No | Yes | FindPlayerPed |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x610f10` | No | Yes | GetPedsGroup |
| `IsFollower` | `CPedGroupMembership` | `0x331660` | `0x610f20` | No | Yes | IsFollower |
| `RemovePed` | `CPopulation` | `0x321190` | `0x610f2c` | No | Yes | RemovePed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x610f74` | No | Yes | FindPlayerPed |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x610f78` | No | Yes | GetPedsGroup |
| `IsFollower` | `CPedGroupMembership` | `0x331660` | `0x610fb8` | No | Yes | IsFollower |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x610fd8` | No | Yes | FindPlayerPed |
| `CanBeDeleted` | `CVehicle` | `0x32ccb0` | `0x61104c` | No | Yes | CanBeDeleted |
| `IsPointWithinHideOutGarage` | `CGarages` | `0x32cff0` | `0x611068` | No | Yes | IsPointWithinHideOutGarage |
| `RemovePed` | `CPopulation` | `0x321190` | `0x611084` | No | Yes | RemovePed |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x611094` | No | Yes | CleanUpOldReference |
| `RemovePassenger` | `CVehicle` | `0x318ee0` | `0x6110c4` | No | Yes | RemovePassenger |
| `RemovePed` | `CPopulation` | `0x321190` | `0x6110cc` | No | Yes | RemovePed |
| `IsThisVehicleInteresting` | `CCarCtrl` | `0x3252e0` | `0x6110e8` | No | Yes | IsThisVehicleInteresting |
| `StoreCarInNearestImpoundingGarage` | `CGarages` | `0x31d6e0` | `0x6110f8` | No | Yes | StoreCarInNearestImpoundingGarage |
| `RemoveFromInterestingVehicleList` | `CCarCtrl` | `0x319a90` | `0x611100` | No | Yes | RemoveFromInterestingVehicleList |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x611110` | Yes | No |  |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x611138` | No | Yes | RemoveFromMovingList |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x611148` | Yes | No |  |
| `DeleteAllTempObjectsInArea` | `CObject` | `0x32c230` | `0x611168` | No | Yes | DeleteAllTempObjectsInArea |
| `ExtinguishPoint` | `CFireManager` | `0x31bd10` | `0x611180` | No | Yes | ExtinguishPoint |
| `ExtinguishCarFire` | `CVehicle` | `0x31ba70` | `0x611204` | No | Yes | ExtinguishCarFire |
| `RemoveAllExplosionsInArea` | `CExplosion` | `0x322aa0` | `0x611238` | No | Yes | RemoveAllExplosionsInArea |
| `RemoveAllProjectiles` | `CProjectileInfo` | `0x3196c0` | `0x611244` | No | Yes | RemoveAllProjectiles |
| `TidyUpShadows` | `CShadows` | `0x32e6b0` | `0x611248` | No | Yes | TidyUpShadows |
| `RemoveUnnecessaryPickups` | `CPickups` | `0x324940` | `0x61127c` | No | Yes | RemoveUnnecessaryPickups |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f840` | — | — | DATA | No | Yes |
| `0x31cf2c` | CWorld::ClearExcitingStuffFromArea | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879db8` | — | — | INDIRECTION | No | Yes |
| `0x8d5b88` | — | — | DATA | No | Yes |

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

