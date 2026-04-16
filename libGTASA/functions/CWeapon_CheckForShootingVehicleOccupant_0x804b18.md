# Function: `CheckForShootingVehicleOccupant`

> **Qualified Name:** `CWeapon::CheckForShootingVehicleOccupant`

| Property | Value |
| -------- | ----- |
| **Address** | `0x804b18` |
| **Signature** | `void CheckForShootingVehicleOccupant(CEntity * * ppHitEntity, CColPoint * pColPoint, eWeaponType nWeaponType, CVector * vecShotStart, CVector * vecShotEnd)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 245 |
| **Body Range** | `0x804b18` .. `0x804eeb` |

## Function Metadata

**Comment:**

Weapon.cpp:3983
DWARF DIE: 1329b6b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x804b18
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void CheckForShootingVehicleOccupant(CEntity * * ppHitEntity, CColPoint * pColPoint, eWeaponType nWeaponType, CVector * vecShotStart, CVector * vecShotEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator= @ 0x329990 | CColPoint
 * CALLEE: CColLine @ 0x3281a0 | CColLine
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: Set @ 0x32b450 | CColSphere
 * CALLEE: ProcessLineSphere @ 0x31a070 | CCollision
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: Invert @ 0x328dc0 | (global)
 * CALLEE: CMatrix @ 0x320cc0 | CMatrix
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: CalculateTrianglePlanes @ 0x319d70 | CCollision
 * CALLEE: IsGlass @ 0x31e0a0 | SurfaceInfos_c
 * CALLEE: TestLineTriangle @ 0x31dff0 | CCollision
 * CALLEE: ProgressPanelDamage @ 0x31ecf0 | CDamageManager
 * CALLEE: GetPanelStatus @ 0x32d100 | CDamageManager
 * CALLEE: SetPanelDamage @ 0x3288f0 | CAutomobile
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: bool | bool
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CColModel * | CColModel
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: CEntity * * | CEntity
 * TYPE: undefined1[80] | undefined1[80
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CColPoint * | CColPoint
 * TYPE: undefined1[24] | undefined1[24
 * TYPE: CVector * | CVector
 * TYPE: float | float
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
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined4 | undefined4
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: short | short
 * TYPE: CPed * | CPed
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CCollisionData * | CCollisionData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Weapon.cpp:3983
   DWARF DIE: 1329b6b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWeapon::CheckForShootingVehicleOccupant
               (CEntity **ppHitEntity,CColPoint *pColPoint,eWeaponType nWeaponType,
               CVector *vecShotStart,CVector *vecShotEnd)

{
  CDamageManager *this;
  bool bVar1;
  bool bVar2;
  bool8 bVar3;
  RwInt32 RVar4;
  uint32 uVar5;
  RpHAnimHierarchy *pRVar6;
  RwMatrix *pRVar7;
  CColModel *pModel;
  short sVar8;
  CPed *pCVar9;
  long lVar10;
  CMatrix *pCVar11;
  CAutomobile *this_00;
  CCollisionData *pCVar12;
  long lVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  CVector CVar23;
  undefined1[80] local_138 [80];
  CVector local_e8;
  float local_dc;
  CColSphere CStack_d8;
  undefined1[24] local_c0 [24];
  RwReal local_a8;
  float fStack_a4;
  CColPoint CStack_a0;
  
                    /* Unresolved local var: CVehicle * pHitVehicle@[???]
                       Unresolved local var: CColPoint TempColPoint@[???]
                       Unresolved local var: float CollisionRatio@[???]
                       Unresolved local var: bool bHitAPedInAVehicle@[???]
                       Unresolved local var: UInt16 passenger_loop@[???]
                       Unresolved local var: CColSphere HeadSphere@[???]
                       Unresolved local var: CColLine BulletLine@[???] */
  this_00 = (CAutomobile *)*ppHitEntity;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if (((byte)(this_00->super_CVehicle).super_CPhysical.super_CEntity.m_info & 7) == 2) {
    CColPoint::operator=(&CStack_a0,pColPoint);
    local_dc = 1.0;
    CColLine::CColLine((CColLine *)local_138,vecShotStart,vecShotEnd);
    local_c0._12_4_ = local_138._12_4_;
    local_c0._8_4_ = local_138._8_4_;
    local_c0._0_8_ = local_138._0_8_;
    local_a8 = (RwReal)local_138._24_4_;
    fStack_a4 = (float)local_138._28_4_;
    local_c0._16_8_ = local_138._16_8_;
    pCVar9 = (this_00->super_CVehicle).pDriver;
    if ((pCVar9 == (CPed *)0x0) || (((byte)(pCVar9->m_nPedFlags).field_0x7 >> 2 & 1) == 0)) {
      bVar1 = false;
    }
    else {
      local_138._0_4_ = 0.0;
      local_138._4_4_ = 0.0;
                    /* Begin: lexical_block_1
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 nBone@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: CVector vec@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_138._8_4_ = 0.0;
      pRVar6 = GetAnimHierarchyFromSkinClump
                         ((RpClump *)(pCVar9->super_CPhysical).super_CEntity.m_pRwObject);
      RVar4 = RpHAnimIDGetIndex(pRVar6,((this_00->super_CVehicle).pDriver)->m_aPedFrames[2]->boneTag
                               );
      pRVar7 = RpHAnimHierarchyGetMatrixArray(pRVar6);
      RwV3dTransformPoints((RwV3d *)local_138,(RwV3d *)local_138,1,pRVar7 + RVar4);
      local_e8.super_RwV3d.z = (float)local_138._8_4_ + 0.1;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_e8.super_RwV3d.x = (RwReal)local_138._0_4_;
      local_e8.super_RwV3d.y = (RwReal)local_138._4_4_;
      CColSphere::Set(&CStack_d8,0.2,&local_e8,'\0','\t',0xff);
      bVar2 = CCollision::ProcessLineSphere((CColLine *)local_c0,&CStack_d8,pColPoint,&local_dc);
      bVar1 = false;
      if (bVar2) {
        bVar1 = true;
        *ppHitEntity = (CEntity *)(this_00->super_CVehicle).pDriver;
      }
    }
    lVar13 = 0x5a8;
    do {
      lVar10 = *(long *)((long)&(this_00->super_CVehicle).super_CPhysical.super_CEntity.
                                super_CPlaceable._vptr_CPlaceable + lVar13);
      if ((lVar10 != 0) && ((*(byte *)(lVar10 + 0x58b) >> 2 & 1) != 0)) {
        local_138._0_4_ = 0.0;
        local_138._4_4_ = 0.0;
                    /* Begin: lexical_block_2
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 nBone@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: CVector vec@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_138._8_4_ = 0.0;
        pRVar6 = GetAnimHierarchyFromSkinClump
                           (*(RpClump **)
                             (*(long *)((long)&(this_00->super_CVehicle).super_CPhysical.
                                               super_CEntity.super_CPlaceable._vptr_CPlaceable +
                                       lVar13) + 0x20));
        RVar4 = RpHAnimIDGetIndex(pRVar6,*(RwInt32 *)
                                          (*(long *)(*(long *)((long)&(this_00->super_CVehicle).
                                                                      super_CPhysical.super_CEntity.
                                                                      super_CPlaceable.
                                                                      _vptr_CPlaceable + lVar13) +
                                                    0x5a8) + 0x18));
        pRVar7 = RpHAnimHierarchyGetMatrixArray(pRVar6);
        RwV3dTransformPoints((RwV3d *)local_138,(RwV3d *)local_138,1,pRVar7 + RVar4);
        local_e8.super_RwV3d.z = (float)local_138._8_4_ + 0.1;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_e8.super_RwV3d.x = (RwReal)local_138._0_4_;
        local_e8.super_RwV3d.y = (RwReal)local_138._4_4_;
        CColSphere::Set(&CStack_d8,0.2,&local_e8,'\0','\t',0xff);
        bVar2 = CCollision::ProcessLineSphere((CColLine *)local_c0,&CStack_d8,pColPoint,&local_dc);
        if (bVar2) {
          bVar1 = true;
          *ppHitEntity = *(CEntity **)
                          ((long)&(this_00->super_CVehicle).super_CPhysical.super_CEntity.
                                  super_CPlaceable._vptr_CPlaceable + lVar13);
        }
      }
      lVar13 = lVar13 + 8;
    } while (lVar13 != 0x5e8);
    if ((this_00->super_CVehicle).m_baseVehicleType == 0) {
      pCVar11 = (this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar15 = (vecShotEnd->super_RwV3d).y;
      uVar17 = (vecShotEnd->super_RwV3d).z;
      uVar19 = (vecShotStart->super_RwV3d).y;
      uVar20 = (vecShotStart->super_RwV3d).z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      uVar21 = pCVar11->yy;
      uVar22 = pCVar11->zy;
      fVar14 = (vecShotEnd->super_RwV3d).x - (vecShotStart->super_RwV3d).x;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if ((((float)uVar15 - (float)uVar19) * (float)uVar21 + pCVar11->xy * fVar14 +
           ((float)uVar17 - (float)uVar20) * (float)uVar22 < 0.0) &&
         ((uVar16 = pCVar11->yz, uVar18 = pCVar11->zz,
          ((float)uVar15 - (float)uVar19) * (float)uVar16 + pCVar11->xz * fVar14 +
          ((float)uVar17 - (float)uVar20) * (float)uVar18 <= 0.0 ||
          (((byte)(this_00->super_CVehicle).m_nVehicleFlags.field_0x1 >> 2 & 1) != 0)))) {
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: CColModel * VehicleCol@[???]
                       Unresolved local var: CCollisionData * pColData@[???] */
        pModel = CEntity::GetColModel((CEntity *)this_00);
        pCVar12 = pModel->m_pColData;
        if (0 < pCVar12->m_nNoOfTriangles) {
                    /* Begin: lexical_block_8_1 - Disjoint
                       Unresolved local var: bool bHitWindScreen@[???]
                       Unresolved local var: CMatrix * matA@[???]
                       Unresolved local var: CMatrix matBA@[???] */
          pCVar11 = Invert((this_00->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                           m_pMat,(CMatrix *)local_138);
          CMatrix::CMatrix((CMatrix *)local_138,pCVar11);
          CVar23 = operator*((CMatrix *)local_138,(CVector *)local_c0);
          local_c0._0_8_ = CVar23.super_RwV3d._0_8_;
          local_c0._8_4_ = CVar23.super_RwV3d.z;
          CVar23 = operator*((CMatrix *)local_138,(CVector *)(local_c0 + 0x10));
          local_c0._16_8_ = CVar23.super_RwV3d._0_8_;
          local_a8 = CVar23.super_RwV3d.z;
          CCollision::CalculateTrianglePlanes(pModel);
                    /* Begin: lexical_block_8_1_1
                       Unresolved local var: int16 i@[???] */
          if (0 < pCVar12->m_nNoOfTriangles) {
            sVar8 = 0;
            do {
              bVar3 = SurfaceInfos_c::IsGlass
                                (&g_surfaceInfos,
                                 (uint)pCVar12->m_pTriangleArray[sVar8].m_nSurfaceType);
              if ((bVar3 != '\0') &&
                 (bVar2 = CCollision::TestLineTriangle
                                    ((CColLine *)local_c0,pCVar12->m_pTriCompressedVectorArray,
                                     pCVar12->m_pTriangleArray + sVar8,
                                     pCVar12->m_pTrianglePlaneArray + sVar8), bVar2)) {
                    /* Begin: lexical_block_8_1_2
                       Unresolved local var: CAutomobile * pCar@[???] */
                this = &this_00->Damage;
                bVar2 = CDamageManager::ProgressPanelDamage(this,'\x04');
                if (bVar2) {
                  uVar5 = CDamageManager::GetPanelStatus(this,4);
                  if (uVar5 == 2) {
                    CDamageManager::ProgressPanelDamage(this,'\x04');
                  }
                  CAutomobile::SetPanelDamage(this_00,WINDSCREEN_PANEL,true);
                }
                break;
              }
              sVar8 = sVar8 + 1;
            } while (sVar8 < pCVar12->m_nNoOfTriangles);
          }
          CMatrix::~CMatrix((CMatrix *)local_138);
        }
      }
    }
    if (!bVar1) {
      *ppHitEntity = (CEntity *)this_00;
      CColPoint::operator=(pColPoint,&CStack_a0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x804b40` | **LOAD** | `(unique, 0x100006bf, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x804b40` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100006bf, 8)` | Type cast without changing bit representation |
| 2 | `0x804b50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x804b50` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x804b50` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x804b50` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(unique, 0x10000437, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x804b50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000527, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x804b54` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100006c7, 1), (const, 0x7, 1)` | Bitwise AND |
| 8 | `0x804b54` | **CAST** | `(unique, 0x100006c7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x804b58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 10 | `0x804b5c` | **CBRANCH** | `` | `(ram, 0x804ec8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x804b60` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x804b68` | **CALL** | `` | `(ram, 0x329990, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x804b68` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x804b68` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x804b68` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x804b68` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x804b68` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x804b68` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x804b68` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x804b68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x804b70` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x804b70` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006c8, 8)` | Type cast without changing bit representation |
| 23 | `0x804b7c` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 24 | `0x804b80` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (reg...` | Direct function call |
| 25 | `0x804b80` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x804b80` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x804b80` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x804b80` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x804b80` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x804b80` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x804b80` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x804b80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x804b80` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x804b88` | **PIECE** | `(unique, 0x10000177, 8)` | `(unique, 0x1000017b, 4), (unique, 0x10000177, 4)` | Concatenate two values into a larger one |
| 35 | `0x804b88` | **COPY** | `(unique, 0x1000017b, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| 36 | `0x804b88` | **COPY** | `(unique, 0x10000177, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| 37 | `0x804b8c` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xfffffffffffffed8, 8)` | Direct copy/assignment of a value |
| 38 | `0x804b8c` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xfffffffffffffec8, 8)` | Direct copy/assignment of a value |
| 39 | `0x804b8c` | **SUBPIECE** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x804b8c` | **SUBPIECE** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x804b8c` | **PIECE** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)` | Concatenate two values into a larger one |
| 42 | `0x804b8c` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100006d0, 4)` | Direct copy/assignment of a value |
| 43 | `0x804b8c` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100006d4, 4)` | Direct copy/assignment of a value |
| 44 | `0x804b8c` | **CAST** | `(unique, 0x100006d0, 4)` | `(stack, 0xfffffffffffffee0, 4)` | Type cast without changing bit representation |
| 45 | `0x804b8c` | **CAST** | `(unique, 0x100006d4, 4)` | `(stack, 0xfffffffffffffee4, 4)` | Type cast without changing bit representation |
| 46 | `0x804b90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x804b90` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x804b90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c7, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x804b94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 50 | `0x804b94` | **CBRANCH** | `` | `(ram, 0x804ba0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x804b98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x804b98` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x804b98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d7, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x804b9c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000016a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 55 | `0x804b9c` | **CBRANCH** | `` | `(ram, 0x804db8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x804b9c` | **INT_RIGHT** | `(unique, 0x10000169, 1)` | `(unique, 0x100006d8, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 57 | `0x804b9c` | **INT_AND** | `(unique, 0x1000016a, 1)` | `(unique, 0x10000169, 1), (const, 0x1, 1)` | Bitwise AND |
| 58 | `0x804b9c` | **CAST** | `(unique, 0x100006d8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 59 | `0x804ba0` | **COPY** | `(unique, 0x1000019d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 60 | `0x804ba4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x804ba4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x804ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x804ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x804ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x804ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x804ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x804ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x10000177, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x804ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x804ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x804ba4` | **MULTIEQUAL** | `(unique, 0x1000019a, 1)` | `(unique, 0x1000019d, 1), (unique, 0x1000019c, 1), (unique, 0x1000019b...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x804bb4` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x5a8, 8)` | Direct copy/assignment of a value |
| 72 | `0x804bb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 73 | `0x804bb8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x804bb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x804bb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x804bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x804bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x804bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x804bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x804bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x804bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x804bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x804bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x804bb8` | **MULTIEQUAL** | `(unique, 0x10000199, 1)` | `(unique, 0x1000019a, 1), (unique, 0x10000197, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x804bb8` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x804bb8` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x804bb8` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(unique, 0x10000457, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x804bb8` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x10000537, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x804bb8` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(unique, 0x100005af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x804bb8` | **INT_ADD** | `(unique, 0x10000715, 8)` | `(unique, 0x1000070d, 8), (register, 0x40d8, 8)` | Integer addition |
| 91 | `0x804bb8` | **CAST** | `(unique, 0x1000070d, 8)` | `(unique, 0x1000060f, 8)` | Type cast without changing bit representation |
| 92 | `0x804bb8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000715, 8)` | Type cast without changing bit representation |
| 93 | `0x804bbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 94 | `0x804bbc` | **CBRANCH** | `` | `(ram, 0x804c68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x804bc0` | **INT_ADD** | `(unique, 0x1000071d, 8)` | `(register, 0x4040, 8), (const, 0x58b, 8)` | Integer addition |
| 96 | `0x804bc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x804bc0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000071d, 8)` | Type cast without changing bit representation |
| 98 | `0x804bc4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000016c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 99 | `0x804bc4` | **CBRANCH** | `` | `(ram, 0x804c68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x804bc4` | **INT_RIGHT** | `(unique, 0x1000016b, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 101 | `0x804bc4` | **INT_AND** | `(unique, 0x1000016c, 1)` | `(unique, 0x1000016b, 1), (const, 0x1, 1)` | Bitwise AND |
| 102 | `0x804bc8` | **PIECE** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec8, 4)` | Concatenate two values into a larger one |
| 103 | `0x804bc8` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x804bc8` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 105 | `0x804bcc` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x804bd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 107 | `0x804bd0` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x804bd0` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x804bd0` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0x10000467, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x804bd0` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(unique, 0x10000547, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x804bd0` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(unique, 0x100005bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x804bd0` | **INT_ADD** | `(unique, 0x1000072d, 8)` | `(unique, 0x10000725, 8), (register, 0x40d8, 8)` | Integer addition |
| 113 | `0x804bd0` | **CAST** | `(unique, 0x10000725, 8)` | `(unique, 0x1000061f, 8)` | Type cast without changing bit representation |
| 114 | `0x804bd0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000072d, 8)` | Type cast without changing bit representation |
| 115 | `0x804bd4` | **INT_ADD** | `(unique, 0x10000735, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 116 | `0x804bd4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x804bd4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000735, 8)` | Type cast without changing bit representation |
| 118 | `0x804bd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 119 | `0x804bd8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x804bd8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x804bd8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x804bd8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x804bd8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x804bd8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x804bd8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x804bd8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x804bd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x804bd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x804bdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 130 | `0x804bdc` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x804bdc` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x10000207, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x804bdc` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x10000477, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x804bdc` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(unique, 0x10000557, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x804bdc` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(unique, 0x100005cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x804bdc` | **INT_ADD** | `(unique, 0x10000745, 8)` | `(unique, 0x1000073d, 8), (register, 0x40d8, 8)` | Integer addition |
| 136 | `0x804bdc` | **CAST** | `(unique, 0x1000073d, 8)` | `(unique, 0x1000062f, 8)` | Type cast without changing bit representation |
| 137 | `0x804bdc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000745, 8)` | Type cast without changing bit representation |
| 138 | `0x804be4` | **INT_ADD** | `(unique, 0x1000074d, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Integer addition |
| 139 | `0x804be4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x804be4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000074d, 8)` | Type cast without changing bit representation |
| 141 | `0x804be8` | **INT_ADD** | `(unique, 0x10000755, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 142 | `0x804be8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x804be8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000755, 8)` | Type cast without changing bit representation |
| 144 | `0x804bec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 145 | `0x804bec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x804bec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x804bec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x804bec` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x804bec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x804bec` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x804bec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x804bec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x804bec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x804bec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x804bf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 156 | `0x804bf8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x804bf8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x804bf8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x804bf8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x804bf8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x804bf8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x804bf8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x804bf8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x804bf8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x804bf8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x804bfc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 167 | `0x804c00` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x804c04` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x804c04` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000075d, 8)` | Type cast without changing bit representation |
| 170 | `0x804c08` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x804c08` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000765, 8)` | Type cast without changing bit representation |
| 172 | `0x804c10` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 173 | `0x804c10` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x804c10` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x804c10` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x804c10` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x804c10` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x804c10` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x804c10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x804c10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x804c10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x804c10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x804c18` | **SUBPIECE** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 184 | `0x804c18` | **SUBPIECE** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 185 | `0x804c1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x804c20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x804c24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000076d, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 188 | `0x804c24` | **CAST** | `(unique, 0x1000076d, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Type cast without changing bit representation |
| 189 | `0x804c3c` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000771, 4)` | Direct copy/assignment of a value |
| 190 | `0x804c3c` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000775, 4)` | Direct copy/assignment of a value |
| 191 | `0x804c3c` | **CAST** | `(unique, 0x10000771, 4)` | `(stack, 0xfffffffffffffec8, 4)` | Type cast without changing bit representation |
| 192 | `0x804c3c` | **CAST** | `(unique, 0x10000775, 4)` | `(stack, 0xfffffffffffffecc, 4)` | Type cast without changing bit representation |
| 193 | `0x804c40` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e4ccccd, 4), (un...` | Direct function call |
| 194 | `0x804c40` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x804c40` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x804c40` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x804c40` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x804c40` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x804c40` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x804c40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x804c40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x804c40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x804c40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x804c44` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x804c44` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000779, 8)` | Type cast without changing bit representation |
| 206 | `0x804c48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x804c4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff24, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x804c54` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 209 | `0x804c54` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x804c54` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x804c54` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x804c54` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x804c54` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x804c54` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x804c54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x804c54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x804c54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x804c54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x804c58` | **CBRANCH** | `` | `(ram, 0x804c68, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 220 | `0x804c5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 221 | `0x804c5c` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x804c5c` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x804c5c` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x10000487, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x804c5c` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(unique, 0x10000567, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x804c5c` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(unique, 0x100005df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x804c5c` | **INT_ADD** | `(unique, 0x10000789, 8)` | `(unique, 0x10000781, 8), (register, 0x40d8, 8)` | Integer addition |
| 227 | `0x804c5c` | **CAST** | `(unique, 0x10000781, 8)` | `(unique, 0x1000063f, 8)` | Type cast without changing bit representation |
| 228 | `0x804c5c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000789, 8)` | Type cast without changing bit representation |
| 229 | `0x804c60` | **COPY** | `(unique, 0x10000198, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 230 | `0x804c64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 231 | `0x804c68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Integer addition |
| 232 | `0x804c68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x804c68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x804c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x804c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x804c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x804c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x804c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x804c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x804c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x804c68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x804c68` | **MULTIEQUAL** | `(unique, 0x10000197, 1)` | `(unique, 0x10000199, 1), (unique, 0x10000199, 1), (unique, 0x10000199...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x804c6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x5e8, 8)` | Integer inequality comparison (!=) |
| 244 | `0x804c70` | **CBRANCH** | `` | `(ram, 0x804bb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 245 | `0x804c74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 246 | `0x804c74` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x804c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000267, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x804c78` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 249 | `0x804c78` | **CBRANCH** | `` | `(ram, 0x804eb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 250 | `0x804c7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x804c7c` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x804c7c` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x804c7c` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0x1000049f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x804c7c` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(unique, 0x10000577, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x804c7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x804c80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004af, 8)` | Load value from memory address |
| 257 | `0x804c80` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x804c80` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x804c84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b7, 8)` | Load value from memory address |
| 260 | `0x804c84` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x804c84` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x804c88` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x804c88` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0x1000065f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x804c88` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x804c88` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(unique, 0x1000066f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x804c88` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000667, 8)` | Load value from memory address |
| 267 | `0x804c88` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000677, 8)` | Load value from memory address |
| 268 | `0x804c8c` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x804c8c` | **PTRSUB** | `(unique, 0x10000687, 8)` | `(unique, 0x1000067f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x804c8c` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x804c8c` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(unique, 0x1000068f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x804c8c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000687, 8)` | Load value from memory address |
| 273 | `0x804c8c` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000697, 8)` | Load value from memory address |
| 274 | `0x804c90` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x804c90` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x804c90` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000069f, 8)` | Load value from memory address |
| 277 | `0x804c90` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a7, 8)` | Load value from memory address |
| 278 | `0x804c94` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 279 | `0x804c94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x804c98` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 281 | `0x804c9c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000791, 4), (unique, 0x10000795, 4)` | Floating-point subtraction |
| 282 | `0x804c9c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000799, 4), (unique, 0x1000079d, 4)` | Floating-point subtraction |
| 283 | `0x804c9c` | **CAST** | `(unique, 0x10000791, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 284 | `0x804c9c` | **CAST** | `(unique, 0x10000795, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 285 | `0x804c9c` | **CAST** | `(unique, 0x10000799, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 286 | `0x804c9c` | **CAST** | `(unique, 0x1000079d, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 287 | `0x804ca0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x100007a1, 4)` | Floating-point multiplication |
| 288 | `0x804ca0` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5024, 4), (unique, 0x100007a5, 4)` | Floating-point multiplication |
| 289 | `0x804ca0` | **CAST** | `(unique, 0x100007a1, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 290 | `0x804ca0` | **CAST** | `(unique, 0x100007a5, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 291 | `0x804ca4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 292 | `0x804ca4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 293 | `0x804cac` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 294 | `0x804cb0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 295 | `0x804cb4` | **CBRANCH** | `` | `(ram, 0x804eb4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 296 | `0x804cb8` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x804cb8` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x804cb8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006af, 8)` | Load value from memory address |
| 299 | `0x804cb8` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b7, 8)` | Load value from memory address |
| 300 | `0x804cbc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 301 | `0x804cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x804cc0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x100007a9, 4)` | Floating-point multiplication |
| 303 | `0x804cc0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x100007ad, 4)` | Floating-point multiplication |
| 304 | `0x804cc0` | **CAST** | `(unique, 0x100007a9, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 305 | `0x804cc0` | **CAST** | `(unique, 0x100007ad, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 306 | `0x804cc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 307 | `0x804cc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 308 | `0x804ccc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 309 | `0x804cd4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 310 | `0x804cd4` | **CBRANCH** | `` | `(ram, 0x804ce0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 311 | `0x804cd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 312 | `0x804cd8` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x804cd8` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0x100002d7, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x804cd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004cf, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x804cdc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000016e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 316 | `0x804cdc` | **CBRANCH** | `` | `(ram, 0x804eb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 317 | `0x804cdc` | **INT_RIGHT** | `(unique, 0x1000016d, 1)` | `(unique, 0x100007b1, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 318 | `0x804cdc` | **INT_AND** | `(unique, 0x1000016e, 1)` | `(unique, 0x1000016d, 1), (const, 0x1, 1)` | Bitwise AND |
| 319 | `0x804cdc` | **CAST** | `(unique, 0x100007b1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 320 | `0x804ce4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100007b2, 8)` | Direct function call |
| 321 | `0x804ce4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x804ce4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x804ce4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x804ce4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x804ce4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x804ce4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x804ce4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x804ce4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x804ce4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x804ce4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x804ce4` | **CAST** | `(unique, 0x100007b2, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 332 | `0x804cec` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 333 | `0x804cec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x804cf0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 335 | `0x804cf0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x804cf8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 337 | `0x804cf8` | **CBRANCH** | `` | `(ram, 0x804eb4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 338 | `0x804cfc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 339 | `0x804cfc` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x804cfc` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x804cfc` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0x100004df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x804cfc` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(unique, 0x1000058f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x804cfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x804d00` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x804d00` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007ba, 8)` | Type cast without changing bit representation |
| 346 | `0x804d04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 347 | `0x804d04` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x804d04` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x804d04` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x804d04` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x804d04` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x804d04` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x804d04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x804d04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x804d04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x804d04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x804d04` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 358 | `0x804d0c` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x804d0c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007c2, 8)` | Type cast without changing bit representation |
| 360 | `0x804d10` | **CALL** | `` | `(ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 361 | `0x804d10` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x804d10` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x804d10` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x804d10` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x804d10` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x804d10` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x804d10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x804d10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x804d10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x804d10` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x804d14` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x804d14` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007ca, 8)` | Type cast without changing bit representation |
| 373 | `0x804d18` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x804d18` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007d2, 8)` | Type cast without changing bit representation |
| 375 | `0x804d20` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 376 | `0x804d20` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 377 | `0x804d20` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x804d20` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x804d20` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x804d20` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x804d20` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x804d20` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x804d20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x804d20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x804d20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x804d20` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x804d24` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x804d24` | **PTRADD** | `(unique, 0x100007da, 8)` | `(unique, 0x100004ef, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x804d24` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007da, 8)` | Type cast without changing bit representation |
| 390 | `0x804d28` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x804d28` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007e2, 8)` | Type cast without changing bit representation |
| 392 | `0x804d2c` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 393 | `0x804d30` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 394 | `0x804d30` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 395 | `0x804d34` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 396 | `0x804d34` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 397 | `0x804d34` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x804d34` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x804d34` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x804d34` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x804d34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x804d34` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x804d34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x804d34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x804d34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x804d34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x804d3c` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 408 | `0x804d40` | **SUBPIECE** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 409 | `0x804d40` | **PIECE** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)` | Concatenate two values into a larger one |
| 410 | `0x804d40` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 411 | `0x804d44` | **CALL** | `` | `(ram, 0x319d70, 8), (register, 0x4000, 8)` | Direct function call |
| 412 | `0x804d44` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x804d44` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x804d44` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x804d44` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x804d44` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x804d44` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x804d44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x804d44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x804d44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x804d44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x804d48` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 423 | `0x804d48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x804d50` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 425 | `0x804d50` | **CBRANCH** | `` | `(ram, 0x804eac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 426 | `0x804d5c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 427 | `0x804d64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 428 | `0x804d64` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x7c800, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x804d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x804d64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x804d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x804d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x804d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x804d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x804d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x804d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x804d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x804d64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x804d64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x804d6c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 441 | `0x804d6c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 442 | `0x804d70` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 443 | `0x804d74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 444 | `0x804d74` | **PTRADD** | `(unique, 0x1000034f, 8)` | `(register, 0x4048, 8), (unique, 0xb500, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x804d74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000034f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x804d78` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e0a0, 8), (unique, 0x1000019f, 8), (register, 0x4008, 4)` | Direct function call |
| 447 | `0x804d78` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 448 | `0x804d78` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x804d78` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x804d78` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x804d78` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x804d78` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x804d78` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x804d78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x804d78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x804d78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x804d78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x804d78` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x804d80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 460 | `0x804d80` | **CBRANCH** | `` | `(ram, 0x804da0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 461 | `0x804d84` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 462 | `0x804d84` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 463 | `0x804d84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x804d84` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x804d88` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 466 | `0x804d88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x804d8c` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x804d8c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007ea, 8)` | Type cast without changing bit representation |
| 469 | `0x804d90` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x48400, 8), (register, 0x40c8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x804d94` | **PTRADD** | `(register, 0x4018, 8)` | `(unique, 0x48700, 8), (register, 0x40c8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x804d98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dff0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 472 | `0x804d98` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x804d98` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x804d98` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x804d98` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x804d98` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x804d98` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x804d98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x804d98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x804d98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x804d98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x804d9c` | **CBRANCH** | `` | `(ram, 0x804e68, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 483 | `0x804da0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 484 | `0x804da0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x804da0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x804da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x804da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x804da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x804da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x804da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x804da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x804da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x804da0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x804da0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x804da4` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 496 | `0x804db0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7c800, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 497 | `0x804db0` | **CBRANCH** | `` | `(ram, 0x804d64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 498 | `0x804db8` | **PIECE** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec8, 4)` | Concatenate two values into a larger one |
| 499 | `0x804db8` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 500 | `0x804db8` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 501 | `0x804dbc` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 502 | `0x804dc0` | **LOAD** | `(unique, 0x100006d9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 503 | `0x804dc0` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x804dc0` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0x10000397, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x804dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ff, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x804dc0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006d9, 8)` | Type cast without changing bit representation |
| 507 | `0x804dc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 508 | `0x804dc4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x804dc4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x804dc4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x804dc4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x804dc4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x10000177, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x804dc4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x804dc4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x804dc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 516 | `0x804dc8` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x804dc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a7, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x804dd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 519 | `0x804dd0` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(register, 0x4040, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x804dd0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003b7, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x804dd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 522 | `0x804dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x804dd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 524 | `0x804dd8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x804dd8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x804dd8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x804dd8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x804dd8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x804dd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x804dd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x804de4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 532 | `0x804de4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x804de4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x804de4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x804de4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x804de4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x804de4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x804de4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x804de8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 540 | `0x804dec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x804df0` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x804df0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006e1, 8)` | Type cast without changing bit representation |
| 543 | `0x804df4` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x804df4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006e9, 8)` | Type cast without changing bit representation |
| 545 | `0x804dfc` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 546 | `0x804dfc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x804dfc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x804dfc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x804dfc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x804dfc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x804dfc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x804dfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x804e0c` | **SUBPIECE** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 554 | `0x804e0c` | **SUBPIECE** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 555 | `0x804e10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x804e14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x804e18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100006f1, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 558 | `0x804e18` | **CAST** | `(unique, 0x100006f1, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Type cast without changing bit representation |
| 559 | `0x804e1c` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100006f5, 4)` | Direct copy/assignment of a value |
| 560 | `0x804e1c` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x100006f9, 4)` | Direct copy/assignment of a value |
| 561 | `0x804e1c` | **CAST** | `(unique, 0x100006f5, 4)` | `(stack, 0xfffffffffffffec8, 4)` | Type cast without changing bit representation |
| 562 | `0x804e1c` | **CAST** | `(unique, 0x100006f9, 4)` | `(stack, 0xfffffffffffffecc, 4)` | Type cast without changing bit representation |
| 563 | `0x804e38` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e4ccccd, 4), (un...` | Direct function call |
| 564 | `0x804e38` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x804e38` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x804e38` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x804e38` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x804e38` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x804e38` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x804e38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x804e38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x804e38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x804e38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x804e3c` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x804e3c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006fd, 8)` | Type cast without changing bit representation |
| 576 | `0x804e40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x804e44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff24, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x804e4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 579 | `0x804e4c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x804e4c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x804e4c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x804e4c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x804e4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x804e4c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x804e4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x804e4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x804e4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x804e4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x804e50` | **COPY** | `(unique, 0x1000019c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 590 | `0x804e54` | **CBRANCH** | `` | `(ram, 0x804ba4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 591 | `0x804e58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 592 | `0x804e58` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x804e58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040f, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x804e5c` | **COPY** | `(unique, 0x1000019b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 595 | `0x804e60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000705, 8)` | Store value to memory address |
| 596 | `0x804e60` | **CAST** | `(unique, 0x10000705, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 597 | `0x804e64` | **BRANCH** | `` | `(ram, 0x804ba4, 1)` | Unconditional jump to target address |
| 598 | `0x804e68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x804e74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ecf0, 8), (unique, 0x23700, 8), (const, 0x4, 1)` | Direct function call |
| 600 | `0x804e74` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x804e74` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x804e74` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x804e74` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x804e74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x804e74` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x804e74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x804e74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x804e74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x804e74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x804e78` | **CBRANCH** | `` | `(ram, 0x804eac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 611 | `0x804e84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d100, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 612 | `0x804e84` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x804e84` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x804e84` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x804e84` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x804e84` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x804e84` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x804e84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x804e84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x804e84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x804e84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x804e88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 623 | `0x804e8c` | **CBRANCH** | `` | `(ram, 0x804e9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 624 | `0x804e98` | **CALL** | `` | `(ram, 0x31ecf0, 8), (unique, 0x23700, 8), (const, 0x4, 1)` | Direct function call |
| 625 | `0x804e98` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x804e98` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x804e98` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x804e98` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x804e98` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x804e98` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x804e98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x804e98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x804e98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x804e98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x804e9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x804e9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x804e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x804e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x804e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x804e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x804e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x804e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x804e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x804e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x804ea8` | **CALL** | `` | `(ram, 0x3288f0, 8), (register, 0x40a8, 8), (const, 0x4, 4), (const, 0...` | Direct function call |
| 646 | `0x804ea8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x804ea8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x804ea8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x804ea8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x804ea8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x804ea8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x804ea8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x804ea8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x804ea8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x804ea8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x804eac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x804eac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x804eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x804eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x804eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x804eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x804eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x804eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x804eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x804eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x804eac` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x804eac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007f2, 8)` | Type cast without changing bit representation |
| 668 | `0x804eb0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 669 | `0x804eb0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x804eb0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x804eb0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x804eb0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x804eb0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x804eb0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x804eb0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x804eb0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x804eb0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x804eb0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x804eb4` | **CBRANCH** | `` | `(ram, 0x804ec8, 1), (unique, 0x1000019e, 1)` | Conditional branch based on boolean condition |
| 680 | `0x804eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x804eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x804eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x804eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x804eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x804eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x804eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x804eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x804eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x804eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x804eb4` | **BOOL_NEGATE** | `(unique, 0x1000019e, 1)` | `(unique, 0x10000197, 1)` | Boolean NOT (logical negation) |
| 691 | `0x804eb8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x804ec0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100007fa, 8)` | Store value to memory address |
| 693 | `0x804ec0` | **CAST** | `(unique, 0x100007fa, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 694 | `0x804ec4` | **CALL** | `` | `(ram, 0x329990, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 695 | `0x804ec4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 8)` | `(stack, 0xfffffffffffffec8, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x804ec4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x804ec4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x804ec4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x804ec4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x804ec4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x804ec4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x804ec4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x804ec4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x804ec4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x804ee8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (register, 0x4000, 1) | ? | — | 584 | 587 | 3 |
| RVar4 | (register, 0x4000, 4) | ? | — | 781 | 786 | 5 |
| RVar4 | (register, 0x4000, 4) | ? | — | 174 | 179 | 5 |
| bVar1 | (unique, 0x10000197, 1) | ? | — | 4473 | 4480 | 7 |
| bVar1 | (unique, 0x10000198, 1) | ? | — | 4473 | 4474 | 1 |
| bVar1 | (unique, 0x10000199, 1) | ? | — | 4473 | 4475 | 2 |
| bVar1 | (unique, 0x1000019a, 1) | ? | — | 4475 | 4476 | 1 |
| bVar1 | (unique, 0x1000019b, 1) | ? | — | 4476 | 4477 | 1 |
| bVar1 | (unique, 0x1000019c, 1) | ? | — | 4476 | 4478 | 2 |
| bVar1 | (unique, 0x1000019d, 1) | ? | — | 4476 | 4479 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 898 | 905 | 7 |
| bVar2 | (register, 0x4000, 1) | ? | — | 280 | 285 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 615 | 620 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 731 | 736 | 5 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 785 | 4553 | 3768 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 178 | 4498 | 4320 |
| pModel | (register, 0x4000, 8) | ? | — | 449 | 4524 | 4075 |
| uVar5 | (register, 0x4000, 4) | ? | — | 740 | 746 | 6 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 771 | 785 | 14 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 161 | 178 | 17 |
| this | (unique, 0x23700, 8) | ? | — | 731 | 4563 | 3832 |
| ppHitEntity | (register, 0x4000, 8) | ? | — | 50 | 910 | 860 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3439 | 3439 | 0 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3439 | 3440 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 998 | 3475 | 2477 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3474 | 3475 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3473 | 3474 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3447 | 4642 | 1195 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3447 | 3448 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3448 | 3449 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3449 | 3450 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3435 | 3451 | 16 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3451 | 3452 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3452 | 3473 | 21 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3453 | 3474 | 21 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3453 | 3471 | 18 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3454 | 3455 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3455 | 3456 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3456 | 3457 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3457 | 3458 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3458 | 3470 | 12 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3459 | 3470 | 11 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3459 | 3469 | 10 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3460 | 3469 | 9 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3467 | 3470 | 3 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3441 | 4673 | 1232 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3441 | 3442 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3442 | 3443 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3443 | 3444 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3436 | 3445 | 9 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3445 | 3446 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3446 | 3475 | 29 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3461 | 3467 | 6 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3462 | 3468 | 6 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3463 | 3468 | 5 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3464 | 3468 | 4 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3464 | 3467 | 3 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3465 | 3467 | 2 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3465 | 3471 | 6 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3466 | 3471 | 5 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 3466 | 3466 | 0 |
| nWeaponType | (register, 0x4010, 4) | ? | — | — | — | — |
| pColPoint | (register, 0x4008, 8) | ? | — | 74 | 898 | 824 |
| local_c0 | (unique, 0x10000177, 8) | ? | — | 3476 | 3852 | 376 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3851 | 3852 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3824 | 3851 | 27 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3824 | 3825 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3825 | 3826 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3826 | 3827 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3827 | 3828 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3828 | 3829 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3829 | 3850 | 21 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3830 | 3851 | 21 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3830 | 3848 | 18 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3831 | 4481 | 650 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3815 | 3834 | 19 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3834 | 3835 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3835 | 3847 | 12 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3836 | 3847 | 11 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3836 | 3846 | 10 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3837 | 3846 | 9 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3844 | 3847 | 3 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3818 | 3819 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3819 | 3820 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3820 | 3821 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3821 | 3822 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3822 | 3823 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3823 | 3852 | 29 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3838 | 3844 | 6 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3839 | 3845 | 6 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3840 | 3845 | 5 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3841 | 3845 | 4 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3841 | 3844 | 3 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3842 | 3844 | 2 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3842 | 3848 | 6 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3843 | 3848 | 5 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | ? | — | 3843 | 3843 | 0 |
| vecShotEnd | (register, 0x4020, 8) | ? | — | 90 | 4647 | 4557 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 88 | 3737 | 3649 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3737 | 3772 | 35 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3771 | 3772 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3744 | 3771 | 27 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3744 | 3745 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3745 | 3746 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3746 | 3747 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3747 | 3748 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3748 | 3749 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3749 | 3770 | 21 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3750 | 3771 | 21 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3750 | 3768 | 18 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3751 | 3752 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3752 | 3753 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3753 | 3754 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3754 | 3755 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3755 | 3767 | 12 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3756 | 3767 | 11 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3756 | 3766 | 10 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3757 | 3766 | 9 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3764 | 3767 | 3 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3738 | 3739 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3739 | 3740 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3740 | 3741 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3741 | 3742 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3742 | 3743 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3743 | 3772 | 29 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3758 | 3764 | 6 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3759 | 3765 | 6 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3760 | 3765 | 5 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3761 | 3765 | 4 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3761 | 3764 | 3 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3762 | 3764 | 2 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3762 | 3768 | 6 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3763 | 3768 | 5 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3763 | 3763 | 0 |
| vecShotStart | (register, 0x4018, 8) | ? | — | 90 | 4654 | 4564 |
| local_e8 | (register, 0x5000, 4) | ? | — | 233 | 3711 | 3478 |
| local_e8 | (register, 0x5000, 4) | ? | — | 847 | 3705 | 2858 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3699 | 3699 | 0 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3699 | 3700 | 1 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3700 | 3735 | 35 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3734 | 3735 | 1 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3707 | 3734 | 27 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3707 | 3708 | 1 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3708 | 3709 | 1 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3709 | 3710 | 1 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3710 | 3710 | 0 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3711 | 3712 | 1 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3712 | 3733 | 21 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3713 | 3734 | 21 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3713 | 3731 | 18 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3714 | 3715 | 1 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3715 | 3716 | 1 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3716 | 3717 | 1 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3717 | 3718 | 1 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3718 | 3730 | 12 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3719 | 3730 | 11 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3719 | 3729 | 10 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3720 | 3729 | 9 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3727 | 3730 | 3 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3705 | 3706 | 1 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3706 | 3735 | 29 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3721 | 3727 | 6 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3722 | 3728 | 6 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3723 | 3728 | 5 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3724 | 3728 | 4 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3724 | 3727 | 3 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3725 | 3727 | 2 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3725 | 3731 | 6 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3726 | 3731 | 5 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | ? | — | 3726 | 3726 | 0 |
| CVar23 | (VARIABLE, 0x0, 12) | ? | — | 511 | 3776 | 3265 |
| CVar23 | (VARIABLE, 0x0, 12) | ? | — | 533 | 3856 | 3323 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3898 | 4639 | 741 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3931 | 3932 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3904 | 3931 | 27 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3904 | 3905 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3905 | 3906 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3906 | 3907 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3907 | 3908 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3908 | 3909 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3909 | 3930 | 21 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3910 | 3931 | 21 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3910 | 3928 | 18 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3911 | 3912 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3912 | 3913 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3913 | 3914 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3894 | 3914 | 20 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3895 | 3915 | 20 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3915 | 3927 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3916 | 3927 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3916 | 3926 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3917 | 3926 | 9 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3924 | 3927 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3898 | 3899 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3899 | 3900 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3900 | 3901 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3901 | 3902 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3902 | 3903 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3903 | 3932 | 29 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3918 | 3924 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3919 | 3925 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3920 | 3925 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3921 | 3925 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3921 | 3924 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3922 | 3924 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3922 | 3928 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3923 | 3928 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3923 | 3923 | 0 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4639 | 4641 | 2 |
| fStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3894 | 3895 | 1 |
| uVar17 | (register, 0x5044, 4) | ? | — | 4651 | 4710 | 59 |
| uVar18 | (register, 0x5044, 4) | ? | — | 4668 | 4715 | 47 |
| uVar15 | (register, 0x5040, 4) | ? | — | 4650 | 4708 | 58 |
| uVar16 | (register, 0x5040, 4) | ? | — | 4667 | 4714 | 47 |
| uVar21 | (register, 0x5080, 4) | ? | — | 4662 | 4712 | 50 |
| uVar22 | (register, 0x5084, 4) | ? | — | 4663 | 4713 | 50 |
| uVar19 | (register, 0x5060, 4) | ? | — | 4657 | 4709 | 52 |
| uVar20 | (register, 0x5064, 4) | ? | — | 4658 | 4711 | 53 |
| lVar10 | (register, 0x4040, 8) | ? | — | 136 | 139 | 3 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 478 | 488 | 10 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 319 | 4665 | 4346 |
| sVar8 | (unique, 0x7c800, 2) | ? | — | 627 | 3432 | 2805 |
| sVar8 | (register, 0x4040, 2) | ? | — | 570 | 4672 | 4102 |
| sVar8 | (register, 0x4040, 2) | ? | — | 3432 | 3434 | 2 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 104 | 4546 | 4442 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 297 | 2020 | 1723 |
| lVar13 | (register, 0x40d8, 8) | ? | — | 297 | 4632 | 4335 |
| lVar13 | (register, 0x40d8, 8) | ? | — | 131 | 2020 | 1889 |
| fVar14 | (register, 0x5000, 4) | ? | — | 353 | 411 | 58 |
| this_00 | (register, 0x40a8, 8) | ? | — | 761 | 4726 | 3965 |
| pCVar12 | (register, 0x40b8, 8) | ? | — | 452 | 4545 | 4093 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppHitEntity | CEntity * * | 1 |
| nWeaponType | eWeaponType | 1 |
| pColPoint | CColPoint * | 1 |
| vecShotEnd | CVector * | 1 |
| vecShotStart | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x10000197, 1) | 0x804c68 | MULTIEQUAL@0x804bb8, BOOL_NEGATE@0x804eb4 |
| bVar1 | (unique, 0x10000199, 1) | 0x804bb8 | MULTIEQUAL@0x804c68, MULTIEQUAL@0x804c68, MULTIEQUAL@0x804c68 |
| bVar1 | (unique, 0x1000019a, 1) | 0x804ba4 | MULTIEQUAL@0x804bb8 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x804ba4 | MULTIEQUAL@0x804bb8 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x804bb8 | MULTIEQUAL@0x804c68, MULTIEQUAL@0x804c68 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x804c68 | MULTIEQUAL@0x804bb8, INDIRECT@0x804ce4, MULTIEQUAL@0x804eb4, MULTIEQUAL@0x804eb4, MULTI... |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x804d64 | INDIRECT@0x804d78 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x804da0 | MULTIEQUAL@0x804d64, MULTIEQUAL@0x804eac |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x804e9c | INDIRECT@0x804ea8 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x804eac | INDIRECT@0x804eb0 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | 0x804eb4 | INDIRECT@0x804ec4 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | 0x804ba4 | MULTIEQUAL@0x804bb8 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | 0x804bb8 | INDIRECT@0x804bd8, MULTIEQUAL@0x804c68, MULTIEQUAL@0x804c68 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | 0x804c68 | MULTIEQUAL@0x804bb8, INDIRECT@0x804ce4, MULTIEQUAL@0x804eb4, MULTIEQUAL@0x804eb4, MULTI... |
| local_c0 | (stack, 0xffffffffffffff48, 8) | 0x804d64 | INDIRECT@0x804d78 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | 0x804da0 | MULTIEQUAL@0x804d64, MULTIEQUAL@0x804eac |
| local_c0 | (stack, 0xffffffffffffff48, 8) | 0x804e9c | INDIRECT@0x804ea8 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | 0x804eac | INDIRECT@0x804eb0 |
| local_c0 | (stack, 0xffffffffffffff48, 8) | 0x804eb4 | INDIRECT@0x804ec4 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x804ba4 | MULTIEQUAL@0x804bb8 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x804bb8 | INDIRECT@0x804bd8, MULTIEQUAL@0x804c68, MULTIEQUAL@0x804c68 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x804c68 | MULTIEQUAL@0x804bb8, INDIRECT@0x804ce4, MULTIEQUAL@0x804eb4, MULTIEQUAL@0x804eb4, MULTI... |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x804d64 | INDIRECT@0x804d78 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x804da0 | MULTIEQUAL@0x804d64, MULTIEQUAL@0x804eac |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x804e9c | INDIRECT@0x804ea8 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x804eac | INDIRECT@0x804eb0 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x804eb4 | INDIRECT@0x804ec4 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | 0x804ba4 | MULTIEQUAL@0x804bb8 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | 0x804bb8 | INDIRECT@0x804bd8, MULTIEQUAL@0x804c68, MULTIEQUAL@0x804c68 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | 0x804c68 | MULTIEQUAL@0x804bb8, INDIRECT@0x804ce4, MULTIEQUAL@0x804eb4, MULTIEQUAL@0x804eb4, MULTI... |
| local_e8 | (stack, 0xffffffffffffff20, 4) | 0x804d64 | INDIRECT@0x804d78 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | 0x804da0 | MULTIEQUAL@0x804d64, MULTIEQUAL@0x804eac |
| local_e8 | (stack, 0xffffffffffffff20, 4) | 0x804e9c | INDIRECT@0x804ea8 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | 0x804eac | INDIRECT@0x804eb0 |
| local_e8 | (stack, 0xffffffffffffff20, 4) | 0x804eb4 | INDIRECT@0x804ec4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x804ba4 | MULTIEQUAL@0x804bb8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x804bb8 | INDIRECT@0x804bd8, MULTIEQUAL@0x804c68, MULTIEQUAL@0x804c68 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x804c68 | MULTIEQUAL@0x804bb8, INDIRECT@0x804ce4, MULTIEQUAL@0x804eb4, MULTIEQUAL@0x804eb4, MULTI... |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x804d64 | INDIRECT@0x804d78 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x804da0 | MULTIEQUAL@0x804d64, MULTIEQUAL@0x804eac |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x804e9c | INDIRECT@0x804ea8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x804eac | INDIRECT@0x804eb0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x804eb4 | INDIRECT@0x804ec4 |
| sVar8 | (register, 0x4040, 2) | 0x804d64 | INT_SEXT@0x804d70, INT_SEXT@0x804d6c, INT_SEXT@0x804d6c, INT_ADD@0x804da4 |
| lVar13 | (register, 0x40d8, 8) | 0x804bb8 | INT_ADD@0x804bb8, INT_ADD@0x804bd0, INT_ADD@0x804bdc, INT_ADD@0x804c5c, INT_ADD@0x804c68 |

### SSA Def-Use Graph

Nodes: 231 | Edges: 591

## Decompiler AST

Nodes: 1443 | Edges: 1442

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x804b18 | — |
| block_1 | BlockNode | B1 | 0x804b60 | — |
| block_2 | BlockNode | B2 | 0x804b98 | — |
| block_3 | BlockNode | B3 | 0x804ba0 | — |
| block_4 | BlockNode | B4 | 0x804db8 | — |
| block_5 | BlockNode | B5 | 0x804e58 | — |
| block_6 | BlockNode | B6 | 0x804ba4 | — |
| block_7 | BlockNode | B7 | 0x804bb8 | — |
| block_8 | BlockNode | B8 | 0x804bc0 | — |
| block_9 | BlockNode | B9 | 0x804bc8 | — |
| block_10 | BlockNode | B10 | 0x804c5c | — |
| block_11 | BlockNode | B11 | 0x804c68 | — |
| block_12 | BlockNode | B12 | 0x804c74 | — |
| block_13 | BlockNode | B13 | 0x804c7c | — |
| block_14 | BlockNode | B14 | 0x804cb8 | — |
| block_15 | BlockNode | B15 | 0x804cd8 | — |
| block_16 | BlockNode | B16 | 0x804ce0 | — |
| block_17 | BlockNode | B17 | 0x804cfc | — |
| block_18 | BlockNode | B18 | 0x804d54 | — |
| block_19 | BlockNode | B19 | 0x804d64 | — |
| block_20 | BlockNode | B20 | 0x804d84 | — |
| block_21 | BlockNode | B21 | 0x804e68 | — |
| block_22 | BlockNode | B22 | 0x804e7c | — |
| block_23 | BlockNode | B23 | 0x804e90 | — |
| block_24 | BlockNode | B24 | 0x804e9c | — |
| block_25 | BlockNode | B25 | 0x804da0 | — |
| block_26 | BlockNode | B26 | 0x804eac | — |
| block_27 | BlockNode | B27 | 0x804eb4 | — |
| block_28 | BlockNode | B28 | 0x804eb8 | — |
| block_29 | BlockNode | B29 | 0x804ec8 | — |
| stmt_0 | StmtNode | load | 0x804b40 | 0 |
| expr_1 | ExprNode | (unique, 0x100006bf, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x804b40 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (unique, 0x100006bf, 8) | — | — |
| stmt_4 | StmtNode | load | 0x804b50 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x804b50 | 3 |
| expr_7 | ExprNode | (unique, 0x100001a7, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x804b50 | 4 |
| expr_9 | ExprNode | (unique, 0x10000437, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x804b50 | 5 |
| expr_11 | ExprNode | (unique, 0x10000527, 8) (unique, 0x10000437, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x804b50 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000527, 8), (const, 0x5a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x804b54 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 1) (unique, 0x100006c7, 1), (const, 0x7, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x804b54 | 8 |
| expr_17 | ExprNode | (unique, 0x100006c7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x804b58 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x804b5c | 10 |
| expr_21 | ExprNode | None (ram, 0x804ec8, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x804b60 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_24 | StmtNode | call | 0x804b68 | 12 |
| expr_25 | ExprNode | None (ram, 0x329990, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x804b68 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x4a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x804b68 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x4a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x804b68 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x4a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x804b68 | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x4a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x804b68 | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x4a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x804b68 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x4a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x804b68 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x4a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x804b68 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x4a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x804b70 | 21 |
| expr_43 | ExprNode | (unique, 0x100006c8, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x804b70 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006c8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x804b7c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff24, 4) (const, 0x3f800000, 4) | — | — |
| stmt_48 | StmtNode | call | 0x804b80 | 24 |
| expr_49 | ExprNode | None (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (regist... | — | — |
| stmt_50 | StmtNode | assignment | 0x804b80 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x5a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x804b80 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x5a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x804b80 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x5a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x804b80 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x5a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x804b80 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x5a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x804b80 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x5a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x804b80 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x5a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x804b80 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x5a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x804b80 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x5a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x804b88 | 34 |
| expr_69 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000017b, 4), (unique, 0x10000177, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x804b88 | 35 |
| expr_71 | ExprNode | (unique, 0x1000017b, 4) (stack, 0xfffffffffffffed4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x804b88 | 36 |
| expr_73 | ExprNode | (unique, 0x10000177, 4) (stack, 0xfffffffffffffed0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x804b8c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xfffffffffffffed8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x804b8c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xfffffffffffffec8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x804b8c | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x804b8c | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee0, 8), (const, 0x4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x804b8c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x804b8c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x100006d0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x804b8c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff5c, 4) (unique, 0x100006d4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x804b8c | 44 |
| expr_89 | ExprNode | (unique, 0x100006d0, 4) (stack, 0xfffffffffffffee0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x804b8c | 45 |
| expr_91 | ExprNode | (unique, 0x100006d4, 4) (stack, 0xfffffffffffffee4, 4) | — | — |
| stmt_92 | StmtNode | load | 0x804b90 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x804b90 | 47 |
| expr_95 | ExprNode | (unique, 0x100001c7, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x804b90 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c7, 8), (const, 0x5a0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x804b94 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x804b94 | 50 |
| expr_101 | ExprNode | None (ram, 0x804ba0, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | load | 0x804b98 | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x804b98 | 52 |
| expr_105 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x804b98 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d7, 8), (const, 0x7, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x804b9c | 54 |
| expr_109 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000016a, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x804b9c | 55 |
| expr_111 | ExprNode | None (ram, 0x804db8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x804b9c | 56 |
| expr_113 | ExprNode | (unique, 0x10000169, 1) (unique, 0x100006d8, 1), (const, 0x2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x804b9c | 57 |
| expr_115 | ExprNode | (unique, 0x1000016a, 1) (unique, 0x10000169, 1), (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x804b9c | 58 |
| expr_117 | ExprNode | (unique, 0x100006d8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x804ba0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000019d, 1) (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x804ba4 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x804ba4 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x804ba4 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x804ba4 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x804ba4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x804ba4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x804ba4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x804ba4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff48, 8) (unique, 0x10000177, 8), (stack, 0xfffffffffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x804ba4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x804ba4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x804ba4 | 70 |
| expr_141 | ExprNode | (unique, 0x1000019a, 1) (unique, 0x1000019d, 1), (unique, 0x1000019c, 1), (un... | — | — |
| stmt_142 | StmtNode | assignment | 0x804bb4 | 71 |
| expr_143 | ExprNode | (register, 0x40d8, 8) (const, 0x5a8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x804bb8 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x804bb8 | 73 |
| expr_147 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x804bb8 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x804bb8 | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x804bb8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x804bb8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x804bb8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x804bb8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x804bb8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x804bb8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x804bb8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x804bb8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x804bb8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000199, 1) (unique, 0x1000019a, 1), (unique, 0x10000197, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x804bb8 | 85 |
| expr_171 | ExprNode | (unique, 0x100001e7, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x804bb8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000457, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x804bb8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000537, 8) (unique, 0x10000457, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x804bb8 | 88 |
| expr_177 | ExprNode | (unique, 0x100005af, 8) (unique, 0x10000537, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x804bb8 | 89 |
| expr_179 | ExprNode | (unique, 0x1000060f, 8) (unique, 0x100005af, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x804bb8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000715, 8) (unique, 0x1000070d, 8), (register, 0x40d8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x804bb8 | 91 |
| expr_183 | ExprNode | (unique, 0x1000070d, 8) (unique, 0x1000060f, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x804bb8 | 92 |
| expr_185 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000715, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x804bbc | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x804bbc | 94 |
| expr_189 | ExprNode | None (ram, 0x804c68, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x804bc0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000071d, 8) (register, 0x4040, 8), (const, 0x58b, 8) | — | — |
| stmt_192 | StmtNode | load | 0x804bc0 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x804bc0 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000071d, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x804bc4 | 98 |
| expr_197 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000016c, 1), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x804bc4 | 99 |
| expr_199 | ExprNode | None (ram, 0x804c68, 1), (unique, 0x30c00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x804bc4 | 100 |
| expr_201 | ExprNode | (unique, 0x1000016b, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x804bc4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000016c, 1) (unique, 0x1000016b, 1), (const, 0x1, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x804bc8 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffecc, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x804bc8 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffec8, 4) (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x804bc8 | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffecc, 4) (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x804bcc | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffed0, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | load | 0x804bd0 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x804bd0 | 107 |
| expr_215 | ExprNode | (unique, 0x100001f7, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x804bd0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000467, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x804bd0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000547, 8) (unique, 0x10000467, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x804bd0 | 110 |
| expr_221 | ExprNode | (unique, 0x100005bf, 8) (unique, 0x10000547, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x804bd0 | 111 |
| expr_223 | ExprNode | (unique, 0x1000061f, 8) (unique, 0x100005bf, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x804bd0 | 112 |
| expr_225 | ExprNode | (unique, 0x1000072d, 8) (unique, 0x10000725, 8), (register, 0x40d8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x804bd0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000725, 8) (unique, 0x1000061f, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x804bd0 | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000072d, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x804bd4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000735, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_232 | StmtNode | load | 0x804bd4 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x804bd4 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000735, 8) | — | — |
| stmt_236 | StmtNode | call | 0x804bd8 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x804bd8 | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0xa1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x804bd8 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0xa1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x804bd8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xa1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x804bd8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xa1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x804bd8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xa1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x804bd8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xa1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x804bd8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xa1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x804bd8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xa1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x804bd8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xa1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x804bd8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xa1, 4) | — | — |
| stmt_258 | StmtNode | load | 0x804bdc | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x804bdc | 130 |
| expr_261 | ExprNode | (unique, 0x10000207, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x804bdc | 131 |
| expr_263 | ExprNode | (unique, 0x10000477, 8) (unique, 0x10000207, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x804bdc | 132 |
| expr_265 | ExprNode | (unique, 0x10000557, 8) (unique, 0x10000477, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x804bdc | 133 |
| expr_267 | ExprNode | (unique, 0x100005cf, 8) (unique, 0x10000557, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x804bdc | 134 |
| expr_269 | ExprNode | (unique, 0x1000062f, 8) (unique, 0x100005cf, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x804bdc | 135 |
| expr_271 | ExprNode | (unique, 0x10000745, 8) (unique, 0x1000073d, 8), (register, 0x40d8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x804bdc | 136 |
| expr_273 | ExprNode | (unique, 0x1000073d, 8) (unique, 0x1000062f, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x804bdc | 137 |
| expr_275 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000745, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x804be4 | 138 |
| expr_277 | ExprNode | (unique, 0x1000074d, 8) (register, 0x4040, 8), (const, 0x5a8, 8) | — | — |
| stmt_278 | StmtNode | load | 0x804be4 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x804be4 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000074d, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x804be8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000755, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | load | 0x804be8 | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x804be8 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000755, 8) | — | — |
| stmt_288 | StmtNode | call | 0x804bec | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_290 | StmtNode | assignment | 0x804bec | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0xae, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x804bec | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0xae, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x804bec | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xae, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x804bec | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xae, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x804bec | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xae, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x804bec | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xae, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x804bec | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xae, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x804bec | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xae, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x804bec | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xae, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x804bec | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xae, 4) | — | — |
| stmt_310 | StmtNode | call | 0x804bf8 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x804bf8 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0xb2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x804bf8 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0xb2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x804bf8 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xb2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x804bf8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xb2, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x804bf8 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xb2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x804bf8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xb2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x804bf8 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xb2, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x804bf8 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xb2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x804bf8 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xb2, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x804bf8 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xb2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x804bfc | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x804c00 | 167 |
| expr_335 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_336 | StmtNode | assignment | 0x804c04 | 168 |
| expr_337 | ExprNode | (unique, 0x1000075d, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x804c04 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000075d, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x804c08 | 170 |
| expr_341 | ExprNode | (unique, 0x10000765, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x804c08 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000765, 8) | — | — |
| stmt_344 | StmtNode | call | 0x804c10 | 172 |
| expr_345 | ExprNode | None (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_346 | StmtNode | assignment | 0x804c10 | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0xcc, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x804c10 | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0xcc, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x804c10 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xcc, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x804c10 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xcc, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x804c10 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xcc, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x804c10 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xcc, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x804c10 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xcc, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x804c10 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xcc, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x804c10 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xcc, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x804c10 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xcc, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x804c18 | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x804c18 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffec8, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x804c1c | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x804c20 | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x804c24 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (unique, 0x1000076d, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x804c24 | 188 |
| expr_377 | ExprNode | (unique, 0x1000076d, 4) (stack, 0xfffffffffffffed0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x804c3c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff18, 4) (unique, 0x10000771, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x804c3c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff1c, 4) (unique, 0x10000775, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x804c3c | 191 |
| expr_383 | ExprNode | (unique, 0x10000771, 4) (stack, 0xfffffffffffffec8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x804c3c | 192 |
| expr_385 | ExprNode | (unique, 0x10000775, 4) (stack, 0xfffffffffffffecc, 4) | — | — |
| stmt_386 | StmtNode | call | 0x804c40 | 193 |
| expr_387 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e4ccccd, 4), (uniqu... | — | — |
| stmt_388 | StmtNode | assignment | 0x804c40 | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x100, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x804c40 | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x100, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x804c40 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x100, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x804c40 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x100, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x804c40 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff20, 4) (register, 0x5000, 4), (const, 0x100, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x804c40 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x100, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x804c40 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x100, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x804c40 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x100, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x804c40 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x100, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x804c40 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x100, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x804c44 | 204 |
| expr_409 | ExprNode | (unique, 0x10000779, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x804c44 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000779, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x804c48 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x804c4c | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff24, 8) | — | — |
| stmt_416 | StmtNode | call | 0x804c54 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 1) (ram, 0x31a070, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_418 | StmtNode | assignment | 0x804c54 | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (const, 0x118, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x804c54 | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x118, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x804c54 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x118, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x804c54 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x118, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x804c54 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x118, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x804c54 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x118, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x804c54 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x118, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x804c54 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x118, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x804c54 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x118, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x804c54 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x118, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x804c58 | 219 |
| expr_439 | ExprNode | None (ram, 0x804c68, 1), (register, 0x4000, 1) | — | — |
| stmt_440 | StmtNode | load | 0x804c5c | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x804c5c | 221 |
| expr_443 | ExprNode | (unique, 0x10000257, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x804c5c | 222 |
| expr_445 | ExprNode | (unique, 0x10000487, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x804c5c | 223 |
| expr_447 | ExprNode | (unique, 0x10000567, 8) (unique, 0x10000487, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x804c5c | 224 |
| expr_449 | ExprNode | (unique, 0x100005df, 8) (unique, 0x10000567, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x804c5c | 225 |
| expr_451 | ExprNode | (unique, 0x1000063f, 8) (unique, 0x100005df, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x804c5c | 226 |
| expr_453 | ExprNode | (unique, 0x10000789, 8) (unique, 0x10000781, 8), (register, 0x40d8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x804c5c | 227 |
| expr_455 | ExprNode | (unique, 0x10000781, 8) (unique, 0x1000063f, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x804c5c | 228 |
| expr_457 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000789, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x804c60 | 229 |
| expr_459 | ExprNode | (unique, 0x10000198, 1) (const, 0x1, 1) | — | — |
| stmt_460 | StmtNode | store | 0x804c64 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x804c68 | 231 |
| expr_463 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x804c68 | 232 |
| expr_465 | ExprNode | (stack, 0xfffffffffffffec8, 8) (stack, 0xfffffffffffffec8, 8), (stack, 0xffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x804c68 | 233 |
| expr_467 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (stack, 0xffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x804c68 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x804b40 | (unique, 0x100006bf, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006bf, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x804b40 | (register, 0x40a8, 8) = cast((unique, 0x100006bf, 8)) | (register, 0x40a8, 8) | (unique, 0x100006bf, 8) | inferred |
| 2 | 0x804b50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x804b50 | (unique, 0x100001a7, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x804b50 | (unique, 0x10000437, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 5 | 0x804b50 | (unique, 0x10000527, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x0, 8)) | (unique, 0x10000527, 8) | (unique, 0x10000437, 8), (const, 0x0, 8) | inferred |
| 6 | 0x804b50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000527, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000527, 8), (const, 0x5a, 8) | inferred |
| 7 | 0x804b54 | (unique, 0x24300, 1) = int_and((unique, 0x100006c7, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100006c7, 1), (const, 0x7, 1) | inferred |
| 8 | 0x804b54 | (unique, 0x100006c7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006c7, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x804b58 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 10 | 0x804b5c | if ((register, 0x108, 1)) goto (ram, 0x804ec8, 1) |  | (ram, 0x804ec8, 1), (register, 0x108, 1) | inferred |
| 11 | 0x804b60 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 12 | 0x804b68 | (ram, 0x329990, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x329990, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x804b68 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x4a, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x4a, 4) | inferred |
| 14 | 0x804b68 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x4a, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x4a, 4) | inferred |
| 15 | 0x804b68 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x4a, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x4a, 4) | inferred |
| 16 | 0x804b68 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x4a, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x4a, 4) | inferred |
| 17 | 0x804b68 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x4a, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x4a, 4) | inferred |
| 18 | 0x804b68 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x4a, 4) | inferred |
| 19 | 0x804b68 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x4a, 4) | inferred |
| 20 | 0x804b68 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x4a, 4) | inferred |
| 21 | 0x804b70 | (unique, 0x100006c8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x100006c8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 22 | 0x804b70 | (unique, 0x23700, 8) = cast((unique, 0x100006c8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006c8, 8) | inferred |
| 23 | 0x804b7c | (stack, 0xffffffffffffff24, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff24, 4) | (const, 0x3f800000, 4) | inferred |
| 24 | 0x804b80 | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (r... | inferred |
| 25 | 0x804b80 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x5a, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x5a, 4) | inferred |
| 26 | 0x804b80 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x5a, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x5a, 4) | inferred |
| 27 | 0x804b80 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x5a, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x5a, 4) | inferred |
| 28 | 0x804b80 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x5a, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x5a, 4) | inferred |
| 29 | 0x804b80 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x5a, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x5a, 4) | inferred |
| 30 | 0x804b80 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x5a, 4) | inferred |
| 31 | 0x804b80 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x5a, 4) | inferred |
| 32 | 0x804b80 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x5a, 4) | inferred |
| 33 | 0x804b80 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x5a, 4) | inferred |
| 34 | 0x804b88 | (unique, 0x10000177, 8) = piece((unique, 0x1000017b, 4), (unique, 0x10000177, 4)) | (unique, 0x10000177, 8) | (unique, 0x1000017b, 4), (unique, 0x10000177, 4) | inferred |
| 35 | 0x804b88 | (unique, 0x1000017b, 4) = copy((stack, 0xfffffffffffffed4, 4)) | (unique, 0x1000017b, 4) | (stack, 0xfffffffffffffed4, 4) | inferred |
| 36 | 0x804b88 | (unique, 0x10000177, 4) = copy((stack, 0xfffffffffffffed0, 4)) | (unique, 0x10000177, 4) | (stack, 0xfffffffffffffed0, 4) | inferred |
| 37 | 0x804b8c | (stack, 0xffffffffffffff50, 8) = copy((stack, 0xfffffffffffffed8, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xfffffffffffffed8, 8) | inferred |
| 38 | 0x804b8c | (stack, 0xffffffffffffff40, 8) = copy((stack, 0xfffffffffffffec8, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xfffffffffffffec8, 8) | inferred |
| 39 | 0x804b8c | (stack, 0xfffffffffffffee0, 4) = subpiece((stack, 0xfffffffffffffee0, 8), (const, 0x0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 8), (const, 0x0, 4) | inferred |
| 40 | 0x804b8c | (stack, 0xfffffffffffffee4, 4) = subpiece((stack, 0xfffffffffffffee0, 8), (const, 0x4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee0, 8), (const, 0x4, 4) | inferred |
| 41 | 0x804b8c | (stack, 0xffffffffffffff58, 8) = piece((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 42 | 0x804b8c | (stack, 0xffffffffffffff58, 4) = copy((unique, 0x100006d0, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x100006d0, 4) | inferred |
| 43 | 0x804b8c | (stack, 0xffffffffffffff5c, 4) = copy((unique, 0x100006d4, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x100006d4, 4) | inferred |
| 44 | 0x804b8c | (unique, 0x100006d0, 4) = cast((stack, 0xfffffffffffffee0, 4)) | (unique, 0x100006d0, 4) | (stack, 0xfffffffffffffee0, 4) | inferred |
| 45 | 0x804b8c | (unique, 0x100006d4, 4) = cast((stack, 0xfffffffffffffee4, 4)) | (unique, 0x100006d4, 4) | (stack, 0xfffffffffffffee4, 4) | inferred |
| 46 | 0x804b90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x804b90 | (unique, 0x100001c7, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 48 | 0x804b90 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c7, 8), (const, 0x5a0, 8) | inferred |
| 49 | 0x804b94 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x804b94 | if ((unique, 0x31600, 1)) goto (ram, 0x804ba0, 1) |  | (ram, 0x804ba0, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x804b98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x804b98 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100001d7, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 53 | 0x804b98 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d7, 8), (const, 0x7, 8) | inferred |
| 54 | 0x804b9c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000016a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000016a, 1), (const, 0x0, 1) | inferred |
| 55 | 0x804b9c | if ((unique, 0x30c00, 1)) goto (ram, 0x804db8, 1) |  | (ram, 0x804db8, 1), (unique, 0x30c00, 1) | inferred |
| 56 | 0x804b9c | (unique, 0x10000169, 1) = int_right((unique, 0x100006d8, 1), (const, 0x2, 4)) | (unique, 0x10000169, 1) | (unique, 0x100006d8, 1), (const, 0x2, 4) | inferred |
| 57 | 0x804b9c | (unique, 0x1000016a, 1) = int_and((unique, 0x10000169, 1), (const, 0x1, 1)) | (unique, 0x1000016a, 1) | (unique, 0x10000169, 1), (const, 0x1, 1) | inferred |
| 58 | 0x804b9c | (unique, 0x100006d8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006d8, 1) | (unique, 0x4a100, 1) | inferred |
| 59 | 0x804ba0 | (unique, 0x1000019d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000019d, 1) | (const, 0x0, 1) | inferred |
| 60 | 0x804ba4 | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (st... | inferred |
| 61 | 0x804ba4 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (st... | inferred |
| 62 | 0x804ba4 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 63 | 0x804ba4 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (st... | inferred |
| 64 | 0x804ba4 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 65 | 0x804ba4 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 66 | 0x804ba4 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 67 | 0x804ba4 | (stack, 0xffffffffffffff48, 8) = phi((unique, 0x10000177, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (unique, 0x10000177, 8), (stack, 0xffffffffffffff48, 8), (stack, 0x... | inferred |
| 68 | 0x804ba4 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 69 | 0x804ba4 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 70 | 0x804ba4 | (unique, 0x1000019a, 1) = phi((unique, 0x1000019d, 1), (unique, 0x1000019c, 1), (unique, 0x1000019b, 1)) | (unique, 0x1000019a, 1) | (unique, 0x1000019d, 1), (unique, 0x1000019c, 1), (unique, 0x100001... | inferred |
| 71 | 0x804bb4 | (register, 0x40d8, 8) = copy((const, 0x5a8, 8)) | (register, 0x40d8, 8) | (const, 0x5a8, 8) | inferred |
| 72 | 0x804bb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 73 | 0x804bb8 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x804bb8 | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 75 | 0x804bb8 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4) | inferred |
| 76 | 0x804bb8 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 77 | 0x804bb8 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 78 | 0x804bb8 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 79 | 0x804bb8 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 80 | 0x804bb8 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 81 | 0x804bb8 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 82 | 0x804bb8 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 83 | 0x804bb8 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 84 | 0x804bb8 | (unique, 0x10000199, 1) = phi((unique, 0x1000019a, 1), (unique, 0x10000197, 1)) | (unique, 0x10000199, 1) | (unique, 0x1000019a, 1), (unique, 0x10000197, 1) | inferred |
| 85 | 0x804bb8 | (unique, 0x100001e7, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 86 | 0x804bb8 | (unique, 0x10000457, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 87 | 0x804bb8 | (unique, 0x10000537, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x0, 8)) | (unique, 0x10000537, 8) | (unique, 0x10000457, 8), (const, 0x0, 8) | inferred |
| 88 | 0x804bb8 | (unique, 0x100005af, 8) = ptrsub((unique, 0x10000537, 8), (const, 0x0, 8)) | (unique, 0x100005af, 8) | (unique, 0x10000537, 8), (const, 0x0, 8) | inferred |
| 89 | 0x804bb8 | (unique, 0x1000060f, 8) = ptrsub((unique, 0x100005af, 8), (const, 0x0, 8)) | (unique, 0x1000060f, 8) | (unique, 0x100005af, 8), (const, 0x0, 8) | inferred |
| 90 | 0x804bb8 | (unique, 0x10000715, 8) = (unique, 0x1000070d, 8) + (register, 0x40d8, 8) | (unique, 0x10000715, 8) | (unique, 0x1000070d, 8), (register, 0x40d8, 8) | exact |
| 91 | 0x804bb8 | (unique, 0x1000070d, 8) = cast((unique, 0x1000060f, 8)) | (unique, 0x1000070d, 8) | (unique, 0x1000060f, 8) | inferred |
| 92 | 0x804bb8 | (unique, 0xe300, 8) = cast((unique, 0x10000715, 8)) | (unique, 0xe300, 8) | (unique, 0x10000715, 8) | inferred |
| 93 | 0x804bbc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 94 | 0x804bbc | if ((unique, 0x31600, 1)) goto (ram, 0x804c68, 1) |  | (ram, 0x804c68, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x804bc0 | (unique, 0x1000071d, 8) = (register, 0x4040, 8) + (const, 0x58b, 8) | (unique, 0x1000071d, 8) | (register, 0x4040, 8), (const, 0x58b, 8) | exact |
| 96 | 0x804bc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x804bc0 | (unique, 0xbc00, 8) = cast((unique, 0x1000071d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000071d, 8) | inferred |
| 98 | 0x804bc4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000016c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000016c, 1), (const, 0x0, 1) | inferred |
| 99 | 0x804bc4 | if ((unique, 0x30c00, 1)) goto (ram, 0x804c68, 1) |  | (ram, 0x804c68, 1), (unique, 0x30c00, 1) | inferred |
| 100 | 0x804bc4 | (unique, 0x1000016b, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000016b, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 101 | 0x804bc4 | (unique, 0x1000016c, 1) = int_and((unique, 0x1000016b, 1), (const, 0x1, 1)) | (unique, 0x1000016c, 1) | (unique, 0x1000016b, 1), (const, 0x1, 1) | inferred |
| 102 | 0x804bc8 | (stack, 0xfffffffffffffec8, 8) = piece((stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 103 | 0x804bc8 | (stack, 0xfffffffffffffec8, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffec8, 4) | (const, 0x0, 4) | inferred |
| 104 | 0x804bc8 | (stack, 0xfffffffffffffecc, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffecc, 4) | (const, 0x0, 4) | inferred |
| 105 | 0x804bcc | (stack, 0xfffffffffffffed0, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffed0, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x804bd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 107 | 0x804bd0 | (unique, 0x100001f7, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 108 | 0x804bd0 | (unique, 0x10000467, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x10000467, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 109 | 0x804bd0 | (unique, 0x10000547, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x0, 8)) | (unique, 0x10000547, 8) | (unique, 0x10000467, 8), (const, 0x0, 8) | inferred |
| 110 | 0x804bd0 | (unique, 0x100005bf, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x0, 8)) | (unique, 0x100005bf, 8) | (unique, 0x10000547, 8), (const, 0x0, 8) | inferred |
| 111 | 0x804bd0 | (unique, 0x1000061f, 8) = ptrsub((unique, 0x100005bf, 8), (const, 0x0, 8)) | (unique, 0x1000061f, 8) | (unique, 0x100005bf, 8), (const, 0x0, 8) | inferred |
| 112 | 0x804bd0 | (unique, 0x1000072d, 8) = (unique, 0x10000725, 8) + (register, 0x40d8, 8) | (unique, 0x1000072d, 8) | (unique, 0x10000725, 8), (register, 0x40d8, 8) | exact |
| 113 | 0x804bd0 | (unique, 0x10000725, 8) = cast((unique, 0x1000061f, 8)) | (unique, 0x10000725, 8) | (unique, 0x1000061f, 8) | inferred |
| 114 | 0x804bd0 | (unique, 0xe300, 8) = cast((unique, 0x1000072d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000072d, 8) | inferred |
| 115 | 0x804bd4 | (unique, 0x10000735, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000735, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 116 | 0x804bd4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x804bd4 | (unique, 0xc200, 8) = cast((unique, 0x10000735, 8)) | (unique, 0xc200, 8) | (unique, 0x10000735, 8) | inferred |
| 118 | 0x804bd8 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x804bd8 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0xa1, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0xa1, 4) | inferred |
| 120 | 0x804bd8 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0xa1, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0xa1, 4) | inferred |
| 121 | 0x804bd8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xa1, 4) | inferred |
| 122 | 0x804bd8 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xa1, 4) | inferred |
| 123 | 0x804bd8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xa1, 4) | inferred |
| 124 | 0x804bd8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xa1, 4) | inferred |
| 125 | 0x804bd8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xa1, 4) | inferred |
| 126 | 0x804bd8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xa1, 4) | inferred |
| 127 | 0x804bd8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xa1, 4) | inferred |
| 128 | 0x804bd8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xa1, 4) | inferred |
| 129 | 0x804bdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 130 | 0x804bdc | (unique, 0x10000207, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 131 | 0x804bdc | (unique, 0x10000477, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (unique, 0x10000207, 8), (const, 0x0, 8) | inferred |
| 132 | 0x804bdc | (unique, 0x10000557, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x0, 8)) | (unique, 0x10000557, 8) | (unique, 0x10000477, 8), (const, 0x0, 8) | inferred |
| 133 | 0x804bdc | (unique, 0x100005cf, 8) = ptrsub((unique, 0x10000557, 8), (const, 0x0, 8)) | (unique, 0x100005cf, 8) | (unique, 0x10000557, 8), (const, 0x0, 8) | inferred |
| 134 | 0x804bdc | (unique, 0x1000062f, 8) = ptrsub((unique, 0x100005cf, 8), (const, 0x0, 8)) | (unique, 0x1000062f, 8) | (unique, 0x100005cf, 8), (const, 0x0, 8) | inferred |
| 135 | 0x804bdc | (unique, 0x10000745, 8) = (unique, 0x1000073d, 8) + (register, 0x40d8, 8) | (unique, 0x10000745, 8) | (unique, 0x1000073d, 8), (register, 0x40d8, 8) | exact |
| 136 | 0x804bdc | (unique, 0x1000073d, 8) = cast((unique, 0x1000062f, 8)) | (unique, 0x1000073d, 8) | (unique, 0x1000062f, 8) | inferred |
| 137 | 0x804bdc | (unique, 0xe300, 8) = cast((unique, 0x10000745, 8)) | (unique, 0xe300, 8) | (unique, 0x10000745, 8) | inferred |
| 138 | 0x804be4 | (unique, 0x1000074d, 8) = (register, 0x4040, 8) + (const, 0x5a8, 8) | (unique, 0x1000074d, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | exact |
| 139 | 0x804be4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x804be4 | (unique, 0xc200, 8) = cast((unique, 0x1000074d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000074d, 8) | inferred |
| 141 | 0x804be8 | (unique, 0x10000755, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000755, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 142 | 0x804be8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x804be8 | (unique, 0xc000, 8) = cast((unique, 0x10000755, 8)) | (unique, 0xc000, 8) | (unique, 0x10000755, 8) | inferred |
| 144 | 0x804bec | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 145 | 0x804bec | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0xae, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0xae, 4) | inferred |
| 146 | 0x804bec | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0xae, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0xae, 4) | inferred |
| 147 | 0x804bec | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xae, 4) | inferred |
| 148 | 0x804bec | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xae, 4) | inferred |
| 149 | 0x804bec | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xae, 4) | inferred |
| 150 | 0x804bec | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xae, 4) | inferred |
| 151 | 0x804bec | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xae, 4) | inferred |
| 152 | 0x804bec | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xae, 4) | inferred |
| 153 | 0x804bec | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xae, 4) | inferred |
| 154 | 0x804bec | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xae, 4) | inferred |
| 155 | 0x804bf8 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 156 | 0x804bf8 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0xb2, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0xb2, 4) | inferred |
| 157 | 0x804bf8 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0xb2, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0xb2, 4) | inferred |
| 158 | 0x804bf8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xb2, 4) | inferred |
| 159 | 0x804bf8 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xb2, 4) | inferred |
| 160 | 0x804bf8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xb2, 4) | inferred |
| 161 | 0x804bf8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xb2, 4) | inferred |
| 162 | 0x804bf8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xb2, 4) | inferred |
| 163 | 0x804bf8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xb2, 4) | inferred |
| 164 | 0x804bf8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xb2, 4) | inferred |
| 165 | 0x804bf8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xb2, 4) | inferred |
| 166 | 0x804bfc | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 167 | 0x804c00 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 168 | 0x804c04 | (unique, 0x1000075d, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x1000075d, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 169 | 0x804c04 | (unique, 0x23700, 8) = cast((unique, 0x1000075d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000075d, 8) | inferred |
| 170 | 0x804c08 | (unique, 0x10000765, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x10000765, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 171 | 0x804c08 | (unique, 0x23700, 8) = cast((unique, 0x10000765, 8)) | (unique, 0x23700, 8) | (unique, 0x10000765, 8) | inferred |
| 172 | 0x804c10 | (ram, 0x331990, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4), (unique, 0x24100, 8)) |  | (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 173 | 0x804c10 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0xcc, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0xcc, 4) | inferred |
| 174 | 0x804c10 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0xcc, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0xcc, 4) | inferred |
| 175 | 0x804c10 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xcc, 4) | inferred |
| 176 | 0x804c10 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xcc, 4) | inferred |
| 177 | 0x804c10 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xcc, 4) | inferred |
| 178 | 0x804c10 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xcc, 4) | inferred |
| 179 | 0x804c10 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xcc, 4) | inferred |
| 180 | 0x804c10 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xcc, 4) | inferred |
| 181 | 0x804c10 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xcc, 4) | inferred |
| 182 | 0x804c10 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xcc, 4) | inferred |
| 183 | 0x804c18 | (stack, 0xfffffffffffffec8, 4) = subpiece((stack, 0xfffffffffffffec8, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 8), (const, 0x0, 8) | inferred |
| 184 | 0x804c18 | (stack, 0xfffffffffffffecc, 4) = subpiece((stack, 0xfffffffffffffec8, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffec8, 8), (const, 0x4, 8) | inferred |
| 185 | 0x804c1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 186 | 0x804c20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 187 | 0x804c24 | (register, 0x5000, 4) = float_add((unique, 0x1000076d, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (unique, 0x1000076d, 4), (const, 0x3dcccccd, 4) | inferred |
| 188 | 0x804c24 | (unique, 0x1000076d, 4) = cast((stack, 0xfffffffffffffed0, 4)) | (unique, 0x1000076d, 4) | (stack, 0xfffffffffffffed0, 4) | inferred |
| 189 | 0x804c3c | (stack, 0xffffffffffffff18, 4) = copy((unique, 0x10000771, 4)) | (stack, 0xffffffffffffff18, 4) | (unique, 0x10000771, 4) | inferred |
| 190 | 0x804c3c | (stack, 0xffffffffffffff1c, 4) = copy((unique, 0x10000775, 4)) | (stack, 0xffffffffffffff1c, 4) | (unique, 0x10000775, 4) | inferred |
| 191 | 0x804c3c | (unique, 0x10000771, 4) = cast((stack, 0xfffffffffffffec8, 4)) | (unique, 0x10000771, 4) | (stack, 0xfffffffffffffec8, 4) | inferred |
| 192 | 0x804c3c | (unique, 0x10000775, 4) = cast((stack, 0xfffffffffffffecc, 4)) | (unique, 0x10000775, 4) | (stack, 0xfffffffffffffecc, 4) | inferred |
| 193 | 0x804c40 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (const, 0x3e4ccccd, 4), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x9, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x3e4ccccd, 4), (... | inferred |
| 194 | 0x804c40 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x100, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x100, 4) | inferred |
| 195 | 0x804c40 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x100, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x100, 4) | inferred |
| 196 | 0x804c40 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x100, 4) | inferred |
| 197 | 0x804c40 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x100, 4) | inferred |
| 198 | 0x804c40 | (stack, 0xffffffffffffff20, 4) = indirect((register, 0x5000, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff20, 4) | (register, 0x5000, 4), (const, 0x100, 4) | inferred |
| 199 | 0x804c40 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x100, 4) | inferred |
| 200 | 0x804c40 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x100, 4) | inferred |
| 201 | 0x804c40 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x100, 4) | inferred |
| 202 | 0x804c40 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x100, 4) | inferred |
| 203 | 0x804c40 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x100, 4) | inferred |
| 204 | 0x804c44 | (unique, 0x10000779, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x10000779, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 205 | 0x804c44 | (unique, 0x23700, 8) = cast((unique, 0x10000779, 8)) | (unique, 0x23700, 8) | (unique, 0x10000779, 8) | inferred |
| 206 | 0x804c48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 207 | 0x804c4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff24, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff24, 8) | inferred |
| 208 | 0x804c54 | (register, 0x4000, 1) = (ram, 0x31a070, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x31a070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 209 | 0x804c54 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x118, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x118, 4) | inferred |
| 210 | 0x804c54 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x118, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x118, 4) | inferred |
| 211 | 0x804c54 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x118, 4) | inferred |
| 212 | 0x804c54 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x118, 4) | inferred |
| 213 | 0x804c54 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x118, 4) | inferred |
| 214 | 0x804c54 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x118, 4) | inferred |
| 215 | 0x804c54 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x118, 4) | inferred |
| 216 | 0x804c54 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x118, 4) | inferred |
| 217 | 0x804c54 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x118, 4) | inferred |
| 218 | 0x804c54 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x118, 4) | inferred |
| 219 | 0x804c58 | if ((register, 0x4000, 1)) goto (ram, 0x804c68, 1) |  | (ram, 0x804c68, 1), (register, 0x4000, 1) | inferred |
| 220 | 0x804c5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 221 | 0x804c5c | (unique, 0x10000257, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 222 | 0x804c5c | (unique, 0x10000487, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x10000487, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 223 | 0x804c5c | (unique, 0x10000567, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x0, 8)) | (unique, 0x10000567, 8) | (unique, 0x10000487, 8), (const, 0x0, 8) | inferred |
| 224 | 0x804c5c | (unique, 0x100005df, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x0, 8)) | (unique, 0x100005df, 8) | (unique, 0x10000567, 8), (const, 0x0, 8) | inferred |
| 225 | 0x804c5c | (unique, 0x1000063f, 8) = ptrsub((unique, 0x100005df, 8), (const, 0x0, 8)) | (unique, 0x1000063f, 8) | (unique, 0x100005df, 8), (const, 0x0, 8) | inferred |
| 226 | 0x804c5c | (unique, 0x10000789, 8) = (unique, 0x10000781, 8) + (register, 0x40d8, 8) | (unique, 0x10000789, 8) | (unique, 0x10000781, 8), (register, 0x40d8, 8) | exact |
| 227 | 0x804c5c | (unique, 0x10000781, 8) = cast((unique, 0x1000063f, 8)) | (unique, 0x10000781, 8) | (unique, 0x1000063f, 8) | inferred |
| 228 | 0x804c5c | (unique, 0xe300, 8) = cast((unique, 0x10000789, 8)) | (unique, 0xe300, 8) | (unique, 0x10000789, 8) | inferred |
| 229 | 0x804c60 | (unique, 0x10000198, 1) = copy((const, 0x1, 1)) | (unique, 0x10000198, 1) | (const, 0x1, 1) | inferred |
| 230 | 0x804c64 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 231 | 0x804c68 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | exact |
| 232 | 0x804c68 | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8), (st... | inferred |
| 233 | 0x804c68 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (st... | inferred |
| 234 | 0x804c68 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 235 | 0x804c68 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (st... | inferred |
| 236 | 0x804c68 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 237 | 0x804c68 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 238 | 0x804c68 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 239 | 0x804c68 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 240 | 0x804c68 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 241 | 0x804c68 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 242 | 0x804c68 | (unique, 0x10000197, 1) = phi((unique, 0x10000199, 1), (unique, 0x10000199, 1), (unique, 0x10000199, 1), (unique, 0x10000198, 1)) | (unique, 0x10000197, 1) | (unique, 0x10000199, 1), (unique, 0x10000199, 1), (unique, 0x100001... | inferred |
| 243 | 0x804c6c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x5e8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x5e8, 8) | inferred |
| 244 | 0x804c70 | if ((register, 0x108, 1)) goto (ram, 0x804bb8, 1) |  | (ram, 0x804bb8, 1), (register, 0x108, 1) | inferred |
| 245 | 0x804c74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 246 | 0x804c74 | (unique, 0x10000267, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 247 | 0x804c74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (unique, 0x10000267, 8), (const, 0x734, 8) | inferred |
| 248 | 0x804c78 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 249 | 0x804c78 | if ((unique, 0x31300, 1)) goto (ram, 0x804eb4, 1) |  | (ram, 0x804eb4, 1), (unique, 0x31300, 1) | inferred |
| 250 | 0x804c7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x804c7c | (unique, 0x10000277, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 252 | 0x804c7c | (unique, 0x1000049f, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x1000049f, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 253 | 0x804c7c | (unique, 0x10000577, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x0, 8)) | (unique, 0x10000577, 8) | (unique, 0x1000049f, 8), (const, 0x0, 8) | inferred |
| 254 | 0x804c7c | (unique, 0x100005ef, 8) = ptrsub((unique, 0x10000577, 8), (const, 0x0, 8)) | (unique, 0x100005ef, 8) | (unique, 0x10000577, 8), (const, 0x0, 8) | inferred |
| 255 | 0x804c7c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ef, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ef, 8), (const, 0x18, 8) | inferred |
| 256 | 0x804c80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004af, 8) | exact |
| 257 | 0x804c80 | (unique, 0x10000287, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 258 | 0x804c80 | (unique, 0x100004af, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 259 | 0x804c84 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004b7, 8) | exact |
| 260 | 0x804c84 | (unique, 0x1000028f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 261 | 0x804c84 | (unique, 0x100004b7, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x100004b7, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 262 | 0x804c88 | (unique, 0x1000065f, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000065f, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 263 | 0x804c88 | (unique, 0x10000667, 8) = ptrsub((unique, 0x1000065f, 8), (const, 0x4, 8)) | (unique, 0x10000667, 8) | (unique, 0x1000065f, 8), (const, 0x4, 8) | inferred |
| 264 | 0x804c88 | (unique, 0x1000066f, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000066f, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 265 | 0x804c88 | (unique, 0x10000677, 8) = ptrsub((unique, 0x1000066f, 8), (const, 0x8, 8)) | (unique, 0x10000677, 8) | (unique, 0x1000066f, 8), (const, 0x8, 8) | inferred |
| 266 | 0x804c88 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000667, 8) | exact |
| 267 | 0x804c88 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000677, 8) | exact |
| 268 | 0x804c8c | (unique, 0x1000067f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000067f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 269 | 0x804c8c | (unique, 0x10000687, 8) = ptrsub((unique, 0x1000067f, 8), (const, 0x4, 8)) | (unique, 0x10000687, 8) | (unique, 0x1000067f, 8), (const, 0x4, 8) | inferred |
| 270 | 0x804c8c | (unique, 0x1000068f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000068f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 271 | 0x804c8c | (unique, 0x10000697, 8) = ptrsub((unique, 0x1000068f, 8), (const, 0x8, 8)) | (unique, 0x10000697, 8) | (unique, 0x1000068f, 8), (const, 0x8, 8) | inferred |
| 272 | 0x804c8c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000687, 8) | exact |
| 273 | 0x804c8c | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000697, 8) | exact |
| 274 | 0x804c90 | (unique, 0x1000069f, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000069f, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 275 | 0x804c90 | (unique, 0x100006a7, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100006a7, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 276 | 0x804c90 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000069f, 8) | exact |
| 277 | 0x804c90 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x100006a7, 8) | exact |
| 278 | 0x804c94 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 279 | 0x804c94 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 280 | 0x804c98 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 281 | 0x804c9c | (register, 0x5020, 4) = float_sub((unique, 0x10000791, 4), (unique, 0x10000795, 4)) | (register, 0x5020, 4) | (unique, 0x10000791, 4), (unique, 0x10000795, 4) | inferred |
| 282 | 0x804c9c | (register, 0x5024, 4) = float_sub((unique, 0x10000799, 4), (unique, 0x1000079d, 4)) | (register, 0x5024, 4) | (unique, 0x10000799, 4), (unique, 0x1000079d, 4) | inferred |
| 283 | 0x804c9c | (unique, 0x10000791, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000791, 4) | (register, 0x5040, 4) | inferred |
| 284 | 0x804c9c | (unique, 0x10000795, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000795, 4) | (register, 0x5060, 4) | inferred |
| 285 | 0x804c9c | (unique, 0x10000799, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000799, 4) | (register, 0x5044, 4) | inferred |
| 286 | 0x804c9c | (unique, 0x1000079d, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000079d, 4) | (register, 0x5064, 4) | inferred |
| 287 | 0x804ca0 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (unique, 0x100007a1, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x100007a1, 4) | inferred |
| 288 | 0x804ca0 | (register, 0x5044, 4) = float_mult((register, 0x5024, 4), (unique, 0x100007a5, 4)) | (register, 0x5044, 4) | (register, 0x5024, 4), (unique, 0x100007a5, 4) | inferred |
| 289 | 0x804ca0 | (unique, 0x100007a1, 4) = cast((register, 0x5080, 4)) | (unique, 0x100007a1, 4) | (register, 0x5080, 4) | inferred |
| 290 | 0x804ca0 | (unique, 0x100007a5, 4) = cast((register, 0x5084, 4)) | (unique, 0x100007a5, 4) | (register, 0x5084, 4) | inferred |
| 291 | 0x804ca4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 292 | 0x804ca4 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 293 | 0x804cac | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5044, 4) | inferred |
| 294 | 0x804cb0 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 295 | 0x804cb4 | if ((register, 0x100, 1)) goto (ram, 0x804eb4, 1) |  | (ram, 0x804eb4, 1), (register, 0x100, 1) | inferred |
| 296 | 0x804cb8 | (unique, 0x100006af, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x100006af, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 297 | 0x804cb8 | (unique, 0x100006b7, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100006b7, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 298 | 0x804cb8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100006af, 8) | exact |
| 299 | 0x804cb8 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100006b7, 8) | exact |
| 300 | 0x804cbc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 301 | 0x804cbc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 302 | 0x804cc0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (unique, 0x100007a9, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x100007a9, 4) | inferred |
| 303 | 0x804cc0 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (unique, 0x100007ad, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x100007ad, 4) | inferred |
| 304 | 0x804cc0 | (unique, 0x100007a9, 4) = cast((register, 0x5040, 4)) | (unique, 0x100007a9, 4) | (register, 0x5040, 4) | inferred |
| 305 | 0x804cc0 | (unique, 0x100007ad, 4) = cast((register, 0x5044, 4)) | (unique, 0x100007ad, 4) | (register, 0x5044, 4) | inferred |
| 306 | 0x804cc4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 307 | 0x804cc4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 308 | 0x804ccc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 309 | 0x804cd4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 310 | 0x804cd4 | if ((unique, 0x2b00, 1)) goto (ram, 0x804ce0, 1) |  | (ram, 0x804ce0, 1), (unique, 0x2b00, 1) | inferred |
| 311 | 0x804cd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 312 | 0x804cd8 | (unique, 0x100002d7, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 313 | 0x804cd8 | (unique, 0x100004cf, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x568, 8)) | (unique, 0x100004cf, 8) | (unique, 0x100002d7, 8), (const, 0x568, 8) | inferred |
| 314 | 0x804cd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004cf, 8), (const, 0x1, 8) | inferred |
| 315 | 0x804cdc | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000016e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000016e, 1), (const, 0x0, 1) | inferred |
| 316 | 0x804cdc | if ((unique, 0x30c00, 1)) goto (ram, 0x804eb4, 1) |  | (ram, 0x804eb4, 1), (unique, 0x30c00, 1) | inferred |
| 317 | 0x804cdc | (unique, 0x1000016d, 1) = int_right((unique, 0x100007b1, 1), (const, 0x2, 4)) | (unique, 0x1000016d, 1) | (unique, 0x100007b1, 1), (const, 0x2, 4) | inferred |
| 318 | 0x804cdc | (unique, 0x1000016e, 1) = int_and((unique, 0x1000016d, 1), (const, 0x1, 1)) | (unique, 0x1000016e, 1) | (unique, 0x1000016d, 1), (const, 0x1, 1) | inferred |
| 319 | 0x804cdc | (unique, 0x100007b1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100007b1, 1) | (unique, 0x4a100, 1) | inferred |
| 320 | 0x804ce4 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x100007b2, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x100007b2, 8) | inferred |
| 321 | 0x804ce4 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x1c1, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x1c1, 4) | inferred |
| 322 | 0x804ce4 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x1c1, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x1c1, 4) | inferred |
| 323 | 0x804ce4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1c1, 4) | inferred |
| 324 | 0x804ce4 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1c1, 4) | inferred |
| 325 | 0x804ce4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1c1, 4) | inferred |
| 326 | 0x804ce4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1c1, 4) | inferred |
| 327 | 0x804ce4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1c1, 4) | inferred |
| 328 | 0x804ce4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1c1, 4) | inferred |
| 329 | 0x804ce4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1c1, 4) | inferred |
| 330 | 0x804ce4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1c1, 4) | inferred |
| 331 | 0x804ce4 | (unique, 0x100007b2, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100007b2, 8) | (register, 0x40a8, 8) | inferred |
| 332 | 0x804cec | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 333 | 0x804cec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 334 | 0x804cf0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 335 | 0x804cf0 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 336 | 0x804cf8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 337 | 0x804cf8 | if ((unique, 0x2400, 1)) goto (ram, 0x804eb4, 1) |  | (ram, 0x804eb4, 1), (unique, 0x2400, 1) | inferred |
| 338 | 0x804cfc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 339 | 0x804cfc | (unique, 0x100002f7, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 340 | 0x804cfc | (unique, 0x100004df, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x100004df, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 341 | 0x804cfc | (unique, 0x1000058f, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x0, 8)) | (unique, 0x1000058f, 8) | (unique, 0x100004df, 8), (const, 0x0, 8) | inferred |
| 342 | 0x804cfc | (unique, 0x100005ff, 8) = ptrsub((unique, 0x1000058f, 8), (const, 0x0, 8)) | (unique, 0x100005ff, 8) | (unique, 0x1000058f, 8), (const, 0x0, 8) | inferred |
| 343 | 0x804cfc | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ff, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ff, 8), (const, 0x18, 8) | inferred |
| 344 | 0x804d00 | (unique, 0x100007ba, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x100007ba, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 345 | 0x804d00 | (unique, 0x23700, 8) = cast((unique, 0x100007ba, 8)) | (unique, 0x23700, 8) | (unique, 0x100007ba, 8) | inferred |
| 346 | 0x804d04 | (register, 0x4000, 8) = (ram, 0x328dc0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x328dc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 347 | 0x804d04 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x1de, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x1de, 4) | inferred |
| 348 | 0x804d04 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x1de, 4) | inferred |
| 349 | 0x804d04 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1de, 4) | inferred |
| 350 | 0x804d04 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1de, 4) | inferred |
| 351 | 0x804d04 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1de, 4) | inferred |
| 352 | 0x804d04 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1de, 4) | inferred |
| 353 | 0x804d04 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1de, 4) | inferred |
| 354 | 0x804d04 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1de, 4) | inferred |
| 355 | 0x804d04 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1de, 4) | inferred |
| 356 | 0x804d04 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1de, 4) | inferred |
| 357 | 0x804d04 | (stack, 0xffffffffffffff4c, 4) = subpiece((stack, 0xffffffffffffff48, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff48, 8), (const, 0x4, 4) | inferred |
| 358 | 0x804d0c | (unique, 0x100007c2, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x100007c2, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 359 | 0x804d0c | (unique, 0x23700, 8) = cast((unique, 0x100007c2, 8)) | (unique, 0x23700, 8) | (unique, 0x100007c2, 8) | inferred |
| 360 | 0x804d10 | (ram, 0x320cc0, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 361 | 0x804d10 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x1e8, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x1e8, 4) | inferred |
| 362 | 0x804d10 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x1e8, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x1e8, 4) | inferred |
| 363 | 0x804d10 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1e8, 4) | inferred |
| 364 | 0x804d10 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1e8, 4) | inferred |
| 365 | 0x804d10 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1e8, 4) | inferred |
| 366 | 0x804d10 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1e8, 4) | inferred |
| 367 | 0x804d10 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1e8, 4) | inferred |
| 368 | 0x804d10 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1e8, 4) | inferred |
| 369 | 0x804d10 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1e8, 4) | inferred |
| 370 | 0x804d10 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1e8, 4) | inferred |
| 371 | 0x804d14 | (unique, 0x100007ca, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x100007ca, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 372 | 0x804d14 | (unique, 0x23700, 8) = cast((unique, 0x100007ca, 8)) | (unique, 0x23700, 8) | (unique, 0x100007ca, 8) | inferred |
| 373 | 0x804d18 | (unique, 0x100007d2, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x100007d2, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 374 | 0x804d18 | (unique, 0x23700, 8) = cast((unique, 0x100007d2, 8)) | (unique, 0x23700, 8) | (unique, 0x100007d2, 8) | inferred |
| 375 | 0x804d20 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 376 | 0x804d20 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 377 | 0x804d20 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x1ff, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x1ff, 4) | inferred |
| 378 | 0x804d20 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x1ff, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x1ff, 4) | inferred |
| 379 | 0x804d20 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1ff, 4) | inferred |
| 380 | 0x804d20 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1ff, 4) | inferred |
| 381 | 0x804d20 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1ff, 4) | inferred |
| 382 | 0x804d20 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1ff, 4) | inferred |
| 383 | 0x804d20 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1ff, 4) | inferred |
| 384 | 0x804d20 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1ff, 4) | inferred |
| 385 | 0x804d20 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1ff, 4) | inferred |
| 386 | 0x804d20 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1ff, 4) | inferred |
| 387 | 0x804d24 | (unique, 0x100004ef, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x100004ef, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 388 | 0x804d24 | (unique, 0x100007da, 8) = ptradd((unique, 0x100004ef, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x100007da, 8) | (unique, 0x100004ef, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 389 | 0x804d24 | (unique, 0x23700, 8) = cast((unique, 0x100007da, 8)) | (unique, 0x23700, 8) | (unique, 0x100007da, 8) | inferred |
| 390 | 0x804d28 | (unique, 0x100007e2, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x100007e2, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 391 | 0x804d28 | (unique, 0x23700, 8) = cast((unique, 0x100007e2, 8)) | (unique, 0x23700, 8) | (unique, 0x100007e2, 8) | inferred |
| 392 | 0x804d2c | (stack, 0xffffffffffffff40, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff40, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 393 | 0x804d30 | (stack, 0xffffffffffffff48, 8) = piece((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 394 | 0x804d30 | (stack, 0xffffffffffffff48, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5040, 4) | inferred |
| 395 | 0x804d34 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 396 | 0x804d34 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 397 | 0x804d34 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x215, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x215, 4) | inferred |
| 398 | 0x804d34 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x215, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x215, 4) | inferred |
| 399 | 0x804d34 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x215, 4) | inferred |
| 400 | 0x804d34 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x215, 4) | inferred |
| 401 | 0x804d34 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x215, 4) | inferred |
| 402 | 0x804d34 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x215, 4) | inferred |
| 403 | 0x804d34 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x215, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x215, 4) | inferred |
| 404 | 0x804d34 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x215, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x215, 4) | inferred |
| 405 | 0x804d34 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x215, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x215, 4) | inferred |
| 406 | 0x804d34 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x215, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x215, 4) | inferred |
| 407 | 0x804d3c | (stack, 0xffffffffffffff50, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff50, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 408 | 0x804d40 | (stack, 0xffffffffffffff5c, 4) = subpiece((stack, 0xffffffffffffff58, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff58, 8), (const, 0x4, 8) | inferred |
| 409 | 0x804d40 | (stack, 0xffffffffffffff58, 8) = piece((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 410 | 0x804d40 | (stack, 0xffffffffffffff58, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5040, 4) | inferred |
| 411 | 0x804d44 | (ram, 0x319d70, 8)((register, 0x4000, 8)) |  | (ram, 0x319d70, 8), (register, 0x4000, 8) | inferred |
| 412 | 0x804d44 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x21e, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x21e, 4) | inferred |
| 413 | 0x804d44 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x21e, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x21e, 4) | inferred |
| 414 | 0x804d44 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x21e, 4) | inferred |
| 415 | 0x804d44 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x21e, 4) | inferred |
| 416 | 0x804d44 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x21e, 4) | inferred |
| 417 | 0x804d44 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x21e, 4) | inferred |
| 418 | 0x804d44 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x21e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x21e, 4) | inferred |
| 419 | 0x804d44 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x21e, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x21e, 4) | inferred |
| 420 | 0x804d44 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x21e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x21e, 4) | inferred |
| 421 | 0x804d44 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x21e, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x21e, 4) | inferred |
| 422 | 0x804d48 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 423 | 0x804d48 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 424 | 0x804d50 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 425 | 0x804d50 | if ((unique, 0x2400, 1)) goto (ram, 0x804eac, 1) |  | (ram, 0x804eac, 1), (unique, 0x2400, 1) | inferred |
| 426 | 0x804d5c | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 427 | 0x804d64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 428 | 0x804d64 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (unique, 0x7c800, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (unique, 0x7c800, 2) | inferred |
| 429 | 0x804d64 | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 430 | 0x804d64 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4) | inferred |
| 431 | 0x804d64 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 432 | 0x804d64 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 433 | 0x804d64 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 434 | 0x804d64 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 435 | 0x804d64 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 436 | 0x804d64 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 437 | 0x804d64 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 438 | 0x804d64 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 439 | 0x804d64 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x28, 8) | inferred |
| 440 | 0x804d6c | (register, 0x40c8, 8) = int_sext((register, 0x4040, 2)) | (register, 0x40c8, 8) | (register, 0x4040, 2) | inferred |
| 441 | 0x804d6c | (register, 0x40c8, 8) = int_sext((register, 0x4040, 2)) | (register, 0x40c8, 8) | (register, 0x4040, 2) | inferred |
| 442 | 0x804d70 | (unique, 0xb500, 8) = int_sext((register, 0x4040, 2)) | (unique, 0xb500, 8) | (register, 0x4040, 2) | inferred |
| 443 | 0x804d74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 444 | 0x804d74 | (unique, 0x1000034f, 8) = ptradd((register, 0x4048, 8), (unique, 0xb500, 8), (const, 0x10, 8)) | (unique, 0x1000034f, 8) | (register, 0x4048, 8), (unique, 0xb500, 8), (const, 0x10, 8) | inferred |
| 445 | 0x804d74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000034f, 8), (const, 0xc, 8) | inferred |
| 446 | 0x804d78 | (register, 0x4000, 1) = (ram, 0x31e0a0, 8)((unique, 0x1000019f, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31e0a0, 8), (unique, 0x1000019f, 8), (register, 0x4008, 4) | inferred |
| 447 | 0x804d78 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 448 | 0x804d78 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x248, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x248, 4) | inferred |
| 449 | 0x804d78 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x248, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x248, 4) | inferred |
| 450 | 0x804d78 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x248, 4) | inferred |
| 451 | 0x804d78 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x248, 4) | inferred |
| 452 | 0x804d78 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x248, 4) | inferred |
| 453 | 0x804d78 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x248, 4) | inferred |
| 454 | 0x804d78 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x248, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x248, 4) | inferred |
| 455 | 0x804d78 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x248, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x248, 4) | inferred |
| 456 | 0x804d78 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x248, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x248, 4) | inferred |
| 457 | 0x804d78 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x248, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x248, 4) | inferred |
| 458 | 0x804d78 | (unique, 0x1000019f, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x1000019f, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 459 | 0x804d80 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 460 | 0x804d80 | if ((unique, 0x31500, 1)) goto (ram, 0x804da0, 1) |  | (ram, 0x804da0, 1), (unique, 0x31500, 1) | inferred |
| 461 | 0x804d84 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 462 | 0x804d84 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 463 | 0x804d84 | (unique, 0xef00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x40b8, 8), (const, 0x28, 8) | inferred |
| 464 | 0x804d84 | (unique, 0x48500, 8) = ptrsub((register, 0x40b8, 8), (const, 0x30, 8)) | (unique, 0x48500, 8) | (register, 0x40b8, 8), (const, 0x30, 8) | inferred |
| 465 | 0x804d88 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 466 | 0x804d88 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 467 | 0x804d8c | (unique, 0x100007ea, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x100007ea, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 468 | 0x804d8c | (unique, 0x23700, 8) = cast((unique, 0x100007ea, 8)) | (unique, 0x23700, 8) | (unique, 0x100007ea, 8) | inferred |
| 469 | 0x804d90 | (unique, 0x24100, 8) = ptradd((unique, 0x48400, 8), (register, 0x40c8, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x48400, 8), (register, 0x40c8, 8), (const, 0x10, 8) | inferred |
| 470 | 0x804d94 | (register, 0x4018, 8) = ptradd((unique, 0x48700, 8), (register, 0x40c8, 8), (const, 0x14, 8)) | (register, 0x4018, 8) | (unique, 0x48700, 8), (register, 0x40c8, 8), (const, 0x14, 8) | inferred |
| 471 | 0x804d98 | (register, 0x4000, 1) = (ram, 0x31dff0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x31dff0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 472 | 0x804d98 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x267, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x267, 4) | inferred |
| 473 | 0x804d98 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x267, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x267, 4) | inferred |
| 474 | 0x804d98 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x267, 4) | inferred |
| 475 | 0x804d98 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x267, 4) | inferred |
| 476 | 0x804d98 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x267, 4) | inferred |
| 477 | 0x804d98 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x267, 4) | inferred |
| 478 | 0x804d98 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x267, 4) | inferred |
| 479 | 0x804d98 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x267, 4) | inferred |
| 480 | 0x804d98 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x267, 4) | inferred |
| 481 | 0x804d98 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x267, 4) | inferred |
| 482 | 0x804d9c | if ((register, 0x4000, 1)) goto (ram, 0x804e68, 1) |  | (ram, 0x804e68, 1), (register, 0x4000, 1) | inferred |
| 483 | 0x804da0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 484 | 0x804da0 | (stack, 0xfffffffffffffec8, 8) = phi((stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (stack, 0xfffffffffffffec8, 8) | inferred |
| 485 | 0x804da0 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4) | inferred |
| 486 | 0x804da0 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 487 | 0x804da0 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 488 | 0x804da0 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 489 | 0x804da0 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 490 | 0x804da0 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 491 | 0x804da0 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 492 | 0x804da0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 493 | 0x804da0 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 494 | 0x804da0 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 495 | 0x804da4 | (unique, 0x7c800, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 496 | 0x804db0 | (unique, 0x2400, 1) = int_sless((unique, 0x7c800, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | inferred |
| 497 | 0x804db0 | if ((unique, 0x2400, 1)) goto (ram, 0x804d64, 1) |  | (ram, 0x804d64, 1), (unique, 0x2400, 1) | inferred |
| 498 | 0x804db8 | (stack, 0xfffffffffffffec8, 8) = piece((stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 499 | 0x804db8 | (stack, 0xfffffffffffffec8, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffec8, 4) | (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -312 | local_138 | undefined1[16] | local | 0 | 0 | 0 |
| -296 | local_128 | undefined1[16] | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x804b18\n0x804b5c"]
    BB1["Block 1\n0x804b60\n0x804b94"]
    BB2["Block 2\n0x804b98\n0x804b9c"]
    BB3["Block 3\n0x804ba0\n0x804ba0"]
    BB4["Block 4\n0x804db8\n0x804e54"]
    BB5["Block 5\n0x804e58\n0x804e64"]
    BB6["Block 6\n0x804ba4\n0x804bb4"]
    BB7["Block 7\n0x804bb8\n0x804bbc"]
    BB8["Block 8\n0x804bc0\n0x804bc4"]
    BB9["Block 9\n0x804bc8\n0x804c58"]
    BB10["Block 10\n0x804c5c\n0x804c64"]
    BB11["Block 11\n0x804c68\n0x804c70"]
    BB12["Block 12\n0x804c74\n0x804c78"]
    BB13["Block 13\n0x804c7c\n0x804cb4"]
    BB14["Block 14\n0x804cb8\n0x804cd4"]
    BB15["Block 15\n0x804cd8\n0x804cdc"]
    BB16["Block 16\n0x804ce0\n0x804cf8"]
    BB17["Block 17\n0x804cfc\n0x804d50"]
    BB18["Block 18\n0x804d54\n0x804d60"]
    BB19["Block 19\n0x804d64\n0x804d80"]
    BB20["Block 20\n0x804d84\n0x804d9c"]
    BB21["Block 21\n0x804e68\n0x804e78"]
    BB22["Block 22\n0x804e7c\n0x804e8c"]
    BB23["Block 23\n0x804e90\n0x804e98"]
    BB24["Block 24\n0x804e9c\n0x804ea8"]
    BB25["Block 25\n0x804da0\n0x804db0"]
    BB26["Block 26\n0x804eac\n0x804eb0"]
    BB27["Block 27\n0x804eb4\n0x804eb4"]
    BB28["Block 28\n0x804eb8\n0x804ec4"]
    BB29["Block 29\n0x804ec8\n0x804ee8"]
    BB0 -->|"branch false"| BB29
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"branch false"| BB27
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB27
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB27
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB19
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x804b18 | 0x804b5c | 0 | 2 |
| 1 | 0x804b60 | 0x804b94 | 1 | 2 |
| 2 | 0x804b98 | 0x804b9c | 1 | 2 |
| 3 | 0x804ba0 | 0x804ba0 | 2 | 1 |
| 4 | 0x804db8 | 0x804e54 | 1 | 2 |
| 5 | 0x804e58 | 0x804e64 | 1 | 1 |
| 6 | 0x804ba4 | 0x804bb4 | 3 | 1 |
| 7 | 0x804bb8 | 0x804bbc | 2 | 2 |
| 8 | 0x804bc0 | 0x804bc4 | 1 | 2 |
| 9 | 0x804bc8 | 0x804c58 | 1 | 2 |
| 10 | 0x804c5c | 0x804c64 | 1 | 1 |
| 11 | 0x804c68 | 0x804c70 | 4 | 2 |
| 12 | 0x804c74 | 0x804c78 | 1 | 2 |
| 13 | 0x804c7c | 0x804cb4 | 1 | 2 |
| 14 | 0x804cb8 | 0x804cd4 | 1 | 2 |
| 15 | 0x804cd8 | 0x804cdc | 1 | 2 |
| 16 | 0x804ce0 | 0x804cf8 | 2 | 2 |
| 17 | 0x804cfc | 0x804d50 | 1 | 2 |
| 18 | 0x804d54 | 0x804d60 | 1 | 1 |
| 19 | 0x804d64 | 0x804d80 | 2 | 2 |
| 20 | 0x804d84 | 0x804d9c | 1 | 2 |
| 21 | 0x804e68 | 0x804e78 | 1 | 2 |
| 22 | 0x804e7c | 0x804e8c | 1 | 2 |
| 23 | 0x804e90 | 0x804e98 | 1 | 1 |
| 24 | 0x804e9c | 0x804ea8 | 2 | 1 |
| 25 | 0x804da0 | 0x804db0 | 2 | 2 |
| 26 | 0x804eac | 0x804eb0 | 4 | 1 |
| 27 | 0x804eb4 | 0x804eb4 | 5 | 2 |
| 28 | 0x804eb8 | 0x804ec4 | 1 | 1 |
| 29 | 0x804ec8 | 0x804ee8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x804b18\n0x804b5f"]
    BB1["Block 1\n0x804b60\n0x804b97"]
    BB2["Block 2\n0x804b98\n0x804b9f"]
    BB3["Block 3\n0x804ba0\n0x804ba3"]
    BB4["Block 4\n0x804ba4\n0x804bb7"]
    BB5["Block 5\n0x804bb8\n0x804bbf"]
    BB6["Block 6\n0x804bc0\n0x804bc7"]
    BB7["Block 7\n0x804bc8\n0x804c5b"]
    BB8["Block 8\n0x804c5c\n0x804c67"]
    BB9["Block 9\n0x804c68\n0x804c73"]
    BB10["Block 10\n0x804c74\n0x804c7b"]
    BB11["Block 11\n0x804c7c\n0x804cb7"]
    BB12["Block 12\n0x804cb8\n0x804cd7"]
    BB13["Block 13\n0x804cd8\n0x804cdf"]
    BB14["Block 14\n0x804ce0\n0x804cfb"]
    BB15["Block 15\n0x804cfc\n0x804d53"]
    BB16["Block 16\n0x804d54\n0x804d63"]
    BB17["Block 17\n0x804d64\n0x804d83"]
    BB18["Block 18\n0x804d84\n0x804d9f"]
    BB19["Block 19\n0x804da0\n0x804db3"]
    BB20["Block 20\n0x804db4\n0x804db7"]
    BB21["Block 21\n0x804db8\n0x804e57"]
    BB22["Block 22\n0x804e58\n0x804e67"]
    BB23["Block 23\n0x804e68\n0x804e7b"]
    BB24["Block 24\n0x804e7c\n0x804e8f"]
    BB25["Block 25\n0x804e90\n0x804e9b"]
    BB26["Block 26\n0x804e9c\n0x804eab"]
    BB27["Block 27\n0x804eac\n0x804eb3"]
    BB28["Block 28\n0x804eb4\n0x804eb7"]
    BB29["Block 29\n0x804eb8\n0x804ec7"]
    BB30["Block 30\n0x804ec8\n0x804eeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB30
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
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
    BB10 -->|"CONDITIONAL JUMP"| BB28
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB28
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB28
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB28
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB27
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB17
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB27
    BB21 -->|"CONDITIONAL JUMP"| BB4
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB4
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x804b18 | 0x804b5f | 18 |
| 1 | 0x804b60 | 0x804b97 | 14 |
| 2 | 0x804b98 | 0x804b9f | 2 |
| 3 | 0x804ba0 | 0x804ba3 | 1 |
| 4 | 0x804ba4 | 0x804bb7 | 5 |
| 5 | 0x804bb8 | 0x804bbf | 2 |
| 6 | 0x804bc0 | 0x804bc7 | 2 |
| 7 | 0x804bc8 | 0x804c5b | 37 |
| 8 | 0x804c5c | 0x804c67 | 3 |
| 9 | 0x804c68 | 0x804c73 | 3 |
| 10 | 0x804c74 | 0x804c7b | 2 |
| 11 | 0x804c7c | 0x804cb7 | 15 |
| 12 | 0x804cb8 | 0x804cd7 | 8 |
| 13 | 0x804cd8 | 0x804cdf | 2 |
| 14 | 0x804ce0 | 0x804cfb | 7 |
| 15 | 0x804cfc | 0x804d53 | 22 |
| 16 | 0x804d54 | 0x804d63 | 4 |
| 17 | 0x804d64 | 0x804d83 | 8 |
| 18 | 0x804d84 | 0x804d9f | 7 |
| 19 | 0x804da0 | 0x804db3 | 5 |
| 20 | 0x804db4 | 0x804db7 | 1 |
| 21 | 0x804db8 | 0x804e57 | 40 |
| 22 | 0x804e58 | 0x804e67 | 4 |
| 23 | 0x804e68 | 0x804e7b | 5 |
| 24 | 0x804e7c | 0x804e8f | 5 |
| 25 | 0x804e90 | 0x804e9b | 3 |
| 26 | 0x804e9c | 0x804eab | 4 |
| 27 | 0x804eac | 0x804eb3 | 2 |
| 28 | 0x804eb4 | 0x804eb7 | 1 |
| 29 | 0x804eb8 | 0x804ec7 | 4 |
| 30 | 0x804ec8 | 0x804eeb | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 19 | 25 |
| 17 | 26 |
| 12 | 27 |
| 27 | 28 |
| 0 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ppHitEntity | CEntity * * |
| parameter | nWeaponType | eWeaponType |
| parameter | pColPoint | CColPoint * |
| parameter | vecShotEnd | CVector * |
| parameter | vecShotStart | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329990, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x31a070, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x328dc0, 8) |
| call_arg | callee: (ram, 0x320cc0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x319d70, 8) |
| call_arg | callee: (ram, 0x31e0a0, 8) |
| call_arg | callee: (ram, 0x31dff0, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x31a070, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31ecf0, 8) |
| call_arg | callee: (ram, 0x32d100, 8) |
| call_arg | callee: (ram, 0x31ecf0, 8) |
| call_arg | callee: (ram, 0x3288f0, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| global_write | addr: (register, 0x4000, 8) |

## Call Graph

```mermaid
flowchart LR
    CheckForShootingVehicleOccupant["CheckForShootingVehicleOccupant"]
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> CheckForShootingVehicleOccupant
    CheckForShootingVehicleOccupant_caller["CheckForShootingVehicleOccupant"]
    CheckForShootingVehicleOccupant_caller --> CheckForShootingVehicleOccupant
    FireM16_1stPerson_caller["FireM16_1stPerson"]
    FireM16_1stPerson_caller --> CheckForShootingVehicleOccupant
    operator__callee["operator="]
    CheckForShootingVehicleOccupant -->|"call"| operator__callee
    CColLine_callee["CColLine"]
    CheckForShootingVehicleOccupant -->|"call"| CColLine_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    CheckForShootingVehicleOccupant -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    CheckForShootingVehicleOccupant -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    CheckForShootingVehicleOccupant -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    CheckForShootingVehicleOccupant -->|"call"| RwV3dTransformPoints_callee
    Set_callee["Set"]
    CheckForShootingVehicleOccupant -->|"call"| Set_callee
    ProcessLineSphere_callee["ProcessLineSphere"]
    CheckForShootingVehicleOccupant -->|"call"| ProcessLineSphere_callee
    GetColModel_callee["GetColModel"]
    CheckForShootingVehicleOccupant -->|"call"| GetColModel_callee
    Invert_callee["Invert"]
    CheckForShootingVehicleOccupant -->|"call"| Invert_callee
    CMatrix_callee["CMatrix"]
    CheckForShootingVehicleOccupant -->|"call"| CMatrix_callee
    operator__callee["operator*"]
    CheckForShootingVehicleOccupant -->|"call"| operator__callee
    operator__callee["operator*"]
    CheckForShootingVehicleOccupant -->|"call"| operator__callee
    CalculateTrianglePlanes_callee["CalculateTrianglePlanes"]
    CheckForShootingVehicleOccupant -->|"call"| CalculateTrianglePlanes_callee
    IsGlass_callee["IsGlass"]
    CheckForShootingVehicleOccupant -->|"call"| IsGlass_callee
    TestLineTriangle_callee["TestLineTriangle"]
    CheckForShootingVehicleOccupant -->|"call"| TestLineTriangle_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    CheckForShootingVehicleOccupant -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    CheckForShootingVehicleOccupant -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    CheckForShootingVehicleOccupant -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    CheckForShootingVehicleOccupant -->|"call"| RwV3dTransformPoints_callee
    Set_callee["Set"]
    CheckForShootingVehicleOccupant -->|"call"| Set_callee
    ProcessLineSphere_callee["ProcessLineSphere"]
    CheckForShootingVehicleOccupant -->|"call"| ProcessLineSphere_callee
    ProgressPanelDamage_callee["ProgressPanelDamage"]
    CheckForShootingVehicleOccupant -->|"call"| ProgressPanelDamage_callee
    GetPanelStatus_callee["GetPanelStatus"]
    CheckForShootingVehicleOccupant -->|"call"| GetPanelStatus_callee
    ProgressPanelDamage_callee["ProgressPanelDamage"]
    CheckForShootingVehicleOccupant -->|"call"| ProgressPanelDamage_callee
    SetPanelDamage_callee["SetPanelDamage"]
    CheckForShootingVehicleOccupant -->|"call"| SetPanelDamage_callee
    _CMatrix_callee["~CMatrix"]
    CheckForShootingVehicleOccupant -->|"call"| _CMatrix_callee
    operator__callee["operator="]
    CheckForShootingVehicleOccupant -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `CheckForShootingVehicleOccupant` | `CWeapon` | `0x32c760` |
| `FireM16_1stPerson` | `CWeapon` | `0x802e54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator=` | `CColPoint` | `0x329990` | `0x804b68` | No | Yes | operator= |
| `CColLine` | `CColLine` | `0x3281a0` | `0x804b80` | No | Yes | CColLine |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x804bd8` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x804bec` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x804bf8` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x804c10` | No | Yes | RwV3dTransformPoints |
| `Set` | `CColSphere` | `0x32b450` | `0x804c40` | No | Yes | Set |
| `ProcessLineSphere` | `CCollision` | `0x31a070` | `0x804c54` | No | Yes | ProcessLineSphere |
| `GetColModel` | `CEntity` | `0x324040` | `0x804ce4` | No | Yes | GetColModel |
| `Invert` | `—` | `0x328dc0` | `0x804d04` | No | Yes | Invert |
| `CMatrix` | `CMatrix` | `0x320cc0` | `0x804d10` | No | Yes | CMatrix |
| `operator*` | `—` | `0x3272a0` | `0x804d20` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x804d34` | No | Yes | operator* |
| `CalculateTrianglePlanes` | `CCollision` | `0x319d70` | `0x804d44` | No | Yes | CalculateTrianglePlanes |
| `IsGlass` | `SurfaceInfos_c` | `0x31e0a0` | `0x804d78` | No | Yes | IsGlass |
| `TestLineTriangle` | `CCollision` | `0x31dff0` | `0x804d98` | No | Yes | TestLineTriangle |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x804dc4` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x804dd8` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x804de4` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x804dfc` | No | Yes | RwV3dTransformPoints |
| `Set` | `CColSphere` | `0x32b450` | `0x804e38` | No | Yes | Set |
| `ProcessLineSphere` | `CCollision` | `0x31a070` | `0x804e4c` | No | Yes | ProcessLineSphere |
| `ProgressPanelDamage` | `CDamageManager` | `0x31ecf0` | `0x804e74` | No | Yes | ProgressPanelDamage |
| `GetPanelStatus` | `CDamageManager` | `0x32d100` | `0x804e84` | No | Yes | GetPanelStatus |
| `ProgressPanelDamage` | `CDamageManager` | `0x31ecf0` | `0x804e98` | No | Yes | ProgressPanelDamage |
| `SetPanelDamage` | `CAutomobile` | `0x3288f0` | `0x804ea8` | No | Yes | SetPanelDamage |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x804eb0` | No | Yes | ~CMatrix |
| `operator=` | `CColPoint` | `0x329990` | `0x804ec4` | No | Yes | operator= |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947460` | — | — | DATA | No | Yes |
| `0x32c76c` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | COMPUTED_CALL | Yes | Yes |
| `0x887b28` | — | — | INDIRECTION | No | Yes |
| `0x9101e8` | — | — | DATA | No | Yes |
| `0x802650` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802fc4` | CWeapon::FireM16_1stPerson | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

