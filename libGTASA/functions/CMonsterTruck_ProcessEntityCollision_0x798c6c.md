# Function: `ProcessEntityCollision`

> **Qualified Name:** `CMonsterTruck::ProcessEntityCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x798c6c` |
| **Signature** | `int32 ProcessEntityCollision(CMonsterTruck * this, CEntity * pEntity, CColPoint * aColPoints)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CMonsterTruck` |
| **Class** | `CMonsterTruck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 183 |
| **Body Range** | `0x798c6c` .. `0x798f47` |

## Function Metadata

**Comment:**

MonsterTruck.cpp:558
DWARF DIE: 1156bb0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 ProcessEntityCollision(CMonsterTruck * this, CEntity * pEntity, CColPoint * aColPoints)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x798c6c
 * Qualified namespace: CMonsterTruck
 * Class / struct (namespace): CMonsterTruck
 * Signature: int32 ProcessEntityCollision(CMonsterTruck * this, CEntity * pEntity, CColPoint * aColPoints)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: ProcessColModels @ 0x32f9d0 | CCollision
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: AddCollisionRecord @ 0x31ca00 | CPhysical
 * TYPE: undefined8 | undefined8
 * TYPE: CMonsterTruck * | CMonsterTruck
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColPoint * | CColPoint
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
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
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CColModel * | CColModel
 * TYPE: ulong | ulong
 * TYPE: byte | byte
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* MonsterTruck.cpp:558
   DWARF DIE: 1156bb0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 ProcessEntityCollision(CMonsterTruck * this, CEntity * pEntity,
   CColPoint * aColPoints) */

int32 __thiscall
CMonsterTruck::ProcessEntityCollision(CMonsterTruck *this,CEntity *pEntity,CColPoint *aColPoints)

{
  float *pfVar1;
  byte bVar2;
  ulong uVar3;
  CSimpleTransform *pCVar4;
  int32 iVar5;
  CColModel *colModelA;
  CColModel *colModelB;
  CFlags CVar6;
  int iVar7;
  CMatrix *pCVar8;
  long lVar9;
  CMatrix *matB;
  long lVar10;
  CCollisionData *pCVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1[16] local_70;
  undefined8 uStack_68;
  
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  if (((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info & 0xf8)
      != 0x10) {
    (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags =
         (CVehicleFlags)
         ((ulong)(this->super_CAutomobile).super_CVehicle.m_nVehicleFlags | 0x1000000);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: float[4] aTempWheelRatios@[DW_OP_breg31(sp): +16]
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: int32 nNoOfWheelCollisions@[???]
                       Unresolved local var: int32 nNoOfCollisions@[???]
                       Unresolved local var: CCollisionData * pColData@[???] */
  colModelA = CEntity::GetColModel((CEntity *)this);
  uStack_68 = *(undefined8 *)((this->super_CAutomobile).m_aWheelSuspensionHeights + 2);
  local_70 = *(undefined8 *)(this->super_CAutomobile).m_aWheelSuspensionHeights;
  pCVar11 = colModelA->m_pColData;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if ((((this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags.field_0x1 & 0x90)
       != 0) || (((byte)pEntity->m_info & 7) == 3)) {
    (pCVar11->field_3).m_nNoOfLines = '\0';
  }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  matB = (pEntity->super_CPlaceable).m_pMat;
  pCVar8 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
           m_pMat;
  if (matB == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    matB = (pEntity->super_CPlaceable).m_pMat;
  }
  colModelB = CEntity::GetColModel(pEntity);
  iVar5 = CCollision::ProcessColModels
                    (pCVar8,colModelA,matB,colModelB,aColPoints,
                     (this->super_CAutomobile).m_aWheelColPoints,(float *)&local_70,false);
  if ((pCVar11->field_3).m_nNoOfLines == '\0') {
    iVar7 = 0;
    (pCVar11->field_3).m_nNoOfLines = '\x04';
  }
  else {
    lVar9 = 0;
    lVar10 = 0;
    iVar7 = 0;
    lVar13 = 0x9f0;
    lVar14 = 0xb08;
    lVar12 = 0xb28;
    do {
      fVar15 = *(float *)((long)&local_70 + lVar10 * 4);
                    /* Begin: inline bool GetUsesCollision(CEntity * this) */
      if ((*(float *)(&(this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags.
                       field_0x0 + lVar13) < fVar15) &&
         ((iVar5 == 0 ||
          (((ulong)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nFlags &
           1) != 0)))) {
        *(undefined4 *)
         ((long)&(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                 super_CPlaceable._vptr_CPlaceable + lVar13) = 0;
        *(float *)(&(this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags.
                    field_0x0 + lVar13) = fVar15;
                    /* Begin: inline uint8 GetLightingB(CColPoint * this) */
        iVar7 = iVar7 + 1;
        (this->super_CAutomobile).super_CVehicle.m_storedCollisionLighting[lVar10] =
             (&(this->super_CAutomobile).m_aWheelColPoints[0].m_dataB.m_lighting)[lVar9];
        bVar2 = (byte)pEntity->m_info & 7;
        if ((bVar2 == 4) || (bVar2 == 2)) {
          (this->super_CAutomobile).m_aGroundPhysicalPtrs[lVar10] = (CPhysical *)pEntity;
          CEntity::RegisterReference
                    (pEntity,(CEntity **)
                             ((long)&(this->super_CAutomobile).super_CVehicle.super_CPhysical.
                                     super_CEntity.super_CPlaceable._vptr_CPlaceable + lVar14));
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar8 = (pEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar15 = *(float *)((long)&(this->super_CAutomobile).m_aWheelColPoints[0].m_vecPosition.
                                     super_RwV3d.y + lVar9);
          fVar17 = *(float *)((long)&(this->super_CAutomobile).m_aWheelColPoints[0].m_vecPosition.
                                     super_RwV3d.z + lVar9);
          pCVar4 = &(pEntity->super_CPlaceable).m_transform;
          if (pCVar8 != (CMatrix *)0x0) {
            pCVar4 = (CSimpleTransform *)&pCVar8->tx;
          }
          fVar16 = (pCVar4->m_translate).super_RwV3d.y;
          fVar18 = (pCVar4->m_translate).super_RwV3d.z;
          pfVar1 = (float *)((long)&(this->super_CAutomobile).super_CVehicle.super_CPhysical.
                                    super_CEntity.super_CPlaceable._vptr_CPlaceable + lVar12);
          *pfVar1 = *(float *)((long)&(this->super_CAutomobile).m_aWheelColPoints[0].m_vecPosition.
                                      super_RwV3d.x + lVar9) - (pCVar4->m_translate).super_RwV3d.x;
          pfVar1[1] = fVar15 - fVar16;
          pfVar1[2] = fVar17 - fVar18;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
          if (((byte)pEntity->m_info & 7) == 2) {
            (this->super_CAutomobile).super_CVehicle.m_storedCollisionLighting[lVar10] =
                 *(uint8 *)((long)&pEntity[0x12].m_pLastRenderedLink + lVar10 + 4);
          }
        }
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
        (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_LastMaterialToHaveBeenStandingOn
             = (&(this->super_CAutomobile).m_aWheelColPoints[0].m_dataB.m_nSurfaceType)[lVar9];
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
        if (((byte)pEntity->m_info & 7) == 1) {
          (this->super_CAutomobile).super_CVehicle.pEntityWeAreOnForVisibilityCheck = pEntity;
          CVar6 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nFlags;
          uVar3 = (ulong)CVar6 & 0x3fffffff | ((ulong)pEntity->m_nFlags >> 0x1e & 1) << 0x1e;
          (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nFlags =
               (CFlags)((ulong)CVar6 & 0xffffffff80000000 | uVar3);
          (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nFlags =
               (CFlags)((ulong)CVar6 & 0xffffffff00000000 |
                       uVar3 | ((ulong)pEntity->m_nFlags >> 0x1f & 1) << 0x1f);
        }
      }
      lVar10 = lVar10 + 1;
      lVar13 = lVar13 + 4;
      lVar14 = lVar14 + 8;
      lVar9 = lVar9 + 0x2c;
      lVar12 = lVar12 + 0xc;
    } while (lVar10 != 4);
  }
  if ((0 < iVar5) || (0 < iVar7)) {
    CPhysical::AddCollisionRecord((CPhysical *)this,pEntity);
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
    if (((byte)pEntity->m_info & 7) != 1) {
      CPhysical::AddCollisionRecord((CPhysical *)pEntity,(CEntity *)this);
    }
    if ((0 < iVar5) &&
       ((bVar2 = (byte)pEntity->m_info & 7, bVar2 == 1 ||
        ((bVar2 == 4 &&
         ((*(byte *)((long)&pEntity[1].super_CPlaceable._vptr_CPlaceable + 4) >> 2 & 1) != 0)))))) {
                    /* Begin: inline void SetHasHitWall(CEntity * this, bool bHitWall) */
      (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nFlags =
           (CFlags)((ulong)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                           m_nFlags | 0x1000);
    }
  }
  return iVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x798c90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x798c90` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x798c90` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x798c90` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(unique, 0x100004e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x798c90` | **PTRSUB** | `(unique, 0x100008fd, 8)` | `(unique, 0x1000073d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x798c90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008fd, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x798c9c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b75, 1), (const, 0xf8, 1)` | Bitwise AND |
| 7 | `0x798c9c` | **CAST** | `(unique, 0x10000b75, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x798ca0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 9 | `0x798ca4` | **CBRANCH** | `` | `(ram, 0x798cb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x798ca8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x798ca8` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x798ca8` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x798ca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f5, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x798cac` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000b76, 8), (const, 0x1000000, 8)` | Bitwise OR |
| 15 | `0x798cac` | **CAST** | `(unique, 0x10000b76, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 16 | `0x798cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b7e, 8)` | Store value to memory address |
| 17 | `0x798cb0` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x798cb0` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x798cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000505, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x798cb0` | **CAST** | `(unique, 0x10000b7e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 21 | `0x798cb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000b86, 8)` | Direct function call |
| 22 | `0x798cb8` | **CAST** | `(unique, 0x10000b86, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x798cbc` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x798cbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000018b, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x798cc0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b8e, 8)` | Load value from memory address |
| 26 | `0x798cc0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b96, 8)` | Load value from memory address |
| 27 | `0x798cc0` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x798cc0` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0x1000019b, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x798cc0` | **PTRADD** | `(unique, 0x10000048, 8)` | `(unique, 0x1000051d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x798cc0` | **CAST** | `(unique, 0x10000b8e, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 31 | `0x798cc0` | **CAST** | `(unique, 0x10000b96, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x798cc8` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x798cc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x798cd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x798cd4` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x798cd4` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x798cd4` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(unique, 0x1000052d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x798cd4` | **PTRSUB** | `(unique, 0x1000090d, 8)` | `(unique, 0x10000765, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x798cd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000090d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x798cd8` | **INT_AND** | `(unique, 0x100000f4, 1)` | `(unique, 0x4a100, 1), (const, 0x90, 1)` | Bitwise AND |
| 41 | `0x798cdc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100000f4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x798cdc` | **CBRANCH** | `` | `(ram, 0x798cf0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 43 | `0x798ce0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x798ce0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x798ce4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b9e, 1), (const, 0x7, 1)` | Bitwise AND |
| 46 | `0x798ce4` | **CAST** | `(unique, 0x10000b9e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 47 | `0x798ce8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 48 | `0x798cec` | **CBRANCH** | `` | `(ram, 0x798cf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x798cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b9f, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x798cf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40d0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x798cf0` | **PTRSUB** | `(unique, 0x10000b9f, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x798cf4` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x798cf4` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x798cf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x798cf8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x798cf8` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x798cf8` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x798cf8` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(unique, 0x10000545, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x798cf8` | **PTRSUB** | `(unique, 0x1000091d, 8)` | `(unique, 0x10000775, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x798cf8` | **PTRSUB** | `(unique, 0x10000a5d, 8)` | `(unique, 0x1000091d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x798cf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a5d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x798cfc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 63 | `0x798cfc` | **CBRANCH** | `` | `(ram, 0x798d18, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 64 | `0x798d04` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000ba7, 8)` | Direct function call |
| 65 | `0x798d04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5000, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x798d04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x5008, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x798d04` | **PTRSUB** | `(unique, 0x10000ba7, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x798d08` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x798d08` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x798d08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x798d0c` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x798d0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000203, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x798d10` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 74 | `0x798d10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x798d10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x798d14` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x798d14` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x798d14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000213, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x798d18` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x798d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x798d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x798d1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4008, 8)` | Direct function call |
| 83 | `0x798d1c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x798d1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x798d24` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x798d24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000223, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x798d28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x798d40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f9d0, 8), (register, 0x40b8, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 89 | `0x798d40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x798d40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x798d40` | **CAST** | `(unique, 0x10000baf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 92 | `0x798d44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000bb7, 8)` | Load value from memory address |
| 93 | `0x798d44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40d0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x798d44` | **PTRSUB** | `(unique, 0x10000bb7, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x798d4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 96 | `0x798d4c` | **CBRANCH** | `` | `(ram, 0x798eb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 97 | `0x798d50` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 98 | `0x798d54` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 99 | `0x798d58` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x798d5c` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x798d5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000243, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x798d60` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x9f0, 8)` | Direct copy/assignment of a value |
| 103 | `0x798d64` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0xb08, 8)` | Direct copy/assignment of a value |
| 104 | `0x798d68` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0xb28, 8)` | Direct copy/assignment of a value |
| 105 | `0x798d74` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x798d74` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x798d74` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x798d74` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x798d74` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x798d74` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x798d74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x798d74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x798d78` | **INT_MULT** | `(unique, 0x1a5900, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer multiplication |
| 114 | `0x798d78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 115 | `0x798d78` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x798d78` | **INT_ADD** | `(unique, 0x10000bcf, 8)` | `(unique, 0x10000bc7, 8), (unique, 0x1a5900, 8)` | Integer addition |
| 117 | `0x798d78` | **CAST** | `(unique, 0x10000bc7, 8)` | `(unique, 0x10000273, 8)` | Type cast without changing bit representation |
| 118 | `0x798d78` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000bcf, 8)` | Type cast without changing bit representation |
| 119 | `0x798d7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bd7, 8)` | Load value from memory address |
| 120 | `0x798d7c` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x798d7c` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(unique, 0x10000283, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x798d7c` | **PTRSUB** | `(unique, 0x10000785, 8)` | `(unique, 0x1000057d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x798d7c` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(unique, 0x10000785, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x798d7c` | **PTRSUB** | `(unique, 0x10000a6d, 8)` | `(unique, 0x10000935, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x798d7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a6d, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x798d7c` | **CAST** | `(unique, 0x10000bd7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 127 | `0x798d84` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 128 | `0x798d84` | **CBRANCH** | `` | `(ram, 0x798e84, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 129 | `0x798d88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 130 | `0x798d88` | **CBRANCH** | `` | `(ram, 0x798d94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 131 | `0x798d8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x798d8c` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x798d8c` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(unique, 0x10000293, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x798d8c` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(unique, 0x1000058d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x798d8c` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(unique, 0x10000795, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x798d8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000945, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x798d90` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x798d90` | **CBRANCH** | `` | `(ram, 0x798e84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x798d90` | **INT_AND** | `(unique, 0x1000006e, 8)` | `(unique, 0x10000bdf, 8), (const, 0x1, 8)` | Bitwise AND |
| 140 | `0x798d90` | **CAST** | `(unique, 0x10000bdf, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 141 | `0x798d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 142 | `0x798d94` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x798d94` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(unique, 0x100002a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x798d94` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(unique, 0x1000059d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x798d94` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(unique, 0x100007a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x798d94` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(unique, 0x10000955, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x798d94` | **PTRSUB** | `(unique, 0x10000b35, 8)` | `(unique, 0x10000a85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x798d94` | **INT_ADD** | `(unique, 0x10000bef, 8)` | `(unique, 0x10000be7, 8), (register, 0x40d8, 8)` | Integer addition |
| 149 | `0x798d94` | **CAST** | `(unique, 0x10000be7, 8)` | `(unique, 0x10000b35, 8)` | Type cast without changing bit representation |
| 150 | `0x798d94` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000bef, 8)` | Type cast without changing bit representation |
| 151 | `0x798d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bf7, 8), (register, 0x5000, 4)` | Store value to memory address |
| 152 | `0x798d98` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x798d98` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x798d98` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(unique, 0x100005ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x798d98` | **PTRSUB** | `(unique, 0x1000096d, 8)` | `(unique, 0x100007b5, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x798d98` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(unique, 0x1000096d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x798d98` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a95, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x798d98` | **CAST** | `(unique, 0x10000bf7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 159 | `0x798da0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x798da0` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x798da0` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(unique, 0x100002e3, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x798da0` | **PTRSUB** | `(unique, 0x100007cd, 8)` | `(unique, 0x100005c5, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x798da0` | **PTRSUB** | `(unique, 0x10000985, 8)` | `(unique, 0x100007cd, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x798da0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000985, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x798da8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 166 | `0x798dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 167 | `0x798dac` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x798dac` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x798dac` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(unique, 0x100005d5, 8), (const, 0x704, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x798dac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007e5, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x798db0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 172 | `0x798db0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x798db4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000bff, 1), (const, 0x7, 1)` | Bitwise AND |
| 174 | `0x798db4` | **CAST** | `(unique, 0x10000bff, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 175 | `0x798db8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 176 | `0x798dbc` | **CBRANCH** | `` | `(ram, 0x798dc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x798dc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 178 | `0x798dc4` | **CBRANCH** | `` | `(ram, 0x798e40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x798dc8` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x798dc8` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(unique, 0x1000031b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x798dc8` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(unique, 0x100005e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x798dc8` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(unique, 0x100007f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x798dc8` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(unique, 0x10000995, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x798dc8` | **PTRSUB** | `(unique, 0x10000b45, 8)` | `(unique, 0x10000aa5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x798dc8` | **INT_ADD** | `(unique, 0x10000c08, 8)` | `(unique, 0x10000c00, 8), (register, 0x40e0, 8)` | Integer addition |
| 186 | `0x798dc8` | **CAST** | `(unique, 0x10000c00, 8)` | `(unique, 0x10000b45, 8)` | Type cast without changing bit representation |
| 187 | `0x798dc8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000c08, 8)` | Type cast without changing bit representation |
| 188 | `0x798dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c10, 8)` | Store value to memory address |
| 189 | `0x798dd4` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x798dd4` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(unique, 0x10000333, 8), (const, 0xb08, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x798dd4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100005fd, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x798dd4` | **CAST** | `(unique, 0x10000c10, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 193 | `0x798dd8` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x24100, 8)` | Direct function call |
| 194 | `0x798dd8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x798dd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x798ddc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x798ddc` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x798ddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000343, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x798de0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 200 | `0x798de0` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x798de0` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(unique, 0x10000353, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x798de0` | **PTRSUB** | `(unique, 0x1000080d, 8)` | `(unique, 0x1000061d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x798de0` | **PTRSUB** | `(unique, 0x100009a5, 8)` | `(unique, 0x1000080d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x798de0` | **PTRSUB** | `(unique, 0x10000ab5, 8)` | `(unique, 0x100009a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x798de0` | **INT_ADD** | `(unique, 0x10000c20, 8)` | `(unique, 0x10000c18, 8), (register, 0x40b8, 8)` | Integer addition |
| 206 | `0x798de0` | **CAST** | `(unique, 0x10000c18, 8)` | `(unique, 0x10000ab5, 8)` | Type cast without changing bit representation |
| 207 | `0x798de0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c20, 8)` | Type cast without changing bit representation |
| 208 | `0x798de4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x798de4` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x798de4` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(unique, 0x10000363, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x798de4` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(unique, 0x10000635, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x798de4` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(unique, 0x1000081d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x798de4` | **PTRSUB** | `(unique, 0x10000acd, 8)` | `(unique, 0x100009b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x798de4` | **INT_ADD** | `(unique, 0x10000c30, 8)` | `(unique, 0x10000c28, 8), (register, 0x40b8, 8)` | Integer addition |
| 215 | `0x798de4` | **CAST** | `(unique, 0x10000c28, 8)` | `(unique, 0x10000acd, 8)` | Type cast without changing bit representation |
| 216 | `0x798de4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c30, 8)` | Type cast without changing bit representation |
| 217 | `0x798de8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x798de8` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x798de8` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(unique, 0x10000373, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x798de8` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(unique, 0x1000064d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x798de8` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(unique, 0x1000082d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x798de8` | **PTRSUB** | `(unique, 0x10000ae5, 8)` | `(unique, 0x100009c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x798de8` | **INT_ADD** | `(unique, 0x10000c40, 8)` | `(unique, 0x10000c38, 8), (register, 0x40b8, 8)` | Integer addition |
| 224 | `0x798de8` | **CAST** | `(unique, 0x10000c38, 8)` | `(unique, 0x10000ae5, 8)` | Type cast without changing bit representation |
| 225 | `0x798de8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c40, 8)` | Type cast without changing bit representation |
| 226 | `0x798dec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x798df0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 228 | `0x798e00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 229 | `0x798e00` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b65, 8), (unique, 0x10000b6d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x798e00` | **COPY** | `(unique, 0x10000b65, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 231 | `0x798e00` | **COPY** | `(unique, 0x10000b6d, 8)` | `(unique, 0x10000c48, 8)` | Direct copy/assignment of a value |
| 232 | `0x798e00` | **CAST** | `(unique, 0x10000c48, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 233 | `0x798e04` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000083d, 8)` | Load value from memory address |
| 234 | `0x798e04` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 235 | `0x798e04` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x798e04` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x798e04` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x798e04` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(unique, 0x10000393, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x798e04` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(unique, 0x1000065d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x798e04` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000665, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x798e08` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 242 | `0x798e08` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x798e08` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(unique, 0x100003a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x798e08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000675, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x798e0c` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x798e0c` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(unique, 0x100003b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x798e0c` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(unique, 0x10000685, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x798e0c` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(unique, 0x10000855, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x798e0c` | **PTRSUB** | `(unique, 0x10000af5, 8)` | `(unique, 0x100009d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x798e0c` | **PTRSUB** | `(unique, 0x10000b55, 8)` | `(unique, 0x10000af5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x798e0c` | **INT_ADD** | `(unique, 0x10000c58, 8)` | `(unique, 0x10000c50, 8), (register, 0x40d0, 8)` | Integer addition |
| 252 | `0x798e0c` | **CAST** | `(unique, 0x10000c50, 8)` | `(unique, 0x10000b55, 8)` | Type cast without changing bit representation |
| 253 | `0x798e0c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000c58, 8)` | Type cast without changing bit representation |
| 254 | `0x798e10` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 255 | `0x798e14` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 256 | `0x798e18` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 257 | `0x798e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 258 | `0x798e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 259 | `0x798e1c` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x798e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 261 | `0x798e20` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x798e24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 263 | `0x798e24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x798e28` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000c60, 1), (const, 0x7, 1)` | Bitwise AND |
| 265 | `0x798e28` | **CAST** | `(unique, 0x10000c60, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 266 | `0x798e2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 267 | `0x798e30` | **CBRANCH** | `` | `(ram, 0x798e40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 268 | `0x798e38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 269 | `0x798e38` | **INT_ADD** | `(unique, 0x100003e3, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer addition |
| 270 | `0x798e38` | **PTRADD** | `(unique, 0x100003eb, 8)` | `(register, 0x4008, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x798e38` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x100003eb, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x798e38` | **INT_ADD** | `(unique, 0x10000c69, 8)` | `(unique, 0x10000c61, 8), (unique, 0x100003e3, 8)` | Integer addition |
| 273 | `0x798e38` | **CAST** | `(unique, 0x10000c61, 8)` | `(unique, 0x100003f3, 8)` | Type cast without changing bit representation |
| 274 | `0x798e38` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c69, 8)` | Type cast without changing bit representation |
| 275 | `0x798e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 276 | `0x798e3c` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x798e3c` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x798e3c` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(unique, 0x10000695, 8), (const, 0x704, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x798e3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000086d, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x798e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x798e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x798e44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 283 | `0x798e44` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x798e44` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(unique, 0x1000041b, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x798e44` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(unique, 0x100006ad, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x798e44` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(unique, 0x10000885, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x798e44` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100009e5, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x798e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 289 | `0x798e48` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x798e48` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(unique, 0x1000042b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x798e48` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(unique, 0x100006bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x798e48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000895, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x798e4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 294 | `0x798e4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x798e50` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000c71, 1), (const, 0x7, 1)` | Bitwise AND |
| 296 | `0x798e50` | **CAST** | `(unique, 0x10000c71, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 297 | `0x798e54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 298 | `0x798e58` | **CBRANCH** | `` | `(ram, 0x798e84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 299 | `0x798e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 300 | `0x798e5c` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x798e5c` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(unique, 0x10000443, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x798e5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006cd, 8), (const, 0x5f0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x798e60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x798e60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x798e64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 306 | `0x798e64` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x798e64` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(unique, 0x1000045b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x798e64` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(unique, 0x100006dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x798e64` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(unique, 0x100008ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x798e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009fd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x798e68` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000c72, 8), (const, 0x1e, 8)` | Unsigned (logical) right bit shift |
| 312 | `0x798e68` | **CAST** | `(unique, 0x10000c72, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 313 | `0x798e6c` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x100000fd, 8), (const, 0x1e, 8)` | Left bit shift |
| 314 | `0x798e6c` | **INT_AND** | `(unique, 0x29800, 8)` | `(unique, 0x10000c7a, 8), (const, 0xffffffff80000000, 8)` | Bitwise AND |
| 315 | `0x798e6c` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x100000c2, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 316 | `0x798e6c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 317 | `0x798e6c` | **INT_AND** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000c82, 8), (const, 0x3fffffff, 8)` | Bitwise AND |
| 318 | `0x798e6c` | **INT_AND** | `(unique, 0x100000fd, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 319 | `0x798e6c` | **CAST** | `(unique, 0x10000c7a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 320 | `0x798e6c` | **CAST** | `(unique, 0x10000c82, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 321 | `0x798e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c8a, 8)` | Store value to memory address |
| 322 | `0x798e70` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x798e70` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(unique, 0x1000046b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x798e70` | **PTRSUB** | `(unique, 0x100008bd, 8)` | `(unique, 0x100006ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x798e70` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(unique, 0x100008bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x798e70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a0d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x798e70` | **CAST** | `(unique, 0x10000c8a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 328 | `0x798e74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 329 | `0x798e74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x798e78` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000c92, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 331 | `0x798e78` | **CAST** | `(unique, 0x10000c92, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 332 | `0x798e7c` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x1000011d, 8), (const, 0x1f, 8)` | Left bit shift |
| 333 | `0x798e7c` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x29900, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 334 | `0x798e7c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000125, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 335 | `0x798e7c` | **INT_AND** | `(unique, 0x1000011d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 336 | `0x798e7c` | **INT_AND** | `(unique, 0x10000125, 8)` | `(unique, 0x10000c9a, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 337 | `0x798e7c` | **CAST** | `(unique, 0x10000c9a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 338 | `0x798e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ca2, 8)` | Store value to memory address |
| 339 | `0x798e80` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x798e80` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(unique, 0x10000483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x798e80` | **PTRSUB** | `(unique, 0x100008cd, 8)` | `(unique, 0x100006fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x798e80` | **PTRSUB** | `(unique, 0x10000a1d, 8)` | `(unique, 0x100008cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x798e80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a1d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x798e80` | **CAST** | `(unique, 0x10000ca2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 345 | `0x798e84` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 346 | `0x798e84` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x798e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x798e84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x798e88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8)` | Integer addition |
| 350 | `0x798e8c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Integer addition |
| 351 | `0x798e90` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x2c, 8)` | Integer addition |
| 352 | `0x798e94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 353 | `0x798e98` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0xc, 8)` | Integer addition |
| 354 | `0x798e9c` | **CBRANCH** | `` | `(ram, 0x798d74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 355 | `0x798eac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000146, 4)` | Signed integer less-than (<) |
| 356 | `0x798eac` | **CBRANCH** | `` | `(ram, 0x798f28, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 357 | `0x798eb8` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 358 | `0x798ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bbf, 8), (const, 0x4, 1)` | Store value to memory address |
| 359 | `0x798ebc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40d0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x798ebc` | **PTRSUB** | `(unique, 0x10000bbf, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 361 | `0x798ec4` | **INT_SLESS** | `(unique, 0x1000014a, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 362 | `0x798ec4` | **CBRANCH** | `` | `(ram, 0x798ea8, 1), (unique, 0x1000014a, 1)` | Conditional branch based on boolean condition |
| 363 | `0x798ec4` | **MULTIEQUAL** | `(unique, 0x10000146, 4)` | `(unique, 0x0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x798ec4` | **MULTIEQUAL** | `(unique, 0x1000014b, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x798ec4` | **MULTIEQUAL** | `(unique, 0x10000153, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x798ed0` | **CALL** | `` | `(ram, 0x31ca00, 8), (unique, 0x10000caa, 8), (register, 0x4008, 8)` | Direct function call |
| 367 | `0x798ed0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x1000014b, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x798ed0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000153, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x798ed0` | **CAST** | `(unique, 0x10000caa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 370 | `0x798ed4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 371 | `0x798ed4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x798ed8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000cb2, 1), (const, 0x7, 1)` | Bitwise AND |
| 373 | `0x798ed8` | **CAST** | `(unique, 0x10000cb2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 374 | `0x798edc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 375 | `0x798ee0` | **CBRANCH** | `` | `(ram, 0x798ef0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 376 | `0x798eec` | **CALL** | `` | `(ram, 0x31ca00, 8), (unique, 0x10000cb3, 8), (unique, 0x10000cbb, 8)` | Direct function call |
| 377 | `0x798eec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x798eec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x798eec` | **CAST** | `(unique, 0x10000cb3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 380 | `0x798eec` | **CAST** | `(unique, 0x10000cbb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 381 | `0x798ef8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 382 | `0x798ef8` | **CBRANCH** | `` | `(ram, 0x798f28, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 383 | `0x798efc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 384 | `0x798efc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x798f00` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000cc3, 1), (const, 0x7, 1)` | Bitwise AND |
| 386 | `0x798f00` | **CAST** | `(unique, 0x10000cc3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 387 | `0x798f04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 388 | `0x798f08` | **CBRANCH** | `` | `(ram, 0x798f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 389 | `0x798f0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 390 | `0x798f10` | **CBRANCH** | `` | `(ram, 0x798f28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 391 | `0x798f14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 392 | `0x798f14` | **PTRADD** | `(unique, 0x100004ab, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x798f14` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x100004ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x798f14` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(unique, 0x100004b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x798f14` | **INT_ADD** | `(unique, 0x10000ccc, 8)` | `(unique, 0x10000cc4, 8), (const, 0x4, 8)` | Integer addition |
| 396 | `0x798f14` | **CAST** | `(unique, 0x10000cc4, 8)` | `(unique, 0x1000070d, 8)` | Type cast without changing bit representation |
| 397 | `0x798f14` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ccc, 8)` | Type cast without changing bit representation |
| 398 | `0x798f18` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 399 | `0x798f18` | **CBRANCH** | `` | `(ram, 0x798f28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 400 | `0x798f18` | **INT_RIGHT** | `(unique, 0x100000f2, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 401 | `0x798f18` | **INT_AND** | `(unique, 0x100000f3, 1)` | `(unique, 0x100000f2, 1), (const, 0x1, 1)` | Bitwise AND |
| 402 | `0x798f1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 403 | `0x798f1c` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x798f1c` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(unique, 0x100004c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x798f1c` | **PTRSUB** | `(unique, 0x100008dd, 8)` | `(unique, 0x1000071d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x798f1c` | **PTRSUB** | `(unique, 0x10000a2d, 8)` | `(unique, 0x100008dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x798f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a2d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x798f20` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000cd4, 8), (const, 0x1000, 8)` | Bitwise OR |
| 409 | `0x798f20` | **CAST** | `(unique, 0x10000cd4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 410 | `0x798f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000cdc, 8)` | Store value to memory address |
| 411 | `0x798f24` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x798f24` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(unique, 0x100004d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x798f24` | **PTRSUB** | `(unique, 0x100008ed, 8)` | `(unique, 0x1000072d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x798f24` | **PTRSUB** | `(unique, 0x10000a3d, 8)` | `(unique, 0x100008ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x798f24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a3d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x798f24` | **CAST** | `(unique, 0x10000cdc, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 417 | `0x798f44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 418 | `0x798f44` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_70 | (unique, 0x1000014b, 8) | ? | — | 2196 | 2461 | 265 |
| local_70 | (register, 0x5000, 8) | ? | — | 763 | 2206 | 1443 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2191 | 2192 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2192 | 2206 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2193 | 2206 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2193 | 2194 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2194 | 2461 | 267 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2195 | 2201 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2195 | 2199 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2199 | 2200 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2200 | 2461 | 261 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2196 | 2197 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2197 | 2197 | 0 |
| this | (register, 0x4000, 8) | ? | — | 2463 | 2834 | 371 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 388 | 410 | 22 |
| fVar17 | (register, 0x5080, 4) | ? | — | 337 | 410 | 73 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 544 | 1575 | 1031 |
| lVar14 | (register, 0x40e0, 8) | ? | — | 544 | 2783 | 2239 |
| lVar14 | (register, 0x40e0, 8) | ? | — | 183 | 1575 | 1392 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 537 | 1571 | 1034 |
| lVar13 | (register, 0x40d8, 8) | ? | — | 537 | 2781 | 2244 |
| lVar13 | (register, 0x40d8, 8) | ? | — | 182 | 1571 | 1389 |
| fVar16 | (register, 0x5060, 4) | ? | — | 382 | 405 | 23 |
| fVar15 | (register, 0x5000, 4) | ? | — | 203 | 246 | 43 |
| fVar15 | (register, 0x5020, 4) | ? | — | 331 | 405 | 74 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 530 | 1557 | 1027 |
| lVar10 | (register, 0x40c0, 8) | ? | — | 201 | 2692 | 2491 |
| lVar10 | (register, 0x40c0, 8) | ? | — | 172 | 1557 | 1385 |
| matB | (register, 0x40c0, 8) | ? | — | 163 | 1561 | 1398 |
| matB | (register, 0x40c0, 8) | ? | — | 117 | 1561 | 1444 |
| matB | (register, 0x40c0, 8) | ? | — | 137 | 1561 | 1424 |
| aColPoints | (register, 0x4010, 8) | ? | — | 163 | 163 | 0 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 568 | 1567 | 999 |
| lVar12 | (register, 0x40d0, 8) | ? | — | 568 | 2785 | 2217 |
| lVar12 | (register, 0x40d0, 8) | ? | — | 184 | 1567 | 1383 |
| pCVar11 | (register, 0x40d0, 8) | ? | — | 84 | 2566 | 2482 |
| pEntity | (register, 0x4008, 8) | ? | — | 140 | 2833 | 2693 |
| iVar7 | (unique, 0x0, 4) | ? | — | 727 | 2459 | 1732 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 267 | 2088 | 1821 |
| iVar7 | (unique, 0x10000146, 4) | ? | — | 598 | 2459 | 1861 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 267 | 2088 | 1821 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 2086 | 2087 | 1 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 2087 | 2459 | 372 |
| CVar6 | (register, 0x4048, 8) | ? | — | 486 | 2829 | 2343 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 551 | 1553 | 1002 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 551 | 2771 | 2220 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 171 | 1553 | 1382 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 323 | 2532 | 2209 |
| pCVar8 | (register, 0x40b8, 8) | ? | — | 119 | 163 | 44 |
| iVar5 | (register, 0x4000, 4) | ? | — | 163 | 1309 | 1146 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1052 | 2536 | 1484 |
| pCVar4 | (unique, 0x10000b65, 8) | ? | — | 1052 | 2786 | 1734 |
| pCVar4 | (unique, 0x10000b6d, 8) | ? | — | 1052 | 2787 | 1735 |
| colModelB | (register, 0x4000, 8) | ? | — | 140 | 163 | 23 |
| colModelA | (register, 0x4000, 8) | ? | — | 70 | 2473 | 2403 |
| pfVar1 | (unique, 0x24100, 8) | ? | — | 416 | 2819 | 2403 |
| uStack_68 | (unique, 0x10000153, 8) | ? | — | 2213 | 2462 | 249 |
| uStack_68 | (register, 0x5008, 8) | ? | — | 762 | 2223 | 1461 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2208 | 2209 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2209 | 2223 | 14 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2210 | 2223 | 13 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2210 | 2211 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2211 | 2462 | 251 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2212 | 2218 | 6 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2212 | 2216 | 4 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2216 | 2217 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2217 | 2462 | 245 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2213 | 2214 | 1 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2214 | 2214 | 0 |
| uVar3 | (unique, 0x29900, 8) | ? | — | 502 | 523 | 21 |
| bVar2 | (unique, 0x24300, 1) | ? | — | 284 | 2441 | 2157 |
| bVar2 | (unique, 0x24300, 1) | ? | — | 650 | 2456 | 1806 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMonsterTruck * | 1 |
| aColPoints | CColPoint * | 1 |
| pEntity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar5 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (unique, 0x1000014b, 8) | 0x798ec4 | INDIRECT@0x798ed0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x798d18 | INDIRECT@0x798d1c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x798d74 | INDIRECT@0x798dd8, MULTIEQUAL@0x798e40, MULTIEQUAL@0x798e84, MULTIEQUAL@0x798e84 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x798e40 | MULTIEQUAL@0x798e84, MULTIEQUAL@0x798e84 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x798e84 | MULTIEQUAL@0x798d74, MULTIEQUAL@0x798ec4 |
| lVar14 | (register, 0x40e0, 8) | 0x798d74 | INT_ADD@0x798dc8, INT_ADD@0x798e8c |
| lVar13 | (register, 0x40d8, 8) | 0x798d74 | PTRADD@0x798d7c, INT_ADD@0x798d94, PTRADD@0x798d98, INT_ADD@0x798e88 |
| lVar10 | (register, 0x40c0, 8) | 0x798d74 | INT_MULT@0x798d78, PTRADD@0x798dac, PTRADD@0x798dd4, INT_ADD@0x798e38, PTRADD@0x798e3c,... |
| matB | (register, 0x40c0, 8) | 0x798d18 | CALL@0x798d40 |
| lVar12 | (register, 0x40d0, 8) | 0x798d74 | INT_ADD@0x798e0c, INT_ADD@0x798e98 |
| iVar7 | (unique, 0x10000146, 4) | 0x798ec4 | INT_SLESS@0x798eac |
| iVar7 | (register, 0x40b0, 4) | 0x798d74 | INT_ADD@0x798da8, MULTIEQUAL@0x798e84, MULTIEQUAL@0x798e84 |
| iVar7 | (register, 0x40b0, 4) | 0x798e84 | MULTIEQUAL@0x798d74, MULTIEQUAL@0x798ec4 |
| lVar9 | (register, 0x40b8, 8) | 0x798d74 | PTRADD@0x798da0, INT_ADD@0x798de0, INT_ADD@0x798de4, INT_ADD@0x798de8, PTRADD@0x798e44,... |
| pCVar4 | (unique, 0x3b500, 8) | 0x798e00 | PTRSUB@0x798e04, PTRSUB@0x798e04, PTRSUB@0x798e08 |
| uStack_68 | (unique, 0x10000153, 8) | 0x798ec4 | INDIRECT@0x798ed0 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | 0x798d18 | INDIRECT@0x798d1c |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | 0x798d74 | INDIRECT@0x798dd8, MULTIEQUAL@0x798e40, MULTIEQUAL@0x798e84, MULTIEQUAL@0x798e84 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | 0x798e40 | MULTIEQUAL@0x798e84, MULTIEQUAL@0x798e84 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | 0x798e84 | MULTIEQUAL@0x798d74, MULTIEQUAL@0x798ec4 |

### SSA Def-Use Graph

Nodes: 72 | Edges: 246

## Decompiler AST

Nodes: 871 | Edges: 870

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x798c6c | — |
| block_1 | BlockNode | B1 | 0x798ca8 | — |
| block_2 | BlockNode | B2 | 0x798cb4 | — |
| block_3 | BlockNode | B3 | 0x798ce0 | — |
| block_4 | BlockNode | B4 | 0x798cf0 | — |
| block_5 | BlockNode | B5 | 0x798cf4 | — |
| block_6 | BlockNode | B6 | 0x798d00 | — |
| block_7 | BlockNode | B7 | 0x798d18 | — |
| block_8 | BlockNode | B8 | 0x798eb4 | — |
| block_9 | BlockNode | B9 | 0x798d50 | — |
| block_10 | BlockNode | B10 | 0x798d74 | — |
| block_11 | BlockNode | B11 | 0x798d88 | — |
| block_12 | BlockNode | B12 | 0x798d8c | — |
| block_13 | BlockNode | B13 | 0x798d94 | — |
| block_14 | BlockNode | B14 | 0x798dc0 | — |
| block_15 | BlockNode | B15 | 0x798dc8 | — |
| block_16 | BlockNode | B16 | 0x798e00 | — |
| block_17 | BlockNode | B17 | 0x798e00 | — |
| block_18 | BlockNode | B18 | 0x798e34 | — |
| block_19 | BlockNode | B19 | 0x798e40 | — |
| block_20 | BlockNode | B20 | 0x798e5c | — |
| block_21 | BlockNode | B21 | 0x798e84 | — |
| block_22 | BlockNode | B22 | 0x798ec4 | — |
| block_23 | BlockNode | B23 | 0x798ea8 | — |
| block_24 | BlockNode | B24 | 0x798ec8 | — |
| block_25 | BlockNode | B25 | 0x798ee4 | — |
| block_26 | BlockNode | B26 | 0x798ef0 | — |
| block_27 | BlockNode | B27 | 0x798efc | — |
| block_28 | BlockNode | B28 | 0x798f0c | — |
| block_29 | BlockNode | B29 | 0x798f14 | — |
| block_30 | BlockNode | B30 | 0x798f1c | — |
| block_31 | BlockNode | B31 | 0x798f28 | — |
| stmt_0 | StmtNode | load | 0x798c90 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x798c90 | 1 |
| expr_3 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x798c90 | 2 |
| expr_5 | ExprNode | (unique, 0x100004e5, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x798c90 | 3 |
| expr_7 | ExprNode | (unique, 0x1000073d, 8) (unique, 0x100004e5, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x798c90 | 4 |
| expr_9 | ExprNode | (unique, 0x100008fd, 8) (unique, 0x1000073d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x798c90 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008fd, 8), (const, 0x5a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x798c9c | 6 |
| expr_13 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000b75, 1), (const, 0xf8, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x798c9c | 7 |
| expr_15 | ExprNode | (unique, 0x10000b75, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x798ca0 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x10, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x798ca4 | 9 |
| expr_19 | ExprNode | None (ram, 0x798cb4, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x798ca8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x798ca8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x798ca8 | 12 |
| expr_25 | ExprNode | (unique, 0x100004f5, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x798ca8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004f5, 8), (const, 0x568, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x798cac | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x10000b76, 8), (const, 0x1000000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x798cac | 15 |
| expr_31 | ExprNode | (unique, 0x10000b76, 8) (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | store | 0x798cb0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b7e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x798cb0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x798cb0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000505, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x798cb0 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000505, 8), (const, 0x568, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x798cb0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000b7e, 8) (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | call | 0x798cb8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x10000b86, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x798cb8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000b86, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x798cbc | 23 |
| expr_47 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x798cbc | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018b, 8), (const, 0xa54, 8) | — | — |
| stmt_50 | StmtNode | load | 0x798cc0 | 25 |
| expr_51 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000b8e, 8) | — | — |
| stmt_52 | StmtNode | load | 0x798cc0 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000b96, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x798cc0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x798cc0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000051d, 8) (unique, 0x1000019b, 8), (const, 0xa54, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x798cc0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000048, 8) (unique, 0x1000051d, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_60 | StmtNode | assignment | 0x798cc0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000b8e, 8) (unique, 0x10000048, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x798cc0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000b96, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | load | 0x798cc8 | 32 |
| expr_65 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x798cc8 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | load | 0x798cd4 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x798cd4 | 35 |
| expr_71 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x798cd4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000052d, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x798cd4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000765, 8) (unique, 0x1000052d, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x798cd4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000090d, 8) (unique, 0x10000765, 8), (const, 0x64, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x798cd4 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000090d, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x798cd8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000f4, 1) (unique, 0x4a100, 1), (const, 0x90, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x798cdc | 41 |
| expr_83 | ExprNode | (unique, 0x31300, 1) (unique, 0x100000f4, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x798cdc | 42 |
| expr_85 | ExprNode | None (ram, 0x798cf0, 1), (unique, 0x31300, 1) | — | — |
| stmt_86 | StmtNode | load | 0x798ce0 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x798ce0 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x798ce4 | 45 |
| expr_91 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000b9e, 1), (const, 0x7, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x798ce4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000b9e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x798ce8 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x798cec | 48 |
| expr_97 | ExprNode | None (ram, 0x798cf4, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | store | 0x798cf0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b9f, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x798cf0 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x40d0, 8), (const, 0x6, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x798cf0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000b9f, 8) (unique, 0xbc00, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | load | 0x798cf4 | 52 |
| expr_105 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x798cf4 | 53 |
| expr_107 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x798cf4 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d3, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | load | 0x798cf8 | 55 |
| expr_111 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x798cf8 | 56 |
| expr_113 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x798cf8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000545, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x798cf8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000775, 8) (unique, 0x10000545, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x798cf8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000091d, 8) (unique, 0x10000775, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x798cf8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000a5d, 8) (unique, 0x1000091d, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x798cf8 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a5d, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x798cfc | 62 |
| expr_125 | ExprNode | (unique, 0x31400, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x798cfc | 63 |
| expr_127 | ExprNode | None (ram, 0x798d18, 1), (unique, 0x31400, 1) | — | — |
| stmt_128 | StmtNode | call | 0x798d04 | 64 |
| expr_129 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000ba7, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x798d04 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x5000, 8), (const, 0x7c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x798d04 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x5008, 8), (const, 0x7c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x798d04 | 67 |
| expr_135 | ExprNode | (unique, 0x10000ba7, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | load | 0x798d08 | 68 |
| expr_137 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x798d08 | 69 |
| expr_139 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x798d08 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f3, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x798d0c | 71 |
| expr_143 | ExprNode | (unique, 0x10000203, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x798d0c | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000203, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x798d10 | 73 |
| expr_147 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x798d10 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x87, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x798d10 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x87, 4) | — | — |
| stmt_152 | StmtNode | load | 0x798d14 | 76 |
| expr_153 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x798d14 | 77 |
| expr_155 | ExprNode | (unique, 0x10000213, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x798d14 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000213, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x798d18 | 79 |
| expr_159 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x798d18 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x5000, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x798d18 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x5008, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_164 | StmtNode | call | 0x798d1c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4008, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x798d1c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x8c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x798d1c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x8c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x798d24 | 85 |
| expr_171 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x798d24 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000223, 8), (const, 0x940, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x798d28 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_176 | StmtNode | call | 0x798d40 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (ram, 0x32f9d0, 8), (register, 0x40b8, 8), (register, 0... | — | — |
| stmt_178 | StmtNode | assignment | 0x798d40 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xa3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x798d40 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x798d40 | 91 |
| expr_183 | ExprNode | (unique, 0x10000baf, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | load | 0x798d44 | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000bb7, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x798d44 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (register, 0x40d0, 8), (const, 0x6, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x798d44 | 94 |
| expr_189 | ExprNode | (unique, 0x10000bb7, 8) (unique, 0xbc00, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x798d4c | 95 |
| expr_191 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x798d4c | 96 |
| expr_193 | ExprNode | None (ram, 0x798eb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x798d50 | 97 |
| expr_195 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x798d54 | 98 |
| expr_197 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x798d58 | 99 |
| expr_199 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x798d5c | 100 |
| expr_201 | ExprNode | (unique, 0x10000243, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x798d5c | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000243, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x798d60 | 102 |
| expr_205 | ExprNode | (register, 0x40d8, 8) (const, 0x9f0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x798d64 | 103 |
| expr_207 | ExprNode | (register, 0x40e0, 8) (const, 0xb08, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x798d68 | 104 |
| expr_209 | ExprNode | (register, 0x40d0, 8) (const, 0xb28, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x798d74 | 105 |
| expr_211 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x798d74 | 106 |
| expr_213 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x798d74 | 107 |
| expr_215 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x798d74 | 108 |
| expr_217 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x798d74 | 109 |
| expr_219 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x798d74 | 110 |
| expr_221 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x798d74 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x798d74 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x798d78 | 113 |
| expr_227 | ExprNode | (unique, 0x1a5900, 8) (register, 0x40c0, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | load | 0x798d78 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x798d78 | 115 |
| expr_231 | ExprNode | (unique, 0x10000273, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x798d78 | 116 |
| expr_233 | ExprNode | (unique, 0x10000bcf, 8) (unique, 0x10000bc7, 8), (unique, 0x1a5900, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x798d78 | 117 |
| expr_235 | ExprNode | (unique, 0x10000bc7, 8) (unique, 0x10000273, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x798d78 | 118 |
| expr_237 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000bcf, 8) | — | — |
| stmt_238 | StmtNode | load | 0x798d7c | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000bd7, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x798d7c | 120 |
| expr_241 | ExprNode | (unique, 0x10000283, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x798d7c | 121 |
| expr_243 | ExprNode | (unique, 0x1000057d, 8) (unique, 0x10000283, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x798d7c | 122 |
| expr_245 | ExprNode | (unique, 0x10000785, 8) (unique, 0x1000057d, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x798d7c | 123 |
| expr_247 | ExprNode | (unique, 0x10000935, 8) (unique, 0x10000785, 8), (const, 0x64, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x798d7c | 124 |
| expr_249 | ExprNode | (unique, 0x10000a6d, 8) (unique, 0x10000935, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x798d7c | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a6d, 8), (register, 0x40d8, 8), (const, 0... | — | — |
| stmt_252 | StmtNode | assignment | 0x798d7c | 126 |
| expr_253 | ExprNode | (unique, 0x10000bd7, 8) (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x798d84 | 127 |
| expr_255 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x798d84 | 128 |
| expr_257 | ExprNode | None (ram, 0x798e84, 1), (unique, 0x2b00, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x798d88 | 129 |
| expr_259 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x798d88 | 130 |
| expr_261 | ExprNode | None (ram, 0x798d94, 1), (unique, 0x31500, 1) | — | — |
| stmt_262 | StmtNode | load | 0x798d8c | 131 |
| expr_263 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x798d8c | 132 |
| expr_265 | ExprNode | (unique, 0x10000293, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x798d8c | 133 |
| expr_267 | ExprNode | (unique, 0x1000058d, 8) (unique, 0x10000293, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x798d8c | 134 |
| expr_269 | ExprNode | (unique, 0x10000795, 8) (unique, 0x1000058d, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x798d8c | 135 |
| expr_271 | ExprNode | (unique, 0x10000945, 8) (unique, 0x10000795, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x798d8c | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000945, 8), (const, 0x28, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x798d90 | 137 |
| expr_275 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x798d90 | 138 |
| expr_277 | ExprNode | None (ram, 0x798e84, 1), (unique, 0x30c00, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x798d90 | 139 |
| expr_279 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x10000bdf, 8), (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x798d90 | 140 |
| expr_281 | ExprNode | (unique, 0x10000bdf, 8) (register, 0x4048, 8) | — | — |
| stmt_282 | StmtNode | store | 0x798d94 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x798d94 | 142 |
| expr_285 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x798d94 | 143 |
| expr_287 | ExprNode | (unique, 0x1000059d, 8) (unique, 0x100002a3, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x798d94 | 144 |
| expr_289 | ExprNode | (unique, 0x100007a5, 8) (unique, 0x1000059d, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x798d94 | 145 |
| expr_291 | ExprNode | (unique, 0x10000955, 8) (unique, 0x100007a5, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x798d94 | 146 |
| expr_293 | ExprNode | (unique, 0x10000a85, 8) (unique, 0x10000955, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x798d94 | 147 |
| expr_295 | ExprNode | (unique, 0x10000b35, 8) (unique, 0x10000a85, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x798d94 | 148 |
| expr_297 | ExprNode | (unique, 0x10000bef, 8) (unique, 0x10000be7, 8), (register, 0x40d8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x798d94 | 149 |
| expr_299 | ExprNode | (unique, 0x10000be7, 8) (unique, 0x10000b35, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x798d94 | 150 |
| expr_301 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000bef, 8) | — | — |
| stmt_302 | StmtNode | store | 0x798d98 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bf7, 8), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x798d98 | 152 |
| expr_305 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x798d98 | 153 |
| expr_307 | ExprNode | (unique, 0x100005ad, 8) (unique, 0x100002b3, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x798d98 | 154 |
| expr_309 | ExprNode | (unique, 0x100007b5, 8) (unique, 0x100005ad, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x798d98 | 155 |
| expr_311 | ExprNode | (unique, 0x1000096d, 8) (unique, 0x100007b5, 8), (const, 0x64, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x798d98 | 156 |
| expr_313 | ExprNode | (unique, 0x10000a95, 8) (unique, 0x1000096d, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x798d98 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a95, 8), (register, 0x40d8, 8), (const, 0... | — | — |
| stmt_316 | StmtNode | assignment | 0x798d98 | 158 |
| expr_317 | ExprNode | (unique, 0x10000bf7, 8) (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | load | 0x798da0 | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x798da0 | 160 |
| expr_321 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x798da0 | 161 |
| expr_323 | ExprNode | (unique, 0x100005c5, 8) (unique, 0x100002e3, 8), (const, 0x940, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x798da0 | 162 |
| expr_325 | ExprNode | (unique, 0x100007cd, 8) (unique, 0x100005c5, 8), (const, 0x23, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x798da0 | 163 |
| expr_327 | ExprNode | (unique, 0x10000985, 8) (unique, 0x100007cd, 8), (const, 0x2, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x798da0 | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000985, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_330 | StmtNode | assignment | 0x798da8 | 165 |
| expr_331 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_332 | StmtNode | store | 0x798dac | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x798dac | 167 |
| expr_335 | ExprNode | (unique, 0x10000303, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x798dac | 168 |
| expr_337 | ExprNode | (unique, 0x100005d5, 8) (unique, 0x10000303, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x798dac | 169 |
| expr_339 | ExprNode | (unique, 0x100007e5, 8) (unique, 0x100005d5, 8), (const, 0x704, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x798dac | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007e5, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_342 | StmtNode | load | 0x798db0 | 171 |
| expr_343 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x798db0 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x798db4 | 173 |
| expr_347 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000bff, 1), (const, 0x7, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x798db4 | 174 |
| expr_349 | ExprNode | (unique, 0x10000bff, 1) (unique, 0x4a100, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x798db8 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x798dbc | 176 |
| expr_353 | ExprNode | None (ram, 0x798dc8, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x798dc0 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x798dc4 | 178 |
| expr_357 | ExprNode | None (ram, 0x798e40, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x798dc8 | 179 |
| expr_359 | ExprNode | (unique, 0x1000031b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x798dc8 | 180 |
| expr_361 | ExprNode | (unique, 0x100005e5, 8) (unique, 0x1000031b, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x798dc8 | 181 |
| expr_363 | ExprNode | (unique, 0x100007f5, 8) (unique, 0x100005e5, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x798dc8 | 182 |
| expr_365 | ExprNode | (unique, 0x10000995, 8) (unique, 0x100007f5, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x798dc8 | 183 |
| expr_367 | ExprNode | (unique, 0x10000aa5, 8) (unique, 0x10000995, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x798dc8 | 184 |
| expr_369 | ExprNode | (unique, 0x10000b45, 8) (unique, 0x10000aa5, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x798dc8 | 185 |
| expr_371 | ExprNode | (unique, 0x10000c08, 8) (unique, 0x10000c00, 8), (register, 0x40e0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x798dc8 | 186 |
| expr_373 | ExprNode | (unique, 0x10000c00, 8) (unique, 0x10000b45, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x798dc8 | 187 |
| expr_375 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000c08, 8) | — | — |
| stmt_376 | StmtNode | store | 0x798dd4 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c10, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x798dd4 | 189 |
| expr_379 | ExprNode | (unique, 0x10000333, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x798dd4 | 190 |
| expr_381 | ExprNode | (unique, 0x100005fd, 8) (unique, 0x10000333, 8), (const, 0xb08, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x798dd4 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005fd, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_384 | StmtNode | assignment | 0x798dd4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000c10, 8) (register, 0x4008, 8) | — | — |
| stmt_386 | StmtNode | call | 0x798dd8 | 193 |
| expr_387 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x24100, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x798dd8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x141, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x798dd8 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x141, 4) | — | — |
| stmt_392 | StmtNode | load | 0x798ddc | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x798ddc | 197 |
| expr_395 | ExprNode | (unique, 0x10000343, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x798ddc | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000343, 8), (const, 0x18, 8) | — | — |
| stmt_398 | StmtNode | load | 0x798de0 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x798de0 | 200 |
| expr_401 | ExprNode | (unique, 0x10000353, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x798de0 | 201 |
| expr_403 | ExprNode | (unique, 0x1000061d, 8) (unique, 0x10000353, 8), (const, 0x940, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x798de0 | 202 |
| expr_405 | ExprNode | (unique, 0x1000080d, 8) (unique, 0x1000061d, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x798de0 | 203 |
| expr_407 | ExprNode | (unique, 0x100009a5, 8) (unique, 0x1000080d, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x798de0 | 204 |
| expr_409 | ExprNode | (unique, 0x10000ab5, 8) (unique, 0x100009a5, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x798de0 | 205 |
| expr_411 | ExprNode | (unique, 0x10000c20, 8) (unique, 0x10000c18, 8), (register, 0x40b8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x798de0 | 206 |
| expr_413 | ExprNode | (unique, 0x10000c18, 8) (unique, 0x10000ab5, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x798de0 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c20, 8) | — | — |
| stmt_416 | StmtNode | load | 0x798de4 | 208 |
| expr_417 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x798de4 | 209 |
| expr_419 | ExprNode | (unique, 0x10000363, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x798de4 | 210 |
| expr_421 | ExprNode | (unique, 0x10000635, 8) (unique, 0x10000363, 8), (const, 0x940, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x798de4 | 211 |
| expr_423 | ExprNode | (unique, 0x1000081d, 8) (unique, 0x10000635, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x798de4 | 212 |
| expr_425 | ExprNode | (unique, 0x100009b5, 8) (unique, 0x1000081d, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x798de4 | 213 |
| expr_427 | ExprNode | (unique, 0x10000acd, 8) (unique, 0x100009b5, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x798de4 | 214 |
| expr_429 | ExprNode | (unique, 0x10000c30, 8) (unique, 0x10000c28, 8), (register, 0x40b8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x798de4 | 215 |
| expr_431 | ExprNode | (unique, 0x10000c28, 8) (unique, 0x10000acd, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x798de4 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c30, 8) | — | — |
| stmt_434 | StmtNode | load | 0x798de8 | 217 |
| expr_435 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x798de8 | 218 |
| expr_437 | ExprNode | (unique, 0x10000373, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x798de8 | 219 |
| expr_439 | ExprNode | (unique, 0x1000064d, 8) (unique, 0x10000373, 8), (const, 0x940, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x798de8 | 220 |
| expr_441 | ExprNode | (unique, 0x1000082d, 8) (unique, 0x1000064d, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x798de8 | 221 |
| expr_443 | ExprNode | (unique, 0x100009c5, 8) (unique, 0x1000082d, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x798de8 | 222 |
| expr_445 | ExprNode | (unique, 0x10000ae5, 8) (unique, 0x100009c5, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x798de8 | 223 |
| expr_447 | ExprNode | (unique, 0x10000c40, 8) (unique, 0x10000c38, 8), (register, 0x40b8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x798de8 | 224 |
| expr_449 | ExprNode | (unique, 0x10000c38, 8) (unique, 0x10000ae5, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x798de8 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c40, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x798dec | 226 |
| expr_453 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x798df0 | 227 |
| expr_455 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | branch | 0x798e00 | 228 |
| expr_457 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x798e00 | 229 |
| expr_459 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000b65, 8), (unique, 0x10000b6d, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x798e00 | 230 |
| expr_461 | ExprNode | (unique, 0x10000b65, 8) (unique, 0x23700, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x798e00 | 231 |
| expr_463 | ExprNode | (unique, 0x10000b6d, 8) (unique, 0x10000c48, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x798e00 | 232 |
| expr_465 | ExprNode | (unique, 0x10000c48, 8) (unique, 0x23700, 8) | — | — |
| stmt_466 | StmtNode | load | 0x798e04 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x798c90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x798c90 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x798c90 | (unique, 0x100004e5, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x100004e5, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x798c90 | (unique, 0x1000073d, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x0, 8)) | (unique, 0x1000073d, 8) | (unique, 0x100004e5, 8), (const, 0x0, 8) | inferred |
| 4 | 0x798c90 | (unique, 0x100008fd, 8) = ptrsub((unique, 0x1000073d, 8), (const, 0x0, 8)) | (unique, 0x100008fd, 8) | (unique, 0x1000073d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x798c90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008fd, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008fd, 8), (const, 0x5a, 8) | inferred |
| 6 | 0x798c9c | (unique, 0x24300, 1) = int_and((unique, 0x10000b75, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000b75, 1), (const, 0xf8, 1) | inferred |
| 7 | 0x798c9c | (unique, 0x10000b75, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b75, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x798ca0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 9 | 0x798ca4 | if ((register, 0x108, 1)) goto (ram, 0x798cb4, 1) |  | (ram, 0x798cb4, 1), (register, 0x108, 1) | inferred |
| 10 | 0x798ca8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x798ca8 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x798ca8 | (unique, 0x100004f5, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x100004f5, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 13 | 0x798ca8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f5, 8), (const, 0x568, 8) | inferred |
| 14 | 0x798cac | (register, 0x4040, 8) = int_or((unique, 0x10000b76, 8), (const, 0x1000000, 8)) | (register, 0x4040, 8) | (unique, 0x10000b76, 8), (const, 0x1000000, 8) | inferred |
| 15 | 0x798cac | (unique, 0x10000b76, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000b76, 8) | (register, 0x4040, 8) | inferred |
| 16 | 0x798cb0 | *((unique, 0xc200, 8)) = (unique, 0x10000b7e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b7e, 8) | exact |
| 17 | 0x798cb0 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x798cb0 | (unique, 0x10000505, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x10000505, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 19 | 0x798cb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000505, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000505, 8), (const, 0x568, 8) | inferred |
| 20 | 0x798cb0 | (unique, 0x10000b7e, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000b7e, 8) | (register, 0x4040, 8) | inferred |
| 21 | 0x798cb8 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000b86, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000b86, 8) | inferred |
| 22 | 0x798cb8 | (unique, 0x10000b86, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b86, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x798cbc | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x798cbc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0xa54, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018b, 8), (const, 0xa54, 8) | inferred |
| 25 | 0x798cc0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000b8e, 8) | exact |
| 26 | 0x798cc0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000b96, 8) | exact |
| 27 | 0x798cc0 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x798cc0 | (unique, 0x1000051d, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0xa54, 8)) | (unique, 0x1000051d, 8) | (unique, 0x1000019b, 8), (const, 0xa54, 8) | inferred |
| 29 | 0x798cc0 | (unique, 0x10000048, 8) = ptradd((unique, 0x1000051d, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000048, 8) | (unique, 0x1000051d, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 30 | 0x798cc0 | (unique, 0x10000b8e, 8) = cast((unique, 0x10000048, 8)) | (unique, 0x10000b8e, 8) | (unique, 0x10000048, 8) | inferred |
| 31 | 0x798cc0 | (unique, 0x10000b96, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b96, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x798cc8 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x798cc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 34 | 0x798cd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x798cd4 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x798cd4 | (unique, 0x1000052d, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x1000052d, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 37 | 0x798cd4 | (unique, 0x10000765, 8) = ptrsub((unique, 0x1000052d, 8), (const, 0x0, 8)) | (unique, 0x10000765, 8) | (unique, 0x1000052d, 8), (const, 0x0, 8) | inferred |
| 38 | 0x798cd4 | (unique, 0x1000090d, 8) = ptrsub((unique, 0x10000765, 8), (const, 0x64, 8)) | (unique, 0x1000090d, 8) | (unique, 0x10000765, 8), (const, 0x64, 8) | inferred |
| 39 | 0x798cd4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000090d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000090d, 8), (const, 0x1, 8) | inferred |
| 40 | 0x798cd8 | (unique, 0x100000f4, 1) = int_and((unique, 0x4a100, 1), (const, 0x90, 1)) | (unique, 0x100000f4, 1) | (unique, 0x4a100, 1), (const, 0x90, 1) | inferred |
| 41 | 0x798cdc | (unique, 0x31300, 1) = int_notequal((unique, 0x100000f4, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x100000f4, 1), (const, 0x0, 1) | inferred |
| 42 | 0x798cdc | if ((unique, 0x31300, 1)) goto (ram, 0x798cf0, 1) |  | (ram, 0x798cf0, 1), (unique, 0x31300, 1) | inferred |
| 43 | 0x798ce0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x798ce0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 45 | 0x798ce4 | (unique, 0x24300, 1) = int_and((unique, 0x10000b9e, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000b9e, 1), (const, 0x7, 1) | inferred |
| 46 | 0x798ce4 | (unique, 0x10000b9e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b9e, 1) | (unique, 0x4a100, 1) | inferred |
| 47 | 0x798ce8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 48 | 0x798cec | if ((register, 0x108, 1)) goto (ram, 0x798cf4, 1) |  | (ram, 0x798cf4, 1), (register, 0x108, 1) | inferred |
| 49 | 0x798cf0 | *((unique, 0x10000b9f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b9f, 8), (const, 0x0, 1) | exact |
| 50 | 0x798cf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x40d0, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x40d0, 8), (const, 0x6, 8) | inferred |
| 51 | 0x798cf0 | (unique, 0x10000b9f, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000b9f, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 52 | 0x798cf4 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x798cf4 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 54 | 0x798cf4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d3, 8), (const, 0x18, 8) | inferred |
| 55 | 0x798cf8 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x798cf8 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x798cf8 | (unique, 0x10000545, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x10000545, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 58 | 0x798cf8 | (unique, 0x10000775, 8) = ptrsub((unique, 0x10000545, 8), (const, 0x0, 8)) | (unique, 0x10000775, 8) | (unique, 0x10000545, 8), (const, 0x0, 8) | inferred |
| 59 | 0x798cf8 | (unique, 0x1000091d, 8) = ptrsub((unique, 0x10000775, 8), (const, 0x0, 8)) | (unique, 0x1000091d, 8) | (unique, 0x10000775, 8), (const, 0x0, 8) | inferred |
| 60 | 0x798cf8 | (unique, 0x10000a5d, 8) = ptrsub((unique, 0x1000091d, 8), (const, 0x0, 8)) | (unique, 0x10000a5d, 8) | (unique, 0x1000091d, 8), (const, 0x0, 8) | inferred |
| 61 | 0x798cf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a5d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a5d, 8), (const, 0x18, 8) | inferred |
| 62 | 0x798cfc | (unique, 0x31400, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 63 | 0x798cfc | if ((unique, 0x31400, 1)) goto (ram, 0x798d18, 1) |  | (ram, 0x798d18, 1), (unique, 0x31400, 1) | inferred |
| 64 | 0x798d04 | (ram, 0x325610, 8)((unique, 0x10000ba7, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000ba7, 8) | inferred |
| 65 | 0x798d04 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x5000, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x5000, 8), (const, 0x7c, 4) | inferred |
| 66 | 0x798d04 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x5008, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x5008, 8), (const, 0x7c, 4) | inferred |
| 67 | 0x798d04 | (unique, 0x10000ba7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000ba7, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 68 | 0x798d08 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x798d08 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 70 | 0x798d08 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f3, 8), (const, 0x18, 8) | inferred |
| 71 | 0x798d0c | (unique, 0x10000203, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 72 | 0x798d0c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000203, 8), (const, 0x8, 8) | inferred |
| 73 | 0x798d10 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 74 | 0x798d10 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x87, 4) | inferred |
| 75 | 0x798d10 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x87, 4) | inferred |
| 76 | 0x798d14 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x798d14 | (unique, 0x10000213, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 78 | 0x798d14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000213, 8), (const, 0x18, 8) | inferred |
| 79 | 0x798d18 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 80 | 0x798d18 | (stack, 0xffffffffffffff90, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 81 | 0x798d18 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 82 | 0x798d1c | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4008, 8) | inferred |
| 83 | 0x798d1c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x8c, 4) | inferred |
| 84 | 0x798d1c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8c, 4) | inferred |
| 85 | 0x798d24 | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x798d24 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x940, 8)) | (unique, 0x23700, 8) | (unique, 0x10000223, 8), (const, 0x940, 8) | inferred |
| 87 | 0x798d28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 88 | 0x798d40 | (register, 0x4000, 4) = (ram, 0x32f9d0, 8)((register, 0x40b8, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (register, 0x4000, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x10000baf, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x32f9d0, 8), (register, 0x40b8, 8), (register, 0x4000, 8), (... | inferred |
| 89 | 0x798d40 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xa3, 4) | inferred |
| 90 | 0x798d40 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa3, 4) | inferred |
| 91 | 0x798d40 | (unique, 0x10000baf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000baf, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x798d44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000bb7, 8) | exact |
| 93 | 0x798d44 | (unique, 0xbc00, 8) = ptrsub((register, 0x40d0, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x40d0, 8), (const, 0x6, 8) | inferred |
| 94 | 0x798d44 | (unique, 0x10000bb7, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000bb7, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 95 | 0x798d4c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 96 | 0x798d4c | if ((unique, 0x31500, 1)) goto (ram, 0x798eb4, 1) |  | (ram, 0x798eb4, 1), (unique, 0x31500, 1) | inferred |
| 97 | 0x798d50 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 98 | 0x798d54 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 99 | 0x798d58 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x798d5c | (unique, 0x10000243, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 101 | 0x798d5c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000243, 8), (const, 0x8, 8) | inferred |
| 102 | 0x798d60 | (register, 0x40d8, 8) = copy((const, 0x9f0, 8)) | (register, 0x40d8, 8) | (const, 0x9f0, 8) | inferred |
| 103 | 0x798d64 | (register, 0x40e0, 8) = copy((const, 0xb08, 8)) | (register, 0x40e0, 8) | (const, 0xb08, 8) | inferred |
| 104 | 0x798d68 | (register, 0x40d0, 8) = copy((const, 0xb28, 8)) | (register, 0x40d0, 8) | (const, 0xb28, 8) | inferred |
| 105 | 0x798d74 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 106 | 0x798d74 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 107 | 0x798d74 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 108 | 0x798d74 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 109 | 0x798d74 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x798d74 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 111 | 0x798d74 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 112 | 0x798d74 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 113 | 0x798d78 | (unique, 0x1a5900, 8) = int_mult((register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0x1a5900, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 114 | 0x798d78 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 115 | 0x798d78 | (unique, 0x10000273, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x10000273, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 116 | 0x798d78 | (unique, 0x10000bcf, 8) = (unique, 0x10000bc7, 8) + (unique, 0x1a5900, 8) | (unique, 0x10000bcf, 8) | (unique, 0x10000bc7, 8), (unique, 0x1a5900, 8) | exact |
| 117 | 0x798d78 | (unique, 0x10000bc7, 8) = cast((unique, 0x10000273, 8)) | (unique, 0x10000bc7, 8) | (unique, 0x10000273, 8) | inferred |
| 118 | 0x798d78 | (unique, 0x1a5b00, 8) = cast((unique, 0x10000bcf, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000bcf, 8) | inferred |
| 119 | 0x798d7c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000bd7, 8) | exact |
| 120 | 0x798d7c | (unique, 0x10000283, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x798d7c | (unique, 0x1000057d, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x0, 8)) | (unique, 0x1000057d, 8) | (unique, 0x10000283, 8), (const, 0x0, 8) | inferred |
| 122 | 0x798d7c | (unique, 0x10000785, 8) = ptrsub((unique, 0x1000057d, 8), (const, 0x0, 8)) | (unique, 0x10000785, 8) | (unique, 0x1000057d, 8), (const, 0x0, 8) | inferred |
| 123 | 0x798d7c | (unique, 0x10000935, 8) = ptrsub((unique, 0x10000785, 8), (const, 0x64, 8)) | (unique, 0x10000935, 8) | (unique, 0x10000785, 8), (const, 0x64, 8) | inferred |
| 124 | 0x798d7c | (unique, 0x10000a6d, 8) = ptrsub((unique, 0x10000935, 8), (const, 0x0, 8)) | (unique, 0x10000a6d, 8) | (unique, 0x10000935, 8), (const, 0x0, 8) | inferred |
| 125 | 0x798d7c | (unique, 0xc000, 8) = ptradd((unique, 0x10000a6d, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a6d, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 126 | 0x798d7c | (unique, 0x10000bd7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000bd7, 8) | (unique, 0xc000, 8) | inferred |
| 127 | 0x798d84 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 128 | 0x798d84 | if ((unique, 0x2b00, 1)) goto (ram, 0x798e84, 1) |  | (ram, 0x798e84, 1), (unique, 0x2b00, 1) | inferred |
| 129 | 0x798d88 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 130 | 0x798d88 | if ((unique, 0x31500, 1)) goto (ram, 0x798d94, 1) |  | (ram, 0x798d94, 1), (unique, 0x31500, 1) | inferred |
| 131 | 0x798d8c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x798d8c | (unique, 0x10000293, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x798d8c | (unique, 0x1000058d, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x0, 8)) | (unique, 0x1000058d, 8) | (unique, 0x10000293, 8), (const, 0x0, 8) | inferred |
| 134 | 0x798d8c | (unique, 0x10000795, 8) = ptrsub((unique, 0x1000058d, 8), (const, 0x0, 8)) | (unique, 0x10000795, 8) | (unique, 0x1000058d, 8), (const, 0x0, 8) | inferred |
| 135 | 0x798d8c | (unique, 0x10000945, 8) = ptrsub((unique, 0x10000795, 8), (const, 0x0, 8)) | (unique, 0x10000945, 8) | (unique, 0x10000795, 8), (const, 0x0, 8) | inferred |
| 136 | 0x798d8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000945, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000945, 8), (const, 0x28, 8) | inferred |
| 137 | 0x798d90 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 138 | 0x798d90 | if ((unique, 0x30c00, 1)) goto (ram, 0x798e84, 1) |  | (ram, 0x798e84, 1), (unique, 0x30c00, 1) | inferred |
| 139 | 0x798d90 | (unique, 0x1000006e, 8) = int_and((unique, 0x10000bdf, 8), (const, 0x1, 8)) | (unique, 0x1000006e, 8) | (unique, 0x10000bdf, 8), (const, 0x1, 8) | inferred |
| 140 | 0x798d90 | (unique, 0x10000bdf, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000bdf, 8) | (register, 0x4048, 8) | inferred |
| 141 | 0x798d94 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 142 | 0x798d94 | (unique, 0x100002a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x798d94 | (unique, 0x1000059d, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x0, 8)) | (unique, 0x1000059d, 8) | (unique, 0x100002a3, 8), (const, 0x0, 8) | inferred |
| 144 | 0x798d94 | (unique, 0x100007a5, 8) = ptrsub((unique, 0x1000059d, 8), (const, 0x0, 8)) | (unique, 0x100007a5, 8) | (unique, 0x1000059d, 8), (const, 0x0, 8) | inferred |
| 145 | 0x798d94 | (unique, 0x10000955, 8) = ptrsub((unique, 0x100007a5, 8), (const, 0x0, 8)) | (unique, 0x10000955, 8) | (unique, 0x100007a5, 8), (const, 0x0, 8) | inferred |
| 146 | 0x798d94 | (unique, 0x10000a85, 8) = ptrsub((unique, 0x10000955, 8), (const, 0x0, 8)) | (unique, 0x10000a85, 8) | (unique, 0x10000955, 8), (const, 0x0, 8) | inferred |
| 147 | 0x798d94 | (unique, 0x10000b35, 8) = ptrsub((unique, 0x10000a85, 8), (const, 0x0, 8)) | (unique, 0x10000b35, 8) | (unique, 0x10000a85, 8), (const, 0x0, 8) | inferred |
| 148 | 0x798d94 | (unique, 0x10000bef, 8) = (unique, 0x10000be7, 8) + (register, 0x40d8, 8) | (unique, 0x10000bef, 8) | (unique, 0x10000be7, 8), (register, 0x40d8, 8) | exact |
| 149 | 0x798d94 | (unique, 0x10000be7, 8) = cast((unique, 0x10000b35, 8)) | (unique, 0x10000be7, 8) | (unique, 0x10000b35, 8) | inferred |
| 150 | 0x798d94 | (unique, 0xe300, 8) = cast((unique, 0x10000bef, 8)) | (unique, 0xe300, 8) | (unique, 0x10000bef, 8) | inferred |
| 151 | 0x798d98 | *((unique, 0x10000bf7, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bf7, 8), (register, 0x5000, 4) | exact |
| 152 | 0x798d98 | (unique, 0x100002b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x798d98 | (unique, 0x100005ad, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x0, 8)) | (unique, 0x100005ad, 8) | (unique, 0x100002b3, 8), (const, 0x0, 8) | inferred |
| 154 | 0x798d98 | (unique, 0x100007b5, 8) = ptrsub((unique, 0x100005ad, 8), (const, 0x0, 8)) | (unique, 0x100007b5, 8) | (unique, 0x100005ad, 8), (const, 0x0, 8) | inferred |
| 155 | 0x798d98 | (unique, 0x1000096d, 8) = ptrsub((unique, 0x100007b5, 8), (const, 0x64, 8)) | (unique, 0x1000096d, 8) | (unique, 0x100007b5, 8), (const, 0x64, 8) | inferred |
| 156 | 0x798d98 | (unique, 0x10000a95, 8) = ptrsub((unique, 0x1000096d, 8), (const, 0x0, 8)) | (unique, 0x10000a95, 8) | (unique, 0x1000096d, 8), (const, 0x0, 8) | inferred |
| 157 | 0x798d98 | (unique, 0xc000, 8) = ptradd((unique, 0x10000a95, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a95, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 158 | 0x798d98 | (unique, 0x10000bf7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000bf7, 8) | (unique, 0xc000, 8) | inferred |
| 159 | 0x798da0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 160 | 0x798da0 | (unique, 0x100002e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x798da0 | (unique, 0x100005c5, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x940, 8)) | (unique, 0x100005c5, 8) | (unique, 0x100002e3, 8), (const, 0x940, 8) | inferred |
| 162 | 0x798da0 | (unique, 0x100007cd, 8) = ptrsub((unique, 0x100005c5, 8), (const, 0x23, 8)) | (unique, 0x100007cd, 8) | (unique, 0x100005c5, 8), (const, 0x23, 8) | inferred |
| 163 | 0x798da0 | (unique, 0x10000985, 8) = ptrsub((unique, 0x100007cd, 8), (const, 0x2, 8)) | (unique, 0x10000985, 8) | (unique, 0x100007cd, 8), (const, 0x2, 8) | inferred |
| 164 | 0x798da0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000985, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000985, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 165 | 0x798da8 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 166 | 0x798dac | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 167 | 0x798dac | (unique, 0x10000303, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x798dac | (unique, 0x100005d5, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x100005d5, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 169 | 0x798dac | (unique, 0x100007e5, 8) = ptrsub((unique, 0x100005d5, 8), (const, 0x704, 8)) | (unique, 0x100007e5, 8) | (unique, 0x100005d5, 8), (const, 0x704, 8) | inferred |
| 170 | 0x798dac | (unique, 0xbc00, 8) = ptradd((unique, 0x100007e5, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007e5, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 171 | 0x798db0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 172 | 0x798db0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 173 | 0x798db4 | (unique, 0x24300, 1) = int_and((unique, 0x10000bff, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000bff, 1), (const, 0x7, 1) | inferred |
| 174 | 0x798db4 | (unique, 0x10000bff, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000bff, 1) | (unique, 0x4a100, 1) | inferred |
| 175 | 0x798db8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 176 | 0x798dbc | if ((register, 0x108, 1)) goto (ram, 0x798dc8, 1) |  | (ram, 0x798dc8, 1), (register, 0x108, 1) | inferred |
| 177 | 0x798dc0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 178 | 0x798dc4 | if ((register, 0x108, 1)) goto (ram, 0x798e40, 1) |  | (ram, 0x798e40, 1), (register, 0x108, 1) | inferred |
| 179 | 0x798dc8 | (unique, 0x1000031b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x798dc8 | (unique, 0x100005e5, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x0, 8)) | (unique, 0x100005e5, 8) | (unique, 0x1000031b, 8), (const, 0x0, 8) | inferred |
| 181 | 0x798dc8 | (unique, 0x100007f5, 8) = ptrsub((unique, 0x100005e5, 8), (const, 0x0, 8)) | (unique, 0x100007f5, 8) | (unique, 0x100005e5, 8), (const, 0x0, 8) | inferred |
| 182 | 0x798dc8 | (unique, 0x10000995, 8) = ptrsub((unique, 0x100007f5, 8), (const, 0x0, 8)) | (unique, 0x10000995, 8) | (unique, 0x100007f5, 8), (const, 0x0, 8) | inferred |
| 183 | 0x798dc8 | (unique, 0x10000aa5, 8) = ptrsub((unique, 0x10000995, 8), (const, 0x0, 8)) | (unique, 0x10000aa5, 8) | (unique, 0x10000995, 8), (const, 0x0, 8) | inferred |
| 184 | 0x798dc8 | (unique, 0x10000b45, 8) = ptrsub((unique, 0x10000aa5, 8), (const, 0x0, 8)) | (unique, 0x10000b45, 8) | (unique, 0x10000aa5, 8), (const, 0x0, 8) | inferred |
| 185 | 0x798dc8 | (unique, 0x10000c08, 8) = (unique, 0x10000c00, 8) + (register, 0x40e0, 8) | (unique, 0x10000c08, 8) | (unique, 0x10000c00, 8), (register, 0x40e0, 8) | exact |
| 186 | 0x798dc8 | (unique, 0x10000c00, 8) = cast((unique, 0x10000b45, 8)) | (unique, 0x10000c00, 8) | (unique, 0x10000b45, 8) | inferred |
| 187 | 0x798dc8 | (unique, 0x24100, 8) = cast((unique, 0x10000c08, 8)) | (unique, 0x24100, 8) | (unique, 0x10000c08, 8) | inferred |
| 188 | 0x798dd4 | *((unique, 0xc200, 8)) = (unique, 0x10000c10, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c10, 8) | exact |
| 189 | 0x798dd4 | (unique, 0x10000333, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x798dd4 | (unique, 0x100005fd, 8) = ptrsub((unique, 0x10000333, 8), (const, 0xb08, 8)) | (unique, 0x100005fd, 8) | (unique, 0x10000333, 8), (const, 0xb08, 8) | inferred |
| 191 | 0x798dd4 | (unique, 0xc200, 8) = ptradd((unique, 0x100005fd, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005fd, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 192 | 0x798dd4 | (unique, 0x10000c10, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000c10, 8) | (register, 0x4008, 8) | inferred |
| 193 | 0x798dd8 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (unique, 0x24100, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 194 | 0x798dd8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x141, 4) | inferred |
| 195 | 0x798dd8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x141, 4) | inferred |
| 196 | 0x798ddc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x798ddc | (unique, 0x10000343, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 198 | 0x798ddc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000343, 8), (const, 0x18, 8) | inferred |
| 199 | 0x798de0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 200 | 0x798de0 | (unique, 0x10000353, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x798de0 | (unique, 0x1000061d, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x940, 8)) | (unique, 0x1000061d, 8) | (unique, 0x10000353, 8), (const, 0x940, 8) | inferred |
| 202 | 0x798de0 | (unique, 0x1000080d, 8) = ptrsub((unique, 0x1000061d, 8), (const, 0x0, 8)) | (unique, 0x1000080d, 8) | (unique, 0x1000061d, 8), (const, 0x0, 8) | inferred |
| 203 | 0x798de0 | (unique, 0x100009a5, 8) = ptrsub((unique, 0x1000080d, 8), (const, 0x0, 8)) | (unique, 0x100009a5, 8) | (unique, 0x1000080d, 8), (const, 0x0, 8) | inferred |
| 204 | 0x798de0 | (unique, 0x10000ab5, 8) = ptrsub((unique, 0x100009a5, 8), (const, 0x0, 8)) | (unique, 0x10000ab5, 8) | (unique, 0x100009a5, 8), (const, 0x0, 8) | inferred |
| 205 | 0x798de0 | (unique, 0x10000c20, 8) = (unique, 0x10000c18, 8) + (register, 0x40b8, 8) | (unique, 0x10000c20, 8) | (unique, 0x10000c18, 8), (register, 0x40b8, 8) | exact |
| 206 | 0x798de0 | (unique, 0x10000c18, 8) = cast((unique, 0x10000ab5, 8)) | (unique, 0x10000c18, 8) | (unique, 0x10000ab5, 8) | inferred |
| 207 | 0x798de0 | (unique, 0xc000, 8) = cast((unique, 0x10000c20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c20, 8) | inferred |
| 208 | 0x798de4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x798de4 | (unique, 0x10000363, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x798de4 | (unique, 0x10000635, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x940, 8)) | (unique, 0x10000635, 8) | (unique, 0x10000363, 8), (const, 0x940, 8) | inferred |
| 211 | 0x798de4 | (unique, 0x1000081d, 8) = ptrsub((unique, 0x10000635, 8), (const, 0x0, 8)) | (unique, 0x1000081d, 8) | (unique, 0x10000635, 8), (const, 0x0, 8) | inferred |
| 212 | 0x798de4 | (unique, 0x100009b5, 8) = ptrsub((unique, 0x1000081d, 8), (const, 0x0, 8)) | (unique, 0x100009b5, 8) | (unique, 0x1000081d, 8), (const, 0x0, 8) | inferred |
| 213 | 0x798de4 | (unique, 0x10000acd, 8) = ptrsub((unique, 0x100009b5, 8), (const, 0x4, 8)) | (unique, 0x10000acd, 8) | (unique, 0x100009b5, 8), (const, 0x4, 8) | inferred |
| 214 | 0x798de4 | (unique, 0x10000c30, 8) = (unique, 0x10000c28, 8) + (register, 0x40b8, 8) | (unique, 0x10000c30, 8) | (unique, 0x10000c28, 8), (register, 0x40b8, 8) | exact |
| 215 | 0x798de4 | (unique, 0x10000c28, 8) = cast((unique, 0x10000acd, 8)) | (unique, 0x10000c28, 8) | (unique, 0x10000acd, 8) | inferred |
| 216 | 0x798de4 | (unique, 0xc000, 8) = cast((unique, 0x10000c30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c30, 8) | inferred |
| 217 | 0x798de8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x798de8 | (unique, 0x10000373, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x798de8 | (unique, 0x1000064d, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x940, 8)) | (unique, 0x1000064d, 8) | (unique, 0x10000373, 8), (const, 0x940, 8) | inferred |
| 220 | 0x798de8 | (unique, 0x1000082d, 8) = ptrsub((unique, 0x1000064d, 8), (const, 0x0, 8)) | (unique, 0x1000082d, 8) | (unique, 0x1000064d, 8), (const, 0x0, 8) | inferred |
| 221 | 0x798de8 | (unique, 0x100009c5, 8) = ptrsub((unique, 0x1000082d, 8), (const, 0x0, 8)) | (unique, 0x100009c5, 8) | (unique, 0x1000082d, 8), (const, 0x0, 8) | inferred |
| 222 | 0x798de8 | (unique, 0x10000ae5, 8) = ptrsub((unique, 0x100009c5, 8), (const, 0x8, 8)) | (unique, 0x10000ae5, 8) | (unique, 0x100009c5, 8), (const, 0x8, 8) | inferred |
| 223 | 0x798de8 | (unique, 0x10000c40, 8) = (unique, 0x10000c38, 8) + (register, 0x40b8, 8) | (unique, 0x10000c40, 8) | (unique, 0x10000c38, 8), (register, 0x40b8, 8) | exact |
| 224 | 0x798de8 | (unique, 0x10000c38, 8) = cast((unique, 0x10000ae5, 8)) | (unique, 0x10000c38, 8) | (unique, 0x10000ae5, 8) | inferred |
| 225 | 0x798de8 | (unique, 0xc000, 8) = cast((unique, 0x10000c40, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c40, 8) | inferred |
| 226 | 0x798dec | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 227 | 0x798df0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 228 | 0x798e00 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 229 | 0x798e00 | (unique, 0x3b500, 8) = phi((unique, 0x10000b65, 8), (unique, 0x10000b6d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b65, 8), (unique, 0x10000b6d, 8) | inferred |
| 230 | 0x798e00 | (unique, 0x10000b65, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b65, 8) | (unique, 0x23700, 8) | inferred |
| 231 | 0x798e00 | (unique, 0x10000b6d, 8) = copy((unique, 0x10000c48, 8)) | (unique, 0x10000b6d, 8) | (unique, 0x10000c48, 8) | inferred |
| 232 | 0x798e00 | (unique, 0x10000c48, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c48, 8) | (unique, 0x23700, 8) | inferred |
| 233 | 0x798e04 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000083d, 8) | exact |
| 234 | 0x798e04 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 235 | 0x798e04 | (unique, 0x1000038b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 236 | 0x798e04 | (unique, 0x10000393, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 237 | 0x798e04 | (unique, 0x1000065d, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x1000065d, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 238 | 0x798e04 | (unique, 0x10000665, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x0, 8)) | (unique, 0x10000665, 8) | (unique, 0x10000393, 8), (const, 0x0, 8) | inferred |
| 239 | 0x798e04 | (unique, 0x1000083d, 8) = ptrsub((unique, 0x1000065d, 8), (const, 0x0, 8)) | (unique, 0x1000083d, 8) | (unique, 0x1000065d, 8), (const, 0x0, 8) | inferred |
| 240 | 0x798e04 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000665, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000665, 8), (const, 0x4, 8) | inferred |
| 241 | 0x798e08 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 242 | 0x798e08 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 243 | 0x798e08 | (unique, 0x10000675, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x0, 8)) | (unique, 0x10000675, 8) | (unique, 0x100003a3, 8), (const, 0x0, 8) | inferred |
| 244 | 0x798e08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000675, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000675, 8), (const, 0x8, 8) | inferred |
| 245 | 0x798e0c | (unique, 0x100003b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x798e0c | (unique, 0x10000685, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x0, 8)) | (unique, 0x10000685, 8) | (unique, 0x100003b3, 8), (const, 0x0, 8) | inferred |
| 247 | 0x798e0c | (unique, 0x10000855, 8) = ptrsub((unique, 0x10000685, 8), (const, 0x0, 8)) | (unique, 0x10000855, 8) | (unique, 0x10000685, 8), (const, 0x0, 8) | inferred |
| 248 | 0x798e0c | (unique, 0x100009d5, 8) = ptrsub((unique, 0x10000855, 8), (const, 0x0, 8)) | (unique, 0x100009d5, 8) | (unique, 0x10000855, 8), (const, 0x0, 8) | inferred |
| 249 | 0x798e0c | (unique, 0x10000af5, 8) = ptrsub((unique, 0x100009d5, 8), (const, 0x0, 8)) | (unique, 0x10000af5, 8) | (unique, 0x100009d5, 8), (const, 0x0, 8) | inferred |
| 250 | 0x798e0c | (unique, 0x10000b55, 8) = ptrsub((unique, 0x10000af5, 8), (const, 0x0, 8)) | (unique, 0x10000b55, 8) | (unique, 0x10000af5, 8), (const, 0x0, 8) | inferred |
| 251 | 0x798e0c | (unique, 0x10000c58, 8) = (unique, 0x10000c50, 8) + (register, 0x40d0, 8) | (unique, 0x10000c58, 8) | (unique, 0x10000c50, 8), (register, 0x40d0, 8) | exact |
| 252 | 0x798e0c | (unique, 0x10000c50, 8) = cast((unique, 0x10000b55, 8)) | (unique, 0x10000c50, 8) | (unique, 0x10000b55, 8) | inferred |
| 253 | 0x798e0c | (unique, 0x24100, 8) = cast((unique, 0x10000c58, 8)) | (unique, 0x24100, 8) | (unique, 0x10000c58, 8) | inferred |
| 254 | 0x798e10 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 255 | 0x798e14 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 256 | 0x798e18 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 257 | 0x798e1c | *((unique, 0x24100, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4) | exact |
| 258 | 0x798e1c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 259 | 0x798e1c | (unique, 0x282500, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 260 | 0x798e20 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 261 | 0x798e20 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 262 | 0x798e24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 263 | 0x798e24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 264 | 0x798e28 | (unique, 0x24300, 1) = int_and((unique, 0x10000c60, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000c60, 1), (const, 0x7, 1) | inferred |
| 265 | 0x798e28 | (unique, 0x10000c60, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000c60, 1) | (unique, 0x4a100, 1) | inferred |
| 266 | 0x798e2c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 267 | 0x798e30 | if ((register, 0x108, 1)) goto (ram, 0x798e40, 1) |  | (ram, 0x798e40, 1), (register, 0x108, 1) | inferred |
| 268 | 0x798e38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 269 | 0x798e38 | (unique, 0x100003e3, 8) = (register, 0x40c0, 8) + (const, 0x4, 8) | (unique, 0x100003e3, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | exact |
| 270 | 0x798e38 | (unique, 0x100003eb, 8) = ptradd((register, 0x4008, 8), (const, 0x12, 8), (const, 0x60, 8)) | (unique, 0x100003eb, 8) | (register, 0x4008, 8), (const, 0x12, 8), (const, 0x60, 8) | inferred |
| 271 | 0x798e38 | (unique, 0x100003f3, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x40, 8)) | (unique, 0x100003f3, 8) | (unique, 0x100003eb, 8), (const, 0x40, 8) | inferred |
| 272 | 0x798e38 | (unique, 0x10000c69, 8) = (unique, 0x10000c61, 8) + (unique, 0x100003e3, 8) | (unique, 0x10000c69, 8) | (unique, 0x10000c61, 8), (unique, 0x100003e3, 8) | exact |
| 273 | 0x798e38 | (unique, 0x10000c61, 8) = cast((unique, 0x100003f3, 8)) | (unique, 0x10000c61, 8) | (unique, 0x100003f3, 8) | inferred |
| 274 | 0x798e38 | (unique, 0xbc00, 8) = cast((unique, 0x10000c69, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c69, 8) | inferred |
| 275 | 0x798e3c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 276 | 0x798e3c | (unique, 0x10000403, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 277 | 0x798e3c | (unique, 0x10000695, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x10000695, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 278 | 0x798e3c | (unique, 0x1000086d, 8) = ptrsub((unique, 0x10000695, 8), (const, 0x704, 8)) | (unique, 0x1000086d, 8) | (unique, 0x10000695, 8), (const, 0x704, 8) | inferred |
| 279 | 0x798e3c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000086d, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000086d, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 280 | 0x798e40 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 281 | 0x798e40 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 282 | 0x798e44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 283 | 0x798e44 | (unique, 0x1000041b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x798e44 | (unique, 0x100006ad, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x940, 8)) | (unique, 0x100006ad, 8) | (unique, 0x1000041b, 8), (const, 0x940, 8) | inferred |
| 285 | 0x798e44 | (unique, 0x10000885, 8) = ptrsub((unique, 0x100006ad, 8), (const, 0x23, 8)) | (unique, 0x10000885, 8) | (unique, 0x100006ad, 8), (const, 0x23, 8) | inferred |
| 286 | 0x798e44 | (unique, 0x100009e5, 8) = ptrsub((unique, 0x10000885, 8), (const, 0x0, 8)) | (unique, 0x100009e5, 8) | (unique, 0x10000885, 8), (const, 0x0, 8) | inferred |
| 287 | 0x798e44 | (unique, 0xbc00, 8) = ptradd((unique, 0x100009e5, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009e5, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 288 | 0x798e48 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 289 | 0x798e48 | (unique, 0x1000042b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 290 | 0x798e48 | (unique, 0x100006bd, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x0, 8)) | (unique, 0x100006bd, 8) | (unique, 0x1000042b, 8), (const, 0x0, 8) | inferred |
| 291 | 0x798e48 | (unique, 0x10000895, 8) = ptrsub((unique, 0x100006bd, 8), (const, 0x0, 8)) | (unique, 0x10000895, 8) | (unique, 0x100006bd, 8), (const, 0x0, 8) | inferred |
| 292 | 0x798e48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000895, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000895, 8), (const, 0xea, 8) | inferred |
| 293 | 0x798e4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 294 | 0x798e4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 295 | 0x798e50 | (unique, 0x24300, 1) = int_and((unique, 0x10000c71, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000c71, 1), (const, 0x7, 1) | inferred |
| 296 | 0x798e50 | (unique, 0x10000c71, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000c71, 1) | (unique, 0x4a100, 1) | inferred |
| 297 | 0x798e54 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 298 | 0x798e58 | if ((register, 0x108, 1)) goto (ram, 0x798e84, 1) |  | (ram, 0x798e84, 1), (register, 0x108, 1) | inferred |
| 299 | 0x798e5c | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 300 | 0x798e5c | (unique, 0x10000443, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 301 | 0x798e5c | (unique, 0x100006cd, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x0, 8)) | (unique, 0x100006cd, 8) | (unique, 0x10000443, 8), (const, 0x0, 8) | inferred |
| 302 | 0x798e5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006cd, 8), (const, 0x5f0, 8)) | (unique, 0xc200, 8) | (unique, 0x100006cd, 8), (const, 0x5f0, 8) | inferred |
| 303 | 0x798e60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x798e60 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 305 | 0x798e64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 306 | 0x798e64 | (unique, 0x1000045b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x798e64 | (unique, 0x100006dd, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x0, 8)) | (unique, 0x100006dd, 8) | (unique, 0x1000045b, 8), (const, 0x0, 8) | inferred |
| 308 | 0x798e64 | (unique, 0x100008ad, 8) = ptrsub((unique, 0x100006dd, 8), (const, 0x0, 8)) | (unique, 0x100008ad, 8) | (unique, 0x100006dd, 8), (const, 0x0, 8) | inferred |
| 309 | 0x798e64 | (unique, 0x100009fd, 8) = ptrsub((unique, 0x100008ad, 8), (const, 0x0, 8)) | (unique, 0x100009fd, 8) | (unique, 0x100008ad, 8), (const, 0x0, 8) | inferred |
| 310 | 0x798e64 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009fd, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100009fd, 8), (const, 0x28, 8) | inferred |
| 311 | 0x798e68 | (register, 0x4040, 8) = int_right((unique, 0x10000c72, 8), (const, 0x1e, 8)) | (register, 0x4040, 8) | (unique, 0x10000c72, 8), (const, 0x1e, 8) | inferred |
| 312 | 0x798e68 | (unique, 0x10000c72, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c72, 8) | (register, 0x4040, 8) | inferred |
| 313 | 0x798e6c | (unique, 0x29400, 8) = int_left((unique, 0x100000fd, 8), (const, 0x1e, 8)) | (unique, 0x29400, 8) | (unique, 0x100000fd, 8), (const, 0x1e, 8) | inferred |
| 314 | 0x798e6c | (unique, 0x29800, 8) = int_and((unique, 0x10000c7a, 8), (const, 0xffffffff80000000, 8)) | (unique, 0x29800, 8) | (unique, 0x10000c7a, 8), (const, 0xffffffff80000000, 8) | inferred |
| 315 | 0x798e6c | (unique, 0x29900, 8) = int_or((unique, 0x100000c2, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x100000c2, 8), (unique, 0x29400, 8) | inferred |
| 316 | 0x798e6c | (register, 0x4048, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (register, 0x4048, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 317 | 0x798e6c | (unique, 0x100000c2, 8) = int_and((unique, 0x10000c82, 8), (const, 0x3fffffff, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000c82, 8), (const, 0x3fffffff, 8) | inferred |
| 318 | 0x798e6c | (unique, 0x100000fd, 8) = int_and((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x100000fd, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 319 | 0x798e6c | (unique, 0x10000c7a, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000c7a, 8) | (register, 0x4048, 8) | inferred |
| 320 | 0x798e6c | (unique, 0x10000c82, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000c82, 8) | (register, 0x4048, 8) | inferred |
| 321 | 0x798e70 | *((unique, 0xc200, 8)) = (unique, 0x10000c8a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c8a, 8) | exact |
| 322 | 0x798e70 | (unique, 0x1000046b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 323 | 0x798e70 | (unique, 0x100006ed, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x0, 8)) | (unique, 0x100006ed, 8) | (unique, 0x1000046b, 8), (const, 0x0, 8) | inferred |
| 324 | 0x798e70 | (unique, 0x100008bd, 8) = ptrsub((unique, 0x100006ed, 8), (const, 0x0, 8)) | (unique, 0x100008bd, 8) | (unique, 0x100006ed, 8), (const, 0x0, 8) | inferred |
| 325 | 0x798e70 | (unique, 0x10000a0d, 8) = ptrsub((unique, 0x100008bd, 8), (const, 0x0, 8)) | (unique, 0x10000a0d, 8) | (unique, 0x100008bd, 8), (const, 0x0, 8) | inferred |
| 326 | 0x798e70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a0d, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a0d, 8), (const, 0x28, 8) | inferred |
| 327 | 0x798e70 | (unique, 0x10000c8a, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000c8a, 8) | (register, 0x4048, 8) | inferred |
| 328 | 0x798e74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 329 | 0x798e74 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 330 | 0x798e78 | (register, 0x4040, 8) = int_right((unique, 0x10000c92, 8), (const, 0x1f, 8)) | (register, 0x4040, 8) | (unique, 0x10000c92, 8), (const, 0x1f, 8) | inferred |
| 331 | 0x798e78 | (unique, 0x10000c92, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000c92, 8) | (register, 0x4040, 8) | inferred |
| 332 | 0x798e7c | (unique, 0x29400, 8) = int_left((unique, 0x1000011d, 8), (const, 0x1f, 8)) | (unique, 0x29400, 8) | (unique, 0x1000011d, 8), (const, 0x1f, 8) | inferred |
| 333 | 0x798e7c | (unique, 0x29900, 8) = int_or((unique, 0x29900, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x29900, 8), (unique, 0x29400, 8) | inferred |
| 334 | 0x798e7c | (register, 0x4048, 8) = int_or((unique, 0x10000125, 8), (unique, 0x29900, 8)) | (register, 0x4048, 8) | (unique, 0x10000125, 8), (unique, 0x29900, 8) | inferred |
| 335 | 0x798e7c | (unique, 0x1000011d, 8) = int_and((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1000011d, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 336 | 0x798e7c | (unique, 0x10000125, 8) = int_and((unique, 0x10000c9a, 8), (const, 0xffffffff00000000, 8)) | (unique, 0x10000125, 8) | (unique, 0x10000c9a, 8), (const, 0xffffffff00000000, 8) | inferred |
| 337 | 0x798e7c | (unique, 0x10000c9a, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000c9a, 8) | (register, 0x4048, 8) | inferred |
| 338 | 0x798e80 | *((unique, 0xc200, 8)) = (unique, 0x10000ca2, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ca2, 8) | exact |
| 339 | 0x798e80 | (unique, 0x10000483, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 340 | 0x798e80 | (unique, 0x100006fd, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x0, 8)) | (unique, 0x100006fd, 8) | (unique, 0x10000483, 8), (const, 0x0, 8) | inferred |
| 341 | 0x798e80 | (unique, 0x100008cd, 8) = ptrsub((unique, 0x100006fd, 8), (const, 0x0, 8)) | (unique, 0x100008cd, 8) | (unique, 0x100006fd, 8), (const, 0x0, 8) | inferred |
| 342 | 0x798e80 | (unique, 0x10000a1d, 8) = ptrsub((unique, 0x100008cd, 8), (const, 0x0, 8)) | (unique, 0x10000a1d, 8) | (unique, 0x100008cd, 8), (const, 0x0, 8) | inferred |
| 343 | 0x798e80 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a1d, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a1d, 8), (const, 0x28, 8) | inferred |
| 344 | 0x798e80 | (unique, 0x10000ca2, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000ca2, 8) | (register, 0x4048, 8) | inferred |
| 345 | 0x798e84 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 346 | 0x798e84 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4),... | inferred |
| 347 | 0x798e84 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 348 | 0x798e84 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 349 | 0x798e88 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x4, 8) | exact |
| 350 | 0x798e8c | (unique, 0x23700, 8) = (register, 0x40e0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x8, 8) | exact |
| 351 | 0x798e90 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x2c, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x2c, 8) | exact |
| 352 | 0x798e94 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 353 | 0x798e98 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0xc, 8) | exact |
| 354 | 0x798e9c | if ((register, 0x108, 1)) goto (ram, 0x798d74, 1) |  | (ram, 0x798d74, 1), (register, 0x108, 1) | inferred |
| 355 | 0x798eac | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000146, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000146, 4) | inferred |
| 356 | 0x798eac | if ((unique, 0x2400, 1)) goto (ram, 0x798f28, 1) |  | (ram, 0x798f28, 1), (unique, 0x2400, 1) | inferred |
| 357 | 0x798eb8 | (unique, 0x0, 4) = copy((const, 0x0, 4)) | (unique, 0x0, 4) | (const, 0x0, 4) | inferred |
| 358 | 0x798ebc | *((unique, 0x10000bbf, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0x10000bbf, 8), (const, 0x4, 1) | exact |
| 359 | 0x798ebc | (unique, 0xbc00, 8) = ptrsub((register, 0x40d0, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x40d0, 8), (const, 0x6, 8) | inferred |
| 360 | 0x798ebc | (unique, 0x10000bbf, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000bbf, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 361 | 0x798ec4 | (unique, 0x1000014a, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x1000014a, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 362 | 0x798ec4 | if ((unique, 0x1000014a, 1)) goto (ram, 0x798ea8, 1) |  | (ram, 0x798ea8, 1), (unique, 0x1000014a, 1) | inferred |
| 363 | 0x798ec4 | (unique, 0x10000146, 4) = phi((unique, 0x0, 4), (register, 0x40b0, 4)) | (unique, 0x10000146, 4) | (unique, 0x0, 4), (register, 0x40b0, 4) | inferred |
| 364 | 0x798ec4 | (unique, 0x1000014b, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (unique, 0x1000014b, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 365 | 0x798ec4 | (unique, 0x10000153, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x10000153, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 366 | 0x798ed0 | (ram, 0x31ca00, 8)((unique, 0x10000caa, 8), (register, 0x4008, 8)) |  | (ram, 0x31ca00, 8), (unique, 0x10000caa, 8), (register, 0x4008, 8) | inferred |
| 367 | 0x798ed0 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x1000014b, 8), (const, 0x25c, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x1000014b, 8), (const, 0x25c, 4) | inferred |
| 368 | 0x798ed0 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x10000153, 8), (const, 0x25c, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000153, 8), (const, 0x25c, 4) | inferred |
| 369 | 0x798ed0 | (unique, 0x10000caa, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000caa, 8) | (register, 0x4000, 8) | inferred |
| 370 | 0x798ed4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 371 | 0x798ed4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 372 | 0x798ed8 | (unique, 0x24300, 1) = int_and((unique, 0x10000cb2, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000cb2, 1), (const, 0x7, 1) | inferred |
| 373 | 0x798ed8 | (unique, 0x10000cb2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000cb2, 1) | (unique, 0x4a100, 1) | inferred |
| 374 | 0x798edc | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 375 | 0x798ee0 | if ((register, 0x108, 1)) goto (ram, 0x798ef0, 1) |  | (ram, 0x798ef0, 1), (register, 0x108, 1) | inferred |
| 376 | 0x798eec | (ram, 0x31ca00, 8)((unique, 0x10000cb3, 8), (unique, 0x10000cbb, 8)) |  | (ram, 0x31ca00, 8), (unique, 0x10000cb3, 8), (unique, 0x10000cbb, 8) | inferred |
| 377 | 0x798eec | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x270, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x270, 4) | inferred |
| 378 | 0x798eec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x270, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x270, 4) | inferred |
| 379 | 0x798eec | (unique, 0x10000cb3, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000cb3, 8) | (register, 0x4008, 8) | inferred |
| 380 | 0x798eec | (unique, 0x10000cbb, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000cbb, 8) | (register, 0x4000, 8) | inferred |
| 381 | 0x798ef8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 382 | 0x798ef8 | if ((unique, 0x2400, 1)) goto (ram, 0x798f28, 1) |  | (ram, 0x798f28, 1), (unique, 0x2400, 1) | inferred |
| 383 | 0x798efc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 384 | 0x798efc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 385 | 0x798f00 | (unique, 0x24300, 1) = int_and((unique, 0x10000cc3, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000cc3, 1), (const, 0x7, 1) | inferred |
| 386 | 0x798f00 | (unique, 0x10000cc3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000cc3, 1) | (unique, 0x4a100, 1) | inferred |
| 387 | 0x798f04 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 388 | 0x798f08 | if ((register, 0x108, 1)) goto (ram, 0x798f1c, 1) |  | (ram, 0x798f1c, 1), (register, 0x108, 1) | inferred |
| 389 | 0x798f0c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 390 | 0x798f10 | if ((register, 0x108, 1)) goto (ram, 0x798f28, 1) |  | (ram, 0x798f28, 1), (register, 0x108, 1) | inferred |
| 391 | 0x798f14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 392 | 0x798f14 | (unique, 0x100004ab, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100004ab, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 393 | 0x798f14 | (unique, 0x100004b3, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (unique, 0x100004ab, 8), (const, 0x0, 8) | inferred |
| 394 | 0x798f14 | (unique, 0x1000070d, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x0, 8)) | (unique, 0x1000070d, 8) | (unique, 0x100004b3, 8), (const, 0x0, 8) | inferred |
| 395 | 0x798f14 | (unique, 0x10000ccc, 8) = (unique, 0x10000cc4, 8) + (const, 0x4, 8) | (unique, 0x10000ccc, 8) | (unique, 0x10000cc4, 8), (const, 0x4, 8) | exact |
| 396 | 0x798f14 | (unique, 0x10000cc4, 8) = cast((unique, 0x1000070d, 8)) | (unique, 0x10000cc4, 8) | (unique, 0x1000070d, 8) | inferred |
| 397 | 0x798f14 | (unique, 0xbc00, 8) = cast((unique, 0x10000ccc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ccc, 8) | inferred |
| 398 | 0x798f18 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000f3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f3, 1), (const, 0x0, 1) | inferred |
| 399 | 0x798f18 | if ((unique, 0x30c00, 1)) goto (ram, 0x798f28, 1) |  | (ram, 0x798f28, 1), (unique, 0x30c00, 1) | inferred |
| 400 | 0x798f18 | (unique, 0x100000f2, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100000f2, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 401 | 0x798f18 | (unique, 0x100000f3, 1) = int_and((unique, 0x100000f2, 1), (const, 0x1, 1)) | (unique, 0x100000f3, 1) | (unique, 0x100000f2, 1), (const, 0x1, 1) | inferred |
| 402 | 0x798f1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 403 | 0x798f1c | (unique, 0x100004c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 404 | 0x798f1c | (unique, 0x1000071d, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x0, 8)) | (unique, 0x1000071d, 8) | (unique, 0x100004c3, 8), (const, 0x0, 8) | inferred |
| 405 | 0x798f1c | (unique, 0x100008dd, 8) = ptrsub((unique, 0x1000071d, 8), (const, 0x0, 8)) | (unique, 0x100008dd, 8) | (unique, 0x1000071d, 8), (const, 0x0, 8) | inferred |
| 406 | 0x798f1c | (unique, 0x10000a2d, 8) = ptrsub((unique, 0x100008dd, 8), (const, 0x0, 8)) | (unique, 0x10000a2d, 8) | (unique, 0x100008dd, 8), (const, 0x0, 8) | inferred |
| 407 | 0x798f1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a2d, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a2d, 8), (const, 0x28, 8) | inferred |
| 408 | 0x798f20 | (register, 0x4040, 8) = int_or((unique, 0x10000cd4, 8), (const, 0x1000, 8)) | (register, 0x4040, 8) | (unique, 0x10000cd4, 8), (const, 0x1000, 8) | inferred |
| 409 | 0x798f20 | (unique, 0x10000cd4, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000cd4, 8) | (register, 0x4040, 8) | inferred |
| 410 | 0x798f24 | *((unique, 0xc200, 8)) = (unique, 0x10000cdc, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000cdc, 8) | exact |
| 411 | 0x798f24 | (unique, 0x100004d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 412 | 0x798f24 | (unique, 0x1000072d, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x0, 8)) | (unique, 0x1000072d, 8) | (unique, 0x100004d3, 8), (const, 0x0, 8) | inferred |
| 413 | 0x798f24 | (unique, 0x100008ed, 8) = ptrsub((unique, 0x1000072d, 8), (const, 0x0, 8)) | (unique, 0x100008ed, 8) | (unique, 0x1000072d, 8), (const, 0x0, 8) | inferred |
| 414 | 0x798f24 | (unique, 0x10000a3d, 8) = ptrsub((unique, 0x100008ed, 8), (const, 0x0, 8)) | (unique, 0x10000a3d, 8) | (unique, 0x100008ed, 8), (const, 0x0, 8) | inferred |
| 415 | 0x798f24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a3d, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a3d, 8), (const, 0x28, 8) | inferred |
| 416 | 0x798f24 | (unique, 0x10000cdc, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000cdc, 8) | (register, 0x4040, 8) | inferred |
| 417 | 0x798f44 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 418 | 0x798f44 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x798c6c\n0x798ca4"]
    BB1["Block 1\n0x798ca8\n0x798cb0"]
    BB2["Block 2\n0x798cb4\n0x798cdc"]
    BB3["Block 3\n0x798ce0\n0x798cec"]
    BB4["Block 4\n0x798cf0\n0x798cf0"]
    BB5["Block 5\n0x798cf4\n0x798cfc"]
    BB6["Block 6\n0x798d00\n0x798d14"]
    BB7["Block 7\n0x798d18\n0x798d4c"]
    BB8["Block 8\n0x798eb4\n0x798ec4"]
    BB9["Block 9\n0x798d50\n0x798d70"]
    BB10["Block 10\n0x798d74\n0x798d84"]
    BB11["Block 11\n0x798d88\n0x798d88"]
    BB12["Block 12\n0x798d8c\n0x798d90"]
    BB13["Block 13\n0x798d94\n0x798dbc"]
    BB14["Block 14\n0x798dc0\n0x798dc4"]
    BB15["Block 15\n0x798dc8\n0x798e00"]
    BB16["Block 16\n0x798e00\n0x798e00"]
    BB17["Block 17\n0x798e00\n0x798e30"]
    BB18["Block 18\n0x798e34\n0x798e3c"]
    BB19["Block 19\n0x798e40\n0x798e58"]
    BB20["Block 20\n0x798e5c\n0x798e80"]
    BB21["Block 21\n0x798e84\n0x798e9c"]
    BB22["Block 22\n0x798ec4\n0x798ec4"]
    BB23["Block 23\n0x798ea8\n0x798eac"]
    BB24["Block 24\n0x798ec8\n0x798ee0"]
    BB25["Block 25\n0x798ee4\n0x798eec"]
    BB26["Block 26\n0x798ef0\n0x798ef8"]
    BB27["Block 27\n0x798efc\n0x798f08"]
    BB28["Block 28\n0x798f0c\n0x798f10"]
    BB29["Block 29\n0x798f14\n0x798f18"]
    BB30["Block 30\n0x798f1c\n0x798f24"]
    BB31["Block 31\n0x798f28\n0x798f44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB22
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB10
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x798c6c | 0x798ca4 | 0 | 2 |
| 1 | 0x798ca8 | 0x798cb0 | 1 | 1 |
| 2 | 0x798cb4 | 0x798cdc | 2 | 2 |
| 3 | 0x798ce0 | 0x798cec | 1 | 2 |
| 4 | 0x798cf0 | 0x798cf0 | 2 | 1 |
| 5 | 0x798cf4 | 0x798cfc | 2 | 2 |
| 6 | 0x798d00 | 0x798d14 | 1 | 1 |
| 7 | 0x798d18 | 0x798d4c | 2 | 2 |
| 8 | 0x798eb4 | 0x798ec4 | 1 | 1 |
| 9 | 0x798d50 | 0x798d70 | 1 | 1 |
| 10 | 0x798d74 | 0x798d84 | 2 | 2 |
| 11 | 0x798d88 | 0x798d88 | 1 | 2 |
| 12 | 0x798d8c | 0x798d90 | 1 | 2 |
| 13 | 0x798d94 | 0x798dbc | 2 | 2 |
| 14 | 0x798dc0 | 0x798dc4 | 1 | 2 |
| 15 | 0x798dc8 | 0x798e00 | 2 | 2 |
| 16 | 0x798e00 | 0x798e00 | 1 | 1 |
| 17 | 0x798e00 | 0x798e30 | 2 | 2 |
| 18 | 0x798e34 | 0x798e3c | 1 | 1 |
| 19 | 0x798e40 | 0x798e58 | 3 | 2 |
| 20 | 0x798e5c | 0x798e80 | 1 | 1 |
| 21 | 0x798e84 | 0x798e9c | 4 | 2 |
| 22 | 0x798ec4 | 0x798ec4 | 2 | 2 |
| 23 | 0x798ea8 | 0x798eac | 1 | 2 |
| 24 | 0x798ec8 | 0x798ee0 | 2 | 2 |
| 25 | 0x798ee4 | 0x798eec | 1 | 1 |
| 26 | 0x798ef0 | 0x798ef8 | 2 | 2 |
| 27 | 0x798efc | 0x798f08 | 1 | 2 |
| 28 | 0x798f0c | 0x798f10 | 1 | 2 |
| 29 | 0x798f14 | 0x798f18 | 1 | 2 |
| 30 | 0x798f1c | 0x798f24 | 2 | 1 |
| 31 | 0x798f28 | 0x798f44 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x798c6c\n0x798ca7"]
    BB1["Block 1\n0x798ca8\n0x798cb3"]
    BB2["Block 2\n0x798cb4\n0x798cdf"]
    BB3["Block 3\n0x798ce0\n0x798cef"]
    BB4["Block 4\n0x798cf0\n0x798cf3"]
    BB5["Block 5\n0x798cf4\n0x798cff"]
    BB6["Block 6\n0x798d00\n0x798d17"]
    BB7["Block 7\n0x798d18\n0x798d4f"]
    BB8["Block 8\n0x798d50\n0x798d73"]
    BB9["Block 9\n0x798d74\n0x798d87"]
    BB10["Block 10\n0x798d88\n0x798d8b"]
    BB11["Block 11\n0x798d8c\n0x798d93"]
    BB12["Block 12\n0x798d94\n0x798dbf"]
    BB13["Block 13\n0x798dc0\n0x798dc7"]
    BB14["Block 14\n0x798dc8\n0x798e33"]
    BB15["Block 15\n0x798e34\n0x798e3f"]
    BB16["Block 16\n0x798e40\n0x798e5b"]
    BB17["Block 17\n0x798e5c\n0x798e83"]
    BB18["Block 18\n0x798e84\n0x798e9f"]
    BB19["Block 19\n0x798ea0\n0x798ea7"]
    BB20["Block 20\n0x798ea8\n0x798eaf"]
    BB21["Block 21\n0x798eb0\n0x798eb3"]
    BB22["Block 22\n0x798eb4\n0x798ec7"]
    BB23["Block 23\n0x798ec8\n0x798ee3"]
    BB24["Block 24\n0x798ee4\n0x798eef"]
    BB25["Block 25\n0x798ef0\n0x798efb"]
    BB26["Block 26\n0x798efc\n0x798f0b"]
    BB27["Block 27\n0x798f0c\n0x798f13"]
    BB28["Block 28\n0x798f14\n0x798f1b"]
    BB29["Block 29\n0x798f1c\n0x798f27"]
    BB30["Block 30\n0x798f28\n0x798f47"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB22
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB9
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB30
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"CONDITIONAL JUMP"| BB20
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x798c6c | 0x798ca7 | 15 |
| 1 | 0x798ca8 | 0x798cb3 | 3 |
| 2 | 0x798cb4 | 0x798cdf | 11 |
| 3 | 0x798ce0 | 0x798cef | 4 |
| 4 | 0x798cf0 | 0x798cf3 | 1 |
| 5 | 0x798cf4 | 0x798cff | 3 |
| 6 | 0x798d00 | 0x798d17 | 6 |
| 7 | 0x798d18 | 0x798d4f | 14 |
| 8 | 0x798d50 | 0x798d73 | 9 |
| 9 | 0x798d74 | 0x798d87 | 5 |
| 10 | 0x798d88 | 0x798d8b | 1 |
| 11 | 0x798d8c | 0x798d93 | 2 |
| 12 | 0x798d94 | 0x798dbf | 11 |
| 13 | 0x798dc0 | 0x798dc7 | 2 |
| 14 | 0x798dc8 | 0x798e33 | 27 |
| 15 | 0x798e34 | 0x798e3f | 3 |
| 16 | 0x798e40 | 0x798e5b | 7 |
| 17 | 0x798e5c | 0x798e83 | 10 |
| 18 | 0x798e84 | 0x798e9f | 7 |
| 19 | 0x798ea0 | 0x798ea7 | 2 |
| 20 | 0x798ea8 | 0x798eaf | 2 |
| 21 | 0x798eb0 | 0x798eb3 | 1 |
| 22 | 0x798eb4 | 0x798ec7 | 5 |
| 23 | 0x798ec8 | 0x798ee3 | 7 |
| 24 | 0x798ee4 | 0x798eef | 3 |
| 25 | 0x798ef0 | 0x798efb | 3 |
| 26 | 0x798efc | 0x798f0b | 4 |
| 27 | 0x798f0c | 0x798f13 | 2 |
| 28 | 0x798f14 | 0x798f1b | 2 |
| 29 | 0x798f1c | 0x798f27 | 3 |
| 30 | 0x798f28 | 0x798f47 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 17 | 18 |
| 19 | 20 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 22 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMonsterTruck * |
| parameter | aColPoints | CColPoint * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0x10000b9f, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x32f9d0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000bf7, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000bbf, 8) |
| call_arg | callee: (ram, 0x31ca00, 8) |
| call_arg | callee: (ram, 0x31ca00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessEntityCollision["ProcessEntityCollision"]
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
    RegisterReference_callee["RegisterReference"]
    ProcessEntityCollision -->|"call"| RegisterReference_callee
    AddCollisionRecord_callee["AddCollisionRecord"]
    ProcessEntityCollision -->|"call"| AddCollisionRecord_callee
    AddCollisionRecord_callee["AddCollisionRecord"]
    ProcessEntityCollision -->|"call"| AddCollisionRecord_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x798cb8` | No | Yes | GetColModel |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x798d04` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x798d10` | No | Yes | UpdateMatrix |
| `GetColModel` | `CEntity` | `0x324040` | `0x798d1c` | No | Yes | GetColModel |
| `ProcessColModels` | `CCollision` | `0x32f9d0` | `0x798d40` | No | Yes | ProcessColModels |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x798dd8` | No | Yes | RegisterReference |
| `AddCollisionRecord` | `CPhysical` | `0x31ca00` | `0x798ed0` | No | Yes | AddCollisionRecord |
| `AddCollisionRecord` | `CPhysical` | `0x31ca00` | `0x798eec` | No | Yes | AddCollisionRecord |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8853a0` | — | — | INDIRECTION | No | Yes |
| `0x905638` | — | — | DATA | No | Yes |
| `0x93c7d0` | — | — | DATA | No | Yes |

## Class Context: `CMonsterTruck`

```mermaid
classDiagram
    class CMonsterTruck {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CMonsterTruck()
        CMonsterTruck()
        virtual ~CMonsterTruck()
        virtual ~CMonsterTruck()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c708`
