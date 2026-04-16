# Function: `ProcessEntityCollision`

> **Qualified Name:** `CBike::ProcessEntityCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x786dac` |
| **Signature** | `int32 ProcessEntityCollision(CBike * this, CEntity * pEntity, CColPoint * aColPoints)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 282 |
| **Body Range** | `0x786dac` .. `0x787213` |

## Function Metadata

**Comment:**

Bike.cpp:4366
DWARF DIE: 10e3dbe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 ProcessEntityCollision(CBike * this, CEntity * pEntity, CColPoint * aColPoints)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x786dac
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: int32 ProcessEntityCollision(CBike * this, CEntity * pEntity, CColPoint * aColPoints)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: ProcessColModels @ 0x32f9d0 | CCollision
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: CMatrix @ 0x320cc0 | CMatrix
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: operator= @ 0x329990 | CColPoint
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: AddCollisionRecord @ 0x31ca00 | CPhysical
 * TYPE: CBike * | CBike
 * TYPE: undefined8 * | undefined8
 * TYPE: float * | float
 * TYPE: byte | byte
 * TYPE: ulong | ulong
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: CColModel * | CColModel
 * TYPE: CPed * | CPed
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CColPoint * | CColPoint
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CCollisionData * | CCollisionData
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
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:4366
   DWARF DIE: 10e3dbe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 ProcessEntityCollision(CBike * this, CEntity * pEntity, CColPoint
   * aColPoints) */

int32 __thiscall CBike::ProcessEntityCollision(CBike *this,CEntity *pEntity,CColPoint *aColPoints)

{
  undefined8 *puVar1;
  float *pfVar2;
  byte bVar3;
  ulong uVar4;
  CSimpleTransform *pCVar5;
  int iVar6;
  int iVar7;
  int32 iVar8;
  CColModel *pCVar9;
  CColModel *pCVar10;
  CPed *this_00;
  CBaseModelInfo *pCVar11;
  CFlags CVar12;
  CColPoint *p;
  long lVar13;
  CMatrix *pCVar14;
  long lVar15;
  CMatrix *matB;
  CCollisionData *pCVar16;
  long lVar17;
  long lVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  CVector CVar23;
  RwV3d local_e0;
  CMatrix CStack_d0;
  undefined1[16] local_80;
  undefined8 uStack_78;
  
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  if (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) != 0x10) {
    (this->super_CVehicle).m_nVehicleFlags =
         (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x1000000);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: int32 nNoOfWheelCollisions@[???]
                       Unresolved local var: int32 nNoOfCollisions@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: float[4] aOldWheelRatios@[???] */
  pCVar9 = CEntity::GetColModel((CEntity *)this);
  uStack_78 = *(undefined8 *)(this->m_aWheelRatios + 2);
  local_80 = *(undefined8 *)this->m_aWheelRatios;
  pCVar16 = pCVar9->m_pColData;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if ((((this->super_CVehicle).super_CPhysical.m_nPhysicalFlags.field_0x1 & 0x90) != 0) ||
     (((byte)pEntity->m_info & 7) == 3)) {
    (pCVar16->field_3).m_nNoOfLines = '\0';
  }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  matB = (pEntity->super_CPlaceable).m_pMat;
  pCVar14 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  if (matB == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    matB = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar10 = CEntity::GetColModel(pEntity);
  iVar6 = CCollision::ProcessColModels
                    (pCVar14,pCVar9,matB,pCVar10,aColPoints,this->m_aWheelColPoints,
                     this->m_aWheelRatios,false);
  this_00 = (this->super_CVehicle).pDriver;
  if ((this_00 != (CPed *)0x0) && (this->m_nTestPedCollision != '\0')) {
                    /* Begin: lexical_block_1_4
                       Unresolved local var: CColModel * pedCol@[???]
                       Unresolved local var: int32 nNoPedCollisions@[???] */
    pCVar9 = CEntity::GetColModel((CEntity *)this_00);
    if (((ProcessEntityCollision(CEntity*,CColPoint*)::aPedColPoints & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire(&ProcessEntityCollision(CEntity*,CColPoint*)::aPedColPoints),
       iVar7 != 0)) {
      __cxa_guard_release(&ProcessEntityCollision(CEntity*,CColPoint*)::aPedColPoints);
    }
    if ((pCVar9->m_pColData->field_3).m_nNoOfLines == '\0') {
                    /* Begin: lexical_block_1_4_1
                       Unresolved local var: CMatrix pedMatrix@[???]
                       Unresolved local var: CVector vecSeatPos@[???] */
      CMatrix::CMatrix(&CStack_d0,
                       (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)
      ;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      pCVar11 = CModelInfo::ms_modelInfoPtrs
                [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex];
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
      iVar7._0_2_ = pCVar11[1].m_txdIndex;
      iVar7._2_1_ = pCVar11[1].m_alpha;
      iVar7._3_1_ = pCVar11[1].m_num2dEffects;
      lVar15 = 0;
      if (iVar7 != 5) {
        lVar15 = 0x30;
      }
      puVar1 = (undefined8 *)((long)pCVar11[2]._vptr_CBaseModelInfo + lVar15);
      local_e0.z = *(RwReal *)(puVar1 + 1);
      local_e0._0_8_ = *puVar1;
      CVar23 = Multiply3x3((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                           m_pMat,(CVector *)&local_e0);
      local_e0.z = CVar23.super_RwV3d.z;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      local_e0._0_8_ = CVar23.super_RwV3d._0_8_;
      CStack_d0.tx = CVar23.super_RwV3d.x + CStack_d0.tx;
      CStack_d0.ty = CVar23.super_RwV3d.y + CStack_d0.ty;
      CStack_d0.tz = local_e0.z + CStack_d0.tz;
      pCVar9 = CEntity::GetColModel((CEntity *)(this->super_CVehicle).pDriver);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar14 = (pEntity->super_CPlaceable).m_pMat;
      if (pCVar14 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
        pCVar14 = (pEntity->super_CPlaceable).m_pMat;
      }
      pCVar10 = CEntity::GetColModel(pEntity);
      iVar8 = CCollision::ProcessColModels
                        (&CStack_d0,pCVar9,pCVar14,pCVar10,ProcessEntityCollision::aPedColPoints,
                         (CColPoint *)0x0,(float *)0x0,false);
      if (0 < iVar8) {
        if (this->m_nTestPedCollision == '\x01') {
          this->m_nTestPedCollision = '\0';
        }
        else {
                    /* Begin: lexical_block_1_4_1_6
                       Unresolved local var: int32 i@[???] */
          if (iVar6 < 0x1f) {
            p = ProcessEntityCollision::aPedColPoints;
            lVar15 = 1;
            do {
              if ((p->m_dataA).m_nPieceType != '\0') {
                CColPoint::operator=(aColPoints + iVar6,p);
                iVar6 = iVar6 + 1;
              }
              if (iVar8 <= lVar15) break;
              p = p + 1;
              lVar15 = lVar15 + 1;
            } while (iVar6 < 0x1f);
          }
        }
      }
      CMatrix::~CMatrix(&CStack_d0);
    }
  }
  if ((pCVar16->field_3).m_nNoOfLines == '\0') {
    iVar7 = 0;
    (pCVar16->field_3).m_nNoOfLines = '\x04';
  }
  else {
    lVar13 = 0;
    lVar15 = 0;
    iVar7 = 0;
    lVar17 = 0x9b0;
    lVar18 = 0x9d0;
    do {
                    /* Begin: lexical_block_1_5
                       Unresolved local var: int32 i@[???] */
      if ((this->m_aWheelRatios[lVar15] < 1.0) &&
         (this->m_aWheelRatios[lVar15] < *(float *)((long)&local_80 + lVar15 * 4))) {
                    /* Begin: inline uint8 GetLightingB(CColPoint * this) */
        iVar7 = iVar7 + 1;
        (this->super_CVehicle).m_storedCollisionLighting[lVar15] =
             (&this->m_aWheelColPoints[0].m_dataB.m_lighting)[lVar13];
        bVar3 = (byte)pEntity->m_info & 7;
        if ((bVar3 == 4) || (bVar3 == 2)) {
          this->m_aGroundPhysicalPtrs[lVar15] = (CPhysical *)pEntity;
          CEntity::RegisterReference
                    (pEntity,(CEntity **)
                             ((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.
                                     super_CPlaceable._vptr_CPlaceable + lVar17));
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar14 = (pEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar19 = *(float *)((long)&this->m_aWheelColPoints[0].m_vecPosition.super_RwV3d.y + lVar13
                             );
          fVar21 = *(float *)((long)&this->m_aWheelColPoints[0].m_vecPosition.super_RwV3d.z + lVar13
                             );
          pCVar5 = &(pEntity->super_CPlaceable).m_transform;
          if (pCVar14 != (CMatrix *)0x0) {
            pCVar5 = (CSimpleTransform *)&pCVar14->tx;
          }
          fVar20 = (pCVar5->m_translate).super_RwV3d.y;
          fVar22 = (pCVar5->m_translate).super_RwV3d.z;
          pfVar2 = (float *)((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.
                                    super_CPlaceable._vptr_CPlaceable + lVar18);
          *pfVar2 = *(float *)((long)&this->m_aWheelColPoints[0].m_vecPosition.super_RwV3d.x +
                              lVar13) - (pCVar5->m_translate).super_RwV3d.x;
          pfVar2[1] = fVar19 - fVar20;
          pfVar2[2] = fVar21 - fVar22;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
          if (((byte)pEntity->m_info & 7) == 2) {
            (this->super_CVehicle).m_storedCollisionLighting[lVar15] =
                 *(uint8 *)((long)&pEntity[0x12].m_pLastRenderedLink + lVar15 + 4);
          }
        }
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
        (this->super_CVehicle).super_CPhysical.m_LastMaterialToHaveBeenStandingOn =
             (&this->m_aWheelColPoints[0].m_dataB.m_nSurfaceType)[lVar13];
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
        if (((byte)pEntity->m_info & 7) == 1) {
          (this->super_CVehicle).pEntityWeAreOnForVisibilityCheck = pEntity;
          CVar12 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags;
          uVar4 = (ulong)CVar12 & 0x3fffffff | ((ulong)pEntity->m_nFlags >> 0x1e & 1) << 0x1e;
          (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
               (CFlags)((ulong)CVar12 & 0xffffffff80000000 | uVar4);
          (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
               (CFlags)((ulong)CVar12 & 0xffffffff00000000 |
                       uVar4 | ((ulong)pEntity->m_nFlags >> 0x1f & 1) << 0x1f);
        }
      }
      lVar15 = lVar15 + 1;
      lVar17 = lVar17 + 8;
      lVar18 = lVar18 + 0xc;
      lVar13 = lVar13 + 0x2c;
    } while (lVar15 != 4);
  }
  if ((0 < iVar6) || (0 < iVar7)) {
    CPhysical::AddCollisionRecord((CPhysical *)this,pEntity);
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
    if (((byte)pEntity->m_info & 7) != 1) {
      CPhysical::AddCollisionRecord((CPhysical *)pEntity,(CEntity *)this);
    }
    if ((0 < iVar6) &&
       ((bVar3 = (byte)pEntity->m_info & 7, bVar3 == 1 ||
        ((bVar3 == 4 &&
         ((*(byte *)((long)&pEntity[1].super_CPlaceable._vptr_CPlaceable + 4) >> 2 & 1) != 0)))))) {
                    /* Begin: inline void SetHasHitWall(CEntity * this, bool bHitWall) */
      (this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags =
           (CFlags)((ulong)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nFlags | 0x1000);
    }
  }
  return iVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x786dd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x786dd4` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x786dd4` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x786dd4` | **PTRSUB** | `(unique, 0x100008e2, 8)` | `(unique, 0x10000682, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x786dd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008e2, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x786de0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b82, 1), (const, 0xf8, 1)` | Bitwise AND |
| 6 | `0x786de0` | **CAST** | `(unique, 0x10000b82, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7 | `0x786de4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 8 | `0x786de8` | **CBRANCH** | `` | `(ram, 0x786df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x786dec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x786dec` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x786dec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000212, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x786df0` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000b83, 8), (const, 0x1000000, 8)` | Bitwise OR |
| 13 | `0x786df0` | **CAST** | `(unique, 0x10000b83, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 14 | `0x786df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b8b, 8)` | Store value to memory address |
| 15 | `0x786df4` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x786df4` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x786df4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000222, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x786df4` | **CAST** | `(unique, 0x10000b8b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 19 | `0x786df8` | **MULTIEQUAL** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (ram, 0xda2690, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x786dfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000b93, 8)` | Direct function call |
| 21 | `0x786dfc` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x786dfc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x786dfc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x786dfc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x786dfc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x786dfc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x786dfc` | **CAST** | `(unique, 0x10000b93, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x786e00` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b9b, 8)` | Load value from memory address |
| 29 | `0x786e00` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ba3, 8)` | Load value from memory address |
| 30 | `0x786e00` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x786e00` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x786e00` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000023a, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x786e00` | **CAST** | `(unique, 0x10000b9b, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 34 | `0x786e00` | **CAST** | `(unique, 0x10000ba3, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 35 | `0x786e08` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x786e08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x786e14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x786e14` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x786e14` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x786e14` | **PTRSUB** | `(unique, 0x100008f2, 8)` | `(unique, 0x100006aa, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x786e14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008f2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x786e18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x786e1c` | **INT_AND** | `(unique, 0x10000181, 1)` | `(unique, 0x4a100, 1), (const, 0x90, 1)` | Bitwise AND |
| 44 | `0x786e20` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000181, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x786e20` | **CBRANCH** | `` | `(ram, 0x786e34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x786e24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x786e24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x786e28` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000bab, 1), (const, 0x7, 1)` | Bitwise AND |
| 49 | `0x786e28` | **CAST** | `(unique, 0x10000bab, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 50 | `0x786e2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 51 | `0x786e30` | **CBRANCH** | `` | `(ram, 0x786e38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x786e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bac, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x786e34` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x786e34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40d0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x786e34` | **PTRSUB** | `(unique, 0x10000bac, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x786e38` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x786e38` | **MULTIEQUAL** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (ram, 0xda2690, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x786e38` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x786e38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x786e3c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x786e3c` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x786e3c` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x786e3c` | **PTRSUB** | `(unique, 0x10000902, 8)` | `(unique, 0x100006c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x786e3c` | **PTRSUB** | `(unique, 0x10000a3a, 8)` | `(unique, 0x10000902, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x786e3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a3a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x786e40` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 67 | `0x786e40` | **CBRANCH** | `` | `(ram, 0x786e5c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x786e48` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000bb4, 8)` | Direct function call |
| 69 | `0x786e48` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x786e48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x786e48` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x786e48` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x786e48` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x786e48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x786e48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x5000, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x786e48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x5008, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x786e48` | **PTRSUB** | `(unique, 0x10000bb4, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x786e4c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x786e4c` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x786e4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x786e50` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x786e50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x786e54` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 84 | `0x786e54` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x786e54` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x786e54` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x786e54` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x786e54` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x786e54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x786e54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x786e54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x786e58` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x786e58` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x786e58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ba, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x786e5c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x786e5c` | **MULTIEQUAL** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (ram, 0xda2690, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x786e5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x786e5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x786e5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x786e5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x786e5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x786e5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x786e5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x786e60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4008, 8)` | Direct function call |
| 105 | `0x786e60` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x786e60` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x786e60` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x786e60` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x786e60` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x786e60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x786e60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x786e60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x786e68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x850, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x786e84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f9d0, 8), (register, 0x40c0, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 115 | `0x786e84` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x786e84` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x786e84` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x786e84` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x786e84` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x786e84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x786e84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x786e84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x786e88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x786e88` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x786e88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d2, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x786e90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 127 | `0x786e90` | **CBRANCH** | `` | `(ram, 0x787028, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 128 | `0x786e94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 129 | `0x786e94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9a6, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x786e98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 131 | `0x786e98` | **CBRANCH** | `` | `(ram, 0x787028, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 132 | `0x786ea0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000bbc, 8)` | Direct function call |
| 133 | `0x786ea0` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x786ea0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x786ea0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x786ea0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x786ea0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x786ea0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x786ea0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x786ea0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x786ea0` | **CAST** | `(unique, 0x10000bbc, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 142 | `0x786eb4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000014e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 143 | `0x786eb4` | **CBRANCH** | `` | `(ram, 0x786ed4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 144 | `0x786eb4` | **INT_AND** | `(unique, 0x1000014e, 1)` | `(ram, 0xda2690, 1), (const, 0x1, 1)` | Bitwise AND |
| 145 | `0x786ec0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100001f2, 8)` | Direct function call |
| 146 | `0x786ec0` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x786ec0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x786ec0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x786ec0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x786ec0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x786ec0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x786ec0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x786ec0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x786ec0` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(const, 0x0, 8), (const, 0xda2690, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x786ec4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 156 | `0x786ec4` | **CBRANCH** | `` | `(ram, 0x786ed4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 157 | `0x786ed0` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100001fa, 8)` | Direct function call |
| 158 | `0x786ed0` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x786ed0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x786ed0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x786ed0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x786ed0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x786ed0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x786ed0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x786ed0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x786ed0` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(const, 0x0, 8), (const, 0xda2690, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x786ed4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x786ed4` | **MULTIEQUAL** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (ram, 0xda2690, 1), (ram, 0xda2690, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x786ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x786ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x786ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x786ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x786ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x786ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x786ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x786ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x786ed8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000bc4, 8)` | Load value from memory address |
| 178 | `0x786ed8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x786ed8` | **PTRSUB** | `(unique, 0x10000bc4, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x786edc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 181 | `0x786edc` | **CBRANCH** | `` | `(ram, 0x787028, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 182 | `0x786ee0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x786ee0` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x786ee0` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(unique, 0x100002fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x786ee0` | **PTRSUB** | `(unique, 0x10000912, 8)` | `(unique, 0x100006f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x786ee0` | **PTRSUB** | `(unique, 0x10000a4a, 8)` | `(unique, 0x10000912, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x786ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a4a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x786ee4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x786ee8` | **CALL** | `` | `(ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 190 | `0x786ee8` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x786ee8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x786ee8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x786ee8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x786ee8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x786ee8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x786ef0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 197 | `0x786ef0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 198 | `0x786ef0` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x786ef0` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x786ef0` | **PTRSUB** | `(unique, 0x10000922, 8)` | `(unique, 0x10000702, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x786ef0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000922, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x786ef8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x786efc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 204 | `0x786efc` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x786efc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e2, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x786f00` | **PTRADD** | `(unique, 0x10000b32, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x786f00` | **PTRSUB** | `(unique, 0x10000b3a, 8)` | `(unique, 0x10000b32, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x786f00` | **PTRADD** | `(unique, 0x10000b42, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x786f00` | **PTRSUB** | `(unique, 0x10000b4a, 8)` | `(unique, 0x10000b42, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x786f00` | **PTRADD** | `(unique, 0x10000b52, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x786f00` | **PTRSUB** | `(unique, 0x10000b5a, 8)` | `(unique, 0x10000b52, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x786f00` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 213 | `0x786f00` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 214 | `0x786f00` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000b3a, 8)` | Load value from memory address |
| 215 | `0x786f00` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b4a, 8)` | Load value from memory address |
| 216 | `0x786f00` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b5a, 8)` | Load value from memory address |
| 217 | `0x786f04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000072a, 8)` | Load value from memory address |
| 218 | `0x786f04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x786f04` | **PTRSUB** | `(unique, 0x1000072a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x786f08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 221 | `0x786f0c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 222 | `0x786f10` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 223 | `0x786f10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x786f10` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b72, 8), (unique, 0x10000b7a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x786f10` | **COPY** | `(unique, 0x10000b72, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 226 | `0x786f10` | **COPY** | `(unique, 0x10000b7a, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 227 | `0x786f14` | **INT_ADD** | `(unique, 0x10000bd4, 8)` | `(unique, 0x10000bcc, 8), (unique, 0x3b500, 8)` | Integer addition |
| 228 | `0x786f14` | **CAST** | `(unique, 0x10000bcc, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 229 | `0x786f14` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000bd4, 8)` | Type cast without changing bit representation |
| 230 | `0x786f18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bdc, 8)` | Load value from memory address |
| 231 | `0x786f18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x786f18` | **CAST** | `(unique, 0x10000bdc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 233 | `0x786f20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 234 | `0x786f28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 235 | `0x786f28` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x786f28` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x786f28` | **PTRSUB** | `(unique, 0x10000932, 8)` | `(unique, 0x10000732, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x786f28` | **PTRSUB** | `(unique, 0x10000a62, 8)` | `(unique, 0x10000932, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x786f28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a62, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x786f2c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x10000be4, 8)` | Direct function call |
| 241 | `0x786f2c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 242 | `0x786f2c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 243 | `0x786f2c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 244 | `0x786f2c` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x786f2c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(register, 0x4040, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x786f2c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x48f00, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x786f2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x786f2c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x786f2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x786f2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x786f2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x786f2c` | **CAST** | `(unique, 0x10000be4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 253 | `0x786f34` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 254 | `0x786f3c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point addition |
| 255 | `0x786f48` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point addition |
| 256 | `0x786f54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point addition |
| 257 | `0x786f5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 258 | `0x786f5c` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x786f5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034a, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x786f60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000bec, 8)` | Direct function call |
| 261 | `0x786f60` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x786f60` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x786f60` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x786f60` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5060, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x786f60` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5060, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x786f60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x786f60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x786f60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x786f60` | **CAST** | `(unique, 0x10000bec, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 270 | `0x786f64` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 271 | `0x786f64` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x786f64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x786f6c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 274 | `0x786f6c` | **CBRANCH** | `` | `(ram, 0x786f88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 275 | `0x786f74` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000bf4, 8)` | Direct function call |
| 276 | `0x786f74` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x786f74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x786f74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x786f74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x786f74` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x786f74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x786f74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x786f74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x786f74` | **PTRSUB** | `(unique, 0x10000bf4, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 285 | `0x786f78` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 286 | `0x786f78` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x786f78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x786f7c` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x786f7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000037a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x786f80` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 291 | `0x786f80` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x786f80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x786f80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x786f80` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x786f80` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x786f80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x786f80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x786f80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x786f84` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 300 | `0x786f84` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x786f84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x786f88` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x786f88` | **MULTIEQUAL** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (ram, 0xda2690, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x786f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x786f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x786f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x786f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x786f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x786f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x786f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x786f8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4008, 8)` | Direct function call |
| 312 | `0x786f8c` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x786f8c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x786f8c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x786f8c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x786f8c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x786f8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x786f8c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x786f8c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x786f9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x786fb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f9d0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 322 | `0x786fb4` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x786fb4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x786fb4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x786fb4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x786fb4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x786fb4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x786fb4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x786fb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x786fb4` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(const, 0x0, 8), (const, 0xda2110, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x786fbc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 332 | `0x786fbc` | **CBRANCH** | `` | `(ram, 0x787020, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 333 | `0x786fc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 334 | `0x786fc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9a6, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x786fc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 336 | `0x786fc8` | **CBRANCH** | `` | `(ram, 0x786fd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 337 | `0x786fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 338 | `0x786fcc` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x786fcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9a6, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x786fd0` | **BRANCH** | `` | `(ram, 0x787020, 1)` | Unconditional jump to target address |
| 341 | `0x786fd8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Signed integer less-than (<) |
| 342 | `0x786fd8` | **CBRANCH** | `` | `(ram, 0x787020, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 343 | `0x786fe0` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 344 | `0x786fe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xda2110, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x786fe8` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 346 | `0x786ff0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 347 | `0x786ff0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x786ff0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x786ff0` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x4000, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x786ff0` | **MULTIEQUAL** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (ram, 0xda2690, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x786ff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x786ff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x786ff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x786ff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x786ff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x786ff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x786ff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x786ff0` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x786ff0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x786ff4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 361 | `0x786ff4` | **CBRANCH** | `` | `(ram, 0x787008, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 362 | `0x786ff8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 363 | `0x786ff8` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4010, 8), (unique, 0x6db00, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x787000` | **CALL** | `` | `(ram, 0x329990, 8), (register, 0x4000, 8), (register, 0x40b8, 8)` | Direct function call |
| 365 | `0x787000` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x787000` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x787000` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x787000` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x787000` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x787000` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x787000` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x787000` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x787004` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 374 | `0x787008` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x787008` | **MULTIEQUAL** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (ram, 0xda2690, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x787008` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x787008` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x787008` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x787008` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x787008` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x787008` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x787008` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x78700c` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x40a8, 8), (register, 0x40c0, 8)` | Signed integer less-than-or-equal (<=) |
| 384 | `0x78700c` | **CBRANCH** | `` | `(ram, 0x787020, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 385 | `0x787010` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x787018` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 387 | `0x78701c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40d8, 4), (const, 0x1f, 4)` | Signed integer less-than (<) |
| 388 | `0x78701c` | **CBRANCH** | `` | `(ram, 0x786ff0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 389 | `0x787020` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x787020` | **MULTIEQUAL** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (ram, 0xda2690, 1), (ram, 0xda2690, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x787020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x787020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x787020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x787020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x787020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x787020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x787020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x787020` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x787024` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 400 | `0x787024` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x787024` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x787024` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x787024` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x787024` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x787024` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x787024` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x787024` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x787028` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000bfc, 8)` | Load value from memory address |
| 409 | `0x787028` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x787028` | **MULTIEQUAL** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (ram, 0xda2690, 1), (ram, 0xda2690, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x787028` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x787028` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x787028` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x787028` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x787028` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x787028` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x787028` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x787028` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40d0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x787028` | **PTRSUB** | `(unique, 0x10000bfc, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 420 | `0x787030` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 421 | `0x787030` | **CBRANCH** | `` | `(ram, 0x787170, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 422 | `0x787034` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 423 | `0x787038` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 424 | `0x78703c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 425 | `0x787040` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x787040` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x787044` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x9b0, 8)` | Direct copy/assignment of a value |
| 428 | `0x787048` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x9d0, 8)` | Direct copy/assignment of a value |
| 429 | `0x787058` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x787058` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x787058` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x787058` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x787058` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x787058` | **MULTIEQUAL** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (ram, 0xda2690, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x787058` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x787058` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x787058` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x787058` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x787058` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x787058` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x787058` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x78705c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 443 | `0x78705c` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x78705c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000040a, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x787060` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 446 | `0x787064` | **CBRANCH** | `` | `(ram, 0x787154, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 447 | `0x787068` | **INT_MULT** | `(unique, 0x1a5900, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer multiplication |
| 448 | `0x787068` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 449 | `0x787068` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x787068` | **INT_ADD** | `(unique, 0x10000c14, 8)` | `(unique, 0x10000c0c, 8), (unique, 0x1a5900, 8)` | Integer addition |
| 451 | `0x787068` | **CAST** | `(unique, 0x10000c0c, 8)` | `(unique, 0x10000422, 8)` | Type cast without changing bit representation |
| 452 | `0x787068` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000c14, 8)` | Type cast without changing bit representation |
| 453 | `0x78706c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 454 | `0x787070` | **CBRANCH** | `` | `(ram, 0x787154, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 455 | `0x787078` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 456 | `0x787078` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x4000, 8), (const, 0x850, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x787078` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(unique, 0x1000045a, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x787078` | **PTRSUB** | `(unique, 0x1000094a, 8)` | `(unique, 0x1000078a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x787078` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000094a, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x787080` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 461 | `0x787084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 462 | `0x787084` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x787084` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x787084` | **PTRSUB** | `(unique, 0x100007a2, 8)` | `(unique, 0x1000047a, 8), (const, 0x704, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x787084` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007a2, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x787088` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 467 | `0x787088` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x78708c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000c1c, 1), (const, 0x7, 1)` | Bitwise AND |
| 469 | `0x78708c` | **CAST** | `(unique, 0x10000c1c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 470 | `0x787090` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 471 | `0x787094` | **CBRANCH** | `` | `(ram, 0x7870a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 472 | `0x787098` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 473 | `0x78709c` | **CBRANCH** | `` | `(ram, 0x787110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 474 | `0x7870a0` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x7870a0` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x7870a0` | **PTRSUB** | `(unique, 0x1000095a, 8)` | `(unique, 0x100007b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x7870a0` | **PTRSUB** | `(unique, 0x10000a72, 8)` | `(unique, 0x1000095a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x7870a0` | **PTRSUB** | `(unique, 0x10000b12, 8)` | `(unique, 0x10000a72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x7870a0` | **INT_ADD** | `(unique, 0x10000c25, 8)` | `(unique, 0x10000c1d, 8), (register, 0x40d0, 8)` | Integer addition |
| 480 | `0x7870a0` | **CAST** | `(unique, 0x10000c1d, 8)` | `(unique, 0x10000b12, 8)` | Type cast without changing bit representation |
| 481 | `0x7870a0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000c25, 8)` | Type cast without changing bit representation |
| 482 | `0x7870ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c2d, 8)` | Store value to memory address |
| 483 | `0x7870ac` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7870ac` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x7870ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004b2, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x7870ac` | **CAST** | `(unique, 0x10000c2d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 487 | `0x7870b0` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x24100, 8)` | Direct function call |
| 488 | `0x7870b0` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7870b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7870b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7870b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7870b0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7870b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7870b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7870b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7870b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 497 | `0x7870b4` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x7870b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x7870b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 500 | `0x7870b8` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(register, 0x4000, 8), (const, 0x850, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x7870b8` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(unique, 0x100004da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x7870b8` | **PTRSUB** | `(unique, 0x1000096a, 8)` | `(unique, 0x100007d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x7870b8` | **PTRSUB** | `(unique, 0x10000a82, 8)` | `(unique, 0x1000096a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x7870b8` | **INT_ADD** | `(unique, 0x10000c3d, 8)` | `(unique, 0x10000c35, 8), (register, 0x40b8, 8)` | Integer addition |
| 505 | `0x7870b8` | **CAST** | `(unique, 0x10000c35, 8)` | `(unique, 0x10000a82, 8)` | Type cast without changing bit representation |
| 506 | `0x7870b8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c3d, 8)` | Type cast without changing bit representation |
| 507 | `0x7870bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 508 | `0x7870bc` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(register, 0x4000, 8), (const, 0x850, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x7870bc` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x7870bc` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(unique, 0x100007e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x7870bc` | **PTRSUB** | `(unique, 0x10000a9a, 8)` | `(unique, 0x1000097a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x7870bc` | **INT_ADD** | `(unique, 0x10000c4d, 8)` | `(unique, 0x10000c45, 8), (register, 0x40b8, 8)` | Integer addition |
| 513 | `0x7870bc` | **CAST** | `(unique, 0x10000c45, 8)` | `(unique, 0x10000a9a, 8)` | Type cast without changing bit representation |
| 514 | `0x7870bc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c4d, 8)` | Type cast without changing bit representation |
| 515 | `0x7870c0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 516 | `0x7870c0` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(register, 0x4000, 8), (const, 0x850, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x7870c0` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(unique, 0x1000050a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x7870c0` | **PTRSUB** | `(unique, 0x1000098a, 8)` | `(unique, 0x100007f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x7870c0` | **PTRSUB** | `(unique, 0x10000ab2, 8)` | `(unique, 0x1000098a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x7870c0` | **INT_ADD** | `(unique, 0x10000c5d, 8)` | `(unique, 0x10000c55, 8), (register, 0x40b8, 8)` | Integer addition |
| 521 | `0x7870c0` | **CAST** | `(unique, 0x10000c55, 8)` | `(unique, 0x10000ab2, 8)` | Type cast without changing bit representation |
| 522 | `0x7870c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c5d, 8)` | Type cast without changing bit representation |
| 523 | `0x7870c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x7870c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 525 | `0x7870d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 526 | `0x7870d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b62, 8), (unique, 0x10000b6a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x7870d0` | **COPY** | `(unique, 0x10000b62, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 528 | `0x7870d0` | **COPY** | `(unique, 0x10000b6a, 8)` | `(unique, 0x10000c65, 8)` | Direct copy/assignment of a value |
| 529 | `0x7870d0` | **CAST** | `(unique, 0x10000c65, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 530 | `0x7870d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000099a, 8)` | Load value from memory address |
| 531 | `0x7870d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 532 | `0x7870d4` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x7870d4` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x7870d4` | **PTRSUB** | `(unique, 0x10000802, 8)` | `(unique, 0x10000522, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x7870d4` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(unique, 0x1000052a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x7870d4` | **PTRSUB** | `(unique, 0x1000099a, 8)` | `(unique, 0x10000802, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x7870d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000080a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x7870d8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 539 | `0x7870d8` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x7870d8` | **PTRSUB** | `(unique, 0x1000081a, 8)` | `(unique, 0x1000053a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x7870d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000081a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x7870dc` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x7870dc` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(unique, 0x1000054a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x7870dc` | **PTRSUB** | `(unique, 0x100009b2, 8)` | `(unique, 0x1000082a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x7870dc` | **PTRSUB** | `(unique, 0x10000ac2, 8)` | `(unique, 0x100009b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x7870dc` | **PTRSUB** | `(unique, 0x10000b22, 8)` | `(unique, 0x10000ac2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x7870dc` | **INT_ADD** | `(unique, 0x10000c75, 8)` | `(unique, 0x10000c6d, 8), (register, 0x40d8, 8)` | Integer addition |
| 548 | `0x7870dc` | **CAST** | `(unique, 0x10000c6d, 8)` | `(unique, 0x10000b22, 8)` | Type cast without changing bit representation |
| 549 | `0x7870dc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000c75, 8)` | Type cast without changing bit representation |
| 550 | `0x7870e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 551 | `0x7870e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 552 | `0x7870e8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 553 | `0x7870ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 4)` | Store value to memory address |
| 554 | `0x7870ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 555 | `0x7870ec` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7870ec` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7870ec` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x7870f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 559 | `0x7870f0` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7870f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x7870f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 562 | `0x7870f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x7870f8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000c7d, 1), (const, 0x7, 1)` | Bitwise AND |
| 564 | `0x7870f8` | **CAST** | `(unique, 0x10000c7d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 565 | `0x7870fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 566 | `0x787100` | **CBRANCH** | `` | `(ram, 0x787110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 567 | `0x787108` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 568 | `0x787108` | **INT_ADD** | `(unique, 0x1000057a, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer addition |
| 569 | `0x787108` | **PTRADD** | `(unique, 0x10000582, 8)` | `(register, 0x4008, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x787108` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(unique, 0x10000582, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x787108` | **INT_ADD** | `(unique, 0x10000c86, 8)` | `(unique, 0x10000c7e, 8), (unique, 0x1000057a, 8)` | Integer addition |
| 572 | `0x787108` | **CAST** | `(unique, 0x10000c7e, 8)` | `(unique, 0x1000058a, 8)` | Type cast without changing bit representation |
| 573 | `0x787108` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c86, 8)` | Type cast without changing bit representation |
| 574 | `0x78710c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 575 | `0x78710c` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x78710c` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x78710c` | **PTRSUB** | `(unique, 0x10000842, 8)` | `(unique, 0x1000059a, 8), (const, 0x704, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x78710c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000842, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x787110` | **MULTIEQUAL** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (ram, 0xda2690, 1), (ram, 0xda2690, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x787110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x787110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x787110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x787110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x787110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x787110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x787110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x787114` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 588 | `0x787114` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(register, 0x4000, 8), (const, 0x850, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x787114` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(unique, 0x100005ba, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x787114` | **PTRSUB** | `(unique, 0x100009c2, 8)` | `(unique, 0x1000085a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x787114` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100009c2, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x787118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 593 | `0x787118` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x787118` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x787118` | **PTRSUB** | `(unique, 0x1000086a, 8)` | `(unique, 0x100005ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x787118` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000086a, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x78711c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 598 | `0x78711c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x787120` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000c8e, 1), (const, 0x7, 1)` | Bitwise AND |
| 600 | `0x787120` | **CAST** | `(unique, 0x10000c8e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 601 | `0x787124` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 602 | `0x787128` | **CBRANCH** | `` | `(ram, 0x787154, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 603 | `0x78712c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 604 | `0x78712c` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x78712c` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x78712c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e2, 8), (const, 0x5f0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x787130` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 608 | `0x787130` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x787134` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 610 | `0x787134` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x787134` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(unique, 0x100005fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x787134` | **PTRSUB** | `(unique, 0x100009da, 8)` | `(unique, 0x10000882, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x787134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009da, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x787138` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000c8f, 8), (const, 0x1e, 8)` | Unsigned (logical) right bit shift |
| 615 | `0x787138` | **CAST** | `(unique, 0x10000c8f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 616 | `0x78713c` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x1000018a, 8), (const, 0x1e, 8)` | Left bit shift |
| 617 | `0x78713c` | **INT_AND** | `(unique, 0x29800, 8)` | `(unique, 0x10000c97, 8), (const, 0xffffffff80000000, 8)` | Bitwise AND |
| 618 | `0x78713c` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x1000014f, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 619 | `0x78713c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 620 | `0x78713c` | **INT_AND** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000c9f, 8), (const, 0x3fffffff, 8)` | Bitwise AND |
| 621 | `0x78713c` | **INT_AND** | `(unique, 0x1000018a, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 622 | `0x78713c` | **CAST** | `(unique, 0x10000c97, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 623 | `0x78713c` | **CAST** | `(unique, 0x10000c9f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 624 | `0x787140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ca7, 8)` | Store value to memory address |
| 625 | `0x787140` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x787140` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x787140` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(unique, 0x1000060a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x787140` | **PTRSUB** | `(unique, 0x100009ea, 8)` | `(unique, 0x10000892, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x787140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009ea, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x787140` | **CAST** | `(unique, 0x10000ca7, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 631 | `0x787144` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 632 | `0x787144` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x787148` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000caf, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 634 | `0x787148` | **CAST** | `(unique, 0x10000caf, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 635 | `0x78714c` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x100001aa, 8), (const, 0x1f, 8)` | Left bit shift |
| 636 | `0x78714c` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x29900, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 637 | `0x78714c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x100001b2, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 638 | `0x78714c` | **INT_AND** | `(unique, 0x100001aa, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 639 | `0x78714c` | **INT_AND** | `(unique, 0x100001b2, 8)` | `(unique, 0x10000cb7, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 640 | `0x78714c` | **CAST** | `(unique, 0x10000cb7, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 641 | `0x787150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000cbf, 8)` | Store value to memory address |
| 642 | `0x787150` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x787150` | **PTRSUB** | `(unique, 0x10000622, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x787150` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(unique, 0x10000622, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x787150` | **PTRSUB** | `(unique, 0x100009fa, 8)` | `(unique, 0x100008a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x787150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009fa, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x787150` | **CAST** | `(unique, 0x10000cbf, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 648 | `0x787154` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 649 | `0x787154` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x787154` | **MULTIEQUAL** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (ram, 0xda2690, 1), (ram, 0xda2690, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x787154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x787154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x787154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x787154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x787154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x787154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x787154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x787158` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Integer addition |
| 659 | `0x78715c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0xc, 8)` | Integer addition |
| 660 | `0x787160` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 661 | `0x787164` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x2c, 8)` | Integer addition |
| 662 | `0x787168` | **CBRANCH** | `` | `(ram, 0x787058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 663 | `0x787174` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 664 | `0x787178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c04, 8), (const, 0x4, 1)` | Store value to memory address |
| 665 | `0x787178` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x787178` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40d0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x787178` | **PTRSUB** | `(unique, 0x10000c04, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 668 | `0x78717c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x78717c` | **MULTIEQUAL** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (ram, 0xda2690, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x78717c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x78717c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x78717c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x78717c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x78717c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x78717c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x78717c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x787184` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x40d8, 4)` | Signed integer less-than (<) |
| 678 | `0x787184` | **CBRANCH** | `` | `(ram, 0x787190, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 679 | `0x78718c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 680 | `0x78718c` | **CBRANCH** | `` | `(ram, 0x7871ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 681 | `0x787198` | **CALL** | `` | `(ram, 0x31ca00, 8), (unique, 0x10000cc7, 8), (register, 0x4008, 8)` | Direct function call |
| 682 | `0x787198` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x787198` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x787198` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x787198` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x787198` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x787198` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x787198` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x787198` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x787198` | **CAST** | `(unique, 0x10000cc7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 691 | `0x78719c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 692 | `0x78719c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x7871a0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000ccf, 1), (const, 0x7, 1)` | Bitwise AND |
| 694 | `0x7871a0` | **CAST** | `(unique, 0x10000ccf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 695 | `0x7871a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 696 | `0x7871a8` | **CBRANCH** | `` | `(ram, 0x7871b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 697 | `0x7871b4` | **CALL** | `` | `(ram, 0x31ca00, 8), (unique, 0x10000cd0, 8), (unique, 0x10000cd8, 8)` | Direct function call |
| 698 | `0x7871b4` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7871b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7871b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7871b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7871b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7871b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7871b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7871b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7871b4` | **CAST** | `(unique, 0x10000cd0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 707 | `0x7871b4` | **CAST** | `(unique, 0x10000cd8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 708 | `0x7871b8` | **MULTIEQUAL** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (ram, 0xda2690, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x7871bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40d8, 4)` | Signed integer less-than (<) |
| 710 | `0x7871bc` | **CBRANCH** | `` | `(ram, 0x7871ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 711 | `0x7871c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 712 | `0x7871c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x7871c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000ce0, 1), (const, 0x7, 1)` | Bitwise AND |
| 714 | `0x7871c4` | **CAST** | `(unique, 0x10000ce0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 715 | `0x7871c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 716 | `0x7871cc` | **CBRANCH** | `` | `(ram, 0x7871e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 717 | `0x7871d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 718 | `0x7871d4` | **CBRANCH** | `` | `(ram, 0x7871ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 719 | `0x7871d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 720 | `0x7871d8` | **PTRADD** | `(unique, 0x1000064a, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 721 | `0x7871d8` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x1000064a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x7871d8` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(unique, 0x10000652, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x7871d8` | **INT_ADD** | `(unique, 0x10000ce9, 8)` | `(unique, 0x10000ce1, 8), (const, 0x4, 8)` | Integer addition |
| 724 | `0x7871d8` | **CAST** | `(unique, 0x10000ce1, 8)` | `(unique, 0x100008b2, 8)` | Type cast without changing bit representation |
| 725 | `0x7871d8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ce9, 8)` | Type cast without changing bit representation |
| 726 | `0x7871dc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000180, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 727 | `0x7871dc` | **CBRANCH** | `` | `(ram, 0x7871ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 728 | `0x7871dc` | **INT_RIGHT** | `(unique, 0x1000017f, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 729 | `0x7871dc` | **INT_AND** | `(unique, 0x10000180, 1)` | `(unique, 0x1000017f, 1), (const, 0x1, 1)` | Bitwise AND |
| 730 | `0x7871e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 731 | `0x7871e0` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x7871e0` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(unique, 0x10000662, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x7871e0` | **PTRSUB** | `(unique, 0x10000a0a, 8)` | `(unique, 0x100008c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x7871e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a0a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x7871e4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000cf1, 8), (const, 0x1000, 8)` | Bitwise OR |
| 736 | `0x7871e4` | **CAST** | `(unique, 0x10000cf1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 737 | `0x7871e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000cf9, 8)` | Store value to memory address |
| 738 | `0x7871e8` | **INDIRECT** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7871e8` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x7871e8` | **PTRSUB** | `(unique, 0x100008d2, 8)` | `(unique, 0x10000672, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x7871e8` | **PTRSUB** | `(unique, 0x10000a1a, 8)` | `(unique, 0x100008d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x7871e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a1a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x7871e8` | **CAST** | `(unique, 0x10000cf9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 744 | `0x7871ec` | **MULTIEQUAL** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1), (ram, 0xda2690, 1), (ram, 0xda2690, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x787210` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 746 | `0x787210` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 747 | `0x787210` | **COPY** | `(ram, 0xda2690, 1)` | `(ram, 0xda2690, 1)` | Direct copy/assignment of a value |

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
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| FLOAT_LESS | Floating-point less-than |
| INT_MULT | Integer multiplication |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 4286 | 4643 | 357 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 283 | 4607 | 4324 |
| pfVar2 | (unique, 0x24100, 8) | ? | — | 671 | 4628 | 3957 |
| bVar3 | (unique, 0x24300, 1) | ? | — | 549 | 4264 | 3715 |
| bVar3 | (unique, 0x24300, 1) | ? | — | 898 | 4279 | 3381 |
| uVar4 | (unique, 0x29900, 8) | ? | — | 757 | 778 | 21 |
| CStack_d0 | (register, 0x5000, 4) | ? | — | 328 | 3671 | 3343 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3661 | 3661 | 0 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3661 | 3694 | 33 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3662 | 3663 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3663 | 3694 | 31 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3664 | 3694 | 30 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3664 | 3665 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3665 | 3687 | 22 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3666 | 3693 | 27 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3667 | 3693 | 26 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3668 | 3693 | 25 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3669 | 3693 | 24 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3669 | 3670 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 328 | 3670 | 3342 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3671 | 3688 | 17 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3672 | 3673 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3673 | 3688 | 15 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3674 | 3688 | 14 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3674 | 3675 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3675 | 3684 | 9 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3676 | 3684 | 8 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3676 | 3682 | 6 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3682 | 3684 | 2 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3677 | 3683 | 6 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3677 | 3687 | 10 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3687 | 3690 | 3 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3678 | 3689 | 11 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3678 | 3685 | 7 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3685 | 3686 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3686 | 3690 | 4 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3679 | 3690 | 11 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3679 | 3680 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | ? | — | 3680 | 3680 | 0 |
| uStack_78 | (register, 0x5008, 8) | ? | — | 1113 | 3762 | 2649 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3730 | 3731 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3731 | 3762 | 31 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3732 | 3762 | 30 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3732 | 3733 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3733 | 3755 | 22 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3734 | 3761 | 27 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3735 | 3761 | 26 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3736 | 3761 | 25 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3737 | 3761 | 24 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3737 | 3738 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3738 | 3739 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3739 | 3756 | 17 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3740 | 3741 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3741 | 3756 | 15 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3742 | 3756 | 14 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3742 | 3743 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3743 | 3752 | 9 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3744 | 3752 | 8 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3744 | 3750 | 6 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3750 | 3752 | 2 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3745 | 3751 | 6 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3745 | 3755 | 10 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3755 | 3758 | 3 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3746 | 3757 | 11 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3746 | 3753 | 7 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3753 | 3754 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3754 | 3758 | 4 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3747 | 3758 | 11 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3747 | 3748 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3748 | 3748 | 0 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 72 | 4295 | 4223 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 172 | 4315 | 4143 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 338 | 386 | 48 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 142 | 159 | 17 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 362 | 386 | 24 |
| this_00 | (register, 0x4040, 8) | ? | — | 161 | 4604 | 4443 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 246 | 4584 | 4338 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 1354 | 4389 | 3035 |
| pCVar5 | (unique, 0x10000b62, 8) | ? | — | 1354 | 4591 | 3237 |
| pCVar5 | (unique, 0x10000b6a, 8) | ? | — | 1354 | 4592 | 3238 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 532 | 3360 | 2828 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 257 | 4587 | 4330 |
| iVar7 | (register, 0x4000, 4) | ? | — | 198 | 199 | 1 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 850 | 3361 | 2511 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 3361 | 3362 | 1 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 532 | 3360 | 2828 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 3358 | 3359 | 1 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 3359 | 3361 | 2 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 1026 | 3416 | 2390 |
| iVar6 | (register, 0x4000, 4) | ? | — | 159 | 3415 | 3256 |
| iVar6 | (register, 0x40d8, 4) | ? | — | 1016 | 3416 | 2400 |
| iVar6 | (register, 0x40d8, 4) | ? | — | 838 | 3357 | 2519 |
| iVar6 | (register, 0x40d8, 4) | ? | — | 3357 | 3414 | 57 |
| iVar6 | (register, 0x40d8, 4) | ? | — | 1065 | 3416 | 2351 |
| iVar8 | (register, 0x4000, 4) | ? | — | 386 | 1001 | 615 |
| aColPoints | (register, 0x4010, 8) | ? | — | 159 | 4342 | 4183 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 1061 | 2189 | 1128 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 785 | 2192 | 1407 |
| lVar15 | (unique, 0x3b500, 8) | ? | — | 273 | 1359 | 1086 |
| lVar15 | (unique, 0x10000b72, 8) | ? | — | 1359 | 4593 | 3234 |
| lVar15 | (unique, 0x10000b7a, 8) | ? | — | 1359 | 4594 | 3235 |
| lVar15 | (register, 0x40c0, 8) | ? | — | 1039 | 2189 | 1150 |
| lVar15 | (register, 0x40c0, 8) | ? | — | 1009 | 2189 | 1180 |
| lVar15 | (register, 0x40c0, 8) | ? | — | 491 | 4487 | 3996 |
| lVar15 | (register, 0x40c0, 8) | ? | — | 436 | 2192 | 1756 |
| matB | (register, 0x40c8, 8) | ? | — | 159 | 2200 | 2041 |
| matB | (register, 0x40c8, 8) | ? | — | 119 | 2200 | 2081 |
| matB | (register, 0x40c8, 8) | ? | — | 139 | 2200 | 2061 |
| pEntity | (register, 0x4008, 8) | ? | — | 142 | 4642 | 4500 |
| pCVar16 | (register, 0x40d0, 8) | ? | — | 79 | 4420 | 4341 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 792 | 2201 | 1409 |
| lVar17 | (register, 0x40d0, 8) | ? | — | 792 | 4577 | 3785 |
| lVar17 | (register, 0x40d0, 8) | ? | — | 446 | 2201 | 1755 |
| CVar12 | (register, 0x4048, 8) | ? | — | 741 | 4638 | 3897 |
| local_e0 | (register, 0x4040, 8) | ? | — | 283 | 3534 | 3251 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3525 | 3525 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3525 | 3558 | 33 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3526 | 3527 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3527 | 3558 | 31 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3528 | 3558 | 30 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3528 | 3529 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3529 | 3551 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3530 | 3557 | 27 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3531 | 3557 | 26 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3532 | 3557 | 25 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3551 | 3557 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3534 | 3534 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3524 | 3535 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3535 | 3552 | 17 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3536 | 3537 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3537 | 3552 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3538 | 3552 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3538 | 3539 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3539 | 3548 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3540 | 3548 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3540 | 3546 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3546 | 3548 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3541 | 3547 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3541 | 3551 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3551 | 3554 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3542 | 3553 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3542 | 3549 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3549 | 3550 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3550 | 3554 | 4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3543 | 3554 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3543 | 3544 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 3544 | 3544 | 0 |
| p | (unique, 0x23700, 8) | ? | — | 1005 | 2184 | 1179 |
| p | (unique, 0x23700, 8) | ? | — | 2184 | 4343 | 2159 |
| p | (register, 0x40b8, 8) | ? | — | 1022 | 4343 | 3321 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 816 | 2186 | 1370 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 816 | 4565 | 3749 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 435 | 2186 | 1751 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 588 | 4385 | 3797 |
| pCVar14 | (register, 0x40c0, 8) | ? | — | 121 | 159 | 38 |
| pCVar14 | (register, 0x40c0, 8) | ? | — | 386 | 2191 | 1805 |
| pCVar14 | (register, 0x40c0, 8) | ? | — | 340 | 2191 | 1851 |
| pCVar14 | (register, 0x40c0, 8) | ? | — | 359 | 2191 | 1832 |
| fVar22 | (register, 0x50a0, 4) | ? | — | 643 | 665 | 22 |
| CVar23 | (VARIABLE, 0x0, 12) | ? | — | 289 | 3524 | 3235 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 799 | 2218 | 1419 |
| lVar18 | (register, 0x40d8, 8) | ? | — | 799 | 4579 | 3780 |
| lVar18 | (register, 0x40d8, 8) | ? | — | 447 | 2218 | 1771 |
| fVar19 | (register, 0x5020, 4) | ? | — | 596 | 660 | 64 |
| fVar20 | (register, 0x5060, 4) | ? | — | 637 | 660 | 23 |
| local_80 | (register, 0x5000, 8) | ? | — | 1114 | 3728 | 2614 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3696 | 3697 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3697 | 3728 | 31 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3698 | 3728 | 30 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3698 | 3699 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3699 | 3721 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3700 | 3727 | 27 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3701 | 3727 | 26 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3702 | 3727 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3703 | 3727 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3703 | 3704 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3704 | 3705 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3705 | 3722 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3706 | 3707 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3707 | 3722 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3708 | 3722 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3708 | 3709 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3709 | 3718 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3710 | 3718 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3710 | 3716 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3716 | 3718 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3711 | 3717 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3711 | 3721 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3721 | 3724 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3712 | 3723 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3712 | 3719 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3719 | 3720 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3720 | 3724 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3713 | 3724 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3713 | 3714 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3714 | 3714 | 0 |
| fVar21 | (register, 0x5080, 4) | ? | — | 602 | 665 | 63 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |
| aColPoints | CColPoint * | 1 |
| pEntity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar7 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar8 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | 0x786e5c | INDIRECT@0x786e60 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | 0x786ed4 | INDIRECT@0x786ee8, MULTIEQUAL@0x787028 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | 0x786f88 | INDIRECT@0x786f8c |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | 0x786ff0 | INDIRECT@0x787000, MULTIEQUAL@0x787008 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | 0x787008 | MULTIEQUAL@0x786ff0, MULTIEQUAL@0x787020, MULTIEQUAL@0x787020 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | 0x787020 | INDIRECT@0x787024 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | 0x787028 | MULTIEQUAL@0x787058, MULTIEQUAL@0x78717c |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | 0x787058 | INDIRECT@0x7870b0, MULTIEQUAL@0x787110, MULTIEQUAL@0x787154, MULTIEQUAL@0x787154 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | 0x787110 | MULTIEQUAL@0x787154, MULTIEQUAL@0x787154 |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | 0x787154 | MULTIEQUAL@0x787058, MULTIEQUAL@0x78717c |
| CStack_d0 | (stack, 0xffffffffffffff68, 4) | 0x78717c | INDIRECT@0x787198 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x786e5c | INDIRECT@0x786e60 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x786ed4 | INDIRECT@0x786ee8, MULTIEQUAL@0x787028 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x786f88 | INDIRECT@0x786f8c |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x786ff0 | INDIRECT@0x787000, MULTIEQUAL@0x787008 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x787008 | MULTIEQUAL@0x786ff0, MULTIEQUAL@0x787020, MULTIEQUAL@0x787020 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x787020 | INDIRECT@0x787024 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x787028 | MULTIEQUAL@0x787058, MULTIEQUAL@0x78717c |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x787058 | INDIRECT@0x7870b0, MULTIEQUAL@0x787110, MULTIEQUAL@0x787154, MULTIEQUAL@0x787154 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x787110 | MULTIEQUAL@0x787154, MULTIEQUAL@0x787154 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x787154 | MULTIEQUAL@0x787058, MULTIEQUAL@0x78717c |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x78717c | INDIRECT@0x787198 |
| pCVar5 | (unique, 0x3b500, 8) | 0x7870d0 | PTRSUB@0x7870d4, PTRSUB@0x7870d4, PTRSUB@0x7870d8 |
| iVar7 | (register, 0x40b0, 4) | 0x78717c | INT_SLESS@0x78718c |
| iVar7 | (register, 0x40b0, 4) | 0x787058 | INT_ADD@0x787080, MULTIEQUAL@0x787154, MULTIEQUAL@0x787154 |
| iVar7 | (register, 0x40b0, 4) | 0x787154 | MULTIEQUAL@0x787058, MULTIEQUAL@0x78717c |
| iVar6 | (register, 0x40d8, 4) | 0x786ff0 | INT_SEXT@0x786ff8, INT_ADD@0x787004, MULTIEQUAL@0x787008 |
| iVar6 | (register, 0x40d8, 4) | 0x787028 | INT_SLESS@0x787184, INT_SLESS@0x7871bc, COPY@0x787210 |
| iVar6 | (register, 0x40d8, 4) | 0x787020 | MULTIEQUAL@0x787028 |
| iVar6 | (register, 0x40d8, 4) | 0x787008 | MULTIEQUAL@0x786ff0, INT_SLESS@0x78701c, MULTIEQUAL@0x787020, MULTIEQUAL@0x787020 |
| lVar15 | (unique, 0x3b500, 8) | 0x786f10 | INT_ADD@0x786f14 |
| lVar15 | (register, 0x40c0, 8) | 0x786ff0 | INT_SLESSEQUAL@0x78700c, INT_ADD@0x787018 |
| lVar15 | (register, 0x40c0, 8) | 0x787058 | PTRADD@0x78705c, INT_MULT@0x787068, PTRADD@0x787084, PTRADD@0x7870ac, INT_ADD@0x787108,... |
| matB | (register, 0x40c8, 8) | 0x786e5c | CALL@0x786e84 |
| lVar17 | (register, 0x40d0, 8) | 0x787058 | INT_ADD@0x7870a0, INT_ADD@0x787158 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x786e5c | INDIRECT@0x786e60 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x786ed4 | MULTIEQUAL@0x787028 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x786f88 | INDIRECT@0x786f8c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x786ff0 | INDIRECT@0x787000, MULTIEQUAL@0x787008 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x787008 | MULTIEQUAL@0x786ff0, MULTIEQUAL@0x787020, MULTIEQUAL@0x787020 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x787020 | INDIRECT@0x787024 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x787028 | MULTIEQUAL@0x787058, MULTIEQUAL@0x78717c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x787058 | INDIRECT@0x7870b0, MULTIEQUAL@0x787110, MULTIEQUAL@0x787154, MULTIEQUAL@0x787154 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x787110 | MULTIEQUAL@0x787154, MULTIEQUAL@0x787154 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x787154 | MULTIEQUAL@0x787058, MULTIEQUAL@0x78717c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78717c | INDIRECT@0x787198 |
| p | (register, 0x40b8, 8) | 0x786ff0 | PTRSUB@0x786ff0, CALL@0x787000, PTRADD@0x787010 |
| lVar13 | (register, 0x40b8, 8) | 0x787058 | PTRADD@0x787078, INT_ADD@0x7870b8, INT_ADD@0x7870bc, INT_ADD@0x7870c0, PTRADD@0x787114,... |
| pCVar14 | (register, 0x40c0, 8) | 0x786f88 | CALL@0x786fb4 |
| lVar18 | (register, 0x40d8, 8) | 0x787058 | INT_ADD@0x7870dc, INT_ADD@0x78715c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x786e5c | INDIRECT@0x786e60 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x786ed4 | INDIRECT@0x786ee8, MULTIEQUAL@0x787028 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x786f88 | INDIRECT@0x786f8c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x786ff0 | INDIRECT@0x787000, MULTIEQUAL@0x787008 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x787008 | MULTIEQUAL@0x786ff0, MULTIEQUAL@0x787020, MULTIEQUAL@0x787020 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x787020 | INDIRECT@0x787024 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x787028 | MULTIEQUAL@0x787058, MULTIEQUAL@0x78717c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x787058 | INDIRECT@0x7870b0, MULTIEQUAL@0x787110, MULTIEQUAL@0x787154, MULTIEQUAL@0x787154 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x787110 | MULTIEQUAL@0x787154, MULTIEQUAL@0x787154 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x787154 | MULTIEQUAL@0x787058, MULTIEQUAL@0x78717c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x78717c | INDIRECT@0x787198 |

### SSA Def-Use Graph

Nodes: 197 | Edges: 588

## Decompiler AST

Nodes: 1548 | Edges: 1547

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x786dac | — |
| block_1 | BlockNode | B1 | 0x786dec | — |
| block_2 | BlockNode | B2 | 0x786df8 | — |
| block_3 | BlockNode | B3 | 0x786e24 | — |
| block_4 | BlockNode | B4 | 0x786e34 | — |
| block_5 | BlockNode | B5 | 0x786e38 | — |
| block_6 | BlockNode | B6 | 0x786e44 | — |
| block_7 | BlockNode | B7 | 0x786e5c | — |
| block_8 | BlockNode | B8 | 0x786e94 | — |
| block_9 | BlockNode | B9 | 0x786e9c | — |
| block_10 | BlockNode | B10 | 0x786eb8 | — |
| block_11 | BlockNode | B11 | 0x786ec8 | — |
| block_12 | BlockNode | B12 | 0x786ed4 | — |
| block_13 | BlockNode | B13 | 0x786ee0 | — |
| block_14 | BlockNode | B14 | 0x786f10 | — |
| block_15 | BlockNode | B15 | 0x786f10 | — |
| block_16 | BlockNode | B16 | 0x786f70 | — |
| block_17 | BlockNode | B17 | 0x786f88 | — |
| block_18 | BlockNode | B18 | 0x786fc0 | — |
| block_19 | BlockNode | B19 | 0x786fd4 | — |
| block_20 | BlockNode | B20 | 0x786fdc | — |
| block_21 | BlockNode | B21 | 0x786ff0 | — |
| block_22 | BlockNode | B22 | 0x786ff8 | — |
| block_23 | BlockNode | B23 | 0x787008 | — |
| block_24 | BlockNode | B24 | 0x787010 | — |
| block_25 | BlockNode | B25 | 0x786fcc | — |
| block_26 | BlockNode | B26 | 0x787020 | — |
| block_27 | BlockNode | B27 | 0x787028 | — |
| block_28 | BlockNode | B28 | 0x787170 | — |
| block_29 | BlockNode | B29 | 0x787034 | — |
| block_30 | BlockNode | B30 | 0x787058 | — |
| block_31 | BlockNode | B31 | 0x787068 | — |
| block_32 | BlockNode | B32 | 0x787074 | — |
| block_33 | BlockNode | B33 | 0x787098 | — |
| block_34 | BlockNode | B34 | 0x7870a0 | — |
| block_35 | BlockNode | B35 | 0x7870d0 | — |
| block_36 | BlockNode | B36 | 0x7870d0 | — |
| block_37 | BlockNode | B37 | 0x787104 | — |
| block_38 | BlockNode | B38 | 0x787110 | — |
| block_39 | BlockNode | B39 | 0x78712c | — |
| block_40 | BlockNode | B40 | 0x787154 | — |
| block_41 | BlockNode | B41 | 0x78717c | — |
| block_42 | BlockNode | B42 | 0x787188 | — |
| block_43 | BlockNode | B43 | 0x787190 | — |
| block_44 | BlockNode | B44 | 0x7871ac | — |
| block_45 | BlockNode | B45 | 0x7871b8 | — |
| block_46 | BlockNode | B46 | 0x7871c0 | — |
| block_47 | BlockNode | B47 | 0x7871d0 | — |
| block_48 | BlockNode | B48 | 0x7871d8 | — |
| block_49 | BlockNode | B49 | 0x7871e0 | — |
| block_50 | BlockNode | B50 | 0x7871ec | — |
| stmt_0 | StmtNode | load | 0x786dd4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x786dd4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x786dd4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000682, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x786dd4 | 3 |
| expr_7 | ExprNode | (unique, 0x100008e2, 8) (unique, 0x10000682, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x786dd4 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008e2, 8), (const, 0x5a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x786de0 | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000b82, 1), (const, 0xf8, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x786de0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000b82, 1) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x786de4 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x10, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x786de8 | 8 |
| expr_17 | ExprNode | None (ram, 0x786df8, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x786dec | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x786dec | 10 |
| expr_21 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x786dec | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000212, 8), (const, 0x568, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x786df0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x10000b83, 8), (const, 0x1000000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x786df0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000b83, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | store | 0x786df4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b8b, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x786df4 | 15 |
| expr_31 | ExprNode | (ram, 0xda2690, 1) (ram, 0xda2690, 1), (const, 0x45, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x786df4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x786df4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000222, 8), (const, 0x568, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x786df4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000b8b, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x786df8 | 19 |
| expr_39 | ExprNode | (ram, 0xda2690, 1) (ram, 0xda2690, 1), (ram, 0xda2690, 1) | — | — |
| stmt_40 | StmtNode | call | 0x786dfc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x10000b93, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x786dfc | 21 |
| expr_43 | ExprNode | (ram, 0xda2690, 1) (ram, 0xda2690, 1), (const, 0x48, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x786dfc | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x48, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x786dfc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x48, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x786dfc | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x48, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x786dfc | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x48, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x786dfc | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x48, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x786dfc | 27 |
| expr_55 | ExprNode | (unique, 0x10000b93, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | load | 0x786e00 | 28 |
| expr_57 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000b9b, 8) | — | — |
| stmt_58 | StmtNode | load | 0x786e00 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000ba3, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x786e00 | 30 |
| expr_61 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x786e00 | 31 |
| expr_63 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x786e00 | 32 |
| expr_65 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000023a, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_66 | StmtNode | assignment | 0x786e00 | 33 |
| expr_67 | ExprNode | (unique, 0x10000b9b, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x786e00 | 34 |
| expr_69 | ExprNode | (unique, 0x10000ba3, 8) (unique, 0xc400, 8) | — | — |
| stmt_70 | StmtNode | load | 0x786e08 | 35 |
| expr_71 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x786e08 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | load | 0x786e14 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x786e14 | 38 |
| expr_77 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x786e14 | 39 |
| expr_79 | ExprNode | (unique, 0x100006aa, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x786e14 | 40 |
| expr_81 | ExprNode | (unique, 0x100008f2, 8) (unique, 0x100006aa, 8), (const, 0x64, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x786e14 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008f2, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x786e18 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x786e1c | 43 |
| expr_87 | ExprNode | (unique, 0x10000181, 1) (unique, 0x4a100, 1), (const, 0x90, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x786e20 | 44 |
| expr_89 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000181, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x786e20 | 45 |
| expr_91 | ExprNode | None (ram, 0x786e34, 1), (unique, 0x31300, 1) | — | — |
| stmt_92 | StmtNode | load | 0x786e24 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x786e24 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x786e28 | 48 |
| expr_97 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000bab, 1), (const, 0x7, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x786e28 | 49 |
| expr_99 | ExprNode | (unique, 0x10000bab, 1) (unique, 0x4a100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x786e2c | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x786e30 | 51 |
| expr_103 | ExprNode | None (ram, 0x786e38, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | store | 0x786e34 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bac, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x786e34 | 53 |
| expr_107 | ExprNode | (ram, 0xda2690, 1) (ram, 0xda2690, 1), (const, 0x75, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x786e34 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x40d0, 8), (const, 0x6, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x786e34 | 55 |
| expr_111 | ExprNode | (unique, 0x10000bac, 8) (unique, 0xbc00, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | load | 0x786e38 | 56 |
| expr_113 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x786e38 | 57 |
| expr_115 | ExprNode | (ram, 0xda2690, 1) (ram, 0xda2690, 1), (ram, 0xda2690, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x786e38 | 58 |
| expr_117 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x786e38 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027a, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | load | 0x786e3c | 60 |
| expr_121 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x786e3c | 61 |
| expr_123 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x786e3c | 62 |
| expr_125 | ExprNode | (unique, 0x100006c2, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x786e3c | 63 |
| expr_127 | ExprNode | (unique, 0x10000902, 8) (unique, 0x100006c2, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x786e3c | 64 |
| expr_129 | ExprNode | (unique, 0x10000a3a, 8) (unique, 0x10000902, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x786e3c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a3a, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x786e40 | 66 |
| expr_133 | ExprNode | (unique, 0x31400, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x786e40 | 67 |
| expr_135 | ExprNode | None (ram, 0x786e5c, 1), (unique, 0x31400, 1) | — | — |
| stmt_136 | StmtNode | call | 0x786e48 | 68 |
| expr_137 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000bb4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x786e48 | 69 |
| expr_139 | ExprNode | (ram, 0xda2690, 1) (ram, 0xda2690, 1), (const, 0x7e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x786e48 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x7e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x786e48 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x7e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x786e48 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x7e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x786e48 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x7e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x786e48 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x7e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x786e48 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x5000, 8), (const, 0x7e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x786e48 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x5008, 8), (const, 0x7e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x786e48 | 77 |
| expr_155 | ExprNode | (unique, 0x10000bb4, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | load | 0x786e4c | 78 |
| expr_157 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x786e4c | 79 |
| expr_159 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x786e4c | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029a, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x786e50 | 81 |
| expr_163 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x786e50 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002aa, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | call | 0x786e54 | 83 |
| expr_167 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x786e54 | 84 |
| expr_169 | ExprNode | (ram, 0xda2690, 1) (ram, 0xda2690, 1), (const, 0x89, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x786e54 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x89, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x786e54 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x89, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x786e54 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x89, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x786e54 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x89, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x786e54 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x89, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x786e54 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x89, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x786e54 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x89, 4) | — | — |
| stmt_184 | StmtNode | load | 0x786e58 | 92 |
| expr_185 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x786e58 | 93 |
| expr_187 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x786e58 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ba, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x786e5c | 95 |
| expr_191 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x786e5c | 96 |
| expr_193 | ExprNode | (ram, 0xda2690, 1) (ram, 0xda2690, 1), (ram, 0xda2690, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x786e5c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x786e5c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x786e5c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x786e5c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x786e5c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x786e5c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x5000, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x786e5c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x5008, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_208 | StmtNode | call | 0x786e60 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4008, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x786e60 | 105 |
| expr_211 | ExprNode | (ram, 0xda2690, 1) (ram, 0xda2690, 1), (const, 0x8e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x786e60 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x8e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x786e60 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x8e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x786e60 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x8e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x786e60 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x8e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x786e60 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x8e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x786e60 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x8e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x786e60 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x8e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x786e68 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x850, 8) | — | — |
| stmt_228 | StmtNode | call | 0x786e84 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 4) (ram, 0x32f9d0, 8), (register, 0x40c0, 8), (register, 0... | — | — |
| stmt_230 | StmtNode | assignment | 0x786e84 | 115 |
| expr_231 | ExprNode | (ram, 0xda2690, 1) (ram, 0xda2690, 1), (const, 0x9f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x786e84 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x9f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x786e84 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x9f, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x786e84 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x9f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x786e84 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x9f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x786e84 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x9f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x786e84 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x9f, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x786e84 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x9f, 4) | — | — |
| stmt_246 | StmtNode | load | 0x786e88 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x786e88 | 124 |
| expr_249 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x786e88 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d2, 8), (const, 0x5a0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x786e90 | 126 |
| expr_253 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x786e90 | 127 |
| expr_255 | ExprNode | None (ram, 0x787028, 1), (unique, 0x31600, 1) | — | — |
| stmt_256 | StmtNode | load | 0x786e94 | 128 |
| expr_257 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x786e94 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x9a6, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x786e98 | 130 |
| expr_261 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x786e98 | 131 |
| expr_263 | ExprNode | None (ram, 0x787028, 1), (unique, 0x31500, 1) | — | — |
| stmt_264 | StmtNode | call | 0x786ea0 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x10000bbc, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x786ea0 | 133 |
| expr_267 | ExprNode | (ram, 0xda2690, 1) (ram, 0xda2690, 1), (const, 0xac, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x786ea0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xac, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x786ea0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xac, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x786ea0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xac, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x786ea0 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xac, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x786ea0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xac, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x786ea0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xac, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x786ea0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xac, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x786ea0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000bbc, 8) (register, 0x4040, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x786eb4 | 142 |
| expr_285 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000014e, 1), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x786eb4 | 143 |
| expr_287 | ExprNode | None (ram, 0x786ed4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x786eb4 | 144 |
| expr_289 | ExprNode | (unique, 0x1000014e, 1) (ram, 0xda2690, 1), (const, 0x1, 1) | — | — |
| stmt_290 | StmtNode | call | 0x786ec0 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x100001f2, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x786ec0 | 146 |
| expr_293 | ExprNode | (ram, 0xda2690, 1) (ram, 0xda2690, 1), (const, 0xc6, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x786ec0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xc6, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x786ec0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xc6, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x786ec0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xc6, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x786ec0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xc6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x786ec0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xc6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x786ec0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xc6, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x786ec0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xc6, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x786ec0 | 154 |
| expr_309 | ExprNode | (unique, 0x100001f2, 8) (const, 0x0, 8), (const, 0xda2690, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x786ec4 | 155 |
| expr_311 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x786ec4 | 156 |
| expr_313 | ExprNode | None (ram, 0x786ed4, 1), (unique, 0x31500, 1) | — | — |
| stmt_314 | StmtNode | call | 0x786ed0 | 157 |
| expr_315 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x100001fa, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x786ed0 | 158 |
| expr_317 | ExprNode | (ram, 0xda2690, 1) (ram, 0xda2690, 1), (const, 0xd2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x786ed0 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xd2, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x786ed0 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xd2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x786ed0 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xd2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x786ed0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xd2, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x786ed0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xd2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x786ed0 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xd2, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x786ed0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xd2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x786ed0 | 166 |
| expr_333 | ExprNode | (unique, 0x100001fa, 8) (const, 0x0, 8), (const, 0xda2690, 8) | — | — |
| stmt_334 | StmtNode | load | 0x786ed4 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x786ed4 | 168 |
| expr_337 | ExprNode | (ram, 0xda2690, 1) (ram, 0xda2690, 1), (ram, 0xda2690, 1), (ram, 0xda2690, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x786ed4 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x786ed4 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x786ed4 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x786ed4 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x786ed4 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x786ed4 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x786ed4 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x786ed4 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_354 | StmtNode | load | 0x786ed8 | 177 |
| expr_355 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000bc4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x786ed8 | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x786ed8 | 179 |
| expr_359 | ExprNode | (unique, 0x10000bc4, 8) (unique, 0xbc00, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x786edc | 180 |
| expr_361 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | branch | 0x786edc | 181 |
| expr_363 | ExprNode | None (ram, 0x787028, 1), (unique, 0x31300, 1) | — | — |
| stmt_364 | StmtNode | load | 0x786ee0 | 182 |
| expr_365 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x786ee0 | 183 |
| expr_367 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x786ee0 | 184 |
| expr_369 | ExprNode | (unique, 0x100006f2, 8) (unique, 0x100002fa, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x786ee0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000912, 8) (unique, 0x100006f2, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x786ee0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000a4a, 8) (unique, 0x10000912, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x786ee0 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a4a, 8), (const, 0x18, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x786ee4 | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_378 | StmtNode | call | 0x786ee8 | 189 |
| expr_379 | ExprNode | None (ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x786ee8 | 190 |
| expr_381 | ExprNode | (ram, 0xda2690, 1) (ram, 0xda2690, 1), (const, 0xe4, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x786ee8 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xe4, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x786ee8 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xe4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x786ee8 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xe4, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x786ee8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xe4, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x786ee8 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xe4, 4) | — | — |
| stmt_392 | StmtNode | load | 0x786ef0 | 196 |
| expr_393 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x786ef0 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_396 | StmtNode | assignment | 0x786ef0 | 198 |
| expr_397 | ExprNode | (unique, 0x10000312, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x786ef0 | 199 |
| expr_399 | ExprNode | (unique, 0x10000702, 8) (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x786ef0 | 200 |
| expr_401 | ExprNode | (unique, 0x10000922, 8) (unique, 0x10000702, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x786ef0 | 201 |
| expr_403 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000922, 8), (const, 0x32, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x786ef8 | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_406 | StmtNode | load | 0x786efc | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x786efc | 204 |
| expr_409 | ExprNode | (unique, 0x100001e2, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x786efc | 205 |
| expr_411 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e2, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_412 | StmtNode | assignment | 0x786f00 | 206 |
| expr_413 | ExprNode | (unique, 0x10000b32, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x786f00 | 207 |
| expr_415 | ExprNode | (unique, 0x10000b3a, 8) (unique, 0x10000b32, 8), (const, 0x24, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x786f00 | 208 |
| expr_417 | ExprNode | (unique, 0x10000b42, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x786f00 | 209 |
| expr_419 | ExprNode | (unique, 0x10000b4a, 8) (unique, 0x10000b42, 8), (const, 0x26, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x786f00 | 210 |
| expr_421 | ExprNode | (unique, 0x10000b52, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x786f00 | 211 |
| expr_423 | ExprNode | (unique, 0x10000b5a, 8) (unique, 0x10000b52, 8), (const, 0x27, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x786f00 | 212 |
| expr_425 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x786f00 | 213 |
| expr_427 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_428 | StmtNode | load | 0x786f00 | 214 |
| expr_429 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x10000b3a, 8) | — | — |
| stmt_430 | StmtNode | load | 0x786f00 | 215 |
| expr_431 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x10000b4a, 8) | — | — |
| stmt_432 | StmtNode | load | 0x786f00 | 216 |
| expr_433 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x10000b5a, 8) | — | — |
| stmt_434 | StmtNode | load | 0x786f04 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000072a, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x786f04 | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x786f04 | 219 |
| expr_439 | ExprNode | (unique, 0x1000072a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x786f08 | 220 |
| expr_441 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x786f0c | 221 |
| expr_443 | ExprNode | (register, 0x4048, 8) (const, 0x30, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x786f10 | 222 |
| expr_445 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | branch | 0x786f10 | 223 |
| expr_447 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x786dd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x786dd4 | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x786dd4 | (unique, 0x10000682, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x10000682, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 3 | 0x786dd4 | (unique, 0x100008e2, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x0, 8)) | (unique, 0x100008e2, 8) | (unique, 0x10000682, 8), (const, 0x0, 8) | inferred |
| 4 | 0x786dd4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008e2, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008e2, 8), (const, 0x5a, 8) | inferred |
| 5 | 0x786de0 | (unique, 0x24300, 1) = int_and((unique, 0x10000b82, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000b82, 1), (const, 0xf8, 1) | inferred |
| 6 | 0x786de0 | (unique, 0x10000b82, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b82, 1) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x786de4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 8 | 0x786de8 | if ((register, 0x108, 1)) goto (ram, 0x786df8, 1) |  | (ram, 0x786df8, 1), (register, 0x108, 1) | inferred |
| 9 | 0x786dec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x786dec | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x786dec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000212, 8), (const, 0x568, 8) | inferred |
| 12 | 0x786df0 | (register, 0x4040, 8) = int_or((unique, 0x10000b83, 8), (const, 0x1000000, 8)) | (register, 0x4040, 8) | (unique, 0x10000b83, 8), (const, 0x1000000, 8) | inferred |
| 13 | 0x786df0 | (unique, 0x10000b83, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000b83, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x786df4 | *((unique, 0xc200, 8)) = (unique, 0x10000b8b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b8b, 8) | exact |
| 15 | 0x786df4 | (ram, 0xda2690, 1) = indirect((ram, 0xda2690, 1), (const, 0x45, 4)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (const, 0x45, 4) | inferred |
| 16 | 0x786df4 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x786df4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000222, 8), (const, 0x568, 8) | inferred |
| 18 | 0x786df4 | (unique, 0x10000b8b, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000b8b, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x786df8 | (ram, 0xda2690, 1) = phi((ram, 0xda2690, 1), (ram, 0xda2690, 1)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (ram, 0xda2690, 1) | inferred |
| 20 | 0x786dfc | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000b93, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000b93, 8) | inferred |
| 21 | 0x786dfc | (ram, 0xda2690, 1) = indirect((ram, 0xda2690, 1), (const, 0x48, 4)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (const, 0x48, 4) | inferred |
| 22 | 0x786dfc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x48, 4) | inferred |
| 23 | 0x786dfc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x48, 4) | inferred |
| 24 | 0x786dfc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x48, 4) | inferred |
| 25 | 0x786dfc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x48, 4) | inferred |
| 26 | 0x786dfc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x48, 4) | inferred |
| 27 | 0x786dfc | (unique, 0x10000b93, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b93, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x786e00 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000b9b, 8) | exact |
| 29 | 0x786e00 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000ba3, 8) | exact |
| 30 | 0x786e00 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 31 | 0x786e00 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 32 | 0x786e00 | (unique, 0x100000bc, 8) = ptradd((unique, 0x1000023a, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000023a, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 33 | 0x786e00 | (unique, 0x10000b9b, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0x10000b9b, 8) | (unique, 0x100000bc, 8) | inferred |
| 34 | 0x786e00 | (unique, 0x10000ba3, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000ba3, 8) | (unique, 0xc400, 8) | inferred |
| 35 | 0x786e08 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x786e08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 37 | 0x786e14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x786e14 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x786e14 | (unique, 0x100006aa, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x100006aa, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 40 | 0x786e14 | (unique, 0x100008f2, 8) = ptrsub((unique, 0x100006aa, 8), (const, 0x64, 8)) | (unique, 0x100008f2, 8) | (unique, 0x100006aa, 8), (const, 0x64, 8) | inferred |
| 41 | 0x786e14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008f2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008f2, 8), (const, 0x1, 8) | inferred |
| 42 | 0x786e18 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 43 | 0x786e1c | (unique, 0x10000181, 1) = int_and((unique, 0x4a100, 1), (const, 0x90, 1)) | (unique, 0x10000181, 1) | (unique, 0x4a100, 1), (const, 0x90, 1) | inferred |
| 44 | 0x786e20 | (unique, 0x31300, 1) = int_notequal((unique, 0x10000181, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000181, 1), (const, 0x0, 1) | inferred |
| 45 | 0x786e20 | if ((unique, 0x31300, 1)) goto (ram, 0x786e34, 1) |  | (ram, 0x786e34, 1), (unique, 0x31300, 1) | inferred |
| 46 | 0x786e24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x786e24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 48 | 0x786e28 | (unique, 0x24300, 1) = int_and((unique, 0x10000bab, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000bab, 1), (const, 0x7, 1) | inferred |
| 49 | 0x786e28 | (unique, 0x10000bab, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000bab, 1) | (unique, 0x4a100, 1) | inferred |
| 50 | 0x786e2c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 51 | 0x786e30 | if ((register, 0x108, 1)) goto (ram, 0x786e38, 1) |  | (ram, 0x786e38, 1), (register, 0x108, 1) | inferred |
| 52 | 0x786e34 | *((unique, 0x10000bac, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000bac, 8), (const, 0x0, 1) | exact |
| 53 | 0x786e34 | (ram, 0xda2690, 1) = indirect((ram, 0xda2690, 1), (const, 0x75, 4)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (const, 0x75, 4) | inferred |
| 54 | 0x786e34 | (unique, 0xbc00, 8) = ptrsub((register, 0x40d0, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x40d0, 8), (const, 0x6, 8) | inferred |
| 55 | 0x786e34 | (unique, 0x10000bac, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000bac, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 56 | 0x786e38 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x786e38 | (ram, 0xda2690, 1) = phi((ram, 0xda2690, 1), (ram, 0xda2690, 1)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (ram, 0xda2690, 1) | inferred |
| 58 | 0x786e38 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 59 | 0x786e38 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027a, 8), (const, 0x18, 8) | inferred |
| 60 | 0x786e3c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x786e3c | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x786e3c | (unique, 0x100006c2, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x100006c2, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 63 | 0x786e3c | (unique, 0x10000902, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x0, 8)) | (unique, 0x10000902, 8) | (unique, 0x100006c2, 8), (const, 0x0, 8) | inferred |
| 64 | 0x786e3c | (unique, 0x10000a3a, 8) = ptrsub((unique, 0x10000902, 8), (const, 0x0, 8)) | (unique, 0x10000a3a, 8) | (unique, 0x10000902, 8), (const, 0x0, 8) | inferred |
| 65 | 0x786e3c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a3a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a3a, 8), (const, 0x18, 8) | inferred |
| 66 | 0x786e40 | (unique, 0x31400, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 67 | 0x786e40 | if ((unique, 0x31400, 1)) goto (ram, 0x786e5c, 1) |  | (ram, 0x786e5c, 1), (unique, 0x31400, 1) | inferred |
| 68 | 0x786e48 | (ram, 0x325610, 8)((unique, 0x10000bb4, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000bb4, 8) | inferred |
| 69 | 0x786e48 | (ram, 0xda2690, 1) = indirect((ram, 0xda2690, 1), (const, 0x7e, 4)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (const, 0x7e, 4) | inferred |
| 70 | 0x786e48 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x7e, 4) | inferred |
| 71 | 0x786e48 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x7e, 4) | inferred |
| 72 | 0x786e48 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x7e, 4) | inferred |
| 73 | 0x786e48 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x7e, 4) | inferred |
| 74 | 0x786e48 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x7e, 4) | inferred |
| 75 | 0x786e48 | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x5000, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x5000, 8), (const, 0x7e, 4) | inferred |
| 76 | 0x786e48 | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x5008, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x5008, 8), (const, 0x7e, 4) | inferred |
| 77 | 0x786e48 | (unique, 0x10000bb4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000bb4, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 78 | 0x786e4c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x786e4c | (unique, 0x1000029a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 80 | 0x786e4c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029a, 8), (const, 0x18, 8) | inferred |
| 81 | 0x786e50 | (unique, 0x100002aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 82 | 0x786e50 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002aa, 8), (const, 0x8, 8) | inferred |
| 83 | 0x786e54 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 84 | 0x786e54 | (ram, 0xda2690, 1) = indirect((ram, 0xda2690, 1), (const, 0x89, 4)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (const, 0x89, 4) | inferred |
| 85 | 0x786e54 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x89, 4) | inferred |
| 86 | 0x786e54 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x89, 4) | inferred |
| 87 | 0x786e54 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x89, 4) | inferred |
| 88 | 0x786e54 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x89, 4) | inferred |
| 89 | 0x786e54 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x89, 4) | inferred |
| 90 | 0x786e54 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x89, 4) | inferred |
| 91 | 0x786e54 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x89, 4) | inferred |
| 92 | 0x786e58 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x786e58 | (unique, 0x100002ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 94 | 0x786e58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ba, 8), (const, 0x18, 8) | inferred |
| 95 | 0x786e5c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 96 | 0x786e5c | (ram, 0xda2690, 1) = phi((ram, 0xda2690, 1), (ram, 0xda2690, 1)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (ram, 0xda2690, 1) | inferred |
| 97 | 0x786e5c | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 98 | 0x786e5c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 99 | 0x786e5c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 100 | 0x786e5c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 101 | 0x786e5c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 102 | 0x786e5c | (stack, 0xffffffffffffff80, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 103 | 0x786e5c | (stack, 0xffffffffffffff88, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 104 | 0x786e60 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4008, 8) | inferred |
| 105 | 0x786e60 | (ram, 0xda2690, 1) = indirect((ram, 0xda2690, 1), (const, 0x8e, 4)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (const, 0x8e, 4) | inferred |
| 106 | 0x786e60 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x8e, 4) | inferred |
| 107 | 0x786e60 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x8e, 4) | inferred |
| 108 | 0x786e60 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x8e, 4) | inferred |
| 109 | 0x786e60 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x8e, 4) | inferred |
| 110 | 0x786e60 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x8e, 4) | inferred |
| 111 | 0x786e60 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x8e, 4) | inferred |
| 112 | 0x786e60 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x8e, 4) | inferred |
| 113 | 0x786e68 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x850, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x850, 8) | inferred |
| 114 | 0x786e84 | (register, 0x4000, 4) = (ram, 0x32f9d0, 8)((register, 0x40c0, 8), (register, 0x4000, 8), (register, 0x40c8, 8), (register, 0x4000, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x32f9d0, 8), (register, 0x40c0, 8), (register, 0x4000, 8), (... | inferred |
| 115 | 0x786e84 | (ram, 0xda2690, 1) = indirect((ram, 0xda2690, 1), (const, 0x9f, 4)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (const, 0x9f, 4) | inferred |
| 116 | 0x786e84 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x9f, 4) | inferred |
| 117 | 0x786e84 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x9f, 4) | inferred |
| 118 | 0x786e84 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x9f, 4) | inferred |
| 119 | 0x786e84 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x9f, 4) | inferred |
| 120 | 0x786e84 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x9f, 4) | inferred |
| 121 | 0x786e84 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x9f, 4) | inferred |
| 122 | 0x786e84 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x9f, 4) | inferred |
| 123 | 0x786e88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x786e88 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x786e88 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d2, 8), (const, 0x5a0, 8) | inferred |
| 126 | 0x786e90 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 127 | 0x786e90 | if ((unique, 0x31600, 1)) goto (ram, 0x787028, 1) |  | (ram, 0x787028, 1), (unique, 0x31600, 1) | inferred |
| 128 | 0x786e94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 129 | 0x786e94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9a6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x9a6, 8) | inferred |
| 130 | 0x786e98 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 131 | 0x786e98 | if ((unique, 0x31500, 1)) goto (ram, 0x787028, 1) |  | (ram, 0x787028, 1), (unique, 0x31500, 1) | inferred |
| 132 | 0x786ea0 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000bbc, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000bbc, 8) | inferred |
| 133 | 0x786ea0 | (ram, 0xda2690, 1) = indirect((ram, 0xda2690, 1), (const, 0xac, 4)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (const, 0xac, 4) | inferred |
| 134 | 0x786ea0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xac, 4) | inferred |
| 135 | 0x786ea0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xac, 4) | inferred |
| 136 | 0x786ea0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xac, 4) | inferred |
| 137 | 0x786ea0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xac, 4) | inferred |
| 138 | 0x786ea0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xac, 4) | inferred |
| 139 | 0x786ea0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xac, 4) | inferred |
| 140 | 0x786ea0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xac, 4) | inferred |
| 141 | 0x786ea0 | (unique, 0x10000bbc, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000bbc, 8) | (register, 0x4040, 8) | inferred |
| 142 | 0x786eb4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000014e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000014e, 1), (const, 0x0, 1) | inferred |
| 143 | 0x786eb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x786ed4, 1) |  | (ram, 0x786ed4, 1), (unique, 0x30c00, 1) | inferred |
| 144 | 0x786eb4 | (unique, 0x1000014e, 1) = int_and((ram, 0xda2690, 1), (const, 0x1, 1)) | (unique, 0x1000014e, 1) | (ram, 0xda2690, 1), (const, 0x1, 1) | inferred |
| 145 | 0x786ec0 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x100001f2, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x100001f2, 8) | inferred |
| 146 | 0x786ec0 | (ram, 0xda2690, 1) = indirect((ram, 0xda2690, 1), (const, 0xc6, 4)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (const, 0xc6, 4) | inferred |
| 147 | 0x786ec0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xc6, 4) | inferred |
| 148 | 0x786ec0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xc6, 4) | inferred |
| 149 | 0x786ec0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xc6, 4) | inferred |
| 150 | 0x786ec0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xc6, 4) | inferred |
| 151 | 0x786ec0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xc6, 4) | inferred |
| 152 | 0x786ec0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xc6, 4) | inferred |
| 153 | 0x786ec0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xc6, 4) | inferred |
| 154 | 0x786ec0 | (unique, 0x100001f2, 8) = ptrsub((const, 0x0, 8), (const, 0xda2690, 8)) | (unique, 0x100001f2, 8) | (const, 0x0, 8), (const, 0xda2690, 8) | inferred |
| 155 | 0x786ec4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 156 | 0x786ec4 | if ((unique, 0x31500, 1)) goto (ram, 0x786ed4, 1) |  | (ram, 0x786ed4, 1), (unique, 0x31500, 1) | inferred |
| 157 | 0x786ed0 | (ram, 0x32b5b0, 8)((unique, 0x100001fa, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x100001fa, 8) | inferred |
| 158 | 0x786ed0 | (ram, 0xda2690, 1) = indirect((ram, 0xda2690, 1), (const, 0xd2, 4)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (const, 0xd2, 4) | inferred |
| 159 | 0x786ed0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xd2, 4) | inferred |
| 160 | 0x786ed0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xd2, 4) | inferred |
| 161 | 0x786ed0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xd2, 4) | inferred |
| 162 | 0x786ed0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xd2, 4) | inferred |
| 163 | 0x786ed0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xd2, 4) | inferred |
| 164 | 0x786ed0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xd2, 4) | inferred |
| 165 | 0x786ed0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xd2, 4) | inferred |
| 166 | 0x786ed0 | (unique, 0x100001fa, 8) = ptrsub((const, 0x0, 8), (const, 0xda2690, 8)) | (unique, 0x100001fa, 8) | (const, 0x0, 8), (const, 0xda2690, 8) | inferred |
| 167 | 0x786ed4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x786ed4 | (ram, 0xda2690, 1) = phi((ram, 0xda2690, 1), (ram, 0xda2690, 1), (ram, 0xda2690, 1)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (ram, 0xda2690, 1), (ram, 0xda2690, 1) | inferred |
| 169 | 0x786ed4 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 170 | 0x786ed4 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 171 | 0x786ed4 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 172 | 0x786ed4 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 173 | 0x786ed4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 174 | 0x786ed4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 175 | 0x786ed4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 176 | 0x786ed4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 177 | 0x786ed8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000bc4, 8) | exact |
| 178 | 0x786ed8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 179 | 0x786ed8 | (unique, 0x10000bc4, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000bc4, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 180 | 0x786edc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 181 | 0x786edc | if ((unique, 0x31300, 1)) goto (ram, 0x787028, 1) |  | (ram, 0x787028, 1), (unique, 0x31300, 1) | inferred |
| 182 | 0x786ee0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x786ee0 | (unique, 0x100002fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x786ee0 | (unique, 0x100006f2, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x0, 8)) | (unique, 0x100006f2, 8) | (unique, 0x100002fa, 8), (const, 0x0, 8) | inferred |
| 185 | 0x786ee0 | (unique, 0x10000912, 8) = ptrsub((unique, 0x100006f2, 8), (const, 0x0, 8)) | (unique, 0x10000912, 8) | (unique, 0x100006f2, 8), (const, 0x0, 8) | inferred |
| 186 | 0x786ee0 | (unique, 0x10000a4a, 8) = ptrsub((unique, 0x10000912, 8), (const, 0x0, 8)) | (unique, 0x10000a4a, 8) | (unique, 0x10000912, 8), (const, 0x0, 8) | inferred |
| 187 | 0x786ee0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a4a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a4a, 8), (const, 0x18, 8) | inferred |
| 188 | 0x786ee4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 189 | 0x786ee8 | (ram, 0x320cc0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 190 | 0x786ee8 | (ram, 0xda2690, 1) = indirect((ram, 0xda2690, 1), (const, 0xe4, 4)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (const, 0xe4, 4) | inferred |
| 191 | 0x786ee8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xe4, 4) | inferred |
| 192 | 0x786ee8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xe4, 4) | inferred |
| 193 | 0x786ee8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xe4, 4) | inferred |
| 194 | 0x786ee8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xe4, 4) | inferred |
| 195 | 0x786ee8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xe4, 4) | inferred |
| 196 | 0x786ef0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 197 | 0x786ef0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 198 | 0x786ef0 | (unique, 0x10000312, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x786ef0 | (unique, 0x10000702, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x10000702, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 200 | 0x786ef0 | (unique, 0x10000922, 8) = ptrsub((unique, 0x10000702, 8), (const, 0x0, 8)) | (unique, 0x10000922, 8) | (unique, 0x10000702, 8), (const, 0x0, 8) | inferred |
| 201 | 0x786ef0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000922, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000922, 8), (const, 0x32, 8) | inferred |
| 202 | 0x786ef8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 203 | 0x786efc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 204 | 0x786efc | (unique, 0x100001e2, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001e2, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 205 | 0x786efc | (unique, 0xe300, 8) = ptradd((unique, 0x100001e2, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e2, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 206 | 0x786f00 | (unique, 0x10000b32, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000b32, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 207 | 0x786f00 | (unique, 0x10000b3a, 8) = ptrsub((unique, 0x10000b32, 8), (const, 0x24, 8)) | (unique, 0x10000b3a, 8) | (unique, 0x10000b32, 8), (const, 0x24, 8) | inferred |
| 208 | 0x786f00 | (unique, 0x10000b42, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000b42, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 209 | 0x786f00 | (unique, 0x10000b4a, 8) = ptrsub((unique, 0x10000b42, 8), (const, 0x26, 8)) | (unique, 0x10000b4a, 8) | (unique, 0x10000b42, 8), (const, 0x26, 8) | inferred |
| 210 | 0x786f00 | (unique, 0x10000b52, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000b52, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 211 | 0x786f00 | (unique, 0x10000b5a, 8) = ptrsub((unique, 0x10000b52, 8), (const, 0x27, 8)) | (unique, 0x10000b5a, 8) | (unique, 0x10000b52, 8), (const, 0x27, 8) | inferred |
| 212 | 0x786f00 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 213 | 0x786f00 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 214 | 0x786f00 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x10000b3a, 8) | exact |
| 215 | 0x786f00 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x10000b4a, 8) | exact |
| 216 | 0x786f00 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x10000b5a, 8) | exact |
| 217 | 0x786f04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000072a, 8) | exact |
| 218 | 0x786f04 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 219 | 0x786f04 | (unique, 0x1000072a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000072a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 220 | 0x786f08 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 221 | 0x786f0c | (register, 0x4048, 8) = copy((const, 0x30, 8)) | (register, 0x4048, 8) | (const, 0x30, 8) | inferred |
| 222 | 0x786f10 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 223 | 0x786f10 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 224 | 0x786f10 | (unique, 0x3b500, 8) = phi((unique, 0x10000b72, 8), (unique, 0x10000b7a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b72, 8), (unique, 0x10000b7a, 8) | inferred |
| 225 | 0x786f10 | (unique, 0x10000b72, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000b72, 8) | (unique, 0x3b500, 8) | inferred |
| 226 | 0x786f10 | (unique, 0x10000b7a, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000b7a, 8) | (register, 0x4048, 8) | inferred |
| 227 | 0x786f14 | (unique, 0x10000bd4, 8) = (unique, 0x10000bcc, 8) + (unique, 0x3b500, 8) | (unique, 0x10000bd4, 8) | (unique, 0x10000bcc, 8), (unique, 0x3b500, 8) | exact |
| 228 | 0x786f14 | (unique, 0x10000bcc, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000bcc, 8) | (register, 0x4040, 8) | inferred |
| 229 | 0x786f14 | (unique, 0x24100, 8) = cast((unique, 0x10000bd4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000bd4, 8) | inferred |
| 230 | 0x786f18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000bdc, 8) | exact |
| 231 | 0x786f18 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 232 | 0x786f18 | (unique, 0x10000bdc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000bdc, 8) | (unique, 0xc000, 8) | inferred |
| 233 | 0x786f20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 234 | 0x786f28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 235 | 0x786f28 | (unique, 0x1000033a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x786f28 | (unique, 0x10000732, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 8)) | (unique, 0x10000732, 8) | (unique, 0x1000033a, 8), (const, 0x0, 8) | inferred |
| 237 | 0x786f28 | (unique, 0x10000932, 8) = ptrsub((unique, 0x10000732, 8), (const, 0x0, 8)) | (unique, 0x10000932, 8) | (unique, 0x10000732, 8), (const, 0x0, 8) | inferred |
| 238 | 0x786f28 | (unique, 0x10000a62, 8) = ptrsub((unique, 0x10000932, 8), (const, 0x0, 8)) | (unique, 0x10000a62, 8) | (unique, 0x10000932, 8), (const, 0x0, 8) | inferred |
| 239 | 0x786f28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a62, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a62, 8), (const, 0x18, 8) | inferred |
| 240 | 0x786f2c | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x10000be4, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x10000be4, 8) | inferred |
| 241 | 0x786f2c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 242 | 0x786f2c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 243 | 0x786f2c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 244 | 0x786f2c | (ram, 0xda2690, 1) = indirect((ram, 0xda2690, 1), (const, 0x121, 4)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (const, 0x121, 4) | inferred |
| 245 | 0x786f2c | (stack, 0xffffffffffffff20, 8) = indirect((register, 0x4040, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff20, 8) | (register, 0x4040, 8), (const, 0x121, 4) | inferred |
| 246 | 0x786f2c | (stack, 0xffffffffffffff28, 4) = indirect((unique, 0x48f00, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff28, 4) | (unique, 0x48f00, 4), (const, 0x121, 4) | inferred |
| 247 | 0x786f2c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x121, 4) | inferred |
| 248 | 0x786f2c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x121, 4) | inferred |
| 249 | 0x786f2c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x121, 4) | inferred |
| 250 | 0x786f2c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x121, 4) | inferred |
| 251 | 0x786f2c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x121, 4) | inferred |
| 252 | 0x786f2c | (unique, 0x10000be4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000be4, 8) | (unique, 0x23700, 8) | inferred |
| 253 | 0x786f34 | (stack, 0xffffffffffffff20, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff20, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 254 | 0x786f3c | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 255 | 0x786f48 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 256 | 0x786f54 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 257 | 0x786f5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 258 | 0x786f5c | (unique, 0x1000034a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 259 | 0x786f5c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034a, 8), (const, 0x5a0, 8) | inferred |
| 260 | 0x786f60 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000bec, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000bec, 8) | inferred |
| 261 | 0x786f60 | (ram, 0xda2690, 1) = indirect((ram, 0xda2690, 1), (const, 0x152, 4)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (const, 0x152, 4) | inferred |
| 262 | 0x786f60 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x152, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x152, 4) | inferred |
| 263 | 0x786f60 | (stack, 0xffffffffffffff28, 4) = indirect((register, 0x5040, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffff28, 4) | (register, 0x5040, 4), (const, 0x152, 4) | inferred |
| 264 | 0x786f60 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5060, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5060, 4), (const, 0x152, 4) | inferred |
| 265 | 0x786f60 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5060, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5060, 4), (const, 0x152, 4) | inferred |
| 266 | 0x786f60 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5000, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5000, 4), (const, 0x152, 4) | inferred |
| 267 | 0x786f60 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x152, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x152, 4) | inferred |
| 268 | 0x786f60 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x152, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x152, 4) | inferred |
| 269 | 0x786f60 | (unique, 0x10000bec, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000bec, 8) | (register, 0x4000, 8) | inferred |
| 270 | 0x786f64 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 271 | 0x786f64 | (unique, 0x1000035a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 272 | 0x786f64 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035a, 8), (const, 0x18, 8) | inferred |
| 273 | 0x786f6c | (unique, 0x31400, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 274 | 0x786f6c | if ((unique, 0x31400, 1)) goto (ram, 0x786f88, 1) |  | (ram, 0x786f88, 1), (unique, 0x31400, 1) | inferred |
| 275 | 0x786f74 | (ram, 0x325610, 8)((unique, 0x10000bf4, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000bf4, 8) | inferred |
| 276 | 0x786f74 | (ram, 0xda2690, 1) = indirect((ram, 0xda2690, 1), (const, 0x15a, 4)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (const, 0x15a, 4) | inferred |
| 277 | 0x786f74 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x15a, 4) | inferred |
| 278 | 0x786f74 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x15a, 4) | inferred |
| 279 | 0x786f74 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x15a, 4) | inferred |
| 280 | 0x786f74 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x15a, 4) | inferred |
| 281 | 0x786f74 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x15a, 4) | inferred |
| 282 | 0x786f74 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x15a, 4) | inferred |
| 283 | 0x786f74 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x15a, 4) | inferred |
| 284 | 0x786f74 | (unique, 0x10000bf4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000bf4, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 285 | 0x786f78 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 286 | 0x786f78 | (unique, 0x1000036a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 287 | 0x786f78 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036a, 8), (const, 0x18, 8) | inferred |
| 288 | 0x786f7c | (unique, 0x1000037a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 289 | 0x786f7c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000037a, 8), (const, 0x8, 8) | inferred |
| 290 | 0x786f80 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 291 | 0x786f80 | (ram, 0xda2690, 1) = indirect((ram, 0xda2690, 1), (const, 0x165, 4)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (const, 0x165, 4) | inferred |
| 292 | 0x786f80 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x165, 4) | inferred |
| 293 | 0x786f80 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x165, 4) | inferred |
| 294 | 0x786f80 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x165, 4) | inferred |
| 295 | 0x786f80 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x165, 4) | inferred |
| 296 | 0x786f80 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x165, 4) | inferred |
| 297 | 0x786f80 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x165, 4) | inferred |
| 298 | 0x786f80 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x165, 4) | inferred |
| 299 | 0x786f84 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 300 | 0x786f84 | (unique, 0x1000038a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 301 | 0x786f84 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038a, 8), (const, 0x18, 8) | inferred |
| 302 | 0x786f88 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 303 | 0x786f88 | (ram, 0xda2690, 1) = phi((ram, 0xda2690, 1), (ram, 0xda2690, 1)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (ram, 0xda2690, 1) | inferred |
| 304 | 0x786f88 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 305 | 0x786f88 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 306 | 0x786f88 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 307 | 0x786f88 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 308 | 0x786f88 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 309 | 0x786f88 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 310 | 0x786f88 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 311 | 0x786f8c | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4008, 8) | inferred |
| 312 | 0x786f8c | (ram, 0xda2690, 1) = indirect((ram, 0xda2690, 1), (const, 0x16a, 4)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (const, 0x16a, 4) | inferred |
| 313 | 0x786f8c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x16a, 4) | inferred |
| 314 | 0x786f8c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x16a, 4) | inferred |
| 315 | 0x786f8c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x16a, 4) | inferred |
| 316 | 0x786f8c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x16a, 4) | inferred |
| 317 | 0x786f8c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x16a, 4) | inferred |
| 318 | 0x786f8c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x16a, 4) | inferred |
| 319 | 0x786f8c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x16a, 4) | inferred |
| 320 | 0x786f9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 321 | 0x786fb4 | (register, 0x4000, 4) = (ram, 0x32f9d0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (register, 0x4000, 8), (unique, 0x100001ea, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x32f9d0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 322 | 0x786fb4 | (ram, 0xda2690, 1) = indirect((ram, 0xda2690, 1), (const, 0x182, 4)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (const, 0x182, 4) | inferred |
| 323 | 0x786fb4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x182, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x182, 4) | inferred |
| 324 | 0x786fb4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x182, 4) | inferred |
| 325 | 0x786fb4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x182, 4) | inferred |
| 326 | 0x786fb4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x182, 4) | inferred |
| 327 | 0x786fb4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x182, 4) | inferred |
| 328 | 0x786fb4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x182, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x182, 4) | inferred |
| 329 | 0x786fb4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x182, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x182, 4) | inferred |
| 330 | 0x786fb4 | (unique, 0x100001ea, 8) = ptrsub((const, 0x0, 8), (const, 0xda2110, 8)) | (unique, 0x100001ea, 8) | (const, 0x0, 8), (const, 0xda2110, 8) | inferred |
| 331 | 0x786fbc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 332 | 0x786fbc | if ((unique, 0x2400, 1)) goto (ram, 0x787020, 1) |  | (ram, 0x787020, 1), (unique, 0x2400, 1) | inferred |
| 333 | 0x786fc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 334 | 0x786fc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9a6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x9a6, 8) | inferred |
| 335 | 0x786fc4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 336 | 0x786fc8 | if ((register, 0x108, 1)) goto (ram, 0x786fd4, 1) |  | (ram, 0x786fd4, 1), (register, 0x108, 1) | inferred |
| 337 | 0x786fcc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 338 | 0x786fcc | (ram, 0xda2690, 1) = indirect((ram, 0xda2690, 1), (const, 0x1a1, 4)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (const, 0x1a1, 4) | inferred |
| 339 | 0x786fcc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9a6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x9a6, 8) | inferred |
| 340 | 0x786fd0 | branch((ram, 0x787020, 1)) |  | (ram, 0x787020, 1) | inferred |
| 341 | 0x786fd8 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 342 | 0x786fd8 | if ((unique, 0x2800, 1)) goto (ram, 0x787020, 1) |  | (ram, 0x787020, 1), (unique, 0x2800, 1) | inferred |
| 343 | 0x786fe0 | (register, 0x40a8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 344 | 0x786fe4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xda2110, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xda2110, 8) | inferred |
| 345 | 0x786fe8 | (register, 0x40c0, 8) = copy((const, 0x1, 8)) | (register, 0x40c0, 8) | (const, 0x1, 8) | inferred |
| 346 | 0x786ff0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 347 | 0x786ff0 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 348 | 0x786ff0 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 349 | 0x786ff0 | (register, 0x40d8, 4) = phi((register, 0x4000, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x4000, 4), (register, 0x40d8, 4) | inferred |
| 350 | 0x786ff0 | (ram, 0xda2690, 1) = phi((ram, 0xda2690, 1), (ram, 0xda2690, 1)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (ram, 0xda2690, 1) | inferred |
| 351 | 0x786ff0 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 352 | 0x786ff0 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 353 | 0x786ff0 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 354 | 0x786ff0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 355 | 0x786ff0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 356 | 0x786ff0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 357 | 0x786ff0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 358 | 0x786ff0 | (unique, 0x100003b2, 8) = ptrsub((register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x100003b2, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 359 | 0x786ff0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b2, 8), (const, 0x1, 8) | inferred |
| 360 | 0x786ff4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 361 | 0x786ff4 | if ((unique, 0x31500, 1)) goto (ram, 0x787008, 1) |  | (ram, 0x787008, 1), (unique, 0x31500, 1) | inferred |
| 362 | 0x786ff8 | (unique, 0x6db00, 8) = int_sext((register, 0x40d8, 4)) | (unique, 0x6db00, 8) | (register, 0x40d8, 4) | inferred |
| 363 | 0x786ff8 | (register, 0x4000, 8) = ptradd((register, 0x4010, 8), (unique, 0x6db00, 8), (const, 0x2c, 8)) | (register, 0x4000, 8) | (register, 0x4010, 8), (unique, 0x6db00, 8), (const, 0x2c, 8) | inferred |
| 364 | 0x787000 | (ram, 0x329990, 8)((register, 0x4000, 8), (register, 0x40b8, 8)) |  | (ram, 0x329990, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 365 | 0x787000 | (ram, 0xda2690, 1) = indirect((ram, 0xda2690, 1), (const, 0x3fe, 4)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (const, 0x3fe, 4) | inferred |
| 366 | 0x787000 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x3fe, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x3fe, 4) | inferred |
| 367 | 0x787000 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x3fe, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x3fe, 4) | inferred |
| 368 | 0x787000 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x3fe, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x3fe, 4) | inferred |
| 369 | 0x787000 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x3fe, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x3fe, 4) | inferred |
| 370 | 0x787000 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3fe, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3fe, 4) | inferred |
| 371 | 0x787000 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3fe, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3fe, 4) | inferred |
| 372 | 0x787000 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x3fe, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x3fe, 4) | inferred |
| 373 | 0x787004 | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 374 | 0x787008 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x22f00, 4) | inferred |
| 375 | 0x787008 | (ram, 0xda2690, 1) = phi((ram, 0xda2690, 1), (ram, 0xda2690, 1)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (ram, 0xda2690, 1) | inferred |
| 376 | 0x787008 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 377 | 0x787008 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 378 | 0x787008 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 379 | 0x787008 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 380 | 0x787008 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 381 | 0x787008 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 382 | 0x787008 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 383 | 0x78700c | (unique, 0x2200, 1) = int_slessequal((register, 0x40a8, 8), (register, 0x40c0, 8)) | (unique, 0x2200, 1) | (register, 0x40a8, 8), (register, 0x40c0, 8) | inferred |
| 384 | 0x78700c | if ((unique, 0x2200, 1)) goto (ram, 0x787020, 1) |  | (ram, 0x787020, 1), (unique, 0x2200, 1) | inferred |
| 385 | 0x787010 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 386 | 0x787018 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 387 | 0x78701c | (unique, 0x2400, 1) = int_sless((register, 0x40d8, 4), (const, 0x1f, 4)) | (unique, 0x2400, 1) | (register, 0x40d8, 4), (const, 0x1f, 4) | inferred |
| 388 | 0x78701c | if ((unique, 0x2400, 1)) goto (ram, 0x786ff0, 1) |  | (ram, 0x786ff0, 1), (unique, 0x2400, 1) | inferred |
| 389 | 0x787020 | (register, 0x40d8, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 390 | 0x787020 | (ram, 0xda2690, 1) = phi((ram, 0xda2690, 1), (ram, 0xda2690, 1), (ram, 0xda2690, 1), (ram, 0xda2690, 1), (ram, 0xda2690, 1)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (ram, 0xda2690, 1), (ram, 0xda2690, 1), (ram, 0... | inferred |
| 391 | 0x787020 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 392 | 0x787020 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 393 | 0x787020 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 394 | 0x787020 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 395 | 0x787020 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 396 | 0x787020 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 397 | 0x787020 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 398 | 0x787020 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 399 | 0x787024 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 400 | 0x787024 | (ram, 0xda2690, 1) = indirect((ram, 0xda2690, 1), (const, 0x1ab, 4)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (const, 0x1ab, 4) | inferred |
| 401 | 0x787024 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1ab, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1ab, 4) | inferred |
| 402 | 0x787024 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1ab, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1ab, 4) | inferred |
| 403 | 0x787024 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1ab, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1ab, 4) | inferred |
| 404 | 0x787024 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1ab, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1ab, 4) | inferred |
| 405 | 0x787024 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1ab, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1ab, 4) | inferred |
| 406 | 0x787024 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1ab, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1ab, 4) | inferred |
| 407 | 0x787024 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1ab, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1ab, 4) | inferred |
| 408 | 0x787028 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000bfc, 8) | exact |
| 409 | 0x787028 | (register, 0x40d8, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 410 | 0x787028 | (ram, 0xda2690, 1) = phi((ram, 0xda2690, 1), (ram, 0xda2690, 1), (ram, 0xda2690, 1), (ram, 0xda2690, 1)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (ram, 0xda2690, 1), (ram, 0xda2690, 1), (ram, 0... | inferred |
| 411 | 0x787028 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 412 | 0x787028 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 413 | 0x787028 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 414 | 0x787028 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 415 | 0x787028 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 416 | 0x787028 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 417 | 0x787028 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 418 | 0x787028 | (unique, 0xbc00, 8) = ptrsub((register, 0x40d0, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x40d0, 8), (const, 0x6, 8) | inferred |
| 419 | 0x787028 | (unique, 0x10000bfc, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000bfc, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 420 | 0x787030 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 421 | 0x787030 | if ((unique, 0x31500, 1)) goto (ram, 0x787170, 1) |  | (ram, 0x787170, 1), (unique, 0x31500, 1) | inferred |
| 422 | 0x787034 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 423 | 0x787038 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 424 | 0x78703c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 425 | 0x787040 | (unique, 0x100003e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 426 | 0x787040 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e2, 8), (const, 0x8, 8) | inferred |
| 427 | 0x787044 | (register, 0x40d0, 8) = copy((const, 0x9b0, 8)) | (register, 0x40d0, 8) | (const, 0x9b0, 8) | inferred |
| 428 | 0x787048 | (register, 0x40d8, 8) = copy((const, 0x9d0, 8)) | (register, 0x40d8, 8) | (const, 0x9d0, 8) | inferred |
| 429 | 0x787058 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 430 | 0x787058 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 431 | 0x787058 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 432 | 0x787058 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 433 | 0x787058 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 434 | 0x787058 | (ram, 0xda2690, 1) = phi((ram, 0xda2690, 1), (ram, 0xda2690, 1)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (ram, 0xda2690, 1) | inferred |
| 435 | 0x787058 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 436 | 0x787058 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 437 | 0x787058 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 438 | 0x787058 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 439 | 0x787058 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 440 | 0x787058 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 441 | 0x787058 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 442 | 0x78705c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 443 | 0x78705c | (unique, 0x1000040a, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x1000040a, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 444 | 0x78705c | (unique, 0xc000, 8) = ptradd((unique, 0x1000040a, 8), (register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040a, 8), (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 445 | 0x787060 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 446 | 0x787064 | if ((register, 0x100, 1)) goto (ram, 0x787154, 1) |  | (ram, 0x787154, 1), (register, 0x100, 1) | inferred |
| 447 | 0x787068 | (unique, 0x1a5900, 8) = int_mult((register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0x1a5900, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 448 | 0x787068 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 449 | 0x787068 | (unique, 0x10000422, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x10000422, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 450 | 0x787068 | (unique, 0x10000c14, 8) = (unique, 0x10000c0c, 8) + (unique, 0x1a5900, 8) | (unique, 0x10000c14, 8) | (unique, 0x10000c0c, 8), (unique, 0x1a5900, 8) | exact |
| 451 | 0x787068 | (unique, 0x10000c0c, 8) = cast((unique, 0x10000422, 8)) | (unique, 0x10000c0c, 8) | (unique, 0x10000422, 8) | inferred |
| 452 | 0x787068 | (unique, 0x1a5b00, 8) = cast((unique, 0x10000c14, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000c14, 8) | inferred |
| 453 | 0x78706c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 454 | 0x787070 | if ((register, 0x100, 1)) goto (ram, 0x787154, 1) |  | (ram, 0x787154, 1), (register, 0x100, 1) | inferred |
| 455 | 0x787078 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 456 | 0x787078 | (unique, 0x1000045a, 8) = ptrsub((register, 0x4000, 8), (const, 0x850, 8)) | (unique, 0x1000045a, 8) | (register, 0x4000, 8), (const, 0x850, 8) | inferred |
| 457 | 0x787078 | (unique, 0x1000078a, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x23, 8)) | (unique, 0x1000078a, 8) | (unique, 0x1000045a, 8), (const, 0x23, 8) | inferred |
| 458 | 0x787078 | (unique, 0x1000094a, 8) = ptrsub((unique, 0x1000078a, 8), (const, 0x2, 8)) | (unique, 0x1000094a, 8) | (unique, 0x1000078a, 8), (const, 0x2, 8) | inferred |
| 459 | 0x787078 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000094a, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000094a, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 460 | 0x787080 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 461 | 0x787084 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 462 | 0x787084 | (ram, 0xda2690, 1) = indirect((ram, 0xda2690, 1), (const, 0x21a, 4)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (const, 0x21a, 4) | inferred |
| 463 | 0x787084 | (unique, 0x1000047a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 464 | 0x787084 | (unique, 0x100007a2, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x704, 8)) | (unique, 0x100007a2, 8) | (unique, 0x1000047a, 8), (const, 0x704, 8) | inferred |
| 465 | 0x787084 | (unique, 0xbc00, 8) = ptradd((unique, 0x100007a2, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007a2, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 466 | 0x787088 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 467 | 0x787088 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 468 | 0x78708c | (unique, 0x24300, 1) = int_and((unique, 0x10000c1c, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000c1c, 1), (const, 0x7, 1) | inferred |
| 469 | 0x78708c | (unique, 0x10000c1c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000c1c, 1) | (unique, 0x4a100, 1) | inferred |
| 470 | 0x787090 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 471 | 0x787094 | if ((register, 0x108, 1)) goto (ram, 0x7870a0, 1) |  | (ram, 0x7870a0, 1), (register, 0x108, 1) | inferred |
| 472 | 0x787098 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 473 | 0x78709c | if ((register, 0x108, 1)) goto (ram, 0x787110, 1) |  | (ram, 0x787110, 1), (register, 0x108, 1) | inferred |
| 474 | 0x7870a0 | (unique, 0x10000492, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 475 | 0x7870a0 | (unique, 0x100007b2, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x0, 8)) | (unique, 0x100007b2, 8) | (unique, 0x10000492, 8), (const, 0x0, 8) | inferred |
| 476 | 0x7870a0 | (unique, 0x1000095a, 8) = ptrsub((unique, 0x100007b2, 8), (const, 0x0, 8)) | (unique, 0x1000095a, 8) | (unique, 0x100007b2, 8), (const, 0x0, 8) | inferred |
| 477 | 0x7870a0 | (unique, 0x10000a72, 8) = ptrsub((unique, 0x1000095a, 8), (const, 0x0, 8)) | (unique, 0x10000a72, 8) | (unique, 0x1000095a, 8), (const, 0x0, 8) | inferred |
| 478 | 0x7870a0 | (unique, 0x10000b12, 8) = ptrsub((unique, 0x10000a72, 8), (const, 0x0, 8)) | (unique, 0x10000b12, 8) | (unique, 0x10000a72, 8), (const, 0x0, 8) | inferred |
| 479 | 0x7870a0 | (unique, 0x10000c25, 8) = (unique, 0x10000c1d, 8) + (register, 0x40d0, 8) | (unique, 0x10000c25, 8) | (unique, 0x10000c1d, 8), (register, 0x40d0, 8) | exact |
| 480 | 0x7870a0 | (unique, 0x10000c1d, 8) = cast((unique, 0x10000b12, 8)) | (unique, 0x10000c1d, 8) | (unique, 0x10000b12, 8) | inferred |
| 481 | 0x7870a0 | (unique, 0x24100, 8) = cast((unique, 0x10000c25, 8)) | (unique, 0x24100, 8) | (unique, 0x10000c25, 8) | inferred |
| 482 | 0x7870ac | *((unique, 0xc200, 8)) = (unique, 0x10000c2d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c2d, 8) | exact |
| 483 | 0x7870ac | (ram, 0xda2690, 1) = indirect((ram, 0xda2690, 1), (const, 0x248, 4)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (const, 0x248, 4) | inferred |
| 484 | 0x7870ac | (unique, 0x100004b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x100004b2, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 485 | 0x7870ac | (unique, 0xc200, 8) = ptradd((unique, 0x100004b2, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b2, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 486 | 0x7870ac | (unique, 0x10000c2d, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000c2d, 8) | (register, 0x4008, 8) | inferred |
| 487 | 0x7870b0 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (unique, 0x24100, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 488 | 0x7870b0 | (ram, 0xda2690, 1) = indirect((ram, 0xda2690, 1), (const, 0x24a, 4)) | (ram, 0xda2690, 1) | (ram, 0xda2690, 1), (const, 0x24a, 4) | inferred |
| 489 | 0x7870b0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x24a, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x24a, 4) | inferred |
| 490 | 0x7870b0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x24a, 4) | inferred |
| 491 | 0x7870b0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x24a, 4) | inferred |
| 492 | 0x7870b0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x24a, 4) | inferred |
| 493 | 0x7870b0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x24a, 4) | inferred |
| 494 | 0x7870b0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x24a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x24a, 4) | inferred |
| 495 | 0x7870b0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x24a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x24a, 4) | inferred |
| 496 | 0x7870b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 497 | 0x7870b4 | (unique, 0x100004c2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 498 | 0x7870b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c2, 8), (const, 0x18, 8) | inferred |
| 499 | 0x7870b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x786dac\n0x786de8"]
    BB1["Block 1\n0x786dec\n0x786df4"]
    BB2["Block 2\n0x786df8\n0x786e20"]
    BB3["Block 3\n0x786e24\n0x786e30"]
    BB4["Block 4\n0x786e34\n0x786e34"]
    BB5["Block 5\n0x786e38\n0x786e40"]
    BB6["Block 6\n0x786e44\n0x786e58"]
    BB7["Block 7\n0x786e5c\n0x786e90"]
    BB8["Block 8\n0x786e94\n0x786e98"]
    BB9["Block 9\n0x786e9c\n0x786eb4"]
    BB10["Block 10\n0x786eb8\n0x786ec4"]
    BB11["Block 11\n0x786ec8\n0x786ed0"]
    BB12["Block 12\n0x786ed4\n0x786edc"]
    BB13["Block 13\n0x786ee0\n0x786f10"]
    BB14["Block 14\n0x786f10\n0x786f10"]
    BB15["Block 15\n0x786f10\n0x786f6c"]
    BB16["Block 16\n0x786f70\n0x786f84"]
    BB17["Block 17\n0x786f88\n0x786fbc"]
    BB18["Block 18\n0x786fc0\n0x786fc8"]
    BB19["Block 19\n0x786fd4\n0x786fd8"]
    BB20["Block 20\n0x786fdc\n0x786fec"]
    BB21["Block 21\n0x786ff0\n0x786ff4"]
    BB22["Block 22\n0x786ff8\n0x787004"]
    BB23["Block 23\n0x787008\n0x78700c"]
    BB24["Block 24\n0x787010\n0x78701c"]
    BB25["Block 25\n0x786fcc\n0x786fd0"]
    BB26["Block 26\n0x787020\n0x787024"]
    BB27["Block 27\n0x787028\n0x787030"]
    BB28["Block 28\n0x787170\n0x787178"]
    BB29["Block 29\n0x787034\n0x787054"]
    BB30["Block 30\n0x787058\n0x787064"]
    BB31["Block 31\n0x787068\n0x787070"]
    BB32["Block 32\n0x787074\n0x787094"]
    BB33["Block 33\n0x787098\n0x78709c"]
    BB34["Block 34\n0x7870a0\n0x7870d0"]
    BB35["Block 35\n0x7870d0\n0x7870d0"]
    BB36["Block 36\n0x7870d0\n0x787100"]
    BB37["Block 37\n0x787104\n0x78710c"]
    BB38["Block 38\n0x787110\n0x787128"]
    BB39["Block 39\n0x78712c\n0x787150"]
    BB40["Block 40\n0x787154\n0x787168"]
    BB41["Block 41\n0x78717c\n0x787184"]
    BB42["Block 42\n0x787188\n0x78718c"]
    BB43["Block 43\n0x787190\n0x7871a8"]
    BB44["Block 44\n0x7871ac\n0x7871b4"]
    BB45["Block 45\n0x7871b8\n0x7871bc"]
    BB46["Block 46\n0x7871c0\n0x7871cc"]
    BB47["Block 47\n0x7871d0\n0x7871d4"]
    BB48["Block 48\n0x7871d8\n0x7871dc"]
    BB49["Block 49\n0x7871e0\n0x7871e8"]
    BB50["Block 50\n0x7871ec\n0x787210"]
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
    BB7 -->|"branch false"| BB27
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB27
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB27
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB25
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB21
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB41
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB40
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB40
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB30
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB50
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB50
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB49
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x786dac | 0x786de8 | 0 | 2 |
| 1 | 0x786dec | 0x786df4 | 1 | 1 |
| 2 | 0x786df8 | 0x786e20 | 2 | 2 |
| 3 | 0x786e24 | 0x786e30 | 1 | 2 |
| 4 | 0x786e34 | 0x786e34 | 2 | 1 |
| 5 | 0x786e38 | 0x786e40 | 2 | 2 |
| 6 | 0x786e44 | 0x786e58 | 1 | 1 |
| 7 | 0x786e5c | 0x786e90 | 2 | 2 |
| 8 | 0x786e94 | 0x786e98 | 1 | 2 |
| 9 | 0x786e9c | 0x786eb4 | 1 | 2 |
| 10 | 0x786eb8 | 0x786ec4 | 1 | 2 |
| 11 | 0x786ec8 | 0x786ed0 | 1 | 1 |
| 12 | 0x786ed4 | 0x786edc | 3 | 2 |
| 13 | 0x786ee0 | 0x786f10 | 1 | 2 |
| 14 | 0x786f10 | 0x786f10 | 1 | 1 |
| 15 | 0x786f10 | 0x786f6c | 2 | 2 |
| 16 | 0x786f70 | 0x786f84 | 1 | 1 |
| 17 | 0x786f88 | 0x786fbc | 2 | 2 |
| 18 | 0x786fc0 | 0x786fc8 | 1 | 2 |
| 19 | 0x786fd4 | 0x786fd8 | 1 | 2 |
| 20 | 0x786fdc | 0x786fec | 1 | 1 |
| 21 | 0x786ff0 | 0x786ff4 | 2 | 2 |
| 22 | 0x786ff8 | 0x787004 | 1 | 1 |
| 23 | 0x787008 | 0x78700c | 2 | 2 |
| 24 | 0x787010 | 0x78701c | 1 | 2 |
| 25 | 0x786fcc | 0x786fd0 | 1 | 1 |
| 26 | 0x787020 | 0x787024 | 5 | 1 |
| 27 | 0x787028 | 0x787030 | 4 | 2 |
| 28 | 0x787170 | 0x787178 | 1 | 1 |
| 29 | 0x787034 | 0x787054 | 1 | 1 |
| 30 | 0x787058 | 0x787064 | 2 | 2 |
| 31 | 0x787068 | 0x787070 | 1 | 2 |
| 32 | 0x787074 | 0x787094 | 1 | 2 |
| 33 | 0x787098 | 0x78709c | 1 | 2 |
| 34 | 0x7870a0 | 0x7870d0 | 2 | 2 |
| 35 | 0x7870d0 | 0x7870d0 | 1 | 1 |
| 36 | 0x7870d0 | 0x787100 | 2 | 2 |
| 37 | 0x787104 | 0x78710c | 1 | 1 |
| 38 | 0x787110 | 0x787128 | 3 | 2 |
| 39 | 0x78712c | 0x787150 | 1 | 1 |
| 40 | 0x787154 | 0x787168 | 4 | 2 |
| 41 | 0x78717c | 0x787184 | 2 | 2 |
| 42 | 0x787188 | 0x78718c | 1 | 2 |
| 43 | 0x787190 | 0x7871a8 | 2 | 2 |
| 44 | 0x7871ac | 0x7871b4 | 1 | 1 |
| 45 | 0x7871b8 | 0x7871bc | 2 | 2 |
| 46 | 0x7871c0 | 0x7871cc | 1 | 2 |
| 47 | 0x7871d0 | 0x7871d4 | 1 | 2 |
| 48 | 0x7871d8 | 0x7871dc | 1 | 2 |
| 49 | 0x7871e0 | 0x7871e8 | 2 | 1 |
| 50 | 0x7871ec | 0x787210 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 48 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x786dac\n0x786deb"]
    BB1["Block 1\n0x786dec\n0x786df7"]
    BB2["Block 2\n0x786df8\n0x786e23"]
    BB3["Block 3\n0x786e24\n0x786e33"]
    BB4["Block 4\n0x786e34\n0x786e37"]
    BB5["Block 5\n0x786e38\n0x786e43"]
    BB6["Block 6\n0x786e44\n0x786e5b"]
    BB7["Block 7\n0x786e5c\n0x786e93"]
    BB8["Block 8\n0x786e94\n0x786e9b"]
    BB9["Block 9\n0x786e9c\n0x786eb7"]
    BB10["Block 10\n0x786eb8\n0x786ec7"]
    BB11["Block 11\n0x786ec8\n0x786ed3"]
    BB12["Block 12\n0x786ed4\n0x786edf"]
    BB13["Block 13\n0x786ee0\n0x786f6f"]
    BB14["Block 14\n0x786f70\n0x786f87"]
    BB15["Block 15\n0x786f88\n0x786fbf"]
    BB16["Block 16\n0x786fc0\n0x786fcb"]
    BB17["Block 17\n0x786fcc\n0x786fd3"]
    BB18["Block 18\n0x786fd4\n0x786fdb"]
    BB19["Block 19\n0x786fdc\n0x786fef"]
    BB20["Block 20\n0x786ff0\n0x786ff7"]
    BB21["Block 21\n0x786ff8\n0x787007"]
    BB22["Block 22\n0x787008\n0x78700f"]
    BB23["Block 23\n0x787010\n0x78701f"]
    BB24["Block 24\n0x787020\n0x787027"]
    BB25["Block 25\n0x787028\n0x787033"]
    BB26["Block 26\n0x787034\n0x787057"]
    BB27["Block 27\n0x787058\n0x787067"]
    BB28["Block 28\n0x787068\n0x787073"]
    BB29["Block 29\n0x787074\n0x787097"]
    BB30["Block 30\n0x787098\n0x78709f"]
    BB31["Block 31\n0x7870a0\n0x787103"]
    BB32["Block 32\n0x787104\n0x78710f"]
    BB33["Block 33\n0x787110\n0x78712b"]
    BB34["Block 34\n0x78712c\n0x787153"]
    BB35["Block 35\n0x787154\n0x78716b"]
    BB36["Block 36\n0x78716c\n0x78716f"]
    BB37["Block 37\n0x787170\n0x78717b"]
    BB38["Block 38\n0x78717c\n0x787187"]
    BB39["Block 39\n0x787188\n0x78718f"]
    BB40["Block 40\n0x787190\n0x7871ab"]
    BB41["Block 41\n0x7871ac\n0x7871b7"]
    BB42["Block 42\n0x7871b8\n0x7871bf"]
    BB43["Block 43\n0x7871c0\n0x7871cf"]
    BB44["Block 44\n0x7871d0\n0x7871d7"]
    BB45["Block 45\n0x7871d8\n0x7871df"]
    BB46["Block 46\n0x7871e0\n0x7871eb"]
    BB47["Block 47\n0x7871ec\n0x787213"]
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
    BB7 -->|"CONDITIONAL JUMP"| BB25
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB25
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB24
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB20
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB37
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB35
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB35
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB27
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB47
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x786dac | 0x786deb | 16 |
| 1 | 0x786dec | 0x786df7 | 3 |
| 2 | 0x786df8 | 0x786e23 | 11 |
| 3 | 0x786e24 | 0x786e33 | 4 |
| 4 | 0x786e34 | 0x786e37 | 1 |
| 5 | 0x786e38 | 0x786e43 | 3 |
| 6 | 0x786e44 | 0x786e5b | 6 |
| 7 | 0x786e5c | 0x786e93 | 14 |
| 8 | 0x786e94 | 0x786e9b | 2 |
| 9 | 0x786e9c | 0x786eb7 | 7 |
| 10 | 0x786eb8 | 0x786ec7 | 4 |
| 11 | 0x786ec8 | 0x786ed3 | 3 |
| 12 | 0x786ed4 | 0x786edf | 3 |
| 13 | 0x786ee0 | 0x786f6f | 36 |
| 14 | 0x786f70 | 0x786f87 | 6 |
| 15 | 0x786f88 | 0x786fbf | 14 |
| 16 | 0x786fc0 | 0x786fcb | 3 |
| 17 | 0x786fcc | 0x786fd3 | 2 |
| 18 | 0x786fd4 | 0x786fdb | 2 |
| 19 | 0x786fdc | 0x786fef | 5 |
| 20 | 0x786ff0 | 0x786ff7 | 2 |
| 21 | 0x786ff8 | 0x787007 | 4 |
| 22 | 0x787008 | 0x78700f | 2 |
| 23 | 0x787010 | 0x78701f | 4 |
| 24 | 0x787020 | 0x787027 | 2 |
| 25 | 0x787028 | 0x787033 | 3 |
| 26 | 0x787034 | 0x787057 | 9 |
| 27 | 0x787058 | 0x787067 | 4 |
| 28 | 0x787068 | 0x787073 | 3 |
| 29 | 0x787074 | 0x787097 | 9 |
| 30 | 0x787098 | 0x78709f | 2 |
| 31 | 0x7870a0 | 0x787103 | 25 |
| 32 | 0x787104 | 0x78710f | 3 |
| 33 | 0x787110 | 0x78712b | 7 |
| 34 | 0x78712c | 0x787153 | 10 |
| 35 | 0x787154 | 0x78716b | 6 |
| 36 | 0x78716c | 0x78716f | 1 |
| 37 | 0x787170 | 0x78717b | 3 |
| 38 | 0x78717c | 0x787187 | 3 |
| 39 | 0x787188 | 0x78718f | 2 |
| 40 | 0x787190 | 0x7871ab | 7 |
| 41 | 0x7871ac | 0x7871b7 | 3 |
| 42 | 0x7871b8 | 0x7871bf | 2 |
| 43 | 0x7871c0 | 0x7871cf | 4 |
| 44 | 0x7871d0 | 0x7871d7 | 2 |
| 45 | 0x7871d8 | 0x7871df | 2 |
| 46 | 0x7871e0 | 0x7871eb | 3 |
| 47 | 0x7871ec | 0x787213 | 10 |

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
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 18 | 25 |
| 17 | 26 |
| 27 | 28 |
| 27 | 29 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 36 | 37 |
| 38 | 39 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 46 | 49 |
| 41 | 50 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |
| parameter | aColPoints | CColPoint * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0x10000bac, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x32f9d0, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x320cc0, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x32f9d0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329990, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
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
    GetColModel_callee["GetColModel"]
    ProcessEntityCollision -->|"call"| GetColModel_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    ProcessEntityCollision -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    ProcessEntityCollision -->|"call"| __cxa_guard_release_callee
    CMatrix_callee["CMatrix"]
    ProcessEntityCollision -->|"call"| CMatrix_callee
    Multiply3x3_callee["Multiply3x3"]
    ProcessEntityCollision -->|"call"| Multiply3x3_callee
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
    operator__callee["operator="]
    ProcessEntityCollision -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    ProcessEntityCollision -->|"call"| _CMatrix_callee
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
| `GetColModel` | `CEntity` | `0x324040` | `0x786dfc` | No | Yes | GetColModel |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x786e48` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x786e54` | No | Yes | UpdateMatrix |
| `GetColModel` | `CEntity` | `0x324040` | `0x786e60` | No | Yes | GetColModel |
| `ProcessColModels` | `CCollision` | `0x32f9d0` | `0x786e84` | No | Yes | ProcessColModels |
| `GetColModel` | `CEntity` | `0x324040` | `0x786ea0` | No | Yes | GetColModel |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x786ec0` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x786ed0` | No | Yes | __cxa_guard_release |
| `CMatrix` | `CMatrix` | `0x320cc0` | `0x786ee8` | No | Yes | CMatrix |
| `Multiply3x3` | `—` | `0x31b400` | `0x786f2c` | No | Yes | Multiply3x3 |
| `GetColModel` | `CEntity` | `0x324040` | `0x786f60` | No | Yes | GetColModel |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x786f74` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x786f80` | No | Yes | UpdateMatrix |
| `GetColModel` | `CEntity` | `0x324040` | `0x786f8c` | No | Yes | GetColModel |
| `ProcessColModels` | `CCollision` | `0x32f9d0` | `0x786fb4` | No | Yes | ProcessColModels |
| `operator=` | `CColPoint` | `0x329990` | `0x787000` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x787024` | No | Yes | ~CMatrix |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7870b0` | No | Yes | RegisterReference |
| `AddCollisionRecord` | `CPhysical` | `0x31ca00` | `0x787198` | No | Yes | AddCollisionRecord |
| `AddCollisionRecord` | `CPhysical` | `0x31ca00` | `0x7871b4` | No | Yes | AddCollisionRecord |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884cf0` | — | — | INDIRECTION | No | Yes |
| `0x903b70` | — | — | DATA | No | Yes |
| `0x93bef8` | — | — | DATA | No | Yes |
| `0x93c128` | — | — | DATA | No | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
