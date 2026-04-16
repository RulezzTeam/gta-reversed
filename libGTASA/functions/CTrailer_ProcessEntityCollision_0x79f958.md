# Function: `ProcessEntityCollision`

> **Qualified Name:** `CTrailer::ProcessEntityCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79f958` |
| **Signature** | `int32 ProcessEntityCollision(CTrailer * this, CEntity * pEntity, CColPoint * aColPoints)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CTrailer` |
| **Class** | `CTrailer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 246 |
| **Body Range** | `0x79f958` .. `0x79fd2f` |

## Function Metadata

**Comment:**

Trailer.cpp:687
DWARF DIE: 11838e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 ProcessEntityCollision(CTrailer * this, CEntity * pEntity, CColPoint * aColPoints)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79f958
 * Qualified namespace: CTrailer
 * Class / struct (namespace): CTrailer
 * Signature: int32 ProcessEntityCollision(CTrailer * this, CEntity * pEntity, CColPoint * aColPoints)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessEntityCollision @ 0x31fb10 | CAutomobile
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: ProcessColModels @ 0x32f9d0 | CCollision
 * CALLEE: operator= @ 0x329990 | CColPoint
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: AddCollisionRecord @ 0x31ca00 | CPhysical
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CColModel * | CColModel
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 * TYPE: CEntity * * | CEntity
 * TYPE: float * | float
 * TYPE: byte | byte
 * TYPE: ulong | ulong
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CColPoint * | CColPoint
 * TYPE: CTrailer * | CTrailer
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: typedef int16 sword | typedef int16 sword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Trailer.cpp:687
   DWARF DIE: 11838e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 ProcessEntityCollision(CTrailer * this, CEntity * pEntity,
   CColPoint * aColPoints) */

int32 __thiscall
CTrailer::ProcessEntityCollision(CTrailer *this,CEntity *pEntity,CColPoint *aColPoints)

{
  CEntity **ppAddress;
  float *pfVar1;
  byte bVar2;
  ulong uVar3;
  CSimpleTransform *pCVar4;
  int32 iVar5;
  CColModel *pCVar6;
  CColModel *pCVar7;
  CFlags CVar8;
  int iVar9;
  CMatrix *pCVar10;
  long lVar11;
  CMatrix *matB;
  long lVar12;
  CCollisionData *pCVar13;
  int16 iVar14;
  long lVar15;
  int16 iVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  CColPoint aCStack_198 [4];
  CColPoint CStack_e8;
  CColPoint CStack_bc;
  undefined1[16] local_90;
  undefined8 uStack_88;
  float local_80;
  float local_7c;
  
  if (this->m_fSupportExtension != -1000.0) {
    if (((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info & 0xf8)
        != 0x10) {
      (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags =
           (CVehicleFlags)
           ((ulong)(this->super_CAutomobile).super_CVehicle.m_nVehicleFlags | 0x1000000);
    }
                    /* Begin: lexical_block_1
                       Unresolved local var: float[6] aWheelRatios@[DW_OP_fbreg: -128]
                       Unresolved local var: CColPoint[6] aWheelColPoints@[DW_OP_breg31(sp): +8]
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: int32 nNoOfWheelCollisions@[???]
                       Unresolved local var: int32 nNoOfCollisions@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: int32 nNoOfTris@[???]
                       Unresolved local var: int32 nOtherNoOfTris@[???] */
    pCVar6 = CEntity::GetColModel((CEntity *)this);
    uStack_88 = *(undefined8 *)((this->super_CAutomobile).m_aWheelRatios + 2);
    local_90 = *(undefined8 *)(this->super_CAutomobile).m_aWheelRatios;
    pCVar13 = pCVar6->m_pColData;
    local_80 = this->m_aSupportRatios[0];
    local_7c = this->m_aSupportRatios[1];
    if ((((this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags.field_0x1 & 0x90
         ) != 0) || (((byte)pEntity->m_info & 6) == 2)) {
      (pCVar13->field_3).m_nNoOfLines = '\0';
    }
    if (((this->super_CAutomobile).super_CVehicle.m_pTowingVehicle == (CVehicle *)pEntity) ||
       ((this->super_CAutomobile).super_CVehicle.m_pVehicleBeingTowed == (CVehicle *)pEntity)) {
      iVar14 = pCVar13->m_nNoOfTriangles;
      pCVar13->m_nNoOfTriangles = 0;
      pCVar7 = CEntity::GetColModel(pEntity);
      iVar16 = pCVar7->m_pColData->m_nNoOfTriangles;
      pCVar7 = CEntity::GetColModel(pEntity);
      pCVar7->m_pColData->m_nNoOfTriangles = 0;
    }
    else {
      iVar14 = -1;
      iVar16 = -1;
    }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    matB = (pEntity->super_CPlaceable).m_pMat;
    pCVar10 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
              super_CPlaceable.m_pMat;
    if (matB == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
      matB = (pEntity->super_CPlaceable).m_pMat;
    }
    pCVar7 = CEntity::GetColModel(pEntity);
    iVar5 = CCollision::ProcessColModels
                      (pCVar10,pCVar6,matB,pCVar7,aColPoints,aCStack_198,(float *)&local_90,false);
    if (-1 < iVar14) {
      pCVar13->m_nNoOfTriangles = iVar14;
    }
    if (-1 < iVar16) {
      pCVar6 = CEntity::GetColModel(pEntity);
      pCVar6->m_pColData->m_nNoOfTriangles = iVar16;
    }
    if ((pCVar13->field_3).m_nNoOfLines == '\0') {
      iVar9 = 0;
      (pCVar13->field_3).m_nNoOfLines = '\x06';
    }
    else {
      lVar11 = 0;
      lVar12 = 0;
      iVar9 = 0;
      lVar15 = 0xb08;
      lVar17 = 0xb28;
      do {
                    /* Begin: lexical_block_1_7
                       Unresolved local var: int32 i@[???] */
        fVar18 = *(float *)((long)&local_90 + lVar12 * 4);
        if ((fVar18 < 1.0) && (fVar18 < (this->super_CAutomobile).m_aWheelRatios[lVar12])) {
          (this->super_CAutomobile).m_aWheelRatios[lVar12] = fVar18;
          iVar9 = iVar9 + 1;
          CColPoint::operator=
                    ((CColPoint *)
                     ((long)&(this->super_CAutomobile).m_aWheelColPoints[0].m_vecPosition.
                             super_RwV3d.x + lVar11),
                     (CColPoint *)((long)&aCStack_198[0].m_vecPosition.super_RwV3d.x + lVar11));
          (this->super_CAutomobile).super_CVehicle.m_storedCollisionLighting[lVar12] =
               (&(this->super_CAutomobile).m_aWheelColPoints[0].m_dataB.m_lighting)[lVar11];
          bVar2 = (byte)pEntity->m_info & 7;
          if ((bVar2 == 4) || (bVar2 == 2)) {
            ppAddress = (CEntity **)
                        ((long)&(this->super_CAutomobile).super_CVehicle.super_CPhysical.
                                super_CEntity.super_CPlaceable._vptr_CPlaceable + lVar15);
            *ppAddress = pEntity;
            CEntity::RegisterReference(pEntity,ppAddress);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar10 = (pEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar18 = *(float *)((long)&(this->super_CAutomobile).m_aWheelColPoints[0].m_vecPosition.
                                       super_RwV3d.y + lVar11);
            fVar20 = *(float *)((long)&(this->super_CAutomobile).m_aWheelColPoints[0].m_vecPosition.
                                       super_RwV3d.z + lVar11);
            pCVar4 = &(pEntity->super_CPlaceable).m_transform;
            if (pCVar10 != (CMatrix *)0x0) {
              pCVar4 = (CSimpleTransform *)&pCVar10->tx;
            }
            fVar19 = (pCVar4->m_translate).super_RwV3d.y;
            fVar21 = (pCVar4->m_translate).super_RwV3d.z;
            pfVar1 = (float *)((long)&(this->super_CAutomobile).super_CVehicle.super_CPhysical.
                                      super_CEntity.super_CPlaceable._vptr_CPlaceable + lVar17);
            *pfVar1 = *(float *)((long)&(this->super_CAutomobile).m_aWheelColPoints[0].m_vecPosition
                                        .super_RwV3d.x + lVar11) -
                      (pCVar4->m_translate).super_RwV3d.x;
            pfVar1[1] = fVar18 - fVar19;
            pfVar1[2] = fVar20 - fVar21;
          }
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
          (this->super_CAutomobile).super_CVehicle.super_CPhysical.
          m_LastMaterialToHaveBeenStandingOn =
               (&(this->super_CAutomobile).m_aWheelColPoints[0].m_dataB.m_nSurfaceType)[lVar11];
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
          if (((byte)pEntity->m_info & 7) == 1) {
            (this->super_CAutomobile).super_CVehicle.pEntityWeAreOnForVisibilityCheck = pEntity;
            CVar8 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nFlags;
            uVar3 = (ulong)CVar8 & 0x3fffffff | ((ulong)pEntity->m_nFlags >> 0x1e & 1) << 0x1e;
            (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nFlags =
                 (CFlags)((ulong)CVar8 & 0xffffffff80000000 | uVar3);
            (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nFlags =
                 (CFlags)((ulong)CVar8 & 0xffffffff00000000 |
                         uVar3 | ((ulong)pEntity->m_nFlags >> 0x1f & 1) << 0x1f);
          }
        }
        lVar11 = lVar11 + 0x2c;
        lVar12 = lVar12 + 1;
        lVar15 = lVar15 + 8;
        lVar17 = lVar17 + 0xc;
      } while (lVar11 != 0xb0);
                    /* Begin: lexical_block_1_8
                       Unresolved local var: int i@[???] */
      if ((local_80 < 1.0) && (local_80 < this->m_aSupportRatios[0])) {
        iVar9 = iVar9 + 1;
        this->m_aSupportRatios[0] = local_80;
        CColPoint::operator=(this->m_aSupportColPoints,&CStack_e8);
      }
      if ((local_7c < 1.0) && (local_7c < this->m_aSupportRatios[1])) {
        iVar9 = iVar9 + 1;
        this->m_aSupportRatios[1] = local_7c;
        CColPoint::operator=(this->m_aSupportColPoints + 1,&CStack_bc);
      }
    }
    if ((0 < iVar5) || (0 < iVar9)) {
      CPhysical::AddCollisionRecord((CPhysical *)this,pEntity);
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
      if (((byte)pEntity->m_info & 7) != 1) {
        CPhysical::AddCollisionRecord((CPhysical *)pEntity,(CEntity *)this);
      }
      if ((0 < iVar5) &&
         ((bVar2 = (byte)pEntity->m_info & 7, bVar2 == 1 ||
          ((bVar2 == 4 &&
           ((*(byte *)((long)&pEntity[1].super_CPlaceable._vptr_CPlaceable + 4) >> 2 & 1) != 0))))))
      {
                    /* Begin: inline void SetHasHitWall(CEntity * this, bool bHitWall) */
        (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nFlags =
             (CFlags)((ulong)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                             m_nFlags | 0x1000);
      }
    }
    return iVar5;
  }
  iVar5 = CAutomobile::ProcessEntityCollision(&this->super_CAutomobile,pEntity,aColPoints);
  return iVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79f984` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x79f984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x79f994` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0xc47a0000, 4)` | Floating-point inequality comparison |
| 3 | `0x79f998` | **CBRANCH** | `` | `(ram, 0x79f9cc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4 | `0x79f9c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fb10, 8), (unique, 0x10000c3a, 8), (register, 0x4008, 8), (...` | Direct function call |
| 5 | `0x79f9c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x79f9c8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 7 | `0x79f9c8` | **PTRSUB** | `(unique, 0x10000c3a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x79f9cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x79f9cc` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x79f9cc` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x79f9cc` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(unique, 0x10000605, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x79f9cc` | **PTRSUB** | `(unique, 0x10000a29, 8)` | `(unique, 0x10000889, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x79f9cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a29, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x79f9d0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000c42, 1), (const, 0xf8, 1)` | Bitwise AND |
| 15 | `0x79f9d0` | **CAST** | `(unique, 0x10000c42, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 16 | `0x79f9d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 17 | `0x79f9d8` | **CBRANCH** | `` | `(ram, 0x79f9e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x79f9dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x79f9dc` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x79f9dc` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x79f9dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000615, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x79f9e0` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000c43, 8), (const, 0x1000000, 8)` | Bitwise OR |
| 23 | `0x79f9e0` | **CAST** | `(unique, 0x10000c43, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 24 | `0x79f9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c4b, 8)` | Store value to memory address |
| 25 | `0x79f9e4` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x79f9e4` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x79f9e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000625, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x79f9e4` | **CAST** | `(unique, 0x10000c4b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 29 | `0x79f9ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000c53, 8)` | Direct function call |
| 30 | `0x79f9ec` | **CAST** | `(unique, 0x10000c53, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 31 | `0x79f9f0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c5b, 8)` | Load value from memory address |
| 32 | `0x79f9f0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c63, 8)` | Load value from memory address |
| 33 | `0x79f9f0` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x79f9f0` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x79f9f0` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100001f8, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x79f9f0` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(unique, 0x10000208, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x79f9f0` | **PTRADD** | `(unique, 0x10000087, 8)` | `(unique, 0x1000063d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x79f9f0` | **CAST** | `(unique, 0x10000c5b, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 39 | `0x79f9f0` | **CAST** | `(unique, 0x10000c63, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 40 | `0x79f9f8` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x79f9f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x79fa04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x79fa04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x79fa0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x79fa0c` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0xc20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x79fa0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000228, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x79fa14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x79fa14` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x79fa14` | **PTRSUB** | `(unique, 0x10000655, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x79fa14` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0x10000655, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x79fa14` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(unique, 0x100008b1, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x79fa14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a39, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x79fa18` | **INT_AND** | `(unique, 0x1000015e, 1)` | `(unique, 0x4a100, 1), (const, 0x90, 1)` | Bitwise AND |
| 54 | `0x79fa1c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000015e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 55 | `0x79fa1c` | **CBRANCH** | `` | `(ram, 0x79fa30, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 56 | `0x79fa20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x79fa20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x79fa24` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000c6b, 1), (const, 0x6, 1)` | Bitwise AND |
| 59 | `0x79fa24` | **CAST** | `(unique, 0x10000c6b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 60 | `0x79fa28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 61 | `0x79fa2c` | **CBRANCH** | `` | `(ram, 0x79fa34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x79fa30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c6c, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x79fa30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x79fa30` | **PTRSUB** | `(unique, 0x10000c6c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x79fa34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x79fa34` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x79fa34` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x79fa34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000665, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x79fa38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000c74, 8)` | Integer equality comparison (==) |
| 70 | `0x79fa38` | **CAST** | `(unique, 0x10000c74, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 71 | `0x79fa3c` | **CBRANCH** | `` | `(ram, 0x79fa58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x79fa40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x79fa40` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x79fa40` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x79fa40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000675, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x79fa44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000c7c, 8)` | Integer equality comparison (==) |
| 77 | `0x79fa44` | **CAST** | `(unique, 0x10000c7c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 78 | `0x79fa48` | **CBRANCH** | `` | `(ram, 0x79fa58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x79fa4c` | **COPY** | `(register, 0x40d0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 80 | `0x79fa50` | **COPY** | `(register, 0x40d8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 81 | `0x79fa54` | **BRANCH** | `` | `(ram, 0x79fa80, 1)` | Unconditional jump to target address |
| 82 | `0x79fa58` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 83 | `0x79fa58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x79fa60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 85 | `0x79fa60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x79fa64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4008, 8)` | Direct function call |
| 87 | `0x79fa64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x5000, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x79fa64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x5008, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x79fa64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x48f00, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x79fa64` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x48f00, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x79fa68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x79fa68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x79fa70` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 94 | `0x79fa70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x79fa74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4008, 8)` | Direct function call |
| 96 | `0x79fa74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x79fa74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x79fa74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x79fa74` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x79fa78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x79fa78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x79fa7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 103 | `0x79fa7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x79fa80` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x79fa80` | **MULTIEQUAL** | `(register, 0x40d0, 2)` | `(register, 0x40d0, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x79fa80` | **MULTIEQUAL** | `(register, 0x40d8, 2)` | `(register, 0x40d8, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x79fa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x79fa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x79fa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x79fa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x79fa80` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x79fa80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x79fa84` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x79fa84` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x79fa84` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x79fa84` | **PTRSUB** | `(unique, 0x100008d1, 8)` | `(unique, 0x1000068d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x79fa84` | **PTRSUB** | `(unique, 0x10000a49, 8)` | `(unique, 0x100008d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x79fa84` | **PTRSUB** | `(unique, 0x10000b59, 8)` | `(unique, 0x10000a49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x79fa84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b59, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x79fa88` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 121 | `0x79fa88` | **CBRANCH** | `` | `(ram, 0x79faa4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 122 | `0x79fa90` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000c84, 8)` | Direct function call |
| 123 | `0x79fa90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x79fa90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x79fa90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x79fa90` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x79fa90` | **PTRSUB** | `(unique, 0x10000c84, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x79fa94` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x79fa94` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x79fa94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x79fa98` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x79fa98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x79fa9c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 134 | `0x79fa9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x79fa9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x79fa9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x79fa9c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x79faa0` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x79faa0` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x79faa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x79faa4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x79faa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x79faa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x79faa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x79faa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x79faa8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4008, 8)` | Direct function call |
| 147 | `0x79faa8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x79faa8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x79faa8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x79faa8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x79fab0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x79fab4` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x79facc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f9d0, 8), (register, 0x40b8, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 154 | `0x79facc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x79facc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x79facc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x79facc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x79facc` | **CAST** | `(unique, 0x10000c8c, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 159 | `0x79fad4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (register, 0x40d0, 2)` | Signed integer less-than (<) |
| 160 | `0x79fad4` | **CBRANCH** | `` | `(ram, 0x79fadc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x79fad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40d0, 2)` | Store value to memory address |
| 162 | `0x79fad8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x79fadc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (register, 0x40d8, 2)` | Signed integer less-than (<) |
| 164 | `0x79fadc` | **CBRANCH** | `` | `(ram, 0x79faf0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 165 | `0x79fae4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4008, 8)` | Direct function call |
| 166 | `0x79fae4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x79fae4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x79fae4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x79fae4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x79fae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x79fae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x79faec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40d8, 2)` | Store value to memory address |
| 173 | `0x79faec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x79faf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c94, 8)` | Load value from memory address |
| 175 | `0x79faf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x79faf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x79faf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x79faf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x79faf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x79faf0` | **PTRSUB** | `(unique, 0x10000c94, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x79faf4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 182 | `0x79faf4` | **CBRANCH** | `` | `(ram, 0x79fc90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 183 | `0x79faf8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 184 | `0x79fafc` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 185 | `0x79fb00` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 186 | `0x79fb04` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x79fb04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000328, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x79fb08` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0xb08, 8)` | Direct copy/assignment of a value |
| 189 | `0x79fb0c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0xb28, 8)` | Direct copy/assignment of a value |
| 190 | `0x79fb1c` | **INT_MULT** | `(unique, 0x1a5900, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer multiplication |
| 191 | `0x79fb1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 192 | `0x79fb1c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x79fb1c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x79fb1c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x79fb1c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x79fb1c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x79fb1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x79fb1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x79fb1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x79fb1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x79fb1c` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x79fb1c` | **INT_ADD** | `(unique, 0x10000cac, 8)` | `(unique, 0x10000ca4, 8), (unique, 0x1a5900, 8)` | Integer addition |
| 203 | `0x79fb1c` | **CAST** | `(unique, 0x10000ca4, 8)` | `(unique, 0x10000348, 8)` | Type cast without changing bit representation |
| 204 | `0x79fb1c` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000cac, 8)` | Type cast without changing bit representation |
| 205 | `0x79fb20` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 206 | `0x79fb24` | **CBRANCH** | `` | `(ram, 0x79fc08, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 207 | `0x79fb2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 208 | `0x79fb2c` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x79fb2c` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(unique, 0x10000378, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x79fb2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006c5, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x79fb30` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 212 | `0x79fb34` | **CBRANCH** | `` | `(ram, 0x79fc08, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 213 | `0x79fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 214 | `0x79fb38` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x79fb38` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(unique, 0x10000388, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x79fb38` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006dd, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x79fb44` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x79fb44` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x79fb44` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(unique, 0x100006ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x79fb44` | **PTRSUB** | `(unique, 0x10000a59, 8)` | `(unique, 0x100008f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x79fb44` | **INT_ADD** | `(unique, 0x10000cbc, 8)` | `(unique, 0x10000cb4, 8), (register, 0x40b8, 8)` | Integer addition |
| 222 | `0x79fb44` | **CAST** | `(unique, 0x10000cb4, 8)` | `(unique, 0x10000a59, 8)` | Type cast without changing bit representation |
| 223 | `0x79fb44` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000cbc, 8)` | Type cast without changing bit representation |
| 224 | `0x79fb48` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x79fb48` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(unique, 0x100003e0, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x79fb48` | **PTRSUB** | `(unique, 0x10000901, 8)` | `(unique, 0x10000705, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x79fb48` | **PTRSUB** | `(unique, 0x10000a69, 8)` | `(unique, 0x10000901, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x79fb48` | **PTRSUB** | `(unique, 0x10000b69, 8)` | `(unique, 0x10000a69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x79fb48` | **INT_ADD** | `(unique, 0x10000ccc, 8)` | `(unique, 0x10000cc4, 8), (register, 0x40b8, 8)` | Integer addition |
| 230 | `0x79fb48` | **CAST** | `(unique, 0x10000cc4, 8)` | `(unique, 0x10000b69, 8)` | Type cast without changing bit representation |
| 231 | `0x79fb48` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000ccc, 8)` | Type cast without changing bit representation |
| 232 | `0x79fb4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 233 | `0x79fb50` | **CALL** | `` | `(ram, 0x329990, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Direct function call |
| 234 | `0x79fb50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x79fb50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x79fb50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x79fb50` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x79fb54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 239 | `0x79fb54` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x79fb54` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(unique, 0x100003f0, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x79fb54` | **PTRSUB** | `(unique, 0x10000919, 8)` | `(unique, 0x1000071d, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x79fb54` | **PTRSUB** | `(unique, 0x10000a81, 8)` | `(unique, 0x10000919, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x79fb54` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a81, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x79fb5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 245 | `0x79fb5c` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x79fb5c` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(unique, 0x10000408, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x79fb5c` | **PTRSUB** | `(unique, 0x10000931, 8)` | `(unique, 0x1000072d, 8), (const, 0x704, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x79fb5c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000931, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x79fb60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 250 | `0x79fb60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x79fb64` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000cd4, 1), (const, 0x7, 1)` | Bitwise AND |
| 252 | `0x79fb64` | **CAST** | `(unique, 0x10000cd4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 253 | `0x79fb68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 254 | `0x79fb6c` | **CBRANCH** | `` | `(ram, 0x79fb78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 255 | `0x79fb70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 256 | `0x79fb74` | **CBRANCH** | `` | `(ram, 0x79fbc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 257 | `0x79fb78` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x79fb78` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(unique, 0x10000420, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x79fb78` | **PTRSUB** | `(unique, 0x10000941, 8)` | `(unique, 0x1000073d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x79fb78` | **PTRSUB** | `(unique, 0x10000a91, 8)` | `(unique, 0x10000941, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x79fb78` | **PTRSUB** | `(unique, 0x10000b79, 8)` | `(unique, 0x10000a91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x79fb78` | **PTRSUB** | `(unique, 0x10000c09, 8)` | `(unique, 0x10000b79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x79fb78` | **INT_ADD** | `(unique, 0x10000cdd, 8)` | `(unique, 0x10000cd5, 8), (register, 0x40d0, 8)` | Integer addition |
| 264 | `0x79fb78` | **CAST** | `(unique, 0x10000cd5, 8)` | `(unique, 0x10000c09, 8)` | Type cast without changing bit representation |
| 265 | `0x79fb78` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000cdd, 8)` | Type cast without changing bit representation |
| 266 | `0x79fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4008, 8)` | Store value to memory address |
| 267 | `0x79fb84` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x24100, 8)` | Direct function call |
| 268 | `0x79fb84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x79fb84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x79fb84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x79fb84` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x79fb88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x79fb88` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x79fb88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000430, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x79fb8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 276 | `0x79fb8c` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x79fb8c` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(unique, 0x10000440, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x79fb8c` | **PTRSUB** | `(unique, 0x10000951, 8)` | `(unique, 0x1000075d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x79fb8c` | **PTRSUB** | `(unique, 0x10000aa1, 8)` | `(unique, 0x10000951, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x79fb8c` | **PTRSUB** | `(unique, 0x10000b89, 8)` | `(unique, 0x10000aa1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x79fb8c` | **INT_ADD** | `(unique, 0x10000ced, 8)` | `(unique, 0x10000ce5, 8), (register, 0x40b8, 8)` | Integer addition |
| 282 | `0x79fb8c` | **CAST** | `(unique, 0x10000ce5, 8)` | `(unique, 0x10000b89, 8)` | Type cast without changing bit representation |
| 283 | `0x79fb8c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ced, 8)` | Type cast without changing bit representation |
| 284 | `0x79fb90` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 285 | `0x79fb90` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x79fb90` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(unique, 0x10000450, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x79fb90` | **PTRSUB** | `(unique, 0x10000961, 8)` | `(unique, 0x10000775, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x79fb90` | **PTRSUB** | `(unique, 0x10000ab1, 8)` | `(unique, 0x10000961, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x79fb90` | **PTRSUB** | `(unique, 0x10000ba1, 8)` | `(unique, 0x10000ab1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x79fb90` | **INT_ADD** | `(unique, 0x10000cfd, 8)` | `(unique, 0x10000cf5, 8), (register, 0x40b8, 8)` | Integer addition |
| 291 | `0x79fb90` | **CAST** | `(unique, 0x10000cf5, 8)` | `(unique, 0x10000ba1, 8)` | Type cast without changing bit representation |
| 292 | `0x79fb90` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000cfd, 8)` | Type cast without changing bit representation |
| 293 | `0x79fb94` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 294 | `0x79fb94` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x79fb94` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(unique, 0x10000460, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x79fb94` | **PTRSUB** | `(unique, 0x10000971, 8)` | `(unique, 0x1000078d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x79fb94` | **PTRSUB** | `(unique, 0x10000ac1, 8)` | `(unique, 0x10000971, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x79fb94` | **PTRSUB** | `(unique, 0x10000bb9, 8)` | `(unique, 0x10000ac1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x79fb94` | **INT_ADD** | `(unique, 0x10000d0d, 8)` | `(unique, 0x10000d05, 8), (register, 0x40b8, 8)` | Integer addition |
| 300 | `0x79fb94` | **CAST** | `(unique, 0x10000d05, 8)` | `(unique, 0x10000bb9, 8)` | Type cast without changing bit representation |
| 301 | `0x79fb94` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000d0d, 8)` | Type cast without changing bit representation |
| 302 | `0x79fb98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x79fb9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 304 | `0x79fba0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 305 | `0x79fba0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c2a, 8), (unique, 0x10000c32, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x79fba0` | **COPY** | `(unique, 0x10000c2a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 307 | `0x79fba0` | **COPY** | `(unique, 0x10000c32, 8)` | `(unique, 0x10000d15, 8)` | Direct copy/assignment of a value |
| 308 | `0x79fba0` | **CAST** | `(unique, 0x10000d15, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 309 | `0x79fba4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000981, 8)` | Load value from memory address |
| 310 | `0x79fba4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 311 | `0x79fba4` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x79fba4` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x79fba4` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(unique, 0x10000478, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x79fba4` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(unique, 0x10000480, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x79fba4` | **PTRSUB** | `(unique, 0x10000981, 8)` | `(unique, 0x1000079d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x79fba4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x79fba8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 318 | `0x79fba8` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x79fba8` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(unique, 0x10000490, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x79fba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x79fbac` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x79fbac` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(unique, 0x100004a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x79fbac` | **PTRSUB** | `(unique, 0x10000999, 8)` | `(unique, 0x100007c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x79fbac` | **PTRSUB** | `(unique, 0x10000ad1, 8)` | `(unique, 0x10000999, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x79fbac` | **PTRSUB** | `(unique, 0x10000bc9, 8)` | `(unique, 0x10000ad1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x79fbac` | **PTRSUB** | `(unique, 0x10000c19, 8)` | `(unique, 0x10000bc9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x79fbac` | **INT_ADD** | `(unique, 0x10000d25, 8)` | `(unique, 0x10000d1d, 8), (register, 0x40d8, 8)` | Integer addition |
| 328 | `0x79fbac` | **CAST** | `(unique, 0x10000d1d, 8)` | `(unique, 0x10000c19, 8)` | Type cast without changing bit representation |
| 329 | `0x79fbac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000d25, 8)` | Type cast without changing bit representation |
| 330 | `0x79fbb0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 331 | `0x79fbb4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 332 | `0x79fbb8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 333 | `0x79fbbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 334 | `0x79fbbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 335 | `0x79fbbc` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x79fbc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 337 | `0x79fbc0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x79fbc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x79fbc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x79fbc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x79fbc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x79fbc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 343 | `0x79fbc8` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x79fbc8` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(unique, 0x100004c8, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x79fbc8` | **PTRSUB** | `(unique, 0x100009b1, 8)` | `(unique, 0x100007dd, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x79fbc8` | **PTRSUB** | `(unique, 0x10000ae1, 8)` | `(unique, 0x100009b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x79fbc8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ae1, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x79fbcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 349 | `0x79fbcc` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x79fbcc` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(unique, 0x100004d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x79fbcc` | **PTRSUB** | `(unique, 0x100009c1, 8)` | `(unique, 0x100007ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x79fbcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009c1, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x79fbd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 354 | `0x79fbd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x79fbd4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000d2d, 1), (const, 0x7, 1)` | Bitwise AND |
| 356 | `0x79fbd4` | **CAST** | `(unique, 0x10000d2d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 357 | `0x79fbd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 358 | `0x79fbdc` | **CBRANCH** | `` | `(ram, 0x79fc08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 359 | `0x79fbe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 360 | `0x79fbe0` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x79fbe0` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(unique, 0x100004f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x79fbe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007fd, 8), (const, 0x5f0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x79fbe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 364 | `0x79fbe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x79fbe8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 366 | `0x79fbe8` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x79fbe8` | **PTRSUB** | `(unique, 0x1000080d, 8)` | `(unique, 0x10000508, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x79fbe8` | **PTRSUB** | `(unique, 0x100009d9, 8)` | `(unique, 0x1000080d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x79fbe8` | **PTRSUB** | `(unique, 0x10000af9, 8)` | `(unique, 0x100009d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x79fbe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000af9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x79fbec` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000d2e, 8), (const, 0x1e, 8)` | Unsigned (logical) right bit shift |
| 372 | `0x79fbec` | **CAST** | `(unique, 0x10000d2e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 373 | `0x79fbf0` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x10000167, 8), (const, 0x1e, 8)` | Left bit shift |
| 374 | `0x79fbf0` | **INT_AND** | `(unique, 0x29800, 8)` | `(unique, 0x10000d36, 8), (const, 0xffffffff80000000, 8)` | Bitwise AND |
| 375 | `0x79fbf0` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x1000012c, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 376 | `0x79fbf0` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 377 | `0x79fbf0` | **INT_AND** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000d3e, 8), (const, 0x3fffffff, 8)` | Bitwise AND |
| 378 | `0x79fbf0` | **INT_AND** | `(unique, 0x10000167, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 379 | `0x79fbf0` | **CAST** | `(unique, 0x10000d36, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 380 | `0x79fbf0` | **CAST** | `(unique, 0x10000d3e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 381 | `0x79fbf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d46, 8)` | Store value to memory address |
| 382 | `0x79fbf4` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x79fbf4` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(unique, 0x10000518, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x79fbf4` | **PTRSUB** | `(unique, 0x100009e9, 8)` | `(unique, 0x1000081d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x79fbf4` | **PTRSUB** | `(unique, 0x10000b09, 8)` | `(unique, 0x100009e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x79fbf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b09, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x79fbf4` | **CAST** | `(unique, 0x10000d46, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 388 | `0x79fbf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 389 | `0x79fbf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x79fbfc` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000d4e, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 391 | `0x79fbfc` | **CAST** | `(unique, 0x10000d4e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 392 | `0x79fc00` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x10000187, 8), (const, 0x1f, 8)` | Left bit shift |
| 393 | `0x79fc00` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x29900, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 394 | `0x79fc00` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x1000018f, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 395 | `0x79fc00` | **INT_AND** | `(unique, 0x10000187, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 396 | `0x79fc00` | **INT_AND** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000d56, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 397 | `0x79fc00` | **CAST** | `(unique, 0x10000d56, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 398 | `0x79fc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d5e, 8)` | Store value to memory address |
| 399 | `0x79fc04` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x79fc04` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(unique, 0x10000530, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x79fc04` | **PTRSUB** | `(unique, 0x100009f9, 8)` | `(unique, 0x1000082d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x79fc04` | **PTRSUB** | `(unique, 0x10000b19, 8)` | `(unique, 0x100009f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x79fc04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b19, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x79fc04` | **CAST** | `(unique, 0x10000d5e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 405 | `0x79fc08` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x2c, 8)` | Integer addition |
| 406 | `0x79fc08` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x79fc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x79fc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x79fc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x79fc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x79fc0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 412 | `0x79fc10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Integer addition |
| 413 | `0x79fc14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xb0, 8)` | Integer inequality comparison (!=) |
| 414 | `0x79fc18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0xc, 8)` | Integer addition |
| 415 | `0x79fc1c` | **CBRANCH** | `` | `(ram, 0x79fb1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 416 | `0x79fc24` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 417 | `0x79fc28` | **CBRANCH** | `` | `(ram, 0x79fc50, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 418 | `0x79fc2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 419 | `0x79fc2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc20, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x79fc30` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 421 | `0x79fc34` | **CBRANCH** | `` | `(ram, 0x79fc50, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 422 | `0x79fc3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x79fc40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x79fc44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 425 | `0x79fc48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff80, 4)` | Store value to memory address |
| 426 | `0x79fc48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc20, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x79fc4c` | **CALL** | `` | `(ram, 0x329990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 428 | `0x79fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x79fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x79fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x79fc4c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x79fc50` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x79fc50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x79fc50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x79fc50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x79fc50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x79fc58` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 438 | `0x79fc5c` | **CBRANCH** | `` | `(ram, 0x79fc9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 439 | `0x79fc60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 440 | `0x79fc60` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(register, 0x4000, 8), (const, 0xc20, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x79fc60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000560, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x79fc64` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 443 | `0x79fc68` | **CBRANCH** | `` | `(ram, 0x79fc9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 444 | `0x79fc70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x79fc74` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x79fc74` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000578, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x79fc78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 448 | `0x79fc7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff84, 4)` | Store value to memory address |
| 449 | `0x79fc7c` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(register, 0x4000, 8), (const, 0xc20, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x79fc7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000588, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x79fc80` | **CALL** | `` | `(ram, 0x329990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 452 | `0x79fc80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x79fc80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x79fc80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x79fc80` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x79fc94` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 457 | `0x79fc98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c9c, 8), (const, 0x6, 1)` | Store value to memory address |
| 458 | `0x79fc98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x79fc98` | **PTRSUB** | `(unique, 0x10000c9c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 460 | `0x79fca0` | **INT_SLESS** | `(unique, 0x100005e8, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 461 | `0x79fca0` | **CBRANCH** | `` | `(ram, 0x79fcac, 1), (unique, 0x100005e8, 1)` | Conditional branch based on boolean condition |
| 462 | `0x79fca0` | **MULTIEQUAL** | `(unique, 0x100005e9, 4)` | `(unique, 0x22f00, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x79fca0` | **MULTIEQUAL** | `(unique, 0x100005ed, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x79fca0` | **MULTIEQUAL** | `(unique, 0x100005f5, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x79fca0` | **MULTIEQUAL** | `(unique, 0x100005fd, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x79fca0` | **MULTIEQUAL** | `(unique, 0x10000601, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x79fca8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100005e9, 4)` | Signed integer less-than (<) |
| 468 | `0x79fca8` | **CBRANCH** | `` | `(ram, 0x79fd08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 469 | `0x79fcb4` | **CALL** | `` | `(ram, 0x31ca00, 8), (unique, 0x10000d66, 8), (register, 0x4008, 8)` | Direct function call |
| 470 | `0x79fcb4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100005ed, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x79fcb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x100005f5, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x79fcb4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100005fd, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x79fcb4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000601, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x79fcb4` | **CAST** | `(unique, 0x10000d66, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 475 | `0x79fcb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 476 | `0x79fcb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x79fcbc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000d6e, 1), (const, 0x7, 1)` | Bitwise AND |
| 478 | `0x79fcbc` | **CAST** | `(unique, 0x10000d6e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 479 | `0x79fcc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 480 | `0x79fcc4` | **CBRANCH** | `` | `(ram, 0x79fcd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 481 | `0x79fcd0` | **CALL** | `` | `(ram, 0x31ca00, 8), (unique, 0x10000d6f, 8), (unique, 0x10000d77, 8)` | Direct function call |
| 482 | `0x79fcd0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x79fcd0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x79fcd0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x79fcd0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x79fcd0` | **CAST** | `(unique, 0x10000d6f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 487 | `0x79fcd0` | **CAST** | `(unique, 0x10000d77, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 488 | `0x79fcd8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 489 | `0x79fcd8` | **CBRANCH** | `` | `(ram, 0x79fd08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 490 | `0x79fcdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 491 | `0x79fcdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x79fce0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000d7f, 1), (const, 0x7, 1)` | Bitwise AND |
| 493 | `0x79fce0` | **CAST** | `(unique, 0x10000d7f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 494 | `0x79fce4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 495 | `0x79fce8` | **CBRANCH** | `` | `(ram, 0x79fcfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 496 | `0x79fcec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 497 | `0x79fcf0` | **CBRANCH** | `` | `(ram, 0x79fd08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 498 | `0x79fcf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 499 | `0x79fcf4` | **PTRADD** | `(unique, 0x100005b0, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x79fcf4` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0x100005b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x79fcf4` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(unique, 0x100005b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x79fcf4` | **INT_ADD** | `(unique, 0x10000d88, 8)` | `(unique, 0x10000d80, 8), (const, 0x4, 8)` | Integer addition |
| 503 | `0x79fcf4` | **CAST** | `(unique, 0x10000d80, 8)` | `(unique, 0x10000855, 8)` | Type cast without changing bit representation |
| 504 | `0x79fcf4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d88, 8)` | Type cast without changing bit representation |
| 505 | `0x79fcf8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000015d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 506 | `0x79fcf8` | **CBRANCH** | `` | `(ram, 0x79fd08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 507 | `0x79fcf8` | **INT_RIGHT** | `(unique, 0x1000015c, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 508 | `0x79fcf8` | **INT_AND** | `(unique, 0x1000015d, 1)` | `(unique, 0x1000015c, 1), (const, 0x1, 1)` | Bitwise AND |
| 509 | `0x79fcfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 510 | `0x79fcfc` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x79fcfc` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(unique, 0x100005c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x79fcfc` | **PTRSUB** | `(unique, 0x10000a09, 8)` | `(unique, 0x10000865, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x79fcfc` | **PTRSUB** | `(unique, 0x10000b29, 8)` | `(unique, 0x10000a09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x79fcfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b29, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x79fd00` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000d90, 8), (const, 0x1000, 8)` | Bitwise OR |
| 516 | `0x79fd00` | **CAST** | `(unique, 0x10000d90, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 517 | `0x79fd04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d98, 8)` | Store value to memory address |
| 518 | `0x79fd04` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x79fd04` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(unique, 0x100005d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x79fd04` | **PTRSUB** | `(unique, 0x10000a19, 8)` | `(unique, 0x10000875, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x79fd04` | **PTRSUB** | `(unique, 0x10000b39, 8)` | `(unique, 0x10000a19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x79fd04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b39, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x79fd04` | **CAST** | `(unique, 0x10000d98, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 524 | `0x79fd2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 525 | `0x79fd2c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar5 | (register, 0x4000, 4) | ? | — | 127 | 1746 | 1619 |
| iVar5 | (register, 0x4000, 4) | ? | — | 271 | 1747 | 1476 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 152 | 3778 | 3626 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 288 | 3809 | 3521 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 997 | 3792 | 2795 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1005 | 3794 | 2789 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 254 | 271 | 17 |
| CVar8 | (register, 0x4048, 8) | ? | — | 584 | 4148 | 3564 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 804 | 3901 | 3097 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 403 | 3114 | 2711 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 729 | 3115 | 2386 |
| iVar9 | (unique, 0x100005e9, 4) | ? | — | 964 | 3901 | 2937 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 804 | 3901 | 3097 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 403 | 3114 | 2711 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 3112 | 3113 | 1 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 729 | 3115 | 2386 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 3119 | 3901 | 782 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 463 | 3853 | 3390 |
| pCVar10 | (register, 0x40b8, 8) | ? | — | 233 | 271 | 38 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 628 | 2098 | 1470 |
| lVar11 | (register, 0x40b8, 8) | ? | — | 628 | 4093 | 3465 |
| lVar11 | (register, 0x40b8, 8) | ? | — | 299 | 2098 | 1799 |
| matB | (register, 0x40c0, 8) | ? | — | 271 | 2108 | 1837 |
| matB | (register, 0x40c0, 8) | ? | — | 231 | 2108 | 1877 |
| matB | (register, 0x40c0, 8) | ? | — | 251 | 2108 | 1857 |
| uStack_88 | (unique, 0x100005f5, 8) | ? | — | 3258 | 3903 | 645 |
| uStack_88 | (register, 0x5008, 8) | ? | — | 1044 | 3273 | 2229 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3247 | 3248 | 1 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3248 | 3273 | 25 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3249 | 3273 | 24 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3249 | 3250 | 1 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3250 | 3272 | 22 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3251 | 3272 | 21 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3251 | 3252 | 1 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3252 | 3271 | 19 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3253 | 3271 | 18 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3268 | 3903 | 635 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3254 | 3268 | 14 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3254 | 3266 | 12 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3255 | 3266 | 11 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3266 | 3267 | 1 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3256 | 3268 | 12 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3256 | 3264 | 8 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3257 | 3903 | 646 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3257 | 3903 | 646 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3258 | 3259 | 1 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3259 | 3259 | 0 |
| ppAddress | (unique, 0x24100, 8) | ? | — | 459 | 4132 | 3673 |
| pfVar1 | (unique, 0x24100, 8) | ? | — | 544 | 4141 | 3597 |
| bVar2 | (unique, 0x24300, 1) | ? | — | 432 | 3742 | 3310 |
| bVar2 | (unique, 0x24300, 1) | ? | — | 872 | 3764 | 2892 |
| uVar3 | (unique, 0x29900, 8) | ? | — | 600 | 621 | 21 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1360 | 3857 | 2497 |
| pCVar4 | (unique, 0x10000c2a, 8) | ? | — | 1360 | 4107 | 2747 |
| pCVar4 | (unique, 0x10000c32, 8) | ? | — | 1360 | 4108 | 2748 |
| pEntity | (register, 0x4008, 8) | ? | — | 127 | 4152 | 4025 |
| aColPoints | (register, 0x4010, 8) | ? | — | 127 | 271 | 144 |
| fVar20 | (register, 0x5080, 4) | ? | — | 477 | 538 | 61 |
| fVar21 | (register, 0x50a0, 4) | ? | — | 516 | 538 | 22 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 635 | 2103 | 1468 |
| lVar12 | (register, 0x40c0, 8) | ? | — | 321 | 4012 | 3691 |
| lVar12 | (register, 0x40c0, 8) | ? | — | 300 | 2103 | 1803 |
| this | (register, 0x4000, 8) | ? | — | 3767 | 4153 | 386 |
| pCVar13 | (register, 0x40c8, 8) | ? | — | 159 | 3890 | 3731 |
| iVar14 | (unique, 0x4bb00, 2) | ? | — | 989 | 3213 | 2224 |
| iVar14 | (register, 0x40d0, 2) | ? | — | 275 | 3213 | 2938 |
| iVar14 | (register, 0x40d0, 2) | ? | — | 3213 | 3214 | 1 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 642 | 2115 | 1473 |
| lVar15 | (register, 0x40d0, 8) | ? | — | 642 | 4103 | 3461 |
| lVar15 | (register, 0x40d0, 8) | ? | — | 310 | 2115 | 1805 |
| iVar16 | (unique, 0x4bb00, 2) | ? | — | 1002 | 3216 | 2214 |
| iVar16 | (register, 0x40d8, 2) | ? | — | 283 | 3216 | 2933 |
| iVar16 | (register, 0x40d8, 2) | ? | — | 3216 | 3217 | 1 |
| local_80 | (unique, 0x48f00, 4) | ? | — | 164 | 3301 | 3137 |
| local_80 | (unique, 0x100005fd, 4) | ? | — | 3286 | 3904 | 618 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3275 | 3276 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3276 | 3301 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3277 | 3301 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3277 | 3278 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3278 | 3300 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3279 | 3300 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3279 | 3280 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3280 | 3299 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3281 | 3299 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3296 | 3904 | 608 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3282 | 3296 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3282 | 3294 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3283 | 3294 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3294 | 3295 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 734 | 3296 | 2562 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3284 | 3292 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3285 | 3904 | 619 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3285 | 3904 | 619 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3286 | 3287 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3287 | 3287 | 0 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 659 | 2123 | 1464 |
| lVar17 | (register, 0x40d8, 8) | ? | — | 659 | 4105 | 3446 |
| lVar17 | (register, 0x40d8, 8) | ? | — | 311 | 2123 | 1812 |
| local_7c | (unique, 0x48f00, 4) | ? | — | 170 | 3329 | 3159 |
| local_7c | (unique, 0x10000601, 4) | ? | — | 3314 | 3905 | 591 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3303 | 3304 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3304 | 3329 | 25 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3305 | 3329 | 24 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3305 | 3306 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3306 | 3328 | 22 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3307 | 3328 | 21 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3307 | 3308 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3308 | 3327 | 19 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3309 | 3327 | 18 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3324 | 3905 | 581 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3310 | 3324 | 14 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3310 | 3322 | 12 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3311 | 3322 | 11 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3322 | 3323 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3312 | 3324 | 12 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3312 | 3320 | 8 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 809 | 3905 | 3096 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3313 | 3905 | 592 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3314 | 3315 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3315 | 3315 | 0 |
| fVar18 | (register, 0x5000, 4) | ? | — | 323 | 3132 | 2809 |
| fVar18 | (register, 0x5020, 4) | ? | — | 471 | 533 | 62 |
| fVar19 | (register, 0x5060, 4) | ? | — | 510 | 533 | 23 |
| local_90 | (unique, 0x100005ed, 8) | ? | — | 3230 | 3902 | 672 |
| local_90 | (register, 0x5000, 8) | ? | — | 1045 | 3245 | 2200 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3219 | 3220 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3220 | 3245 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3221 | 3245 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3221 | 3222 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3222 | 3244 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3223 | 3244 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3223 | 3224 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3224 | 3243 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3225 | 3243 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3240 | 3902 | 662 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3226 | 3240 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3226 | 3238 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3227 | 3238 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3238 | 3239 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3228 | 3240 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3228 | 3236 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3229 | 3902 | 673 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3229 | 3902 | 673 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3230 | 3231 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3231 | 3231 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| aColPoints | CColPoint * | 1 |
| this | CTrailer * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar5 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar5 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar9 | (unique, 0x100005e9, 4) | 0x79fca0 | INT_SLESS@0x79fca8 |
| iVar9 | (register, 0x40b0, 4) | 0x79fc50 | INT_ADD@0x79fc78, MULTIEQUAL@0x79fca0, MULTIEQUAL@0x79fca0 |
| iVar9 | (register, 0x40b0, 4) | 0x79fb1c | INT_ADD@0x79fb4c, MULTIEQUAL@0x79fc08, MULTIEQUAL@0x79fc08 |
| iVar9 | (register, 0x40b0, 4) | 0x79fc08 | MULTIEQUAL@0x79fb1c, INT_ADD@0x79fc44, MULTIEQUAL@0x79fc50, MULTIEQUAL@0x79fc50 |
| lVar11 | (register, 0x40b8, 8) | 0x79fb1c | INT_ADD@0x79fb44, INT_ADD@0x79fb48, PTRADD@0x79fb54, INT_ADD@0x79fb8c, INT_ADD@0x79fb90... |
| matB | (register, 0x40c0, 8) | 0x79faa4 | CALL@0x79facc |
| uStack_88 | (unique, 0x100005f5, 8) | 0x79fca0 | INDIRECT@0x79fcb4 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x79fa80 | INDIRECT@0x79fa90, MULTIEQUAL@0x79faa4 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x79faa4 | INDIRECT@0x79faa8 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x79faf0 | MULTIEQUAL@0x79fb1c, MULTIEQUAL@0x79fca0 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x79fb1c | INDIRECT@0x79fb50, MULTIEQUAL@0x79fc08, MULTIEQUAL@0x79fc08 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x79fbc4 | MULTIEQUAL@0x79fc08, MULTIEQUAL@0x79fc08 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x79fc08 | MULTIEQUAL@0x79fb1c, INDIRECT@0x79fc4c, MULTIEQUAL@0x79fc50, MULTIEQUAL@0x79fc50 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x79fc50 | INDIRECT@0x79fc80, MULTIEQUAL@0x79fca0, MULTIEQUAL@0x79fca0 |
| pCVar4 | (unique, 0x3b500, 8) | 0x79fba0 | PTRSUB@0x79fba4, PTRSUB@0x79fba4, PTRSUB@0x79fba8 |
| lVar12 | (register, 0x40c0, 8) | 0x79fb1c | INT_MULT@0x79fb1c, PTRADD@0x79fb2c, PTRADD@0x79fb38, PTRADD@0x79fb5c, INT_ADD@0x79fc0c |
| iVar14 | (register, 0x40d0, 2) | 0x79fa80 | INT_SLESS@0x79fad4, STORE@0x79fad8 |
| lVar15 | (register, 0x40d0, 8) | 0x79fb1c | INT_ADD@0x79fb78, INT_ADD@0x79fc10 |
| iVar16 | (register, 0x40d8, 2) | 0x79fa80 | INT_SLESS@0x79fadc, STORE@0x79faec |
| local_80 | (unique, 0x100005fd, 4) | 0x79fca0 | INDIRECT@0x79fcb4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x79fa80 | INDIRECT@0x79fa90, MULTIEQUAL@0x79faa4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x79faa4 | INDIRECT@0x79faa8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x79faf0 | MULTIEQUAL@0x79fb1c, MULTIEQUAL@0x79fca0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x79fb1c | INDIRECT@0x79fb50, MULTIEQUAL@0x79fc08, MULTIEQUAL@0x79fc08 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x79fbc4 | MULTIEQUAL@0x79fc08, MULTIEQUAL@0x79fc08 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x79fc08 | MULTIEQUAL@0x79fb1c, FLOAT_LESS@0x79fc24, FLOAT_LESS@0x79fc30, STORE@0x79fc48, INDIRECT... |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x79fc50 | INDIRECT@0x79fc80, MULTIEQUAL@0x79fca0, MULTIEQUAL@0x79fca0 |
| lVar17 | (register, 0x40d8, 8) | 0x79fb1c | INT_ADD@0x79fbac, INT_ADD@0x79fc18 |
| local_7c | (unique, 0x10000601, 4) | 0x79fca0 | INDIRECT@0x79fcb4 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x79fa80 | INDIRECT@0x79fa90, MULTIEQUAL@0x79faa4 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x79faa4 | INDIRECT@0x79faa8 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x79faf0 | MULTIEQUAL@0x79fb1c, MULTIEQUAL@0x79fca0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x79fb1c | INDIRECT@0x79fb50, MULTIEQUAL@0x79fc08, MULTIEQUAL@0x79fc08 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x79fbc4 | MULTIEQUAL@0x79fc08, MULTIEQUAL@0x79fc08 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x79fc08 | MULTIEQUAL@0x79fb1c, INDIRECT@0x79fc4c, MULTIEQUAL@0x79fc50, MULTIEQUAL@0x79fc50 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x79fc50 | FLOAT_LESS@0x79fc58, FLOAT_LESS@0x79fc64, STORE@0x79fc7c, INDIRECT@0x79fc80, MULTIEQUAL... |
| local_90 | (unique, 0x100005ed, 8) | 0x79fca0 | INDIRECT@0x79fcb4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x79fa80 | INDIRECT@0x79fa90, MULTIEQUAL@0x79faa4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x79faa4 | INDIRECT@0x79faa8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x79faf0 | MULTIEQUAL@0x79fb1c, MULTIEQUAL@0x79fca0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x79fb1c | INDIRECT@0x79fb50, MULTIEQUAL@0x79fc08, MULTIEQUAL@0x79fc08 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x79fbc4 | MULTIEQUAL@0x79fc08, MULTIEQUAL@0x79fc08 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x79fc08 | MULTIEQUAL@0x79fb1c, INDIRECT@0x79fc4c, MULTIEQUAL@0x79fc50, MULTIEQUAL@0x79fc50 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x79fc50 | INDIRECT@0x79fc80, MULTIEQUAL@0x79fca0, MULTIEQUAL@0x79fca0 |

### SSA Def-Use Graph

Nodes: 145 | Edges: 453

## Decompiler AST

Nodes: 1099 | Edges: 1098

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79f958 | — |
| block_1 | BlockNode | B1 | 0x79f99c | — |
| block_2 | BlockNode | B2 | 0x79f9cc | — |
| block_3 | BlockNode | B3 | 0x79f9dc | — |
| block_4 | BlockNode | B4 | 0x79f9e8 | — |
| block_5 | BlockNode | B5 | 0x79fa20 | — |
| block_6 | BlockNode | B6 | 0x79fa30 | — |
| block_7 | BlockNode | B7 | 0x79fa34 | — |
| block_8 | BlockNode | B8 | 0x79fa40 | — |
| block_9 | BlockNode | B9 | 0x79fa58 | — |
| block_10 | BlockNode | B10 | 0x79fa4c | — |
| block_11 | BlockNode | B11 | 0x79fa80 | — |
| block_12 | BlockNode | B12 | 0x79fa8c | — |
| block_13 | BlockNode | B13 | 0x79faa4 | — |
| block_14 | BlockNode | B14 | 0x79fad8 | — |
| block_15 | BlockNode | B15 | 0x79fadc | — |
| block_16 | BlockNode | B16 | 0x79fae0 | — |
| block_17 | BlockNode | B17 | 0x79faf0 | — |
| block_18 | BlockNode | B18 | 0x79fc90 | — |
| block_19 | BlockNode | B19 | 0x79faf8 | — |
| block_20 | BlockNode | B20 | 0x79fb1c | — |
| block_21 | BlockNode | B21 | 0x79fb28 | — |
| block_22 | BlockNode | B22 | 0x79fb38 | — |
| block_23 | BlockNode | B23 | 0x79fb70 | — |
| block_24 | BlockNode | B24 | 0x79fb78 | — |
| block_25 | BlockNode | B25 | 0x79fba0 | — |
| block_26 | BlockNode | B26 | 0x79fba0 | — |
| block_27 | BlockNode | B27 | 0x79fbc4 | — |
| block_28 | BlockNode | B28 | 0x79fbe0 | — |
| block_29 | BlockNode | B29 | 0x79fc08 | — |
| block_30 | BlockNode | B30 | 0x79fc20 | — |
| block_31 | BlockNode | B31 | 0x79fc2c | — |
| block_32 | BlockNode | B32 | 0x79fc38 | — |
| block_33 | BlockNode | B33 | 0x79fc50 | — |
| block_34 | BlockNode | B34 | 0x79fc60 | — |
| block_35 | BlockNode | B35 | 0x79fc6c | — |
| block_36 | BlockNode | B36 | 0x79fca0 | — |
| block_37 | BlockNode | B37 | 0x79fca4 | — |
| block_38 | BlockNode | B38 | 0x79fcac | — |
| block_39 | BlockNode | B39 | 0x79fcc8 | — |
| block_40 | BlockNode | B40 | 0x79fcd4 | — |
| block_41 | BlockNode | B41 | 0x79fcdc | — |
| block_42 | BlockNode | B42 | 0x79fcec | — |
| block_43 | BlockNode | B43 | 0x79fcf4 | — |
| block_44 | BlockNode | B44 | 0x79fcfc | — |
| block_45 | BlockNode | B45 | 0x79fd08 | — |
| stmt_0 | StmtNode | load | 0x79f984 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79f984 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x79f994 | 2 |
| expr_5 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x79f998 | 3 |
| expr_7 | ExprNode | None (ram, 0x79f9cc, 1), (register, 0x101, 1) | — | — |
| stmt_8 | StmtNode | call | 0x79f9c8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x31fb10, 8), (unique, 0x10000c3a, 8), (register,... | — | — |
| stmt_10 | StmtNode | return | 0x79f9c8 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x79f9c8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x79f9c8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000c3a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | load | 0x79f9cc | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79f9cc | 9 |
| expr_19 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x79f9cc | 10 |
| expr_21 | ExprNode | (unique, 0x10000605, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x79f9cc | 11 |
| expr_23 | ExprNode | (unique, 0x10000889, 8) (unique, 0x10000605, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x79f9cc | 12 |
| expr_25 | ExprNode | (unique, 0x10000a29, 8) (unique, 0x10000889, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x79f9cc | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a29, 8), (const, 0x5a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x79f9d0 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000c42, 1), (const, 0xf8, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x79f9d0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000c42, 1) (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x79f9d4 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x10, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x79f9d8 | 17 |
| expr_35 | ExprNode | None (ram, 0x79f9e8, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x79f9dc | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x79f9dc | 19 |
| expr_39 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x79f9dc | 20 |
| expr_41 | ExprNode | (unique, 0x10000615, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x79f9dc | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000615, 8), (const, 0x568, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x79f9e0 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x10000c43, 8), (const, 0x1000000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x79f9e0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000c43, 8) (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | store | 0x79f9e4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c4b, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x79f9e4 | 25 |
| expr_51 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x79f9e4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000625, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x79f9e4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000625, 8), (const, 0x568, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x79f9e4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000c4b, 8) (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | call | 0x79f9ec | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x10000c53, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x79f9ec | 30 |
| expr_61 | ExprNode | (unique, 0x10000c53, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | load | 0x79f9f0 | 31 |
| expr_63 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000c5b, 8) | — | — |
| stmt_64 | StmtNode | load | 0x79f9f0 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000c63, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x79f9f0 | 33 |
| expr_67 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x79f9f0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x79f9f0 | 35 |
| expr_71 | ExprNode | (unique, 0xc400, 8) (unique, 0x100001f8, 8), (const, 0x9f0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x79f9f0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000063d, 8) (unique, 0x10000208, 8), (const, 0x9f0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x79f9f0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000063d, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_76 | StmtNode | assignment | 0x79f9f0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000c5b, 8) (unique, 0x10000087, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x79f9f0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000c63, 8) (unique, 0xc400, 8) | — | — |
| stmt_80 | StmtNode | load | 0x79f9f8 | 40 |
| expr_81 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x79f9f8 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | load | 0x79fa04 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x79fa04 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc20, 8) | — | — |
| stmt_88 | StmtNode | load | 0x79fa0c | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x79fa0c | 45 |
| expr_91 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 8), (const, 0xc20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x79fa0c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000228, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | load | 0x79fa14 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x79fa14 | 48 |
| expr_97 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x79fa14 | 49 |
| expr_99 | ExprNode | (unique, 0x10000655, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x79fa14 | 50 |
| expr_101 | ExprNode | (unique, 0x100008b1, 8) (unique, 0x10000655, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x79fa14 | 51 |
| expr_103 | ExprNode | (unique, 0x10000a39, 8) (unique, 0x100008b1, 8), (const, 0x64, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x79fa14 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a39, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x79fa18 | 53 |
| expr_107 | ExprNode | (unique, 0x1000015e, 1) (unique, 0x4a100, 1), (const, 0x90, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x79fa1c | 54 |
| expr_109 | ExprNode | (unique, 0x31300, 1) (unique, 0x1000015e, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x79fa1c | 55 |
| expr_111 | ExprNode | None (ram, 0x79fa30, 1), (unique, 0x31300, 1) | — | — |
| stmt_112 | StmtNode | load | 0x79fa20 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x79fa20 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x79fa24 | 58 |
| expr_117 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000c6b, 1), (const, 0x6, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x79fa24 | 59 |
| expr_119 | ExprNode | (unique, 0x10000c6b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x79fa28 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x79fa2c | 61 |
| expr_123 | ExprNode | None (ram, 0x79fa34, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | store | 0x79fa30 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c6c, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x79fa30 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c8, 8), (const, 0x6, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x79fa30 | 64 |
| expr_129 | ExprNode | (unique, 0x10000c6c, 8) (unique, 0xbc00, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | load | 0x79fa34 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x79fa34 | 66 |
| expr_133 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x79fa34 | 67 |
| expr_135 | ExprNode | (unique, 0x10000665, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x79fa34 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000665, 8), (const, 0x638, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x79fa38 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000c74, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x79fa38 | 70 |
| expr_141 | ExprNode | (unique, 0x10000c74, 8) (register, 0x4008, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x79fa3c | 71 |
| expr_143 | ExprNode | None (ram, 0x79fa58, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | load | 0x79fa40 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x79fa40 | 73 |
| expr_147 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x79fa40 | 74 |
| expr_149 | ExprNode | (unique, 0x10000675, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x79fa40 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000675, 8), (const, 0x640, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x79fa44 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000c7c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x79fa44 | 77 |
| expr_155 | ExprNode | (unique, 0x10000c7c, 8) (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x79fa48 | 78 |
| expr_157 | ExprNode | None (ram, 0x79fa58, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x79fa4c | 79 |
| expr_159 | ExprNode | (register, 0x40d0, 2) (const, 0xffff, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x79fa50 | 80 |
| expr_161 | ExprNode | (register, 0x40d8, 2) (const, 0xffff, 2) | — | — |
| stmt_162 | StmtNode | branch | 0x79fa54 | 81 |
| expr_163 | ExprNode | None (ram, 0x79fa80, 1) | — | — |
| stmt_164 | StmtNode | load | 0x79fa58 | 82 |
| expr_165 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x79fa58 | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (register, 0x40c8, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | store | 0x79fa60 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x79fa60 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (register, 0x40c8, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | call | 0x79fa64 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4008, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x79fa64 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x5000, 8), (const, 0x3e5, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x79fa64 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x5008, 8), (const, 0x3e5, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x79fa64 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x48f00, 4), (const, 0x3e5, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x79fa64 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x48f00, 4), (const, 0x3e5, 4) | — | — |
| stmt_182 | StmtNode | load | 0x79fa68 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x79fa68 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_186 | StmtNode | load | 0x79fa70 | 93 |
| expr_187 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x79fa70 | 94 |
| expr_189 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | call | 0x79fa74 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4008, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x79fa74 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x3ed, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x79fa74 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x3ed, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x79fa74 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x3ed, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x79fa74 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x3ed, 4) | — | — |
| stmt_200 | StmtNode | load | 0x79fa78 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x79fa78 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_204 | StmtNode | store | 0x79fa7c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x79fa7c | 103 |
| expr_207 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | load | 0x79fa80 | 104 |
| expr_209 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x79fa80 | 105 |
| expr_211 | ExprNode | (register, 0x40d0, 2) (register, 0x40d0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x79fa80 | 106 |
| expr_213 | ExprNode | (register, 0x40d8, 2) (register, 0x40d8, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x79fa80 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x5000, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x79fa80 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x5008, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x79fa80 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x79fa80 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x79fa80 | 111 |
| expr_223 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x79fa80 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a8, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | load | 0x79fa84 | 113 |
| expr_227 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x79fa84 | 114 |
| expr_229 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x79fa84 | 115 |
| expr_231 | ExprNode | (unique, 0x1000068d, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x79fa84 | 116 |
| expr_233 | ExprNode | (unique, 0x100008d1, 8) (unique, 0x1000068d, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x79fa84 | 117 |
| expr_235 | ExprNode | (unique, 0x10000a49, 8) (unique, 0x100008d1, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x79fa84 | 118 |
| expr_237 | ExprNode | (unique, 0x10000b59, 8) (unique, 0x10000a49, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x79fa84 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000b59, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x79fa88 | 120 |
| expr_241 | ExprNode | (unique, 0x31400, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x79fa88 | 121 |
| expr_243 | ExprNode | None (ram, 0x79faa4, 1), (unique, 0x31400, 1) | — | — |
| stmt_244 | StmtNode | call | 0x79fa90 | 122 |
| expr_245 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000c84, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x79fa90 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xee, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x79fa90 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xee, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x79fa90 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xee, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x79fa90 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xee, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x79fa90 | 127 |
| expr_255 | ExprNode | (unique, 0x10000c84, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | load | 0x79fa94 | 128 |
| expr_257 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x79fa94 | 129 |
| expr_259 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x79fa94 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c8, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x79fa98 | 131 |
| expr_263 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x79fa98 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002d8, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | call | 0x79fa9c | 133 |
| expr_267 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x79fa9c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xf9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x79fa9c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xf9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x79fa9c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xf9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x79fa9c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xf9, 4) | — | — |
| stmt_276 | StmtNode | load | 0x79faa0 | 138 |
| expr_277 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x79faa0 | 139 |
| expr_279 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x79faa0 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e8, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x79faa4 | 141 |
| expr_283 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x79faa4 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x79faa4 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x79faa4 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x79faa4 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | call | 0x79faa8 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4008, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x79faa8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xfe, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x79faa8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xfe, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x79faa8 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xfe, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x79faa8 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xfe, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x79fab0 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x79fab4 | 152 |
| expr_305 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_306 | StmtNode | call | 0x79facc | 153 |
| expr_307 | ExprNode | (register, 0x4000, 4) (ram, 0x32f9d0, 8), (register, 0x40b8, 8), (register, 0... | — | — |
| stmt_308 | StmtNode | assignment | 0x79facc | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x10f, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x79facc | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x10f, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x79facc | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x10f, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x79facc | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x10f, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x79facc | 158 |
| expr_317 | ExprNode | (unique, 0x10000c8c, 8) (register, 0x4030, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x79fad4 | 159 |
| expr_319 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (register, 0x40d0, 2) | — | — |
| stmt_320 | StmtNode | branch | 0x79fad4 | 160 |
| expr_321 | ExprNode | None (ram, 0x79fadc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_322 | StmtNode | store | 0x79fad8 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40d0, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x79fad8 | 162 |
| expr_325 | ExprNode | (unique, 0xbe00, 8) (register, 0x40c8, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x79fadc | 163 |
| expr_327 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (register, 0x40d8, 2) | — | — |
| stmt_328 | StmtNode | branch | 0x79fadc | 164 |
| expr_329 | ExprNode | None (ram, 0x79faf0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_330 | StmtNode | call | 0x79fae4 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4008, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x79fae4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x120, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x79fae4 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x120, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x79fae4 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x120, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x79fae4 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x120, 4) | — | — |
| stmt_340 | StmtNode | load | 0x79fae8 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x79fae8 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_344 | StmtNode | store | 0x79faec | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40d8, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x79faec | 173 |
| expr_347 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | load | 0x79faf0 | 174 |
| expr_349 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000c94, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x79faf0 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x79faf0 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x79faf0 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x79faf0 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x79faf0 | 179 |
| expr_359 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c8, 8), (const, 0x6, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x79faf0 | 180 |
| expr_361 | ExprNode | (unique, 0x10000c94, 8) (unique, 0xbc00, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x79faf4 | 181 |
| expr_363 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x79faf4 | 182 |
| expr_365 | ExprNode | None (ram, 0x79fc90, 1), (unique, 0x31500, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x79faf8 | 183 |
| expr_367 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x79fafc | 184 |
| expr_369 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x79fb00 | 185 |
| expr_371 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x79fb04 | 186 |
| expr_373 | ExprNode | (unique, 0x10000328, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x79fb04 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000328, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x79fb08 | 188 |
| expr_377 | ExprNode | (register, 0x40d0, 8) (const, 0xb08, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x79fb0c | 189 |
| expr_379 | ExprNode | (register, 0x40d8, 8) (const, 0xb28, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x79fb1c | 190 |
| expr_381 | ExprNode | (unique, 0x1a5900, 8) (register, 0x40c0, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | load | 0x79fb1c | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x79fb1c | 192 |
| expr_385 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x79fb1c | 193 |
| expr_387 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x79fb1c | 194 |
| expr_389 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x79fb1c | 195 |
| expr_391 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x79fb1c | 196 |
| expr_393 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x79fb1c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x79fb1c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x79fb1c | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x79fb1c | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x79fb1c | 201 |
| expr_403 | ExprNode | (unique, 0x10000348, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x79fb1c | 202 |
| expr_405 | ExprNode | (unique, 0x10000cac, 8) (unique, 0x10000ca4, 8), (unique, 0x1a5900, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x79fb1c | 203 |
| expr_407 | ExprNode | (unique, 0x10000ca4, 8) (unique, 0x10000348, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x79fb1c | 204 |
| expr_409 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000cac, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x79fb20 | 205 |
| expr_411 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x79fb24 | 206 |
| expr_413 | ExprNode | None (ram, 0x79fc08, 1), (register, 0x100, 1) | — | — |
| stmt_414 | StmtNode | load | 0x79fb2c | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x79fb2c | 208 |
| expr_417 | ExprNode | (unique, 0x10000378, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x79fb2c | 209 |
| expr_419 | ExprNode | (unique, 0x100006c5, 8) (unique, 0x10000378, 8), (const, 0x9f0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x79fb2c | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006c5, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_422 | StmtNode | assignment | 0x79fb30 | 211 |
| expr_423 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x79fb34 | 212 |
| expr_425 | ExprNode | None (ram, 0x79fc08, 1), (register, 0x100, 1) | — | — |
| stmt_426 | StmtNode | store | 0x79fb38 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x79fb38 | 214 |
| expr_429 | ExprNode | (unique, 0x10000388, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x79fb38 | 215 |
| expr_431 | ExprNode | (unique, 0x100006dd, 8) (unique, 0x10000388, 8), (const, 0x9f0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x79fb38 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006dd, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_434 | StmtNode | assignment | 0x79fb44 | 217 |
| expr_435 | ExprNode | (unique, 0x100003d0, 8) (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x79fb44 | 218 |
| expr_437 | ExprNode | (unique, 0x100006ed, 8) (unique, 0x100003d0, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x79fb44 | 219 |
| expr_439 | ExprNode | (unique, 0x100008f1, 8) (unique, 0x100006ed, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x79fb44 | 220 |
| expr_441 | ExprNode | (unique, 0x10000a59, 8) (unique, 0x100008f1, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x79fb44 | 221 |
| expr_443 | ExprNode | (unique, 0x10000cbc, 8) (unique, 0x10000cb4, 8), (register, 0x40b8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x79fb44 | 222 |
| expr_445 | ExprNode | (unique, 0x10000cb4, 8) (unique, 0x10000a59, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x79fb44 | 223 |
| expr_447 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000cbc, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x79fb48 | 224 |
| expr_449 | ExprNode | (unique, 0x100003e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x79fb48 | 225 |
| expr_451 | ExprNode | (unique, 0x10000705, 8) (unique, 0x100003e0, 8), (const, 0x940, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x79fb48 | 226 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79f984 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x79f984 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 2 | 0x79f994 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0xc47a0000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0xc47a0000, 4) | inferred |
| 3 | 0x79f998 | if ((register, 0x101, 1)) goto (ram, 0x79f9cc, 1) |  | (ram, 0x79f9cc, 1), (register, 0x101, 1) | inferred |
| 4 | 0x79f9c8 | (register, 0x4000, 4) = (ram, 0x31fb10, 8)((unique, 0x10000c3a, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x31fb10, 8), (unique, 0x10000c3a, 8), (register, 0x4008, 8),... | inferred |
| 5 | 0x79f9c8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x79f9c8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x79f9c8 | (unique, 0x10000c3a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c3a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x79f9cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x79f9cc | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x79f9cc | (unique, 0x10000605, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x10000605, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x79f9cc | (unique, 0x10000889, 8) = ptrsub((unique, 0x10000605, 8), (const, 0x0, 8)) | (unique, 0x10000889, 8) | (unique, 0x10000605, 8), (const, 0x0, 8) | inferred |
| 12 | 0x79f9cc | (unique, 0x10000a29, 8) = ptrsub((unique, 0x10000889, 8), (const, 0x0, 8)) | (unique, 0x10000a29, 8) | (unique, 0x10000889, 8), (const, 0x0, 8) | inferred |
| 13 | 0x79f9cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a29, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a29, 8), (const, 0x5a, 8) | inferred |
| 14 | 0x79f9d0 | (unique, 0x24300, 1) = int_and((unique, 0x10000c42, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000c42, 1), (const, 0xf8, 1) | inferred |
| 15 | 0x79f9d0 | (unique, 0x10000c42, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000c42, 1) | (unique, 0x4a100, 1) | inferred |
| 16 | 0x79f9d4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 17 | 0x79f9d8 | if ((register, 0x108, 1)) goto (ram, 0x79f9e8, 1) |  | (ram, 0x79f9e8, 1), (register, 0x108, 1) | inferred |
| 18 | 0x79f9dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x79f9dc | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x79f9dc | (unique, 0x10000615, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x10000615, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 21 | 0x79f9dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000615, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000615, 8), (const, 0x568, 8) | inferred |
| 22 | 0x79f9e0 | (register, 0x4040, 8) = int_or((unique, 0x10000c43, 8), (const, 0x1000000, 8)) | (register, 0x4040, 8) | (unique, 0x10000c43, 8), (const, 0x1000000, 8) | inferred |
| 23 | 0x79f9e0 | (unique, 0x10000c43, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c43, 8) | (register, 0x4040, 8) | inferred |
| 24 | 0x79f9e4 | *((unique, 0xc200, 8)) = (unique, 0x10000c4b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c4b, 8) | exact |
| 25 | 0x79f9e4 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x79f9e4 | (unique, 0x10000625, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x10000625, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x79f9e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000625, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000625, 8), (const, 0x568, 8) | inferred |
| 28 | 0x79f9e4 | (unique, 0x10000c4b, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c4b, 8) | (register, 0x4040, 8) | inferred |
| 29 | 0x79f9ec | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000c53, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000c53, 8) | inferred |
| 30 | 0x79f9ec | (unique, 0x10000c53, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000c53, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x79f9f0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000c5b, 8) | exact |
| 32 | 0x79f9f0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000c63, 8) | exact |
| 33 | 0x79f9f0 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x79f9f0 | (unique, 0x10000208, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x79f9f0 | (unique, 0xc400, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x9f0, 8)) | (unique, 0xc400, 8) | (unique, 0x100001f8, 8), (const, 0x9f0, 8) | inferred |
| 36 | 0x79f9f0 | (unique, 0x1000063d, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x9f0, 8)) | (unique, 0x1000063d, 8) | (unique, 0x10000208, 8), (const, 0x9f0, 8) | inferred |
| 37 | 0x79f9f0 | (unique, 0x10000087, 8) = ptradd((unique, 0x1000063d, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000063d, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 38 | 0x79f9f0 | (unique, 0x10000c5b, 8) = cast((unique, 0x10000087, 8)) | (unique, 0x10000c5b, 8) | (unique, 0x10000087, 8) | inferred |
| 39 | 0x79f9f0 | (unique, 0x10000c63, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000c63, 8) | (unique, 0xc400, 8) | inferred |
| 40 | 0x79f9f8 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x79f9f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 42 | 0x79fa04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x79fa04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc20, 8) | inferred |
| 44 | 0x79fa0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x79fa0c | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0xc20, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0xc20, 8) | inferred |
| 46 | 0x79fa0c | (unique, 0xc000, 8) = ptradd((unique, 0x10000228, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000228, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 47 | 0x79fa14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x79fa14 | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x79fa14 | (unique, 0x10000655, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000655, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 50 | 0x79fa14 | (unique, 0x100008b1, 8) = ptrsub((unique, 0x10000655, 8), (const, 0x0, 8)) | (unique, 0x100008b1, 8) | (unique, 0x10000655, 8), (const, 0x0, 8) | inferred |
| 51 | 0x79fa14 | (unique, 0x10000a39, 8) = ptrsub((unique, 0x100008b1, 8), (const, 0x64, 8)) | (unique, 0x10000a39, 8) | (unique, 0x100008b1, 8), (const, 0x64, 8) | inferred |
| 52 | 0x79fa14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a39, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a39, 8), (const, 0x1, 8) | inferred |
| 53 | 0x79fa18 | (unique, 0x1000015e, 1) = int_and((unique, 0x4a100, 1), (const, 0x90, 1)) | (unique, 0x1000015e, 1) | (unique, 0x4a100, 1), (const, 0x90, 1) | inferred |
| 54 | 0x79fa1c | (unique, 0x31300, 1) = int_notequal((unique, 0x1000015e, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x1000015e, 1), (const, 0x0, 1) | inferred |
| 55 | 0x79fa1c | if ((unique, 0x31300, 1)) goto (ram, 0x79fa30, 1) |  | (ram, 0x79fa30, 1), (unique, 0x31300, 1) | inferred |
| 56 | 0x79fa20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x79fa20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 58 | 0x79fa24 | (unique, 0x24300, 1) = int_and((unique, 0x10000c6b, 1), (const, 0x6, 1)) | (unique, 0x24300, 1) | (unique, 0x10000c6b, 1), (const, 0x6, 1) | inferred |
| 59 | 0x79fa24 | (unique, 0x10000c6b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000c6b, 1) | (unique, 0x4a100, 1) | inferred |
| 60 | 0x79fa28 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 61 | 0x79fa2c | if ((register, 0x108, 1)) goto (ram, 0x79fa34, 1) |  | (ram, 0x79fa34, 1), (register, 0x108, 1) | inferred |
| 62 | 0x79fa30 | *((unique, 0x10000c6c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c6c, 8), (const, 0x0, 1) | exact |
| 63 | 0x79fa30 | (unique, 0xbc00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x6, 8) | inferred |
| 64 | 0x79fa30 | (unique, 0x10000c6c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000c6c, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 65 | 0x79fa34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x79fa34 | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x79fa34 | (unique, 0x10000665, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x10000665, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 68 | 0x79fa34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000665, 8), (const, 0x638, 8)) | (unique, 0xc200, 8) | (unique, 0x10000665, 8), (const, 0x638, 8) | inferred |
| 69 | 0x79fa38 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x10000c74, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000c74, 8) | inferred |
| 70 | 0x79fa38 | (unique, 0x10000c74, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000c74, 8) | (register, 0x4008, 8) | inferred |
| 71 | 0x79fa3c | if ((register, 0x108, 1)) goto (ram, 0x79fa58, 1) |  | (ram, 0x79fa58, 1), (register, 0x108, 1) | inferred |
| 72 | 0x79fa40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x79fa40 | (unique, 0x10000268, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x79fa40 | (unique, 0x10000675, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000675, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 75 | 0x79fa40 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000675, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (unique, 0x10000675, 8), (const, 0x640, 8) | inferred |
| 76 | 0x79fa44 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x10000c7c, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000c7c, 8) | inferred |
| 77 | 0x79fa44 | (unique, 0x10000c7c, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000c7c, 8) | (register, 0x4008, 8) | inferred |
| 78 | 0x79fa48 | if ((register, 0x108, 1)) goto (ram, 0x79fa58, 1) |  | (ram, 0x79fa58, 1), (register, 0x108, 1) | inferred |
| 79 | 0x79fa4c | (register, 0x40d0, 2) = copy((const, 0xffff, 2)) | (register, 0x40d0, 2) | (const, 0xffff, 2) | inferred |
| 80 | 0x79fa50 | (register, 0x40d8, 2) = copy((const, 0xffff, 2)) | (register, 0x40d8, 2) | (const, 0xffff, 2) | inferred |
| 81 | 0x79fa54 | branch((ram, 0x79fa80, 1)) |  | (ram, 0x79fa80, 1) | inferred |
| 82 | 0x79fa58 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 83 | 0x79fa58 | (unique, 0xbe00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 84 | 0x79fa60 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 85 | 0x79fa60 | (unique, 0xbe00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 86 | 0x79fa64 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4008, 8) | inferred |
| 87 | 0x79fa64 | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x5000, 8), (const, 0x3e5, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x5000, 8), (const, 0x3e5, 4) | inferred |
| 88 | 0x79fa64 | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x5008, 8), (const, 0x3e5, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x5008, 8), (const, 0x3e5, 4) | inferred |
| 89 | 0x79fa64 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x48f00, 4), (const, 0x3e5, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x48f00, 4), (const, 0x3e5, 4) | inferred |
| 90 | 0x79fa64 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x48f00, 4), (const, 0x3e5, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x48f00, 4), (const, 0x3e5, 4) | inferred |
| 91 | 0x79fa68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x79fa68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 93 | 0x79fa70 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 94 | 0x79fa70 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 95 | 0x79fa74 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4008, 8) | inferred |
| 96 | 0x79fa74 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x3ed, 4) | inferred |
| 97 | 0x79fa74 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3ed, 4) | inferred |
| 98 | 0x79fa74 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3ed, 4) | inferred |
| 99 | 0x79fa74 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x3ed, 4) | inferred |
| 100 | 0x79fa78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x79fa78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 102 | 0x79fa7c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 103 | 0x79fa7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 104 | 0x79fa80 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x79fa80 | (register, 0x40d0, 2) = phi((register, 0x40d0, 2), (unique, 0x4bb00, 2)) | (register, 0x40d0, 2) | (register, 0x40d0, 2), (unique, 0x4bb00, 2) | inferred |
| 106 | 0x79fa80 | (register, 0x40d8, 2) = phi((register, 0x40d8, 2), (unique, 0x4bb00, 2)) | (register, 0x40d8, 2) | (register, 0x40d8, 2), (unique, 0x4bb00, 2) | inferred |
| 107 | 0x79fa80 | (stack, 0xffffffffffffff70, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 108 | 0x79fa80 | (stack, 0xffffffffffffff78, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 109 | 0x79fa80 | (stack, 0xffffffffffffff80, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 110 | 0x79fa80 | (stack, 0xffffffffffffff84, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 111 | 0x79fa80 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 112 | 0x79fa80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a8, 8), (const, 0x18, 8) | inferred |
| 113 | 0x79fa84 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x79fa84 | (unique, 0x100002b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x79fa84 | (unique, 0x1000068d, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x1000068d, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 116 | 0x79fa84 | (unique, 0x100008d1, 8) = ptrsub((unique, 0x1000068d, 8), (const, 0x0, 8)) | (unique, 0x100008d1, 8) | (unique, 0x1000068d, 8), (const, 0x0, 8) | inferred |
| 117 | 0x79fa84 | (unique, 0x10000a49, 8) = ptrsub((unique, 0x100008d1, 8), (const, 0x0, 8)) | (unique, 0x10000a49, 8) | (unique, 0x100008d1, 8), (const, 0x0, 8) | inferred |
| 118 | 0x79fa84 | (unique, 0x10000b59, 8) = ptrsub((unique, 0x10000a49, 8), (const, 0x0, 8)) | (unique, 0x10000b59, 8) | (unique, 0x10000a49, 8), (const, 0x0, 8) | inferred |
| 119 | 0x79fa84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b59, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b59, 8), (const, 0x18, 8) | inferred |
| 120 | 0x79fa88 | (unique, 0x31400, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 121 | 0x79fa88 | if ((unique, 0x31400, 1)) goto (ram, 0x79faa4, 1) |  | (ram, 0x79faa4, 1), (unique, 0x31400, 1) | inferred |
| 122 | 0x79fa90 | (ram, 0x325610, 8)((unique, 0x10000c84, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000c84, 8) | inferred |
| 123 | 0x79fa90 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xee, 4) | inferred |
| 124 | 0x79fa90 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xee, 4) | inferred |
| 125 | 0x79fa90 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xee, 4) | inferred |
| 126 | 0x79fa90 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xee, 4) | inferred |
| 127 | 0x79fa90 | (unique, 0x10000c84, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000c84, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 128 | 0x79fa94 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x79fa94 | (unique, 0x100002c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 130 | 0x79fa94 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c8, 8), (const, 0x18, 8) | inferred |
| 131 | 0x79fa98 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 132 | 0x79fa98 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d8, 8), (const, 0x8, 8) | inferred |
| 133 | 0x79fa9c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 134 | 0x79fa9c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xf9, 4) | inferred |
| 135 | 0x79fa9c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xf9, 4) | inferred |
| 136 | 0x79fa9c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xf9, 4) | inferred |
| 137 | 0x79fa9c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xf9, 4) | inferred |
| 138 | 0x79faa0 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x79faa0 | (unique, 0x100002e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 140 | 0x79faa0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e8, 8), (const, 0x18, 8) | inferred |
| 141 | 0x79faa4 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 142 | 0x79faa4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 143 | 0x79faa4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 144 | 0x79faa4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 145 | 0x79faa4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 146 | 0x79faa8 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4008, 8) | inferred |
| 147 | 0x79faa8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xfe, 4) | inferred |
| 148 | 0x79faa8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xfe, 4) | inferred |
| 149 | 0x79faa8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xfe, 4) | inferred |
| 150 | 0x79faa8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xfe, 4) | inferred |
| 151 | 0x79fab0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | inferred |
| 152 | 0x79fab4 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 153 | 0x79facc | (register, 0x4000, 4) = (ram, 0x32f9d0, 8)((register, 0x40b8, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (register, 0x4000, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x10000c8c, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x32f9d0, 8), (register, 0x40b8, 8), (register, 0x4000, 8), (... | inferred |
| 154 | 0x79facc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x10f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x10f, 4) | inferred |
| 155 | 0x79facc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x10f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x10f, 4) | inferred |
| 156 | 0x79facc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x10f, 4) | inferred |
| 157 | 0x79facc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x10f, 4) | inferred |
| 158 | 0x79facc | (unique, 0x10000c8c, 8) = cast((register, 0x4030, 8)) | (unique, 0x10000c8c, 8) | (register, 0x4030, 8) | inferred |
| 159 | 0x79fad4 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (register, 0x40d0, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (register, 0x40d0, 2) | inferred |
| 160 | 0x79fad4 | if ((unique, 0x30c00, 1)) goto (ram, 0x79fadc, 1) |  | (ram, 0x79fadc, 1), (unique, 0x30c00, 1) | inferred |
| 161 | 0x79fad8 | *((unique, 0xbe00, 8)) = (register, 0x40d0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40d0, 2) | exact |
| 162 | 0x79fad8 | (unique, 0xbe00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 163 | 0x79fadc | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (register, 0x40d8, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (register, 0x40d8, 2) | inferred |
| 164 | 0x79fadc | if ((unique, 0x30c00, 1)) goto (ram, 0x79faf0, 1) |  | (ram, 0x79faf0, 1), (unique, 0x30c00, 1) | inferred |
| 165 | 0x79fae4 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4008, 8) | inferred |
| 166 | 0x79fae4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x120, 4) | inferred |
| 167 | 0x79fae4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x120, 4) | inferred |
| 168 | 0x79fae4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x120, 4) | inferred |
| 169 | 0x79fae4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x120, 4) | inferred |
| 170 | 0x79fae8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x79fae8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 172 | 0x79faec | *((unique, 0xbe00, 8)) = (register, 0x40d8, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40d8, 2) | exact |
| 173 | 0x79faec | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 174 | 0x79faf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000c94, 8) | exact |
| 175 | 0x79faf0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 176 | 0x79faf0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 177 | 0x79faf0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 178 | 0x79faf0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 179 | 0x79faf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x6, 8) | inferred |
| 180 | 0x79faf0 | (unique, 0x10000c94, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000c94, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 181 | 0x79faf4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 182 | 0x79faf4 | if ((unique, 0x31500, 1)) goto (ram, 0x79fc90, 1) |  | (ram, 0x79fc90, 1), (unique, 0x31500, 1) | inferred |
| 183 | 0x79faf8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 184 | 0x79fafc | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 185 | 0x79fb00 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 186 | 0x79fb04 | (unique, 0x10000328, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 187 | 0x79fb04 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000328, 8), (const, 0x8, 8) | inferred |
| 188 | 0x79fb08 | (register, 0x40d0, 8) = copy((const, 0xb08, 8)) | (register, 0x40d0, 8) | (const, 0xb08, 8) | inferred |
| 189 | 0x79fb0c | (register, 0x40d8, 8) = copy((const, 0xb28, 8)) | (register, 0x40d8, 8) | (const, 0xb28, 8) | inferred |
| 190 | 0x79fb1c | (unique, 0x1a5900, 8) = int_mult((register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0x1a5900, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 191 | 0x79fb1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 192 | 0x79fb1c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 193 | 0x79fb1c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 194 | 0x79fb1c | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 195 | 0x79fb1c | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 196 | 0x79fb1c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 197 | 0x79fb1c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 198 | 0x79fb1c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 199 | 0x79fb1c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 200 | 0x79fb1c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 201 | 0x79fb1c | (unique, 0x10000348, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000348, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 202 | 0x79fb1c | (unique, 0x10000cac, 8) = (unique, 0x10000ca4, 8) + (unique, 0x1a5900, 8) | (unique, 0x10000cac, 8) | (unique, 0x10000ca4, 8), (unique, 0x1a5900, 8) | exact |
| 203 | 0x79fb1c | (unique, 0x10000ca4, 8) = cast((unique, 0x10000348, 8)) | (unique, 0x10000ca4, 8) | (unique, 0x10000348, 8) | inferred |
| 204 | 0x79fb1c | (unique, 0x1a5b00, 8) = cast((unique, 0x10000cac, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000cac, 8) | inferred |
| 205 | 0x79fb20 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 206 | 0x79fb24 | if ((register, 0x100, 1)) goto (ram, 0x79fc08, 1) |  | (ram, 0x79fc08, 1), (register, 0x100, 1) | inferred |
| 207 | 0x79fb2c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 208 | 0x79fb2c | (unique, 0x10000378, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x79fb2c | (unique, 0x100006c5, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x9f0, 8)) | (unique, 0x100006c5, 8) | (unique, 0x10000378, 8), (const, 0x9f0, 8) | inferred |
| 210 | 0x79fb2c | (unique, 0xc000, 8) = ptradd((unique, 0x100006c5, 8), (register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c5, 8), (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 211 | 0x79fb30 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 212 | 0x79fb34 | if ((register, 0x100, 1)) goto (ram, 0x79fc08, 1) |  | (ram, 0x79fc08, 1), (register, 0x100, 1) | inferred |
| 213 | 0x79fb38 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 214 | 0x79fb38 | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 215 | 0x79fb38 | (unique, 0x100006dd, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x9f0, 8)) | (unique, 0x100006dd, 8) | (unique, 0x10000388, 8), (const, 0x9f0, 8) | inferred |
| 216 | 0x79fb38 | (unique, 0xc000, 8) = ptradd((unique, 0x100006dd, 8), (register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006dd, 8), (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 217 | 0x79fb44 | (unique, 0x100003d0, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe68, 8)) | (unique, 0x100003d0, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | inferred |
| 218 | 0x79fb44 | (unique, 0x100006ed, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x100006ed, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 219 | 0x79fb44 | (unique, 0x100008f1, 8) = ptrsub((unique, 0x100006ed, 8), (const, 0x0, 8)) | (unique, 0x100008f1, 8) | (unique, 0x100006ed, 8), (const, 0x0, 8) | inferred |
| 220 | 0x79fb44 | (unique, 0x10000a59, 8) = ptrsub((unique, 0x100008f1, 8), (const, 0x0, 8)) | (unique, 0x10000a59, 8) | (unique, 0x100008f1, 8), (const, 0x0, 8) | inferred |
| 221 | 0x79fb44 | (unique, 0x10000cbc, 8) = (unique, 0x10000cb4, 8) + (register, 0x40b8, 8) | (unique, 0x10000cbc, 8) | (unique, 0x10000cb4, 8), (register, 0x40b8, 8) | exact |
| 222 | 0x79fb44 | (unique, 0x10000cb4, 8) = cast((unique, 0x10000a59, 8)) | (unique, 0x10000cb4, 8) | (unique, 0x10000a59, 8) | inferred |
| 223 | 0x79fb44 | (unique, 0x24100, 8) = cast((unique, 0x10000cbc, 8)) | (unique, 0x24100, 8) | (unique, 0x10000cbc, 8) | inferred |
| 224 | 0x79fb48 | (unique, 0x100003e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x79fb48 | (unique, 0x10000705, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x940, 8)) | (unique, 0x10000705, 8) | (unique, 0x100003e0, 8), (const, 0x940, 8) | inferred |
| 226 | 0x79fb48 | (unique, 0x10000901, 8) = ptrsub((unique, 0x10000705, 8), (const, 0x0, 8)) | (unique, 0x10000901, 8) | (unique, 0x10000705, 8), (const, 0x0, 8) | inferred |
| 227 | 0x79fb48 | (unique, 0x10000a69, 8) = ptrsub((unique, 0x10000901, 8), (const, 0x0, 8)) | (unique, 0x10000a69, 8) | (unique, 0x10000901, 8), (const, 0x0, 8) | inferred |
| 228 | 0x79fb48 | (unique, 0x10000b69, 8) = ptrsub((unique, 0x10000a69, 8), (const, 0x0, 8)) | (unique, 0x10000b69, 8) | (unique, 0x10000a69, 8), (const, 0x0, 8) | inferred |
| 229 | 0x79fb48 | (unique, 0x10000ccc, 8) = (unique, 0x10000cc4, 8) + (register, 0x40b8, 8) | (unique, 0x10000ccc, 8) | (unique, 0x10000cc4, 8), (register, 0x40b8, 8) | exact |
| 230 | 0x79fb48 | (unique, 0x10000cc4, 8) = cast((unique, 0x10000b69, 8)) | (unique, 0x10000cc4, 8) | (unique, 0x10000b69, 8) | inferred |
| 231 | 0x79fb48 | (unique, 0x23700, 8) = cast((unique, 0x10000ccc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ccc, 8) | inferred |
| 232 | 0x79fb4c | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 233 | 0x79fb50 | (ram, 0x329990, 8)((unique, 0x23700, 8), (unique, 0x24100, 8)) |  | (ram, 0x329990, 8), (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 234 | 0x79fb50 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x198, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x198, 4) | inferred |
| 235 | 0x79fb50 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x198, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x198, 4) | inferred |
| 236 | 0x79fb50 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x198, 4) | inferred |
| 237 | 0x79fb50 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x198, 4) | inferred |
| 238 | 0x79fb54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 239 | 0x79fb54 | (unique, 0x100003f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x79fb54 | (unique, 0x1000071d, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x940, 8)) | (unique, 0x1000071d, 8) | (unique, 0x100003f0, 8), (const, 0x940, 8) | inferred |
| 241 | 0x79fb54 | (unique, 0x10000919, 8) = ptrsub((unique, 0x1000071d, 8), (const, 0x23, 8)) | (unique, 0x10000919, 8) | (unique, 0x1000071d, 8), (const, 0x23, 8) | inferred |
| 242 | 0x79fb54 | (unique, 0x10000a81, 8) = ptrsub((unique, 0x10000919, 8), (const, 0x2, 8)) | (unique, 0x10000a81, 8) | (unique, 0x10000919, 8), (const, 0x2, 8) | inferred |
| 243 | 0x79fb54 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000a81, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a81, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 244 | 0x79fb5c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 245 | 0x79fb5c | (unique, 0x10000408, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x79fb5c | (unique, 0x1000072d, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x0, 8)) | (unique, 0x1000072d, 8) | (unique, 0x10000408, 8), (const, 0x0, 8) | inferred |
| 247 | 0x79fb5c | (unique, 0x10000931, 8) = ptrsub((unique, 0x1000072d, 8), (const, 0x704, 8)) | (unique, 0x10000931, 8) | (unique, 0x1000072d, 8), (const, 0x704, 8) | inferred |
| 248 | 0x79fb5c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000931, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000931, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 249 | 0x79fb60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 250 | 0x79fb60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 251 | 0x79fb64 | (unique, 0x24300, 1) = int_and((unique, 0x10000cd4, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000cd4, 1), (const, 0x7, 1) | inferred |
| 252 | 0x79fb64 | (unique, 0x10000cd4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000cd4, 1) | (unique, 0x4a100, 1) | inferred |
| 253 | 0x79fb68 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 254 | 0x79fb6c | if ((register, 0x108, 1)) goto (ram, 0x79fb78, 1) |  | (ram, 0x79fb78, 1), (register, 0x108, 1) | inferred |
| 255 | 0x79fb70 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 256 | 0x79fb74 | if ((register, 0x108, 1)) goto (ram, 0x79fbc4, 1) |  | (ram, 0x79fbc4, 1), (register, 0x108, 1) | inferred |
| 257 | 0x79fb78 | (unique, 0x10000420, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x79fb78 | (unique, 0x1000073d, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x0, 8)) | (unique, 0x1000073d, 8) | (unique, 0x10000420, 8), (const, 0x0, 8) | inferred |
| 259 | 0x79fb78 | (unique, 0x10000941, 8) = ptrsub((unique, 0x1000073d, 8), (const, 0x0, 8)) | (unique, 0x10000941, 8) | (unique, 0x1000073d, 8), (const, 0x0, 8) | inferred |
| 260 | 0x79fb78 | (unique, 0x10000a91, 8) = ptrsub((unique, 0x10000941, 8), (const, 0x0, 8)) | (unique, 0x10000a91, 8) | (unique, 0x10000941, 8), (const, 0x0, 8) | inferred |
| 261 | 0x79fb78 | (unique, 0x10000b79, 8) = ptrsub((unique, 0x10000a91, 8), (const, 0x0, 8)) | (unique, 0x10000b79, 8) | (unique, 0x10000a91, 8), (const, 0x0, 8) | inferred |
| 262 | 0x79fb78 | (unique, 0x10000c09, 8) = ptrsub((unique, 0x10000b79, 8), (const, 0x0, 8)) | (unique, 0x10000c09, 8) | (unique, 0x10000b79, 8), (const, 0x0, 8) | inferred |
| 263 | 0x79fb78 | (unique, 0x10000cdd, 8) = (unique, 0x10000cd5, 8) + (register, 0x40d0, 8) | (unique, 0x10000cdd, 8) | (unique, 0x10000cd5, 8), (register, 0x40d0, 8) | exact |
| 264 | 0x79fb78 | (unique, 0x10000cd5, 8) = cast((unique, 0x10000c09, 8)) | (unique, 0x10000cd5, 8) | (unique, 0x10000c09, 8) | inferred |
| 265 | 0x79fb78 | (unique, 0x24100, 8) = cast((unique, 0x10000cdd, 8)) | (unique, 0x24100, 8) | (unique, 0x10000cdd, 8) | inferred |
| 266 | 0x79fb80 | *((unique, 0x24100, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4008, 8) | exact |
| 267 | 0x79fb84 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (unique, 0x24100, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 268 | 0x79fb84 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1cd, 4) | inferred |
| 269 | 0x79fb84 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1cd, 4) | inferred |
| 270 | 0x79fb84 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1cd, 4) | inferred |
| 271 | 0x79fb84 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1cd, 4) | inferred |
| 272 | 0x79fb88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x79fb88 | (unique, 0x10000430, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 274 | 0x79fb88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000430, 8), (const, 0x18, 8) | inferred |
| 275 | 0x79fb8c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 276 | 0x79fb8c | (unique, 0x10000440, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 277 | 0x79fb8c | (unique, 0x1000075d, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x940, 8)) | (unique, 0x1000075d, 8) | (unique, 0x10000440, 8), (const, 0x940, 8) | inferred |
| 278 | 0x79fb8c | (unique, 0x10000951, 8) = ptrsub((unique, 0x1000075d, 8), (const, 0x0, 8)) | (unique, 0x10000951, 8) | (unique, 0x1000075d, 8), (const, 0x0, 8) | inferred |
| 279 | 0x79fb8c | (unique, 0x10000aa1, 8) = ptrsub((unique, 0x10000951, 8), (const, 0x0, 8)) | (unique, 0x10000aa1, 8) | (unique, 0x10000951, 8), (const, 0x0, 8) | inferred |
| 280 | 0x79fb8c | (unique, 0x10000b89, 8) = ptrsub((unique, 0x10000aa1, 8), (const, 0x0, 8)) | (unique, 0x10000b89, 8) | (unique, 0x10000aa1, 8), (const, 0x0, 8) | inferred |
| 281 | 0x79fb8c | (unique, 0x10000ced, 8) = (unique, 0x10000ce5, 8) + (register, 0x40b8, 8) | (unique, 0x10000ced, 8) | (unique, 0x10000ce5, 8), (register, 0x40b8, 8) | exact |
| 282 | 0x79fb8c | (unique, 0x10000ce5, 8) = cast((unique, 0x10000b89, 8)) | (unique, 0x10000ce5, 8) | (unique, 0x10000b89, 8) | inferred |
| 283 | 0x79fb8c | (unique, 0xc000, 8) = cast((unique, 0x10000ced, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ced, 8) | inferred |
| 284 | 0x79fb90 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 285 | 0x79fb90 | (unique, 0x10000450, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x79fb90 | (unique, 0x10000775, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x940, 8)) | (unique, 0x10000775, 8) | (unique, 0x10000450, 8), (const, 0x940, 8) | inferred |
| 287 | 0x79fb90 | (unique, 0x10000961, 8) = ptrsub((unique, 0x10000775, 8), (const, 0x0, 8)) | (unique, 0x10000961, 8) | (unique, 0x10000775, 8), (const, 0x0, 8) | inferred |
| 288 | 0x79fb90 | (unique, 0x10000ab1, 8) = ptrsub((unique, 0x10000961, 8), (const, 0x0, 8)) | (unique, 0x10000ab1, 8) | (unique, 0x10000961, 8), (const, 0x0, 8) | inferred |
| 289 | 0x79fb90 | (unique, 0x10000ba1, 8) = ptrsub((unique, 0x10000ab1, 8), (const, 0x4, 8)) | (unique, 0x10000ba1, 8) | (unique, 0x10000ab1, 8), (const, 0x4, 8) | inferred |
| 290 | 0x79fb90 | (unique, 0x10000cfd, 8) = (unique, 0x10000cf5, 8) + (register, 0x40b8, 8) | (unique, 0x10000cfd, 8) | (unique, 0x10000cf5, 8), (register, 0x40b8, 8) | exact |
| 291 | 0x79fb90 | (unique, 0x10000cf5, 8) = cast((unique, 0x10000ba1, 8)) | (unique, 0x10000cf5, 8) | (unique, 0x10000ba1, 8) | inferred |
| 292 | 0x79fb90 | (unique, 0xc000, 8) = cast((unique, 0x10000cfd, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cfd, 8) | inferred |
| 293 | 0x79fb94 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 294 | 0x79fb94 | (unique, 0x10000460, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 295 | 0x79fb94 | (unique, 0x1000078d, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x940, 8)) | (unique, 0x1000078d, 8) | (unique, 0x10000460, 8), (const, 0x940, 8) | inferred |
| 296 | 0x79fb94 | (unique, 0x10000971, 8) = ptrsub((unique, 0x1000078d, 8), (const, 0x0, 8)) | (unique, 0x10000971, 8) | (unique, 0x1000078d, 8), (const, 0x0, 8) | inferred |
| 297 | 0x79fb94 | (unique, 0x10000ac1, 8) = ptrsub((unique, 0x10000971, 8), (const, 0x0, 8)) | (unique, 0x10000ac1, 8) | (unique, 0x10000971, 8), (const, 0x0, 8) | inferred |
| 298 | 0x79fb94 | (unique, 0x10000bb9, 8) = ptrsub((unique, 0x10000ac1, 8), (const, 0x8, 8)) | (unique, 0x10000bb9, 8) | (unique, 0x10000ac1, 8), (const, 0x8, 8) | inferred |
| 299 | 0x79fb94 | (unique, 0x10000d0d, 8) = (unique, 0x10000d05, 8) + (register, 0x40b8, 8) | (unique, 0x10000d0d, 8) | (unique, 0x10000d05, 8), (register, 0x40b8, 8) | exact |
| 300 | 0x79fb94 | (unique, 0x10000d05, 8) = cast((unique, 0x10000bb9, 8)) | (unique, 0x10000d05, 8) | (unique, 0x10000bb9, 8) | inferred |
| 301 | 0x79fb94 | (unique, 0xc000, 8) = cast((unique, 0x10000d0d, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d0d, 8) | inferred |
| 302 | 0x79fb98 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 303 | 0x79fb9c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 304 | 0x79fba0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 305 | 0x79fba0 | (unique, 0x3b500, 8) = phi((unique, 0x10000c2a, 8), (unique, 0x10000c32, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c2a, 8), (unique, 0x10000c32, 8) | inferred |
| 306 | 0x79fba0 | (unique, 0x10000c2a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c2a, 8) | (unique, 0x23700, 8) | inferred |
| 307 | 0x79fba0 | (unique, 0x10000c32, 8) = copy((unique, 0x10000d15, 8)) | (unique, 0x10000c32, 8) | (unique, 0x10000d15, 8) | inferred |
| 308 | 0x79fba0 | (unique, 0x10000d15, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d15, 8) | (unique, 0x23700, 8) | inferred |
| 309 | 0x79fba4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000981, 8) | exact |
| 310 | 0x79fba4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 311 | 0x79fba4 | (unique, 0x10000478, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 312 | 0x79fba4 | (unique, 0x10000480, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 313 | 0x79fba4 | (unique, 0x1000079d, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x0, 8)) | (unique, 0x1000079d, 8) | (unique, 0x10000478, 8), (const, 0x0, 8) | inferred |
| 314 | 0x79fba4 | (unique, 0x100007a5, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x0, 8)) | (unique, 0x100007a5, 8) | (unique, 0x10000480, 8), (const, 0x0, 8) | inferred |
| 315 | 0x79fba4 | (unique, 0x10000981, 8) = ptrsub((unique, 0x1000079d, 8), (const, 0x0, 8)) | (unique, 0x10000981, 8) | (unique, 0x1000079d, 8), (const, 0x0, 8) | inferred |
| 316 | 0x79fba4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007a5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007a5, 8), (const, 0x4, 8) | inferred |
| 317 | 0x79fba8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 318 | 0x79fba8 | (unique, 0x10000490, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 319 | 0x79fba8 | (unique, 0x100007b5, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x0, 8)) | (unique, 0x100007b5, 8) | (unique, 0x10000490, 8), (const, 0x0, 8) | inferred |
| 320 | 0x79fba8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007b5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007b5, 8), (const, 0x8, 8) | inferred |
| 321 | 0x79fbac | (unique, 0x100004a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 322 | 0x79fbac | (unique, 0x100007c5, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x0, 8)) | (unique, 0x100007c5, 8) | (unique, 0x100004a0, 8), (const, 0x0, 8) | inferred |
| 323 | 0x79fbac | (unique, 0x10000999, 8) = ptrsub((unique, 0x100007c5, 8), (const, 0x0, 8)) | (unique, 0x10000999, 8) | (unique, 0x100007c5, 8), (const, 0x0, 8) | inferred |
| 324 | 0x79fbac | (unique, 0x10000ad1, 8) = ptrsub((unique, 0x10000999, 8), (const, 0x0, 8)) | (unique, 0x10000ad1, 8) | (unique, 0x10000999, 8), (const, 0x0, 8) | inferred |
| 325 | 0x79fbac | (unique, 0x10000bc9, 8) = ptrsub((unique, 0x10000ad1, 8), (const, 0x0, 8)) | (unique, 0x10000bc9, 8) | (unique, 0x10000ad1, 8), (const, 0x0, 8) | inferred |
| 326 | 0x79fbac | (unique, 0x10000c19, 8) = ptrsub((unique, 0x10000bc9, 8), (const, 0x0, 8)) | (unique, 0x10000c19, 8) | (unique, 0x10000bc9, 8), (const, 0x0, 8) | inferred |
| 327 | 0x79fbac | (unique, 0x10000d25, 8) = (unique, 0x10000d1d, 8) + (register, 0x40d8, 8) | (unique, 0x10000d25, 8) | (unique, 0x10000d1d, 8), (register, 0x40d8, 8) | exact |
| 328 | 0x79fbac | (unique, 0x10000d1d, 8) = cast((unique, 0x10000c19, 8)) | (unique, 0x10000d1d, 8) | (unique, 0x10000c19, 8) | inferred |
| 329 | 0x79fbac | (unique, 0x24100, 8) = cast((unique, 0x10000d25, 8)) | (unique, 0x24100, 8) | (unique, 0x10000d25, 8) | inferred |
| 330 | 0x79fbb0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 331 | 0x79fbb4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 332 | 0x79fbb8 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 333 | 0x79fbbc | *((unique, 0x24100, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4) | exact |
| 334 | 0x79fbbc | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 335 | 0x79fbbc | (unique, 0x282500, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 336 | 0x79fbc0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 337 | 0x79fbc0 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 338 | 0x79fbc4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 339 | 0x79fbc4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 340 | 0x79fbc4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 341 | 0x79fbc4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 342 | 0x79fbc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 343 | 0x79fbc8 | (unique, 0x100004c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 344 | 0x79fbc8 | (unique, 0x100007dd, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x940, 8)) | (unique, 0x100007dd, 8) | (unique, 0x100004c8, 8), (const, 0x940, 8) | inferred |
| 345 | 0x79fbc8 | (unique, 0x100009b1, 8) = ptrsub((unique, 0x100007dd, 8), (const, 0x23, 8)) | (unique, 0x100009b1, 8) | (unique, 0x100007dd, 8), (const, 0x23, 8) | inferred |
| 346 | 0x79fbc8 | (unique, 0x10000ae1, 8) = ptrsub((unique, 0x100009b1, 8), (const, 0x0, 8)) | (unique, 0x10000ae1, 8) | (unique, 0x100009b1, 8), (const, 0x0, 8) | inferred |
| 347 | 0x79fbc8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000ae1, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ae1, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 348 | 0x79fbcc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 349 | 0x79fbcc | (unique, 0x100004d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 350 | 0x79fbcc | (unique, 0x100007ed, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x0, 8)) | (unique, 0x100007ed, 8) | (unique, 0x100004d8, 8), (const, 0x0, 8) | inferred |
| 351 | 0x79fbcc | (unique, 0x100009c1, 8) = ptrsub((unique, 0x100007ed, 8), (const, 0x0, 8)) | (unique, 0x100009c1, 8) | (unique, 0x100007ed, 8), (const, 0x0, 8) | inferred |
| 352 | 0x79fbcc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009c1, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009c1, 8), (const, 0xea, 8) | inferred |
| 353 | 0x79fbd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 354 | 0x79fbd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 355 | 0x79fbd4 | (unique, 0x24300, 1) = int_and((unique, 0x10000d2d, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000d2d, 1), (const, 0x7, 1) | inferred |
| 356 | 0x79fbd4 | (unique, 0x10000d2d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000d2d, 1) | (unique, 0x4a100, 1) | inferred |
| 357 | 0x79fbd8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 358 | 0x79fbdc | if ((register, 0x108, 1)) goto (ram, 0x79fc08, 1) |  | (ram, 0x79fc08, 1), (register, 0x108, 1) | inferred |
| 359 | 0x79fbe0 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 360 | 0x79fbe0 | (unique, 0x100004f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 361 | 0x79fbe0 | (unique, 0x100007fd, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x0, 8)) | (unique, 0x100007fd, 8) | (unique, 0x100004f0, 8), (const, 0x0, 8) | inferred |
| 362 | 0x79fbe0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007fd, 8), (const, 0x5f0, 8)) | (unique, 0xc200, 8) | (unique, 0x100007fd, 8), (const, 0x5f0, 8) | inferred |
| 363 | 0x79fbe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 364 | 0x79fbe4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 365 | 0x79fbe8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 366 | 0x79fbe8 | (unique, 0x10000508, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 367 | 0x79fbe8 | (unique, 0x1000080d, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x0, 8)) | (unique, 0x1000080d, 8) | (unique, 0x10000508, 8), (const, 0x0, 8) | inferred |
| 368 | 0x79fbe8 | (unique, 0x100009d9, 8) = ptrsub((unique, 0x1000080d, 8), (const, 0x0, 8)) | (unique, 0x100009d9, 8) | (unique, 0x1000080d, 8), (const, 0x0, 8) | inferred |
| 369 | 0x79fbe8 | (unique, 0x10000af9, 8) = ptrsub((unique, 0x100009d9, 8), (const, 0x0, 8)) | (unique, 0x10000af9, 8) | (unique, 0x100009d9, 8), (const, 0x0, 8) | inferred |
| 370 | 0x79fbe8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000af9, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000af9, 8), (const, 0x28, 8) | inferred |
| 371 | 0x79fbec | (register, 0x4040, 8) = int_right((unique, 0x10000d2e, 8), (const, 0x1e, 8)) | (register, 0x4040, 8) | (unique, 0x10000d2e, 8), (const, 0x1e, 8) | inferred |
| 372 | 0x79fbec | (unique, 0x10000d2e, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000d2e, 8) | (register, 0x4040, 8) | inferred |
| 373 | 0x79fbf0 | (unique, 0x29400, 8) = int_left((unique, 0x10000167, 8), (const, 0x1e, 8)) | (unique, 0x29400, 8) | (unique, 0x10000167, 8), (const, 0x1e, 8) | inferred |
| 374 | 0x79fbf0 | (unique, 0x29800, 8) = int_and((unique, 0x10000d36, 8), (const, 0xffffffff80000000, 8)) | (unique, 0x29800, 8) | (unique, 0x10000d36, 8), (const, 0xffffffff80000000, 8) | inferred |
| 375 | 0x79fbf0 | (unique, 0x29900, 8) = int_or((unique, 0x1000012c, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x1000012c, 8), (unique, 0x29400, 8) | inferred |
| 376 | 0x79fbf0 | (register, 0x4048, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (register, 0x4048, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 377 | 0x79fbf0 | (unique, 0x1000012c, 8) = int_and((unique, 0x10000d3e, 8), (const, 0x3fffffff, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000d3e, 8), (const, 0x3fffffff, 8) | inferred |
| 378 | 0x79fbf0 | (unique, 0x10000167, 8) = int_and((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x10000167, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 379 | 0x79fbf0 | (unique, 0x10000d36, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000d36, 8) | (register, 0x4048, 8) | inferred |
| 380 | 0x79fbf0 | (unique, 0x10000d3e, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000d3e, 8) | (register, 0x4048, 8) | inferred |
| 381 | 0x79fbf4 | *((unique, 0xc200, 8)) = (unique, 0x10000d46, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d46, 8) | exact |
| 382 | 0x79fbf4 | (unique, 0x10000518, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 383 | 0x79fbf4 | (unique, 0x1000081d, 8) = ptrsub((unique, 0x10000518, 8), (const, 0x0, 8)) | (unique, 0x1000081d, 8) | (unique, 0x10000518, 8), (const, 0x0, 8) | inferred |
| 384 | 0x79fbf4 | (unique, 0x100009e9, 8) = ptrsub((unique, 0x1000081d, 8), (const, 0x0, 8)) | (unique, 0x100009e9, 8) | (unique, 0x1000081d, 8), (const, 0x0, 8) | inferred |
| 385 | 0x79fbf4 | (unique, 0x10000b09, 8) = ptrsub((unique, 0x100009e9, 8), (const, 0x0, 8)) | (unique, 0x10000b09, 8) | (unique, 0x100009e9, 8), (const, 0x0, 8) | inferred |
| 386 | 0x79fbf4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b09, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b09, 8), (const, 0x28, 8) | inferred |
| 387 | 0x79fbf4 | (unique, 0x10000d46, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000d46, 8) | (register, 0x4048, 8) | inferred |
| 388 | 0x79fbf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 389 | 0x79fbf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 390 | 0x79fbfc | (register, 0x4040, 8) = int_right((unique, 0x10000d4e, 8), (const, 0x1f, 8)) | (register, 0x4040, 8) | (unique, 0x10000d4e, 8), (const, 0x1f, 8) | inferred |
| 391 | 0x79fbfc | (unique, 0x10000d4e, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000d4e, 8) | (register, 0x4040, 8) | inferred |
| 392 | 0x79fc00 | (unique, 0x29400, 8) = int_left((unique, 0x10000187, 8), (const, 0x1f, 8)) | (unique, 0x29400, 8) | (unique, 0x10000187, 8), (const, 0x1f, 8) | inferred |
| 393 | 0x79fc00 | (unique, 0x29900, 8) = int_or((unique, 0x29900, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x29900, 8), (unique, 0x29400, 8) | inferred |
| 394 | 0x79fc00 | (register, 0x4048, 8) = int_or((unique, 0x1000018f, 8), (unique, 0x29900, 8)) | (register, 0x4048, 8) | (unique, 0x1000018f, 8), (unique, 0x29900, 8) | inferred |
| 395 | 0x79fc00 | (unique, 0x10000187, 8) = int_and((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x10000187, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 396 | 0x79fc00 | (unique, 0x1000018f, 8) = int_and((unique, 0x10000d56, 8), (const, 0xffffffff00000000, 8)) | (unique, 0x1000018f, 8) | (unique, 0x10000d56, 8), (const, 0xffffffff00000000, 8) | inferred |
| 397 | 0x79fc00 | (unique, 0x10000d56, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000d56, 8) | (register, 0x4048, 8) | inferred |
| 398 | 0x79fc04 | *((unique, 0xc200, 8)) = (unique, 0x10000d5e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d5e, 8) | exact |
| 399 | 0x79fc04 | (unique, 0x10000530, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 400 | 0x79fc04 | (unique, 0x1000082d, 8) = ptrsub((unique, 0x10000530, 8), (const, 0x0, 8)) | (unique, 0x1000082d, 8) | (unique, 0x10000530, 8), (const, 0x0, 8) | inferred |
| 401 | 0x79fc04 | (unique, 0x100009f9, 8) = ptrsub((unique, 0x1000082d, 8), (const, 0x0, 8)) | (unique, 0x100009f9, 8) | (unique, 0x1000082d, 8), (const, 0x0, 8) | inferred |
| 402 | 0x79fc04 | (unique, 0x10000b19, 8) = ptrsub((unique, 0x100009f9, 8), (const, 0x0, 8)) | (unique, 0x10000b19, 8) | (unique, 0x100009f9, 8), (const, 0x0, 8) | inferred |
| 403 | 0x79fc04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b19, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b19, 8), (const, 0x28, 8) | inferred |
| 404 | 0x79fc04 | (unique, 0x10000d5e, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000d5e, 8) | (register, 0x4048, 8) | inferred |
| 405 | 0x79fc08 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x2c, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x2c, 8) | exact |
| 406 | 0x79fc08 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4),... | inferred |
| 407 | 0x79fc08 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 408 | 0x79fc08 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 409 | 0x79fc08 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 410 | 0x79fc08 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 411 | 0x79fc0c | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 412 | 0x79fc10 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | exact |
| 413 | 0x79fc14 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xb0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xb0, 8) | inferred |
| 414 | 0x79fc18 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0xc, 8) | exact |
| 415 | 0x79fc1c | if ((register, 0x108, 1)) goto (ram, 0x79fb1c, 1) |  | (ram, 0x79fb1c, 1), (register, 0x108, 1) | inferred |
| 416 | 0x79fc24 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff80, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff80, 4), (const, 0x3f800000, 4) | inferred |
| 417 | 0x79fc28 | if ((register, 0x100, 1)) goto (ram, 0x79fc50, 1) |  | (ram, 0x79fc50, 1), (register, 0x100, 1) | inferred |
| 418 | 0x79fc2c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 419 | 0x79fc2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc20, 8) | inferred |
| 420 | 0x79fc30 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff80, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff80, 4), (register, 0x5020, 4) | inferred |
| 421 | 0x79fc34 | if ((register, 0x100, 1)) goto (ram, 0x79fc50, 1) |  | (ram, 0x79fc50, 1), (register, 0x100, 1) | inferred |
| 422 | 0x79fc3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 423 | 0x79fc40 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 424 | 0x79fc44 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 425 | 0x79fc48 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff80, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff80, 4) | exact |
| 426 | 0x79fc48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc20, 8) | inferred |
| 427 | 0x79fc4c | (ram, 0x329990, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x329990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 428 | 0x79fc4c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2e0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2e0, 4) | inferred |
| 429 | 0x79fc4c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2e0, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2e0, 4) | inferred |
| 430 | 0x79fc4c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2e0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2e0, 4) | inferred |
| 431 | 0x79fc4c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2e0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2e0, 4) | inferred |
| 432 | 0x79fc50 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 433 | 0x79fc50 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 434 | 0x79fc50 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 435 | 0x79fc50 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 436 | 0x79fc50 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 437 | 0x79fc58 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff84, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff84, 4), (const, 0x3f800000, 4) | inferred |
| 438 | 0x79fc5c | if ((register, 0x100, 1)) goto (ram, 0x79fc9c, 1) |  | (ram, 0x79fc9c, 1), (register, 0x100, 1) | inferred |
| 439 | 0x79fc60 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 440 | 0x79fc60 | (unique, 0x10000560, 8) = ptrsub((register, 0x4000, 8), (const, 0xc20, 8)) | (unique, 0x10000560, 8) | (register, 0x4000, 8), (const, 0xc20, 8) | inferred |
| 441 | 0x79fc60 | (unique, 0xc000, 8) = ptradd((unique, 0x10000560, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000560, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 442 | 0x79fc64 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff84, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff84, 4), (register, 0x5020, 4) | inferred |
| 443 | 0x79fc68 | if ((register, 0x100, 1)) goto (ram, 0x79fc9c, 1) |  | (ram, 0x79fc9c, 1), (register, 0x100, 1) | inferred |
| 444 | 0x79fc70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff44, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | inferred |
| 445 | 0x79fc74 | (unique, 0x10000578, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0x10000578, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 446 | 0x79fc74 | (unique, 0x23700, 8) = ptradd((unique, 0x10000578, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000578, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 447 | 0x79fc78 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 448 | 0x79fc7c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff84, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff84, 4) | exact |
| 449 | 0x79fc7c | (unique, 0x10000588, 8) = ptrsub((register, 0x4000, 8), (const, 0xc20, 8)) | (unique, 0x10000588, 8) | (register, 0x4000, 8), (const, 0xc20, 8) | inferred |
| 450 | 0x79fc7c | (unique, 0xc000, 8) = ptradd((unique, 0x10000588, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000588, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 451 | 0x79fc80 | (ram, 0x329990, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x329990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 452 | 0x79fc80 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x32b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x32b, 4) | inferred |
| 453 | 0x79fc80 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x32b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x32b, 4) | inferred |
| 454 | 0x79fc80 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x32b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x32b, 4) | inferred |
| 455 | 0x79fc80 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x32b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x32b, 4) | inferred |
| 456 | 0x79fc94 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 457 | 0x79fc98 | *((unique, 0x10000c9c, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c9c, 8), (const, 0x6, 1) | exact |
| 458 | 0x79fc98 | (unique, 0xbc00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x6, 8) | inferred |
| 459 | 0x79fc98 | (unique, 0x10000c9c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000c9c, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 460 | 0x79fca0 | (unique, 0x100005e8, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x100005e8, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 461 | 0x79fca0 | if ((unique, 0x100005e8, 1)) goto (ram, 0x79fcac, 1) |  | (ram, 0x79fcac, 1), (unique, 0x100005e8, 1) | inferred |
| 462 | 0x79fca0 | (unique, 0x100005e9, 4) = phi((unique, 0x22f00, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (unique, 0x100005e9, 4) | (unique, 0x22f00, 4), (register, 0x40b0, 4), (register, 0x40b0, 4),... | inferred |
| 463 | 0x79fca0 | (unique, 0x100005ed, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (unique, 0x100005ed, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 464 | 0x79fca0 | (unique, 0x100005f5, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (unique, 0x100005f5, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 465 | 0x79fca0 | (unique, 0x100005fd, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x100005fd, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 466 | 0x79fca0 | (unique, 0x10000601, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (unique, 0x10000601, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 467 | 0x79fca8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100005e9, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100005e9, 4) | inferred |
| 468 | 0x79fca8 | if ((unique, 0x2400, 1)) goto (ram, 0x79fd08, 1) |  | (ram, 0x79fd08, 1), (unique, 0x2400, 1) | inferred |
| 469 | 0x79fcb4 | (ram, 0x31ca00, 8)((unique, 0x10000d66, 8), (register, 0x4008, 8)) |  | (ram, 0x31ca00, 8), (unique, 0x10000d66, 8), (register, 0x4008, 8) | inferred |
| 470 | 0x79fcb4 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x100005ed, 8), (const, 0x33d, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x100005ed, 8), (const, 0x33d, 4) | inferred |
| 471 | 0x79fcb4 | (stack, 0xffffffffffffff78, 8) = indirect((unique, 0x100005f5, 8), (const, 0x33d, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x100005f5, 8), (const, 0x33d, 4) | inferred |
| 472 | 0x79fcb4 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x100005fd, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100005fd, 4), (const, 0x33d, 4) | inferred |
| 473 | 0x79fcb4 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x10000601, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x10000601, 4), (const, 0x33d, 4) | inferred |
| 474 | 0x79fcb4 | (unique, 0x10000d66, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000d66, 8) | (register, 0x4000, 8) | inferred |
| 475 | 0x79fcb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 476 | 0x79fcb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 477 | 0x79fcbc | (unique, 0x24300, 1) = int_and((unique, 0x10000d6e, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000d6e, 1), (const, 0x7, 1) | inferred |
| 478 | 0x79fcbc | (unique, 0x10000d6e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000d6e, 1) | (unique, 0x4a100, 1) | inferred |
| 479 | 0x79fcc0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 480 | 0x79fcc4 | if ((register, 0x108, 1)) goto (ram, 0x79fcd4, 1) |  | (ram, 0x79fcd4, 1), (register, 0x108, 1) | inferred |
| 481 | 0x79fcd0 | (ram, 0x31ca00, 8)((unique, 0x10000d6f, 8), (unique, 0x10000d77, 8)) |  | (ram, 0x31ca00, 8), (unique, 0x10000d6f, 8), (unique, 0x10000d77, 8) | inferred |
| 482 | 0x79fcd0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x351, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x351, 4) | inferred |
| 483 | 0x79fcd0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x351, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x351, 4) | inferred |
| 484 | 0x79fcd0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x351, 4) | inferred |
| 485 | 0x79fcd0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x351, 4) | inferred |
| 486 | 0x79fcd0 | (unique, 0x10000d6f, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000d6f, 8) | (register, 0x4008, 8) | inferred |
| 487 | 0x79fcd0 | (unique, 0x10000d77, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000d77, 8) | (register, 0x4000, 8) | inferred |
| 488 | 0x79fcd8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 489 | 0x79fcd8 | if ((unique, 0x2400, 1)) goto (ram, 0x79fd08, 1) |  | (ram, 0x79fd08, 1), (unique, 0x2400, 1) | inferred |
| 490 | 0x79fcdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 491 | 0x79fcdc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 492 | 0x79fce0 | (unique, 0x24300, 1) = int_and((unique, 0x10000d7f, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000d7f, 1), (const, 0x7, 1) | inferred |
| 493 | 0x79fce0 | (unique, 0x10000d7f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000d7f, 1) | (unique, 0x4a100, 1) | inferred |
| 494 | 0x79fce4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 495 | 0x79fce8 | if ((register, 0x108, 1)) goto (ram, 0x79fcfc, 1) |  | (ram, 0x79fcfc, 1), (register, 0x108, 1) | inferred |
| 496 | 0x79fcec | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 497 | 0x79fcf0 | if ((register, 0x108, 1)) goto (ram, 0x79fd08, 1) |  | (ram, 0x79fd08, 1), (register, 0x108, 1) | inferred |
| 498 | 0x79fcf4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 499 | 0x79fcf4 | (unique, 0x100005b0, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100005b0, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x79f958\n0x79f998"]
    BB1["Block 1\n0x79f99c\n0x79f9c8"]
    BB2["Block 2\n0x79f9cc\n0x79f9d8"]
    BB3["Block 3\n0x79f9dc\n0x79f9e4"]
    BB4["Block 4\n0x79f9e8\n0x79fa1c"]
    BB5["Block 5\n0x79fa20\n0x79fa2c"]
    BB6["Block 6\n0x79fa30\n0x79fa30"]
    BB7["Block 7\n0x79fa34\n0x79fa3c"]
    BB8["Block 8\n0x79fa40\n0x79fa48"]
    BB9["Block 9\n0x79fa58\n0x79fa7c"]
    BB10["Block 10\n0x79fa4c\n0x79fa54"]
    BB11["Block 11\n0x79fa80\n0x79fa88"]
    BB12["Block 12\n0x79fa8c\n0x79faa0"]
    BB13["Block 13\n0x79faa4\n0x79fad4"]
    BB14["Block 14\n0x79fad8\n0x79fad8"]
    BB15["Block 15\n0x79fadc\n0x79fadc"]
    BB16["Block 16\n0x79fae0\n0x79faec"]
    BB17["Block 17\n0x79faf0\n0x79faf4"]
    BB18["Block 18\n0x79fc90\n0x79fc98"]
    BB19["Block 19\n0x79faf8\n0x79fb18"]
    BB20["Block 20\n0x79fb1c\n0x79fb24"]
    BB21["Block 21\n0x79fb28\n0x79fb34"]
    BB22["Block 22\n0x79fb38\n0x79fb6c"]
    BB23["Block 23\n0x79fb70\n0x79fb74"]
    BB24["Block 24\n0x79fb78\n0x79fba0"]
    BB25["Block 25\n0x79fba0\n0x79fba0"]
    BB26["Block 26\n0x79fba0\n0x79fbc0"]
    BB27["Block 27\n0x79fbc4\n0x79fbdc"]
    BB28["Block 28\n0x79fbe0\n0x79fc04"]
    BB29["Block 29\n0x79fc08\n0x79fc1c"]
    BB30["Block 30\n0x79fc20\n0x79fc28"]
    BB31["Block 31\n0x79fc2c\n0x79fc34"]
    BB32["Block 32\n0x79fc38\n0x79fc4c"]
    BB33["Block 33\n0x79fc50\n0x79fc5c"]
    BB34["Block 34\n0x79fc60\n0x79fc68"]
    BB35["Block 35\n0x79fc6c\n0x79fc88"]
    BB36["Block 36\n0x79fca0\n0x79fca0"]
    BB37["Block 37\n0x79fca4\n0x79fca8"]
    BB38["Block 38\n0x79fcac\n0x79fcc4"]
    BB39["Block 39\n0x79fcc8\n0x79fcd0"]
    BB40["Block 40\n0x79fcd4\n0x79fcd8"]
    BB41["Block 41\n0x79fcdc\n0x79fce8"]
    BB42["Block 42\n0x79fcec\n0x79fcf0"]
    BB43["Block 43\n0x79fcf4\n0x79fcf8"]
    BB44["Block 44\n0x79fcfc\n0x79fd04"]
    BB45["Block 45\n0x79fd08\n0x79fd2c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB36
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB20
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB45
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB44
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79f958 | 0x79f998 | 0 | 2 |
| 1 | 0x79f99c | 0x79f9c8 | 1 | 0 |
| 2 | 0x79f9cc | 0x79f9d8 | 1 | 2 |
| 3 | 0x79f9dc | 0x79f9e4 | 1 | 1 |
| 4 | 0x79f9e8 | 0x79fa1c | 2 | 2 |
| 5 | 0x79fa20 | 0x79fa2c | 1 | 2 |
| 6 | 0x79fa30 | 0x79fa30 | 2 | 1 |
| 7 | 0x79fa34 | 0x79fa3c | 2 | 2 |
| 8 | 0x79fa40 | 0x79fa48 | 1 | 2 |
| 9 | 0x79fa58 | 0x79fa7c | 2 | 1 |
| 10 | 0x79fa4c | 0x79fa54 | 1 | 1 |
| 11 | 0x79fa80 | 0x79fa88 | 2 | 2 |
| 12 | 0x79fa8c | 0x79faa0 | 1 | 1 |
| 13 | 0x79faa4 | 0x79fad4 | 2 | 2 |
| 14 | 0x79fad8 | 0x79fad8 | 1 | 1 |
| 15 | 0x79fadc | 0x79fadc | 2 | 2 |
| 16 | 0x79fae0 | 0x79faec | 1 | 1 |
| 17 | 0x79faf0 | 0x79faf4 | 2 | 2 |
| 18 | 0x79fc90 | 0x79fc98 | 1 | 1 |
| 19 | 0x79faf8 | 0x79fb18 | 1 | 1 |
| 20 | 0x79fb1c | 0x79fb24 | 2 | 2 |
| 21 | 0x79fb28 | 0x79fb34 | 1 | 2 |
| 22 | 0x79fb38 | 0x79fb6c | 1 | 2 |
| 23 | 0x79fb70 | 0x79fb74 | 1 | 2 |
| 24 | 0x79fb78 | 0x79fba0 | 2 | 2 |
| 25 | 0x79fba0 | 0x79fba0 | 1 | 1 |
| 26 | 0x79fba0 | 0x79fbc0 | 2 | 1 |
| 27 | 0x79fbc4 | 0x79fbdc | 2 | 2 |
| 28 | 0x79fbe0 | 0x79fc04 | 1 | 1 |
| 29 | 0x79fc08 | 0x79fc1c | 4 | 2 |
| 30 | 0x79fc20 | 0x79fc28 | 1 | 2 |
| 31 | 0x79fc2c | 0x79fc34 | 1 | 2 |
| 32 | 0x79fc38 | 0x79fc4c | 1 | 1 |
| 33 | 0x79fc50 | 0x79fc5c | 3 | 2 |
| 34 | 0x79fc60 | 0x79fc68 | 1 | 2 |
| 35 | 0x79fc6c | 0x79fc88 | 1 | 1 |
| 36 | 0x79fca0 | 0x79fca0 | 4 | 2 |
| 37 | 0x79fca4 | 0x79fca8 | 1 | 2 |
| 38 | 0x79fcac | 0x79fcc4 | 2 | 2 |
| 39 | 0x79fcc8 | 0x79fcd0 | 1 | 1 |
| 40 | 0x79fcd4 | 0x79fcd8 | 2 | 2 |
| 41 | 0x79fcdc | 0x79fce8 | 1 | 2 |
| 42 | 0x79fcec | 0x79fcf0 | 1 | 2 |
| 43 | 0x79fcf4 | 0x79fcf8 | 1 | 2 |
| 44 | 0x79fcfc | 0x79fd04 | 2 | 1 |
| 45 | 0x79fd08 | 0x79fd2c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x79f958\n0x79f99b"]
    BB1["Block 1\n0x79f99c\n0x79f9cb"]
    BB2["Block 2\n0x79f9cc\n0x79f9db"]
    BB3["Block 3\n0x79f9dc\n0x79f9e7"]
    BB4["Block 4\n0x79f9e8\n0x79fa1f"]
    BB5["Block 5\n0x79fa20\n0x79fa2f"]
    BB6["Block 6\n0x79fa30\n0x79fa33"]
    BB7["Block 7\n0x79fa34\n0x79fa3f"]
    BB8["Block 8\n0x79fa40\n0x79fa4b"]
    BB9["Block 9\n0x79fa4c\n0x79fa57"]
    BB10["Block 10\n0x79fa58\n0x79fa7f"]
    BB11["Block 11\n0x79fa80\n0x79fa8b"]
    BB12["Block 12\n0x79fa8c\n0x79faa3"]
    BB13["Block 13\n0x79faa4\n0x79fad7"]
    BB14["Block 14\n0x79fad8\n0x79fadb"]
    BB15["Block 15\n0x79fadc\n0x79fadf"]
    BB16["Block 16\n0x79fae0\n0x79faef"]
    BB17["Block 17\n0x79faf0\n0x79faf7"]
    BB18["Block 18\n0x79faf8\n0x79fb1b"]
    BB19["Block 19\n0x79fb1c\n0x79fb27"]
    BB20["Block 20\n0x79fb28\n0x79fb37"]
    BB21["Block 21\n0x79fb38\n0x79fb6f"]
    BB22["Block 22\n0x79fb70\n0x79fb77"]
    BB23["Block 23\n0x79fb78\n0x79fbc3"]
    BB24["Block 24\n0x79fbc4\n0x79fbdf"]
    BB25["Block 25\n0x79fbe0\n0x79fc07"]
    BB26["Block 26\n0x79fc08\n0x79fc1f"]
    BB27["Block 27\n0x79fc20\n0x79fc2b"]
    BB28["Block 28\n0x79fc2c\n0x79fc37"]
    BB29["Block 29\n0x79fc38\n0x79fc4f"]
    BB30["Block 30\n0x79fc50\n0x79fc5f"]
    BB31["Block 31\n0x79fc60\n0x79fc6b"]
    BB32["Block 32\n0x79fc6c\n0x79fc8b"]
    BB33["Block 33\n0x79fc8c\n0x79fc8f"]
    BB34["Block 34\n0x79fc90\n0x79fc9b"]
    BB35["Block 35\n0x79fc9c\n0x79fca3"]
    BB36["Block 36\n0x79fca4\n0x79fcab"]
    BB37["Block 37\n0x79fcac\n0x79fcc7"]
    BB38["Block 38\n0x79fcc8\n0x79fcd3"]
    BB39["Block 39\n0x79fcd4\n0x79fcdb"]
    BB40["Block 40\n0x79fcdc\n0x79fceb"]
    BB41["Block 41\n0x79fcec\n0x79fcf3"]
    BB42["Block 42\n0x79fcf4\n0x79fcfb"]
    BB43["Block 43\n0x79fcfc\n0x79fd07"]
    BB44["Block 44\n0x79fd08\n0x79fd2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB34
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB19
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB44
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79f958 | 0x79f99b | 17 |
| 1 | 0x79f99c | 0x79f9cb | 12 |
| 2 | 0x79f9cc | 0x79f9db | 4 |
| 3 | 0x79f9dc | 0x79f9e7 | 3 |
| 4 | 0x79f9e8 | 0x79fa1f | 14 |
| 5 | 0x79fa20 | 0x79fa2f | 4 |
| 6 | 0x79fa30 | 0x79fa33 | 1 |
| 7 | 0x79fa34 | 0x79fa3f | 3 |
| 8 | 0x79fa40 | 0x79fa4b | 3 |
| 9 | 0x79fa4c | 0x79fa57 | 3 |
| 10 | 0x79fa58 | 0x79fa7f | 10 |
| 11 | 0x79fa80 | 0x79fa8b | 3 |
| 12 | 0x79fa8c | 0x79faa3 | 6 |
| 13 | 0x79faa4 | 0x79fad7 | 13 |
| 14 | 0x79fad8 | 0x79fadb | 1 |
| 15 | 0x79fadc | 0x79fadf | 1 |
| 16 | 0x79fae0 | 0x79faef | 4 |
| 17 | 0x79faf0 | 0x79faf7 | 2 |
| 18 | 0x79faf8 | 0x79fb1b | 9 |
| 19 | 0x79fb1c | 0x79fb27 | 3 |
| 20 | 0x79fb28 | 0x79fb37 | 4 |
| 21 | 0x79fb38 | 0x79fb6f | 14 |
| 22 | 0x79fb70 | 0x79fb77 | 2 |
| 23 | 0x79fb78 | 0x79fbc3 | 19 |
| 24 | 0x79fbc4 | 0x79fbdf | 7 |
| 25 | 0x79fbe0 | 0x79fc07 | 10 |
| 26 | 0x79fc08 | 0x79fc1f | 6 |
| 27 | 0x79fc20 | 0x79fc2b | 3 |
| 28 | 0x79fc2c | 0x79fc37 | 3 |
| 29 | 0x79fc38 | 0x79fc4f | 6 |
| 30 | 0x79fc50 | 0x79fc5f | 4 |
| 31 | 0x79fc60 | 0x79fc6b | 3 |
| 32 | 0x79fc6c | 0x79fc8b | 8 |
| 33 | 0x79fc8c | 0x79fc8f | 1 |
| 34 | 0x79fc90 | 0x79fc9b | 3 |
| 35 | 0x79fc9c | 0x79fca3 | 2 |
| 36 | 0x79fca4 | 0x79fcab | 2 |
| 37 | 0x79fcac | 0x79fcc7 | 7 |
| 38 | 0x79fcc8 | 0x79fcd3 | 3 |
| 39 | 0x79fcd4 | 0x79fcdb | 2 |
| 40 | 0x79fcdc | 0x79fceb | 4 |
| 41 | 0x79fcec | 0x79fcf3 | 2 |
| 42 | 0x79fcf4 | 0x79fcfb | 2 |
| 43 | 0x79fcfc | 0x79fd07 | 3 |
| 44 | 0x79fd08 | 0x79fd2f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 27 | 28 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 33 | 34 |
| 34 | 35 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 41 | 44 |
| 36 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | aColPoints | CColPoint * |
| parameter | this | CTrailer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fb10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0x10000c6c, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x32f9d0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329990, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329990, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessEntityCollision["ProcessEntityCollision"]
    ProcessEntityCollision_callee["ProcessEntityCollision"]
    ProcessEntityCollision -->|"call"| ProcessEntityCollision_callee
    GetColModel_callee["GetColModel"]
    ProcessEntityCollision -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    ProcessEntityCollision -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    ProcessEntityCollision -->|"call"| GetColModel_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ProcessEntityCollision -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ProcessEntityCollision -->|"call"| UpdateMatrix_callee
    GetColModel_callee["GetColModel"]
    ProcessEntityCollision -->|"call"| GetColModel_callee
    ProcessColModels_callee["ProcessColModels"]
    ProcessEntityCollision -->|"call"| ProcessColModels_callee
    GetColModel_callee["GetColModel"]
    ProcessEntityCollision -->|"call"| GetColModel_callee
    operator__callee["operator="]
    ProcessEntityCollision -->|"call"| operator__callee
    RegisterReference_callee["RegisterReference"]
    ProcessEntityCollision -->|"call"| RegisterReference_callee
    operator__callee["operator="]
    ProcessEntityCollision -->|"call"| operator__callee
    operator__callee["operator="]
    ProcessEntityCollision -->|"call"| operator__callee
    AddCollisionRecord_callee["AddCollisionRecord"]
    ProcessEntityCollision -->|"call"| AddCollisionRecord_callee
    AddCollisionRecord_callee["AddCollisionRecord"]
    ProcessEntityCollision -->|"call"| AddCollisionRecord_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessEntityCollision` | `CAutomobile` | `0x31fb10` | `0x79f9c8` | No | Yes | ProcessEntityCollision |
| `GetColModel` | `CEntity` | `0x324040` | `0x79f9ec` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x79fa64` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x79fa74` | No | Yes | GetColModel |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x79fa90` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x79fa9c` | No | Yes | UpdateMatrix |
| `GetColModel` | `CEntity` | `0x324040` | `0x79faa8` | No | Yes | GetColModel |
| `ProcessColModels` | `CCollision` | `0x32f9d0` | `0x79facc` | No | Yes | ProcessColModels |
| `GetColModel` | `CEntity` | `0x324040` | `0x79fae4` | No | Yes | GetColModel |
| `operator=` | `CColPoint` | `0x329990` | `0x79fb50` | No | Yes | operator= |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x79fb84` | No | Yes | RegisterReference |
| `operator=` | `CColPoint` | `0x329990` | `0x79fc4c` | No | Yes | operator= |
| `operator=` | `CColPoint` | `0x329990` | `0x79fc80` | No | Yes | operator= |
| `AddCollisionRecord` | `CPhysical` | `0x31ca00` | `0x79fcb4` | No | Yes | AddCollisionRecord |
| `AddCollisionRecord` | `CPhysical` | `0x31ca00` | `0x79fcd0` | No | Yes | AddCollisionRecord |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885560` | — | — | INDIRECTION | No | Yes |
| `0x905dd0` | — | — | DATA | No | Yes |
| `0x93cec0` | — | — | DATA | No | Yes |

## Class Context: `CTrailer`

```mermaid
classDiagram
    class CTrailer {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTrailer()
        CTrailer()
        virtual ~CTrailer()
        virtual ~CTrailer()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cdf8`
