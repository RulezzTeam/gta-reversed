# Function: `BladeColSectorList`

> **Qualified Name:** `CVehicle::BladeColSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ab998` |
| **Signature** | `bool BladeColSectorList(CVehicle * this, CPtrList * list, CColModel * TestColModel, CMatrix * mat, int16 nAxis, float fImpactMult)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 411 |
| **Body Range** | `0x7ab998` .. `0x7ac003` |

## Function Metadata

**Comment:**

Vehicle.cpp:4301
DWARF DIE: 11c7591
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool BladeColSectorList(CVehicle * this, CPtrList * list, CColModel * TestColModel, CMatrix * mat, int16 nAxis, float fImpactMult)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ab998
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool BladeColSectorList(CVehicle * this, CPtrList * list, CColModel * TestColModel, CMatrix * mat, int16 nAxis, float fImpactMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: AnimatePedColModelSkinned @ 0x32e310 | CPedModelInfo
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: ProcessColModels @ 0x32f9d0 | CCollision
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: NormaliseAndMag @ 0x3280f0 | CVector
 * CALLEE: AddSparks @ 0x32ae50 | Fx_c
 * CALLEE: ApplySoftCollision @ 0x32e8b0 | CPhysical
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * CALLEE: SetDamagedPieceRecord @ 0x325870 | CPhysical
 * CALLEE: GetGameCamPosition @ 0x31c270 | CCamera
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ReportCollision @ 0x3234a0 | CAudioEngine
 * CALLEE: e843419@028d_00004ed8_6f78 @ 0x7b5f28 | (global)
 * CALLEE: GetLocalDirection @ 0x31d810 | CPed
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: CPedDamageResponseCalculator @ 0x330c00 | CPedDamageResponseCalculator
 * CALLEE: CEventDamage @ 0x328480 | CEventDamage
 * CALLEE: AffectsPed @ 0x32b660 | CEventDamage
 * CALLEE: ComputeDamageResponse @ 0x31b5f0 | CPedDamageResponseCalculator
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: Blood @ 0x31b1f0 | CLocalisation
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * CALLEE: AddBlood @ 0x319970 | Fx_c
 * CALLEE: ~CEventDamage @ 0x326790 | CEventDamage
 * CALLEE: ~CPedDamageResponseCalculator @ 0x3299b0 | CPedDamageResponseCalculator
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
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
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
 * TYPE: short | short
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColPoint * | CColPoint
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined1 | undefined1
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CColModel * | CColModel
 * TYPE: CVector * | CVector
 * TYPE: CPtrList * | CPtrList
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: byte | byte
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Vehicle.cpp:4301
   DWARF DIE: 11c7591
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool BladeColSectorList(CVehicle * this, CPtrList * list, CColModel *
   TestColModel, CMatrix * mat, int16 nAxis, float fImpactMult) */

bool __thiscall
CVehicle::BladeColSectorList
          (CVehicle *this,CPtrList *list,CColModel *TestColModel,CMatrix *mat,int16 nAxis,
          float fImpactMult)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CPed *this_00;
  CEntityInfo CVar4;
  byte bVar5;
  undefined1 uVar6;
  bool bVar7;
  bool8 bVar8;
  int32 iVar9;
  CColModel *colModelB;
  CVector *pCVar10;
  CMatrix *pCVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  short sVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  CMatrix *pCVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  CColPoint *colPoint;
  CPtrNode *pCVar20;
  float fVar21;
  undefined4 in_register_00005004;
  undefined8 uVar22;
  undefined8 uVar23;
  float fVar24;
  float fVar25;
  float unaff_s14;
  CVector CVar26;
  CVector vecForce;
  CVector vecOffset;
  CVector local_150;
  CVector local_140;
  undefined1[8] local_130 [8];
  float local_128;
  CPedDamageResponse CStack_f0;
  undefined1[8] local_e0 [8];
  float local_d8;
  CVector2D local_c8;
  CVector local_c0;
  RwV3d local_b0;
  
                    /* Unresolved local var: int32 nNoOfCollisions@[???]
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CVector vecRotorTurnSpeed@[???]
                       Unresolved local var: CVector vecHubPos@[???]
                       Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: CColPoint TempColPoint@[???]
                       Unresolved local var: CVector vecAxis@[???] */
  uVar22 = CONCAT44(in_register_00005004,fImpactMult);
  pCVar20 = list->m_pHead;
  local_b0.x = 0.0;
  local_b0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_b0.z = 0.0;
  switch(nAxis) {
  case 1:
    local_b0.x = 0.2;
    local_b0.y = 0.0;
    unaff_s14 = mat->xx;
    uVar22._0_4_ = mat->yx;
    uVar22._4_4_ = mat->zx;
    break;
  case 2:
    local_b0.x = 0.0;
    local_b0.y = 0.2;
    unaff_s14 = mat->xy;
    uVar22._0_4_ = mat->yy;
    uVar22._4_4_ = mat->zy;
    break;
  case 3:
    local_b0.z = 0.2;
    unaff_s14 = mat->xz;
    uVar22._0_4_ = mat->yz;
    uVar22._4_4_ = mat->zz;
    break;
  case -0xffff0003:
    local_b0.z = -0.2;
                    /* Begin: inline CVector operator-(CVector * v) */
    fVar21 = mat->xz;
    uVar23._0_4_ = mat->yz;
    uVar23._4_4_ = mat->zz;
    goto LAB_007aba4c;
  case -0xffff0002:
    local_b0.x = 0.0;
    local_b0.y = -0.2;
                    /* Begin: inline CVector operator-(CVector * v) */
    fVar21 = mat->xy;
    uVar23._0_4_ = mat->yy;
    uVar23._4_4_ = mat->zy;
    goto LAB_007aba4c;
  case -0xffff0001:
    local_b0.x = -0.2;
    local_b0.y = 0.0;
                    /* Begin: inline CVector operator-(CVector * v) */
    fVar21 = mat->xx;
    uVar23._0_4_ = mat->yx;
    uVar23._4_4_ = mat->zx;
LAB_007aba4c:
    unaff_s14 = -fVar21;
    uVar22 = CONCAT44(-(float)((ulong)uVar23 >> 0x20),-(float)uVar23);
  }
  CVar26 = Multiply3x3(mat,(CVector *)&local_b0);
  local_b0.z = CVar26.super_RwV3d.z;
  local_b0._0_8_ = CVar26.super_RwV3d._0_8_;
  uVar12 = (TestColModel->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.x;
  uVar13 = (TestColModel->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.y;
  local_c0.super_RwV3d.z =
       (TestColModel->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.z;
  local_c0.super_RwV3d.x = (RwReal)uVar12;
  local_c0.super_RwV3d.y = (RwReal)uVar13;
  CVar26 = operator*(mat,&local_c0);
  local_c0.super_RwV3d.z = CVar26.super_RwV3d.z;
  local_c0.super_RwV3d.y = CVar26.super_RwV3d.y;
  local_c0.super_RwV3d.x = CVar26.super_RwV3d.x;
  if (pCVar20 != (CPtrNode *)0x0) {
    fVar21 = (float)((ulong)uVar22 >> 0x20);
    do {
      while( true ) {
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: CEntity * pEntity8@[???] */
        this_00 = pCVar20->m_pVoid;
        pCVar20 = pCVar20->m_pNext;
                    /* Begin: inline uint16 GetCurrentScanCode(void) */
        if (((this_00 != (CPed *)this) &&
            (((ulong)(this_00->super_CPhysical).super_CEntity.m_nFlags & 1) != 0)) &&
           ((this_00->super_CPhysical).super_CEntity.m_nScanCode != CWorld::ms_nCurrentScanCode))
        break;
joined_r0x007ac1d4:
        if (pCVar20 == (CPtrNode *)0x0) {
          return false;
        }
      }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
      CVar4 = (this_00->super_CPhysical).super_CEntity.m_info;
      (this_00->super_CPhysical).super_CEntity.m_nScanCode = CWorld::ms_nCurrentScanCode;
      if (((byte)CVar4 & 7) == 3) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        colModelB = CPedModelInfo::AnimatePedColModelSkinned
                              ((CPedModelInfo *)
                               CModelInfo::ms_modelInfoPtrs
                               [(this_00->super_CPhysical).super_CEntity.m_nModelIndex],
                               (RpClump *)(this_00->super_CPhysical).super_CEntity.m_pRwObject);
      }
      else {
        colModelB = CEntity::GetColModel((CEntity *)this_00);
      }
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
      if (((byte)(this_00->super_CPhysical).super_CEntity.m_info & 7) != 4) {
        if (colModelB != (CColModel *)0x0) goto LAB_007abc14;
        goto joined_r0x007ac1d4;
      }
      if ((colModelB == (CColModel *)0x0) ||
         (*(char *)&(this_00->m_PedAudioEntity).super_CAEAudioEntity.m_pGameEntity == '\x03'))
      goto joined_r0x007ac1d4;
LAB_007abc14:
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar11 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar11 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix((CPlaceable *)this_00);
        CSimpleTransform::UpdateMatrix
                  (&(this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,
                   (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
        pCVar11 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      }
      iVar9 = CCollision::ProcessColModels
                        (mat,TestColModel,pCVar11,colModelB,CWorld::m_aTempColPts,(CColPoint *)0x0,
                         (float *)0x0,false);
      if (iVar9 < 1) goto joined_r0x007ac1d4;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
      if (((byte)(this_00->super_CPhysical).super_CEntity.m_info & 7) == 3) {
                    /* Begin: lexical_block_5_9 - Disjoint
                       Unresolved local var: CVector2D vec2DPedDist@[???]
                       Unresolved local var: int32 dir@[???]
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???]
                       Unresolved local var: CEventDamage event@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar11 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar17 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar3 = &(this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar11 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar11->tx;
        }
        pCVar2 = pCVar3;
        if (pCVar17 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar17->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_c8.x = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
        local_c8.y = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline void Normalise(CVector2D * this)
                       Unresolved local var: float MagSqr@[???]
                       Begin: inline float MagnitudeSqr(CVector2D * this) */
        fVar24 = local_c8.y * local_c8.y + local_c8.x * local_c8.x;
        if (fVar24 <= 0.0) {
          local_c8.x = 1.0;
        }
        else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
          fVar24 = 1.0 / SQRT(fVar24);
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
          local_c8.x = local_c8.x * fVar24;
          local_c8.y = local_c8.y * fVar24;
        }
        iVar9 = CPed::GetLocalDirection(this_00,&local_c8);
        if ((this_00->super_CPhysical).m_pAttachToEntity == (CEntity *)0x0) {
          *(ulong *)&this_00->m_nPedFlags = *(ulong *)&this_00->m_nPedFlags & 0xfffffffffffffffe;
          CVar26.super_RwV3d.x = local_c8.x * -5.0;
          CVar26.super_RwV3d.y = local_c8.y * -5.0;
          CVar26.super_RwV3d.z = 5.0;
          CPhysical::ApplyMoveForce(&this_00->super_CPhysical,CVar26);
        }
        CPedDamageResponseCalculator::CPedDamageResponseCalculator
                  ((CPedDamageResponseCalculator *)local_e0,(CEntity *)this,1000.0,
                   WEAPONTYPE_RUNOVERBYCAR,PED_SPHERE_CHEST,false);
        CEventDamage::CEventDamage
                  ((CEventDamage *)local_130,(CEntity *)this,CTimer::m_snTimeInMilliseconds,
                   WEAPONTYPE_RUNOVERBYCAR,PED_SPHERE_CHEST,(uint8)iVar9,false,false);
        bVar7 = CEventDamage::AffectsPed((CEventDamage *)local_130,this_00);
        if (bVar7) {
          CPedDamageResponseCalculator::ComputeDamageResponse
                    ((CPedDamageResponseCalculator *)local_e0,this_00,&CStack_f0,true);
        }
        else {
          CStack_f0.m_bDamageCalculated = true;
        }
        CEventGroup::Add(&this_00->m_pPedIntelligence->m_eventGroup,(CEvent *)local_130,false);
        bVar8 = CLocalisation::Blood();
        if (bVar8 != '\0') {
          local_140.super_RwV3d.z = 0.01;
          local_140.super_RwV3d.x = local_c8.x * 0.01;
          local_140.super_RwV3d.y = local_c8.y * 0.01;
          pCVar11 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          if (pCVar11 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar11->tx;
          }
          uVar16 = (pCVar3->m_translate).super_RwV3d.x;
          uVar19 = (pCVar3->m_translate).super_RwV3d.y;
          local_150.super_RwV3d.y = (float)uVar19 + local_c8.y * 0.35;
          local_150.super_RwV3d.x = (float)uVar16 + local_c8.x * 0.35;
          local_150.super_RwV3d.z = (pCVar3->m_translate).super_RwV3d.z + 0.6;
          bVar7 = CEntity::GetIsOnScreen((CEntity *)this_00);
          if (bVar7) {
            Fx_c::AddBlood(&g_fx,&local_150,&local_140,0x10,
                           (this_00->super_CPhysical).m_lightingFromCollision);
          }
        }
        CEventDamage::~CEventDamage((CEventDamage *)local_130);
        CPedDamageResponseCalculator::~CPedDamageResponseCalculator
                  ((CPedDamageResponseCalculator *)local_e0);
        goto joined_r0x007ac1d4;
      }
      if ((this_00->super_CPhysical).super_CEntity.m_nModelIndex == 0x159) goto joined_r0x007ac1d4;
                    /* Begin: lexical_block_5_11
                       Unresolved local var: float fUnwantedVertOffset@[???]
                       Unresolved local var: float fUnwantedHorizOffset@[???]
                       Unresolved local var: float fImpulseMag@[???]
                       Unresolved local var: bool8 bPlayCollisionSound@[???]
                       Unresolved local var: CVector vecRotorTipVel@[???]
                       Unresolved local var: CVector vecRotorColPos@[???]
                       Unresolved local var: float fOrigElasticity@[???] */
      local_150.super_RwV3d._0_8_ = local_150.super_RwV3d._0_8_ & 0xffffffff00000000;
      fVar24 = (this->super_CPhysical).m_fElasticity;
      bVar7 = false;
      sVar14 = 0;
      (this->super_CPhysical).m_fElasticity = 1.0;
      do {
                    /* Begin: lexical_block_5_11_0
                       Unresolved local var: int16 i@[???]
                       Begin: lexical_block_5_11_0_0
                       Unresolved local var: CVector sparkDir@[???]
                       Unresolved local var: float sparkSpeed@[???]
                       Unresolved local var: CVector vecMoveSpeed@[???] */
        colPoint = CWorld::m_aTempColPts + sVar14;
        uVar15 = (colPoint->m_vecPosition).super_RwV3d.x;
        uVar18 = (colPoint->m_vecPosition).super_RwV3d.y;
        local_d8 = CWorld::m_aTempColPts[sVar14].m_vecPosition.super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar25 = (float)uVar22 * ((float)uVar18 - local_c0.super_RwV3d.y) +
                 ((float)uVar15 - local_c0.super_RwV3d.x) * unaff_s14 +
                 fVar21 * (local_d8 - local_c0.super_RwV3d.z);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        if ((ABS(fVar25) <= ROTOR_SEMI_THICKNESS + ROTOR_SEMI_THICKNESS) ||
           (local_e0._0_4_ = uVar15, local_e0._4_4_ = uVar18,
           ABS(fVar25) <=
           ABS(CWorld::m_aTempColPts[sVar14].m_vecNormal.super_RwV3d.y *
               ((float)uVar18 - local_c0.super_RwV3d.y) +
               CWorld::m_aTempColPts[sVar14].m_vecNormal.super_RwV3d.x *
               ((float)uVar15 - local_c0.super_RwV3d.x) +
               CWorld::m_aTempColPts[sVar14].m_vecNormal.super_RwV3d.z *
               (local_d8 - local_c0.super_RwV3d.z)) * 0.3)) {
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
          local_e0._4_4_ = (float)uVar18 - fVar25 * (float)uVar22;
          local_e0._0_4_ = (float)uVar15 - fVar25 * unaff_s14;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          local_d8 = local_d8 - fVar25 * fVar21;
          local_130._0_4_ = (float)local_e0._0_4_ - local_c0.super_RwV3d.x;
          local_130._4_4_ = (float)local_e0._4_4_ - local_c0.super_RwV3d.y;
          local_128 = local_d8 - local_c0.super_RwV3d.z;
          CVar26 = CrossProduct((CVector *)&local_b0,(CVector *)local_130);
          local_128 = CVar26.super_RwV3d.z;
          local_130._4_4_ = CVar26.super_RwV3d.y;
          local_130._0_4_ = CVar26.super_RwV3d.x;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          local_140.super_RwV3d.x =
               (float)local_130._0_4_ + (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
          local_140.super_RwV3d.y =
               (float)local_130._4_4_ + (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
          local_140.super_RwV3d.z = local_128 + (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z
          ;
          fVar25 = CVector::NormaliseAndMag(&local_140);
          Fx_c::AddSparks(&g_fx,(CVector *)local_e0,&local_140,fVar25 * 15.0,0x10,
                          (CVector)ZEXT412(0),'\x01',0.2,1.0);
          if (this->m_baseVehicleType == 0) {
                    /* Begin: lexical_block_5_11_0_0_9
                       Unresolved local var: CAutomobile * pCar@[???] */
            fVar25 = *(float *)(this[1].m_VehicleAudioEntity.m_EngineSounds + 8);
            if (fVar25 <= 0.15) {
              if ((0.075 <= fVar25) || (fVar25 <= 0.0)) goto LAB_007abebc;
              fVar25 = -fVar25;
            }
            else {
              CPhysical::ApplySoftCollision
                        (&this->super_CPhysical,(CEntity *)this_00,colPoint,(float *)&local_150);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
              vecOffset.super_RwV3d.x = (float)local_e0._0_4_ - local_c0.super_RwV3d.x;
              vecOffset.super_RwV3d.y = (float)local_e0._4_4_ - local_c0.super_RwV3d.y;
              fVar25 = (this->super_CPhysical).m_fTurnMass * -0.0005;
              vecForce.super_RwV3d.x = (float)local_130._0_4_ * fVar25;
              vecForce.super_RwV3d.y = fVar25 * (float)local_130._4_4_;
              vecForce.super_RwV3d.z = fVar25 * local_128;
              vecOffset.super_RwV3d.z = local_d8 - local_c0.super_RwV3d.z;
              CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce,vecOffset);
              fVar25 = 0.15;
            }
            *(float *)(this[1].m_VehicleAudioEntity.m_EngineSounds + 8) = fVar25;
          }
LAB_007abebc:
          fVar25 = ((this->super_CPhysical).m_fMass * 100.0) / 3000.0;
          if (fVar25 <= local_150.super_RwV3d.x) {
            fVar25 = local_150.super_RwV3d.x;
          }
          CPhysical::SetDamagedPieceRecord
                    (&this->super_CPhysical,fVar25 * fImpactMult,(CEntity *)this_00,colPoint,1.0);
          bVar7 = true;
        }
        sVar14 = sVar14 + 1;
      } while (sVar14 < iVar9);
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (((bVar7) && (((byte)(this_00->super_CPhysical).super_CEntity.m_info & 7) != 3)) &&
         ((ROTOR_LAST_COL_TIME < CTimer::m_snTimeInMilliseconds ||
          (CTimer::m_snTimeInMilliseconds < ROTOR_LAST_COL_TIME - 2000)))) {
                    /* Begin: inline int32 GetStatus(CEntity * this) */
        bVar5 = (byte)(this->super_CPhysical).super_CEntity.m_info >> 3;
        if (bVar5 != 8) {
          if (bVar5 != 0) goto LAB_007abff8;
          pCVar10 = CCamera::GetGameCamPosition(&TheCamera);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          local_e0._0_4_ = (float)local_e0._0_4_ - (pCVar10->super_RwV3d).x;
          local_e0._4_4_ = (float)local_e0._4_4_ - (pCVar10->super_RwV3d).y;
          local_d8 = local_d8 - (pCVar10->super_RwV3d).z;
          CVector::Normalise((CVector *)local_e0);
          pCVar10 = CCamera::GetGameCamPosition(&TheCamera);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          local_e0._0_4_ = (pCVar10->super_RwV3d).x + (float)local_e0._0_4_ * 4.0;
          local_e0._4_4_ = (pCVar10->super_RwV3d).y + (float)local_e0._4_4_ * 4.0;
          local_d8 = (pCVar10->super_RwV3d).z + local_d8 * 4.0;
        }
        CAudioEngine::ReportCollision
                  (&AudioEngine,(CEntity *)this,(CEntity *)this_00,'@','?',(CVector *)local_e0,
                   (CVector *)0x0,0.15,1.0,'\0','\0');
LAB_007abff8:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        uVar6 = e843419_028d_00004ed8_6f78();
        return (bool)uVar6;
      }
      (this->super_CPhysical).m_fElasticity = fVar24;
    } while (pCVar20 != (CPtrNode *)0x0);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ab998` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1 | `0x7ab9c8` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035b, 8)` | Load value from memory address |
| 2 | `0x7ab9c8` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7ab9e8` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 4 | `0x7ab9e8` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x7ab9e8` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x7ab9ec` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x7aba04` | **BRANCHIND** | `` | `(register, 0x4020, 2)` | Indirect (computed) branch; target from register/memory |
| 8 | `0x7aba10` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| 9 | `0x7aba14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x7aba14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7aba18` | **PTRSUB** | `(unique, 0x10000d2b, 8)` | `(register, 0x4018, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7aba18` | **PTRSUB** | `(unique, 0x10000d33, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7aba18` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 14 | `0x7aba18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d2b, 8)` | Load value from memory address |
| 15 | `0x7aba18` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d33, 8)` | Load value from memory address |
| 16 | `0x7aba1c` | **BRANCH** | `` | `(ram, 0x7aba4c, 1)` | Unconditional jump to target address |
| 17 | `0x7aba28` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 18 | `0x7aba28` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x7aba28` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| 20 | `0x7aba2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x7aba2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7aba30` | **PTRSUB** | `(unique, 0x10000d3b, 8)` | `(register, 0x4018, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7aba30` | **PTRSUB** | `(unique, 0x10000d43, 8)` | `(register, 0x4018, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7aba30` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 25 | `0x7aba30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d3b, 8)` | Load value from memory address |
| 26 | `0x7aba30` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d43, 8)` | Load value from memory address |
| 27 | `0x7aba34` | **BRANCH** | `` | `(ram, 0x7aba4c, 1)` | Unconditional jump to target address |
| 28 | `0x7aba40` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 29 | `0x7aba40` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| 30 | `0x7aba40` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x7aba44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000383, 8)` | Load value from memory address |
| 32 | `0x7aba44` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7aba48` | **PTRSUB** | `(unique, 0x10000d4b, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7aba48` | **PTRSUB** | `(unique, 0x10000d53, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7aba48` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 36 | `0x7aba48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d4b, 8)` | Load value from memory address |
| 37 | `0x7aba48` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d53, 8)` | Load value from memory address |
| 38 | `0x7aba4c` | **FLOAT_NEG** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 39 | `0x7aba4c` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7aba4c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7aba50` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 44 | `0x7aba50` | **FLOAT_NEG** | `(register, 0x5004, 4)` | `(register, 0x5024, 4)` | Floating-point negation (unary minus) |
| 45 | `0x7aba50` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 46 | `0x7aba50` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x7aba50` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000d5b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x7aba50` | **INT_RIGHT** | `(unique, 0x10000d5b, 8)` | `(unique, 0x10000e8f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x7aba50` | **CAST** | `(unique, 0x10000e8f, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 50 | `0x7aba54` | **BRANCH** | `` | `(ram, 0x7aba9c, 1)` | Unconditional jump to target address |
| 51 | `0x7aba60` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 52 | `0x7aba60` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 53 | `0x7aba60` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x7aba64` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000393, 8)` | Load value from memory address |
| 55 | `0x7aba64` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7aba68` | **PTRSUB** | `(unique, 0x10000d63, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7aba68` | **PTRSUB** | `(unique, 0x10000d6b, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7aba68` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 59 | `0x7aba68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d63, 8)` | Load value from memory address |
| 60 | `0x7aba68` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d6b, 8)` | Load value from memory address |
| 61 | `0x7aba6c` | **BRANCH** | `` | `(ram, 0x7aba9c, 1)` | Unconditional jump to target address |
| 62 | `0x7aba78` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 63 | `0x7aba78` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x7aba78` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 65 | `0x7aba7c` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x7aba7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7aba80` | **PTRSUB** | `(unique, 0x10000d73, 8)` | `(register, 0x4018, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7aba80` | **PTRSUB** | `(unique, 0x10000d7b, 8)` | `(register, 0x4018, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7aba80` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 70 | `0x7aba80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d73, 8)` | Load value from memory address |
| 71 | `0x7aba80` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d7b, 8)` | Load value from memory address |
| 72 | `0x7aba84` | **BRANCH** | `` | `(ram, 0x7aba9c, 1)` | Unconditional jump to target address |
| 73 | `0x7aba90` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 74 | `0x7aba94` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x7aba94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7aba98` | **PTRSUB** | `(unique, 0x10000d83, 8)` | `(register, 0x4018, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7aba98` | **PTRSUB** | `(unique, 0x10000d8b, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7aba98` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 79 | `0x7aba98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d83, 8)` | Load value from memory address |
| 80 | `0x7aba98` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d8b, 8)` | Load value from memory address |
| 81 | `0x7aba9c` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7aba9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7aba9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7aba9c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7aba9c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7abaa8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4018, 8), (unique, 0x10000e97, 8)` | Direct function call |
| 87 | `0x7abaa8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x7abaa8` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7abaa8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7abaa8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7abaa8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7abaa8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7abaa8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7abaa8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7abaa8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7abaa8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7abaa8` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7abaa8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7abaa8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7abaa8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7abaa8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7abaa8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7abaa8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7abaa8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7abaa8` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7abaa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7abaa8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7abaa8` | **CAST** | `(unique, 0x10000e97, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 109 | `0x7abaac` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x7abab4` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7abab4` | **PTRSUB** | `(unique, 0x10000d93, 8)` | `(unique, 0x100003cb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7abab4` | **PTRSUB** | `(unique, 0x10000d9b, 8)` | `(unique, 0x10000d93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7abab4` | **PTRSUB** | `(unique, 0x10000da3, 8)` | `(unique, 0x10000d9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7abab4` | **PTRSUB** | `(unique, 0x10000dab, 8)` | `(unique, 0x10000da3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7abab4` | **PTRSUB** | `(unique, 0x10000db3, 8)` | `(unique, 0x100003cb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7abab4` | **PTRSUB** | `(unique, 0x10000dbb, 8)` | `(unique, 0x10000db3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7abab4` | **PTRSUB** | `(unique, 0x10000dc3, 8)` | `(unique, 0x10000dbb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7abab4` | **PTRSUB** | `(unique, 0x10000dcb, 8)` | `(unique, 0x10000dc3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7abab4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dab, 8)` | Load value from memory address |
| 120 | `0x7abab4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dcb, 8)` | Load value from memory address |
| 121 | `0x7abab8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7abac4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x7abac4` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7abac4` | **PTRSUB** | `(unique, 0x1000083e, 8)` | `(unique, 0x100003eb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7abac4` | **PTRSUB** | `(unique, 0x10000ae3, 8)` | `(unique, 0x1000083e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7abac4` | **PTRSUB** | `(unique, 0x10000cbb, 8)` | `(unique, 0x10000ae3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7abac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cbb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7abacc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4018, 8), (register, 0x4008, 8)` | Direct function call |
| 129 | `0x7abacc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x7abacc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 131 | `0x7abacc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x7abacc` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7abacc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7abacc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7abacc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7abacc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7abacc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7abacc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7abacc` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7abacc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7abacc` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7abacc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7abacc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7abacc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7abacc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7abacc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7abacc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000e87, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7abacc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000e8b, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7abacc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7abacc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7abacc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7abacc` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7abacc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7abacc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7abacc` | **COPY** | `(unique, 0x10000e87, 4)` | `(unique, 0x10000e9f, 4)` | Direct copy/assignment of a value |
| 156 | `0x7abacc` | **COPY** | `(unique, 0x10000e8b, 4)` | `(unique, 0x10000ea3, 4)` | Direct copy/assignment of a value |
| 157 | `0x7abacc` | **CAST** | `(unique, 0x10000e9f, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 158 | `0x7abacc` | **CAST** | `(unique, 0x10000ea3, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 159 | `0x7abadc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 160 | `0x7abadc` | **CBRANCH** | `` | `(ram, 0x7ac1d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 161 | `0x7abae8` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7abae8` | **PTRSUB** | `(unique, 0x1000084e, 8)` | `(unique, 0x100003fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7abae8` | **PTRSUB** | `(unique, 0x10000af3, 8)` | `(unique, 0x1000084e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7abae8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000af3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7abb34` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3e19999a, 4)` | Direct copy/assignment of a value |
| 166 | `0x7abb64` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000dd3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x7abb64` | **INT_RIGHT** | `(unique, 0x10000dd3, 8)` | `(unique, 0x10000ea7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 168 | `0x7abb64` | **CAST** | `(unique, 0x10000ea7, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 169 | `0x7abb78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7abb84` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000413, 8)` | Load value from memory address |
| 171 | `0x7abb84` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 172 | `0x7abb84` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7abb84` | **MULTIEQUAL** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (unique, 0x10000c5c, 4), (ram, 0xdb32f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7abb84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (unique, 0x10000c60, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7abb84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (unique, 0x10000c68, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7abb84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (unique, 0x10000c6c, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7abb84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (unique, 0x10000c70, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7abb84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (unique, 0x10000c74, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7abb84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (unique, 0x10000c78, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7abb84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (unique, 0x10000c7c, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7abb84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (unique, 0x10000c80, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7abb84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (unique, 0x10000c84, 1), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7abb84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (unique, 0x10000c85, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7abb84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x10000c89, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7abb84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0x10000c8d, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x7abb84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (unique, 0x10000c91, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x7abb84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (unique, 0x10000c95, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7abb84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (unique, 0x10000c99, 4), (stack, 0xfffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7abb84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (unique, 0x10000c9d, 4), (stack, 0xfffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7abb84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (unique, 0x10000ca1, 4), (stack, 0xfffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x7abb84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (unique, 0x10000ca5, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x7abb84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000cad, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x7abb84` | **MULTIEQUAL** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (unique, 0x10000cb1, 4), (ram, 0x98dd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x7abb84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000cb5, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x7abb84` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000cb9, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x7abb84` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7abb84` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7abb88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (unique, 0x10000eaf, 8)` | Integer inequality comparison (!=) |
| 199 | `0x7abb88` | **CAST** | `(unique, 0x10000eaf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 200 | `0x7abb8c` | **CBRANCH** | `` | `(ram, 0x7abbb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x7abb90` | **LOAD** | `(unique, 0x10000ddb, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 202 | `0x7abb90` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7abb90` | **PTRSUB** | `(unique, 0x1000085e, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7abb90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000085e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7abb94` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000267, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 206 | `0x7abb94` | **CBRANCH** | `` | `(ram, 0x7abbb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 207 | `0x7abb94` | **INT_AND** | `(unique, 0x10000267, 1)` | `(unique, 0x10000eb7, 8), (const, 0x1, 8)` | Bitwise AND |
| 208 | `0x7abb94` | **CAST** | `(unique, 0x10000eb7, 8)` | `(unique, 0x10000ddb, 8)` | Type cast without changing bit representation |
| 209 | `0x7abb9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 210 | `0x7abb9c` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7abb9c` | **PTRSUB** | `(unique, 0x1000086e, 8)` | `(unique, 0x10000433, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7abb9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000086e, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7abba8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 214 | `0x7abbac` | **CBRANCH** | `` | `(ram, 0x7abbb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 215 | `0x7abbb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 216 | `0x7abbb8` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7abbb8` | **PTRSUB** | `(unique, 0x1000087e, 8)` | `(unique, 0x10000443, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7abbb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000087e, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7abbbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 220 | `0x7abbbc` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7abbbc` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7abbbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7abbbc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7abbbc` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7abbbc` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(unique, 0x10000453, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7abbbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000088e, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7abbc0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000ebf, 1), (const, 0x7, 1)` | Bitwise AND |
| 228 | `0x7abbc0` | **CAST** | `(unique, 0x10000ebf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 229 | `0x7abbc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 230 | `0x7abbc8` | **CBRANCH** | `` | `(ram, 0x7abbe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x7abbd0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 232 | `0x7abbd0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 233 | `0x7abbd0` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7abbd0` | **PTRSUB** | `(unique, 0x1000089e, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7abbd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000089e, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7abbd8` | **LOAD** | `(unique, 0x10000ec8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x7abbd8` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7abbd8` | **PTRSUB** | `(unique, 0x100008ae, 8)` | `(unique, 0x10000473, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7abbd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008ae, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7abbd8` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000ec8, 8)` | Type cast without changing bit representation |
| 241 | `0x7abbdc` | **LOAD** | `(unique, 0x10000ed0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 242 | `0x7abbdc` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7abbdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002eb, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x7abbdc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ed0, 8)` | Type cast without changing bit representation |
| 245 | `0x7abbe0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e310, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 246 | `0x7abbe0` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7abbe0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7abbe0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7abbe0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7abbe0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7abbe0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7abbe0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7abbe0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7abbe0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7abbe0` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7abbe0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7abbe0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7abbe0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7abbe0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7abbe0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7abbe0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7abbe0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7abbe0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7abbe0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7abbe0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7abbe0` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7abbe0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7abbe0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7abbe4` | **BRANCH** | `` | `(ram, 0x7abbf0, 1)` | Unconditional jump to target address |
| 270 | `0x7abbec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000ec0, 8)` | Direct function call |
| 271 | `0x7abbec` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7abbec` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7abbec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7abbec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7abbec` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7abbec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7abbec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7abbec` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7abbec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7abbec` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7abbec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7abbec` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7abbec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7abbec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7abbec` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7abbec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7abbec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7abbec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7abbec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7abbec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7abbec` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7abbec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7abbec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7abbec` | **CAST** | `(unique, 0x10000ec0, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 295 | `0x7abbf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 296 | `0x7abbf0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7abbf0` | **MULTIEQUAL** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (ram, 0xdb32f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x7abbf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x7abbf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x7abbf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x7abbf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x7abbf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x7abbf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x7abbf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7abbf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x7abbf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (stack, 0xffffffffffffff1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x7abbf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x7abbf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x7abbf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x7abbf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x7abbf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x7abbf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x7abbf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x7abbf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x7abbf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x7abbf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x7abbf0` | **MULTIEQUAL** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (ram, 0x98dd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x7abbf0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x7abbf0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x7abbf0` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x7abbf0` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(unique, 0x1000048b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x7abbf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008be, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7abbf8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000ed8, 1), (const, 0x7, 1)` | Bitwise AND |
| 324 | `0x7abbf8` | **CAST** | `(unique, 0x10000ed8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 325 | `0x7abbfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 326 | `0x7abc00` | **CBRANCH** | `` | `(ram, 0x7abcdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 327 | `0x7abc04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 328 | `0x7abc04` | **CBRANCH** | `` | `(ram, 0x7abbb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 329 | `0x7abc08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ed9, 8)` | Load value from memory address |
| 330 | `0x7abc08` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0x48400, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7abc08` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(unique, 0x1000049b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7abc08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7abc08` | **CAST** | `(unique, 0x10000ed9, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 334 | `0x7abc0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 335 | `0x7abc10` | **CBRANCH** | `` | `(ram, 0x7abbb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 336 | `0x7abc14` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 337 | `0x7abc14` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7abc14` | **PTRSUB** | `(unique, 0x100008de, 8)` | `(unique, 0x100004ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x7abc14` | **PTRSUB** | `(unique, 0x10000b43, 8)` | `(unique, 0x100008de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7abc14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b43, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7abc18` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 342 | `0x7abc18` | **CBRANCH** | `` | `(ram, 0x7abc34, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 343 | `0x7abc20` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000ee1, 8)` | Direct function call |
| 344 | `0x7abc20` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7abc20` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7abc20` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7abc20` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7abc20` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7abc20` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7abc20` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7abc20` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7abc20` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7abc20` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7abc20` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7abc20` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7abc20` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7abc20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7abc20` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7abc20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7abc20` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7abc20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7abc20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7abc20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7abc20` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7abc20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7abc20` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7abc20` | **CAST** | `(unique, 0x10000ee1, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 368 | `0x7abc24` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 369 | `0x7abc24` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x7abc24` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(unique, 0x100004bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x7abc24` | **PTRSUB** | `(unique, 0x10000b53, 8)` | `(unique, 0x100008ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x7abc24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b53, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7abc28` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x7abc28` | **PTRSUB** | `(unique, 0x100008fe, 8)` | `(unique, 0x100004cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x7abc28` | **PTRSUB** | `(unique, 0x10000b63, 8)` | `(unique, 0x100008fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x7abc28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b63, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7abc2c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 378 | `0x7abc2c` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7abc2c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7abc2c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7abc2c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7abc2c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7abc2c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7abc2c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7abc2c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7abc2c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7abc2c` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7abc2c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7abc2c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7abc2c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7abc2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7abc2c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7abc2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7abc2c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7abc2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7abc2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7abc2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7abc2c` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7abc2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7abc2c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7abc30` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 402 | `0x7abc30` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x7abc30` | **PTRSUB** | `(unique, 0x1000090e, 8)` | `(unique, 0x100004db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x7abc30` | **PTRSUB** | `(unique, 0x10000b73, 8)` | `(unique, 0x1000090e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x7abc30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b73, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7abc34` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x7abc34` | **MULTIEQUAL** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (ram, 0xdb32f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x7abc34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x7abc34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x7abc34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x7abc34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x7abc34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x7abc34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x7abc34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x7abc34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x7abc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (stack, 0xffffffffffffff1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x7abc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x7abc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x7abc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x7abc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x7abc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x7abc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x7abc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x7abc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x7abc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x7abc34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x7abc34` | **MULTIEQUAL** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (ram, 0x98dd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x7abc34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x7abc34` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x7abc50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f9d0, 8), (register, 0x4018, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 431 | `0x7abc50` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7abc50` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7abc50` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7abc50` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7abc50` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7abc50` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7abc50` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7abc50` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7abc50` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7abc50` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7abc50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7abc50` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7abc50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7abc50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7abc50` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7abc50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7abc50` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7abc50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7abc50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7abc50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7abc50` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7abc50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7abc50` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7abc50` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(const, 0x0, 8), (const, 0xd18354, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7abc60` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 456 | `0x7abc60` | **CBRANCH** | `` | `(ram, 0x7abbb0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 457 | `0x7abc64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 458 | `0x7abc64` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7abc64` | **PTRSUB** | `(unique, 0x1000091e, 8)` | `(unique, 0x100004eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7abc64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000091e, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x7abc68` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000ee9, 1), (const, 0x7, 1)` | Bitwise AND |
| 462 | `0x7abc68` | **CAST** | `(unique, 0x10000ee9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 463 | `0x7abc6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 464 | `0x7abc70` | **CBRANCH** | `` | `(ram, 0x7abce4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 465 | `0x7abc74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 466 | `0x7abc74` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x7abc74` | **PTRSUB** | `(unique, 0x1000092e, 8)` | `(unique, 0x100004fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x7abc74` | **PTRSUB** | `(unique, 0x10000b8b, 8)` | `(unique, 0x1000092e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x7abc74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b8b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x7abc78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 471 | `0x7abc78` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x7abc78` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(unique, 0x1000050b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x7abc78` | **PTRSUB** | `(unique, 0x10000b9b, 8)` | `(unique, 0x1000093e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x7abc78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b9b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x7abc84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x7abc88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 477 | `0x7abc8c` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x7abc8c` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(unique, 0x10000523, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x7abc8c` | **PTRSUB** | `(unique, 0x10000bab, 8)` | `(unique, 0x1000094e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x7abc8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000bab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x7abc90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x7abc94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 483 | `0x7abc94` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e63, 8), (unique, 0x10000e6b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x7abc94` | **COPY** | `(unique, 0x10000e63, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 485 | `0x7abc94` | **COPY** | `(unique, 0x10000e6b, 8)` | `(unique, 0x10000eea, 8)` | Direct copy/assignment of a value |
| 486 | `0x7abc94` | **CAST** | `(unique, 0x10000eea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 487 | `0x7abc98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 488 | `0x7abc9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 489 | `0x7abc9c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e53, 8), (unique, 0x10000e5b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x7abc9c` | **COPY** | `(unique, 0x10000e53, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 491 | `0x7abc9c` | **COPY** | `(unique, 0x10000e5b, 8)` | `(unique, 0x10000ef2, 8)` | Direct copy/assignment of a value |
| 492 | `0x7abc9c` | **CAST** | `(unique, 0x10000ef2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 493 | `0x7abca0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bbb, 8)` | Load value from memory address |
| 494 | `0x7abca0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 495 | `0x7abca0` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x7abca0` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x7abca0` | **PTRSUB** | `(unique, 0x1000095e, 8)` | `(unique, 0x1000053b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x7abca0` | **PTRSUB** | `(unique, 0x10000966, 8)` | `(unique, 0x10000543, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x7abca0` | **PTRSUB** | `(unique, 0x10000bbb, 8)` | `(unique, 0x1000095e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x7abca0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000966, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x7abca4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bcb, 8)` | Load value from memory address |
| 502 | `0x7abca4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 503 | `0x7abca4` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x7abca4` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x7abca4` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(unique, 0x10000553, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x7abca4` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(unique, 0x1000055b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x7abca4` | **PTRSUB** | `(unique, 0x10000bcb, 8)` | `(unique, 0x10000976, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x7abca4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000097e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x7abca8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 510 | `0x7abcac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 511 | `0x7abcb0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 512 | `0x7abcb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 513 | `0x7abcb4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 514 | `0x7abcc0` | **CBRANCH** | `` | `(ram, 0x7ac044, 1), (unique, 0x1000026a, 1)` | Conditional branch based on boolean condition |
| 515 | `0x7abcc0` | **FLOAT_LESSEQUAL** | `(unique, 0x1000026a, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 516 | `0x7abcc4` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 517 | `0x7abcc8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 518 | `0x7abccc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 519 | `0x7abcd0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 520 | `0x7abcd8` | **BRANCH** | `` | `(ram, 0x7ac04c, 1)` | Unconditional jump to target address |
| 521 | `0x7abcdc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 522 | `0x7abcdc` | **CBRANCH** | `` | `(ram, 0x7abc14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 523 | `0x7abce4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 524 | `0x7abce4` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x7abce4` | **PTRSUB** | `(unique, 0x1000098e, 8)` | `(unique, 0x1000056b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x7abce4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000098e, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x7abce8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x159, 2)` | Integer equality comparison (==) |
| 528 | `0x7abcec` | **CBRANCH** | `` | `(ram, 0x7abbb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 529 | `0x7abcf4` | **INT_AND** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 530 | `0x7abcf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 531 | `0x7abcf8` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x7abcf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000057b, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x7abcfc` | **COPY** | `(unique, 0x10000236, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 534 | `0x7abd00` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 535 | `0x7abd0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 536 | `0x7abd0c` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7abd0c` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7abd0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7abd0c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7abd0c` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x7abd0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000058b, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x7abd10` | **MULTIEQUAL** | `(unique, 0x10000235, 1)` | `(unique, 0x10000236, 1), (unique, 0x10000232, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x7abd10` | **MULTIEQUAL** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (ram, 0xdb32f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x7abd10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x7abd10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x7abd10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x7abd10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x7abd10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x7abd10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x7abd10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x7abd10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x7abd10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (stack, 0xffffffffffffff1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x7abd10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x7abd10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x7abd10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x7abd10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x7abd10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x7abd10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x7abd10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x7abd10` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x7abd10` | **MULTIEQUAL** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (ram, 0x98dd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x7abd10` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x7abd10` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x7abd10` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 565 | `0x7abd10` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 566 | `0x7abd10` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 567 | `0x7abd10` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 568 | `0x7abd10` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 569 | `0x7abd14` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(const, 0x0, 8), (const, 0xd18354, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x7abd14` | **PTRADD** | `(register, 0x40c0, 8)` | `(unique, 0x10000313, 8), (register, 0x40a0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x7abd18` | **PTRSUB** | `(unique, 0x10000de3, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x7abd18` | **PTRSUB** | `(unique, 0x10000deb, 8)` | `(unique, 0x10000de3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x7abd18` | **PTRSUB** | `(unique, 0x10000df3, 8)` | `(unique, 0x10000deb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x7abd18` | **PTRSUB** | `(unique, 0x10000dfb, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x7abd18` | **PTRSUB** | `(unique, 0x10000e03, 8)` | `(unique, 0x10000dfb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x7abd18` | **PTRSUB** | `(unique, 0x10000e0b, 8)` | `(unique, 0x10000e03, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x7abd18` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000df3, 8)` | Load value from memory address |
| 578 | `0x7abd18` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e0b, 8)` | Load value from memory address |
| 579 | `0x7abd1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 580 | `0x7abd1c` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(const, 0x0, 8), (const, 0xd18354, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x7abd1c` | **PTRADD** | `(unique, 0x100007d3, 8)` | `(unique, 0x1000031b, 8), (register, 0x40a0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x7abd1c` | **PTRSUB** | `(unique, 0x100007db, 8)` | `(unique, 0x100007d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x7abd1c` | **PTRSUB** | `(unique, 0x100009b6, 8)` | `(unique, 0x100007db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x7abd1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x7abd3c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x10000f72, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point subtraction |
| 586 | `0x7abd3c` | **FLOAT_SUB** | `(register, 0x50c4, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 587 | `0x7abd3c` | **CAST** | `(unique, 0x10000f72, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 588 | `0x7abd40` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x10000f76, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point subtraction |
| 589 | `0x7abd40` | **CAST** | `(unique, 0x10000f76, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 590 | `0x7abd44` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5260, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 591 | `0x7abd44` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x50c4, 4)` | Floating-point multiplication |
| 592 | `0x7abd44` | **SUBPIECE** | `(register, 0x5260, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 593 | `0x7abd48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 594 | `0x7abd48` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 595 | `0x7abd50` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5064, 4)` | Floating-point addition |
| 596 | `0x7abd54` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 597 | `0x7abd58` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(ram, 0x98dd30, 4), (ram, 0x98dd30, 4)` | Floating-point addition |
| 598 | `0x7abd60` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 599 | `0x7abd60` | **CBRANCH** | `` | `(ram, 0x7abd8c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 600 | `0x7abd68` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000beb, 8)` | Load value from memory address |
| 601 | `0x7abd68` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 602 | `0x7abd68` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(const, 0x0, 8), (const, 0xd18354, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x7abd68` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(const, 0x0, 8), (const, 0xd18354, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x7abd68` | **PTRADD** | `(unique, 0x100007eb, 8)` | `(unique, 0x1000032b, 8), (register, 0x40a0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x7abd68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007eb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x7abd68` | **PTRADD** | `(unique, 0x100007fb, 8)` | `(unique, 0x1000033b, 8), (register, 0x40a0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 607 | `0x7abd68` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(unique, 0x100007fb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x7abd68` | **PTRSUB** | `(unique, 0x100009c6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x7abd68` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(unique, 0x10000803, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x7abd68` | **PTRSUB** | `(unique, 0x10000beb, 8)` | `(unique, 0x100009c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x7abd68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x7abd6c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 613 | `0x7abd6c` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(const, 0x0, 8), (const, 0xd18354, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x7abd6c` | **PTRADD** | `(unique, 0x10000813, 8)` | `(unique, 0x1000034b, 8), (register, 0x40a0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x7abd6c` | **PTRSUB** | `(unique, 0x1000081b, 8)` | `(unique, 0x10000813, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x7abd6c` | **PTRSUB** | `(unique, 0x100009de, 8)` | `(unique, 0x1000081b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x7abd6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x7abd70` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 619 | `0x7abd74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 620 | `0x7abd74` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 621 | `0x7abd78` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5240, 4), (register, 0x50c4, 4)` | Floating-point multiplication |
| 622 | `0x7abd78` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 623 | `0x7abd7c` | **FLOAT_ABS** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4)` | Floating-point absolute value |
| 624 | `0x7abd80` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 625 | `0x7abd88` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 626 | `0x7abd88` | **CBRANCH** | `` | `(ram, 0x7abef8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 627 | `0x7abd88` | **COPY** | `(unique, 0x10000e7f, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 628 | `0x7abd88` | **COPY** | `(unique, 0x10000e83, 4)` | `(register, 0x404c, 4)` | Direct copy/assignment of a value |
| 629 | `0x7abd8c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 630 | `0x7abd8c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x10000f7a, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 631 | `0x7abd8c` | **CAST** | `(unique, 0x10000f7a, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 632 | `0x7abd94` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 633 | `0x7abd94` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x10000f7e, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 634 | `0x7abd94` | **CAST** | `(unique, 0x10000f7e, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 635 | `0x7abd9c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 636 | `0x7abd9c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x48f00, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 637 | `0x7abda0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000f82, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point subtraction |
| 638 | `0x7abda0` | **CAST** | `(unique, 0x10000f82, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 639 | `0x7abda4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000f86, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point subtraction |
| 640 | `0x7abda4` | **CAST** | `(unique, 0x10000f86, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 641 | `0x7abdac` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 642 | `0x7abdb0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x7abdb4` | **PTRSUB** | `(unique, 0x10000f8a, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x7abdb4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f8a, 8)` | Type cast without changing bit representation |
| 645 | `0x7abdc4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10000f92, 8), (unique, 0x23700, 8)` | Direct function call |
| 646 | `0x7abdc4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 647 | `0x7abdc4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 648 | `0x7abdc4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 649 | `0x7abdc4` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7abdc4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7abdc4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7abdc4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7abdc4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7abdc4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7abdc4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x5000, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7abdc4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(register, 0x5020, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7abdc4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x5040, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7abdc4` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7abdc4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5080, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7abdc4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x50a0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7abdc4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7abdc4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7abdc4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7abdc4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7abdc4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7abdc4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7abdc4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7abdc4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7abdc4` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7abdc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7abdc4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7abdc4` | **CAST** | `(unique, 0x10000f92, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 673 | `0x7abdd0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ee, 8)` | Load value from memory address |
| 674 | `0x7abdd0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 675 | `0x7abdd0` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x7abdd0` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x7abdd0` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x7abdd0` | **PTRSUB** | `(unique, 0x100009ee, 8)` | `(unique, 0x100005eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x7abdd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005db, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x7abdd0` | **PTRSUB** | `(unique, 0x100009fe, 8)` | `(unique, 0x100005f3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x7abdd0` | **PTRSUB** | `(unique, 0x10000c03, 8)` | `(unique, 0x100009fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x7abdd0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c03, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x7abdd4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 684 | `0x7abdd4` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x7abdd4` | **PTRSUB** | `(unique, 0x10000a0e, 8)` | `(unique, 0x10000603, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x7abdd4` | **PTRSUB** | `(unique, 0x10000c13, 8)` | `(unique, 0x10000a0e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x7abdd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c13, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x7abdd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x7abddc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000f9a, 4), (register, 0x5060, 4)` | Floating-point addition |
| 690 | `0x7abddc` | **CAST** | `(unique, 0x10000f9a, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 691 | `0x7abde0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000f9e, 4), (register, 0x5080, 4)` | Floating-point addition |
| 692 | `0x7abde0` | **CAST** | `(unique, 0x10000f9e, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 693 | `0x7abde4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 694 | `0x7abdf0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3280f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 695 | `0x7abdf0` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7abdf0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7abdf0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7abdf0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x5000, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7abdf0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x5020, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7abdf0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x5040, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7abdf0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x5000, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7abdf0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(register, 0x5020, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7abdf0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x5040, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7abdf0` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7abdf0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7abdf0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7abdf0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7abdf0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7abdf0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7abdf0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7abdf0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7abdf0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7abdf0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7abdf0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7abdf0` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7abdf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7abdf0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7abe00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 719 | `0x7abe04` | **PTRSUB** | `(unique, 0x10000fa2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x7abe04` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000fa2, 8)` | Type cast without changing bit representation |
| 721 | `0x7abe08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x7abe28` | **CALL** | `` | `(ram, 0x32ae50, 8), (unique, 0x100002db, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 723 | `0x7abe28` | **INT_ZEXT** | `(VARIABLE, 0x40, 12)` | `(const, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 724 | `0x7abe28` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7abe28` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7abe28` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7abe28` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7abe28` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7abe28` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7abe28` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7abe28` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7abe28` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7abe28` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7abe28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7abe28` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7abe28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7abe28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7abe28` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7abe28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7abe28` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7abe28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7abe28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7abe28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7abe28` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7abe28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7abe28` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7abe28` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x7abe28` | **CAST** | `(unique, 0x10000faa, 12)` | `(VARIABLE, 0x40, 12)` | Type cast without changing bit representation |
| 749 | `0x7abe2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 750 | `0x7abe2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x7abe30` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 752 | `0x7abe30` | **CBRANCH** | `` | `(ram, 0x7abebc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 753 | `0x7abe34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fb6, 8)` | Load value from memory address |
| 754 | `0x7abe34` | **PTRADD** | `(unique, 0x10000633, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 755 | `0x7abe34` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x10000633, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x7abe34` | **PTRSUB** | `(unique, 0x10000a1e, 8)` | `(unique, 0x1000063b, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x7abe34` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a1e, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 758 | `0x7abe34` | **CAST** | `(unique, 0x10000fb6, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 759 | `0x7abe3c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3e19999a, 4)` | Floating-point less-than-or-equal |
| 760 | `0x7abe3c` | **CBRANCH** | `` | `(ram, 0x7abea0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 761 | `0x7abe40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x7abe50` | **CALL** | `` | `(ram, 0x32e8b0, 8), (unique, 0x10000fbe, 8), (unique, 0x10000fc6, 8),...` | Direct function call |
| 763 | `0x7abe50` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7abe50` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7abe50` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7abe50` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7abe50` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7abe50` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7abe50` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7abe50` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7abe50` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7abe50` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7abe50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7abe50` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7abe50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7abe50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7abe50` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7abe50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7abe50` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7abe50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7abe50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7abe50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7abe50` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7abe50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7abe50` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7abe50` | **PTRSUB** | `(unique, 0x10000fbe, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 787 | `0x7abe50` | **CAST** | `(unique, 0x10000fc6, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 788 | `0x7abe50` | **CAST** | `(unique, 0x10000fce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 789 | `0x7abe5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 790 | `0x7abe5c` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x7abe5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000653, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x7abe68` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x10000fd6, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point subtraction |
| 793 | `0x7abe68` | **CAST** | `(unique, 0x10000fd6, 4)` | `(stack, 0xffffffffffffff20, 4)` | Type cast without changing bit representation |
| 794 | `0x7abe6c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x10000fda, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point subtraction |
| 795 | `0x7abe6c` | **CAST** | `(unique, 0x10000fda, 4)` | `(stack, 0xffffffffffffff24, 4)` | Type cast without changing bit representation |
| 796 | `0x7abe80` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (const, 0xba03126f, 4)` | Floating-point multiplication |
| 797 | `0x7abe84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000fde, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 798 | `0x7abe84` | **CAST** | `(unique, 0x10000fde, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Type cast without changing bit representation |
| 799 | `0x7abe88` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (unique, 0x10000fe2, 4)` | Floating-point multiplication |
| 800 | `0x7abe88` | **CAST** | `(unique, 0x10000fe2, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Type cast without changing bit representation |
| 801 | `0x7abe8c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (stack, 0xfffffffffffffed8, 4)` | Floating-point multiplication |
| 802 | `0x7abe90` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point subtraction |
| 803 | `0x7abe94` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10000fe6, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 804 | `0x7abe94` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 805 | `0x7abe94` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 806 | `0x7abe94` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 807 | `0x7abe94` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 808 | `0x7abe94` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7abe94` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7abe94` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7abe94` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7abe94` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7abe94` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7abe94` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7abe94` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7abe94` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7abe94` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7abe94` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7abe94` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7abe94` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7abe94` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7abe94` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7abe94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7abe94` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7abe94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7abe94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7abe94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7abe94` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7abe94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7abe94` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7abe94` | **PTRSUB** | `(unique, 0x10000fe6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 832 | `0x7abe9c` | **BRANCH** | `` | `(ram, 0x7abeb8, 1)` | Unconditional jump to target address |
| 833 | `0x7abe9c` | **COPY** | `(unique, 0x10000e73, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 834 | `0x7abea4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d99999a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 835 | `0x7abea8` | **CBRANCH** | `` | `(ram, 0x7abebc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 836 | `0x7abeb0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 837 | `0x7abeb0` | **CBRANCH** | `` | `(ram, 0x7abebc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 838 | `0x7abeb4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 839 | `0x7abeb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fee, 8), (register, 0x5000, 4)` | Store value to memory address |
| 840 | `0x7abeb8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000e73, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x7abeb8` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7abeb8` | **MULTIEQUAL** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (ram, 0xdb32f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x7abeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x7abeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x7abeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x7abeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x7abeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x7abeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x7abeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x7abeb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x7abeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (stack, 0xffffffffffffff1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x7abeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x7abeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x7abeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x7abeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x7abeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x7abeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x7abeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x7abeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x7abeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x7abeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x7abeb8` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7abeb8` | **MULTIEQUAL** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (ram, 0x98dd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x7abeb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7abeb8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x7abeb8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7abeb8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x7abeb8` | **PTRADD** | `(unique, 0x10000663, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 869 | `0x7abeb8` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0x10000663, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x7abeb8` | **PTRSUB** | `(unique, 0x10000a36, 8)` | `(unique, 0x1000066b, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x7abeb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a36, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 872 | `0x7abeb8` | **CAST** | `(unique, 0x10000fee, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 873 | `0x7abebc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 874 | `0x7abebc` | **MULTIEQUAL** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (ram, 0xdb32f4, 4), (ram, 0xdb32f4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x7abebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x7abebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x7abebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x7abebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x7abebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x7abebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x7abebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x7abebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x7abebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (stack, 0xffffffffffffff1a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x7abebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x7abebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x7abebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x7abebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x7abebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x7abebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x7abebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x7abebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x7abebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x7abebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x7abebc` | **MULTIEQUAL** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (ram, 0x98dd30, 4), (ram, 0x98dd30, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x7abebc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x7abebc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x7abebc` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x7abebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000067b, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x7abec8` | **SUBPIECE** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 900 | `0x7abecc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 901 | `0x7abed4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point division |
| 902 | `0x7abed8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffeb0, 4)` | Floating-point less-than-or-equal |
| 903 | `0x7abed8` | **CBRANCH** | `` | `(ram, 0x7abedc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 904 | `0x7abed8` | **COPY** | `(unique, 0x10000e77, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 905 | `0x7abed8` | **COPY** | `(unique, 0x10000e7b, 4)` | `(stack, 0xfffffffffffffeb0, 4)` | Direct copy/assignment of a value |
| 906 | `0x7abedc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 907 | `0x7abedc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000e77, 4), (unique, 0x10000e7b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x7abeec` | **CALL** | `` | `(ram, 0x325870, 8), (unique, 0x10000ff6, 8), (register, 0x5000, 4), (...` | Direct function call |
| 909 | `0x7abeec` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7abeec` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7abeec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7abeec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7abeec` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7abeec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7abeec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7abeec` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7abeec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7abeec` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7abeec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7abeec` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7abeec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7abeec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7abeec` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7abeec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7abeec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7abeec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7abeec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7abeec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7abeec` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7abeec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7abeec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7abeec` | **PTRSUB** | `(unique, 0x10000ff6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 933 | `0x7abeec` | **CAST** | `(unique, 0x10000ffe, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 934 | `0x7abef4` | **COPY** | `(unique, 0x10000234, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 935 | `0x7abef8` | **MULTIEQUAL** | `(unique, 0x10000232, 1)` | `(unique, 0x10000235, 1), (unique, 0x10000234, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x7abef8` | **MULTIEQUAL** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (ram, 0xdb32f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x7abef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x7abef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x7abef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x7abef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x7abef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x7abef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x7abef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x7abef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x7abef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (stack, 0xffffffffffffff1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x7abef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000e7f, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x7abef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000e83, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x7abef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x7abef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x7abef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x7abef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x7abef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x7abef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x7abef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x7abef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x7abef8` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Integer addition |
| 957 | `0x7abef8` | **MULTIEQUAL** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (ram, 0x98dd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x7abef8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x7abef8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x7abefc` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(unique, 0x22f00, 2)` | Sign-extend integer to a larger bit-width |
| 961 | `0x7abf00` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x9f00, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 962 | `0x7abf00` | **CBRANCH** | `` | `(ram, 0x7abd10, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 963 | `0x7abf08` | **CBRANCH** | `` | `(ram, 0x7ac030, 1), (unique, 0x10000232, 1)` | Conditional branch based on boolean condition |
| 964 | `0x7abf0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 965 | `0x7abf0c` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x7abf0c` | **PTRSUB** | `(unique, 0x10000a4e, 8)` | `(unique, 0x1000068b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x7abf0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a4e, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x7abf10` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001006, 1), (const, 0x7, 1)` | Bitwise AND |
| 969 | `0x7abf10` | **CAST** | `(unique, 0x10001006, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 970 | `0x7abf14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 971 | `0x7abf18` | **CBRANCH** | `` | `(ram, 0x7ac030, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 972 | `0x7abf34` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(ram, 0xdb32f4, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 973 | `0x7abf34` | **CBRANCH** | `` | `(ram, 0x7abf44, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 974 | `0x7abf38` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xdb32f4, 4), (const, 0x7d0, 4)` | Integer subtraction |
| 975 | `0x7abf3c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc558, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 976 | `0x7abf40` | **CBRANCH** | `` | `(ram, 0x7ac030, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 977 | `0x7abf44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 978 | `0x7abf44` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x7abf44` | **PTRSUB** | `(unique, 0x10000a5e, 8)` | `(unique, 0x1000069b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x7abf44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a5e, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x7abf48` | **INT_RIGHT** | `(unique, 0x10000268, 1)` | `(unique, 0x10001007, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 982 | `0x7abf48` | **CAST** | `(unique, 0x10001007, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 983 | `0x7abf4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000268, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 984 | `0x7abf50` | **CBRANCH** | `` | `(ram, 0x7abfc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 985 | `0x7abf54` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000268, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 986 | `0x7abf54` | **CBRANCH** | `` | `(ram, 0x7abff8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 987 | `0x7abf64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c270, 8), (unique, 0x100002fb, 8)` | Direct function call |
| 988 | `0x7abf64` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7abf64` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7abf64` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x7abf64` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7abf64` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x7abf64` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x7abf64` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x7abf64` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x7abf64` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x7abf64` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7abf64` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x7abf64` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7abf64` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7abf64` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7abf64` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7abf64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7abf64` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x7abf64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7abf64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x7abf64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x7abf64` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x7abf64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x7abf64` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x7abf64` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x7abf6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a6e, 8)` | Load value from memory address |
| 1013 | `0x7abf6c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1014 | `0x7abf6c` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x7abf6c` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x7abf6c` | **PTRSUB** | `(unique, 0x10000a6e, 8)` | `(unique, 0x100006ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x7abf6c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x7abf74` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1019 | `0x7abf74` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x7abf74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x7abf78` | **PTRSUB** | `(unique, 0x10001008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x7abf78` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001008, 8)` | Type cast without changing bit representation |
| 1023 | `0x7abf7c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10001010, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1024 | `0x7abf7c` | **CAST** | `(unique, 0x10001010, 4)` | `(stack, 0xffffffffffffff20, 4)` | Type cast without changing bit representation |
| 1025 | `0x7abf80` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10001014, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1026 | `0x7abf80` | **CAST** | `(unique, 0x10001014, 4)` | `(stack, 0xffffffffffffff24, 4)` | Type cast without changing bit representation |
| 1027 | `0x7abf84` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1028 | `0x7abf90` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1029 | `0x7abf90` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7abf90` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7abf90` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7abf90` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7abf90` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7abf90` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7abf90` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7abf90` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7abf90` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7abf90` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7abf90` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7abf90` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x7abf90` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x7abf90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7abf90` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7abf90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7abf90` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x7abf90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x7abf90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x7abf90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x7abf90` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7abf90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x7abf90` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7abf98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c270, 8), (unique, 0x10000303, 8)` | Direct function call |
| 1053 | `0x7abf98` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x7abf98` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7abf98` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x7abf98` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x7abf98` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x7abf98` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x7abf98` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x7abf98` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x7abf98` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x7abf98` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x7abf98` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x7abf98` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x7abf98` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x7abf98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x7abf98` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x7abf98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x7abf98` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x7abf98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7abf98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7abf98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7abf98` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7abf98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7abf98` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7abf98` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x7abfa4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a86, 8)` | Load value from memory address |
| 1078 | `0x7abfa4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1079 | `0x7abfa4` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x7abfa4` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x7abfa4` | **PTRSUB** | `(unique, 0x10000a86, 8)` | `(unique, 0x100006db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x7abfa4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x7abfa8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1084 | `0x7abfa8` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x7abfa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x7abfb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10001018, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 1087 | `0x7abfb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1088 | `0x7abfb0` | **CAST** | `(unique, 0x10001018, 4)` | `(stack, 0xffffffffffffff20, 4)` | Type cast without changing bit representation |
| 1089 | `0x7abfb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000101c, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 1090 | `0x7abfb4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1091 | `0x7abfb4` | **CAST** | `(unique, 0x1000101c, 4)` | `(stack, 0xffffffffffffff24, 4)` | Type cast without changing bit representation |
| 1092 | `0x7abfb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 1093 | `0x7abfb8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1094 | `0x7abfc4` | **MULTIEQUAL** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (ram, 0xdb32f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x7abfc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x7abfc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x7abfc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x7abfc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x7abfc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x7abfc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x7abfc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x7abfc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x7abfc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (stack, 0xffffffffffffff1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x7abfc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x7abfc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x7abfc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x7abfc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x7abfc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x7abfc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x7abfc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x7abfc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x7abfc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x7abfc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x7abfc4` | **MULTIEQUAL** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (ram, 0x98dd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x7abfc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x7abfc4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x7abfd8` | **PTRSUB** | `(unique, 0x10001020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x7abfd8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001020, 8)` | Type cast without changing bit representation |
| 1119 | `0x7abff4` | **CALL** | `` | `(ram, 0x3234a0, 8), (unique, 0x100002f3, 8), (unique, 0x10001028, 8),...` | Direct function call |
| 1120 | `0x7abff4` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x7abff4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x7abff4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x7abff4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x7abff4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x7abff4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x7abff4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x7abff4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x7abff4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x7abff4` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x7abff4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x7abff4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x7abff4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x7abff4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x7abff4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x7abff4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x7abff4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x7abff4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x7abff4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x7abff4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x7abff4` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x7abff4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x7abff4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x7abff4` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x7abff4` | **CAST** | `(unique, 0x10001028, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1145 | `0x7abff4` | **CAST** | `(unique, 0x10001030, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1146 | `0x7abff8` | **MULTIEQUAL** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (ram, 0xdb32f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x7abff8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x7abff8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x7abff8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x7abff8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x7abff8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x7abff8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x7abff8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x7abff8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x7abff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (stack, 0xffffffffffffff1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x7abff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x7abff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x7abff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x7abff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x7abff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x7abff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x7abff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x7abff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x7abff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x7abff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x7abff8` | **MULTIEQUAL** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (ram, 0x98dd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x7abff8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x7abff8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x7ac000` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7b5f28, 8)` | Direct function call |
| 1170 | `0x7ac000` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1171 | `0x7ac000` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10001038, 1)` | Direct copy/assignment of a value |
| 1172 | `0x7ac000` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x7ac000` | **COPY** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4)` | Direct copy/assignment of a value |
| 1174 | `0x7ac000` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x7ac000` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x7ac000` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x7ac000` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x7ac000` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x7ac000` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x7ac000` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x7ac000` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x7ac000` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x7ac000` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x7ac000` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x7ac000` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x7ac000` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x7ac000` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x7ac000` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x7ac000` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x7ac000` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x7ac000` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x7ac000` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x7ac000` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x7ac000` | **COPY** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4)` | Direct copy/assignment of a value |
| 1195 | `0x7ac000` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x7ac000` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1197 | `0x7ac000` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x7ac000` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1199 | `0x7ac000` | **CAST** | `(unique, 0x10001038, 1)` | `(register, 0x4000, 1)` | Type cast without changing bit representation |
| 1200 | `0x7ac034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1201 | `0x7ac034` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x7ac034` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x7ac034` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x7ac034` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x7ac034` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x7ac034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000070b, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x7ac03c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1208 | `0x7ac03c` | **CBRANCH** | `` | `(ram, 0x7abb84, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1209 | `0x7ac048` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1210 | `0x7ac04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x7ac04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x7ac04c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x7ac054` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d810, 8), (unique, 0x48400, 8), (register, 0x4008, 8)` | Direct function call |
| 1214 | `0x7ac054` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x7ac054` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x7ac054` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x7ac054` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x7ac054` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x7ac054` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x7ac054` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x7ac054` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x7ac054` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x7ac054` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x7ac054` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x7ac054` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x7ac054` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x7ac054` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x7ac054` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x7ac054` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x7ac054` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x7ac054` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x7ac054` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x7ac054` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x7ac054` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x7ac054` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x7ac054` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x7ac058` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1238 | `0x7ac058` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x7ac058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000723, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x7ac060` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1241 | `0x7ac060` | **CBRANCH** | `` | `(ram, 0x7ac090, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1242 | `0x7ac064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x48400, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x7ac068` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000efa, 8)` | Load value from memory address |
| 1244 | `0x7ac068` | **CAST** | `(unique, 0x10000efa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1245 | `0x7ac074` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 1246 | `0x7ac078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f02, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1247 | `0x7ac078` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x7ac078` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x7ac078` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x7ac078` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x7ac078` | **CAST** | `(unique, 0x10000f02, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1252 | `0x7ac080` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc0a00000, 4)` | Floating-point multiplication |
| 1253 | `0x7ac084` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xc0a00000, 4)` | Floating-point multiplication |
| 1254 | `0x7ac08c` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000f0a, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1255 | `0x7ac08c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1256 | `0x7ac08c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1257 | `0x7ac08c` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x7ac08c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x7ac08c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x7ac08c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x7ac08c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x7ac08c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x7ac08c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x7ac08c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x7ac08c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x7ac08c` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x7ac08c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x7ac08c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x7ac08c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x7ac08c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x7ac08c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x7ac08c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x7ac08c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x7ac08c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x7ac08c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x7ac08c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x7ac08c` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x7ac08c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x7ac08c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x7ac08c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 1281 | `0x7ac08c` | **PTRSUB** | `(unique, 0x10000f0a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1282 | `0x7ac090` | **MULTIEQUAL** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (ram, 0xdb32f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x7ac090` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x7ac090` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x7ac090` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x7ac090` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x7ac090` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x7ac090` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x7ac090` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x7ac090` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x7ac090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (stack, 0xffffffffffffff1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x7ac090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x7ac090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x7ac090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x7ac090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x7ac090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x7ac090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x7ac090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x7ac090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x7ac090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x7ac090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x7ac090` | **MULTIEQUAL** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (ram, 0x98dd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x7ac090` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x7ac090` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x7ac094` | **PTRSUB** | `(unique, 0x10000f12, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x7ac094` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f12, 8)` | Type cast without changing bit representation |
| 1307 | `0x7ac0a8` | **CALL** | `` | `(ram, 0x330c00, 8), (unique, 0x23700, 8), (unique, 0x10000f1a, 8), (c...` | Direct function call |
| 1308 | `0x7ac0a8` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x7ac0a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x7ac0a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x7ac0a8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x7ac0a8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x7ac0a8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x7ac0a8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x7ac0a8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x7ac0a8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x7ac0a8` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x7ac0a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x7ac0a8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x7ac0a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x7ac0a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x7ac0a8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x7ac0a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x7ac0a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x7ac0a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x7ac0a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x7ac0a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x7ac0a8` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x7ac0a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x7ac0a8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x7ac0a8` | **CAST** | `(unique, 0x10000f1a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1332 | `0x7ac0b4` | **PTRSUB** | `(unique, 0x10000f22, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1333 | `0x7ac0b4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f22, 8)` | Type cast without changing bit representation |
| 1334 | `0x7ac0d4` | **CALL** | `` | `(ram, 0x328480, 8), (unique, 0x23700, 8), (unique, 0x10000f2a, 8), (r...` | Direct function call |
| 1335 | `0x7ac0d4` | **SUBPIECE** | `(register, 0x4028, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1336 | `0x7ac0d4` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x7ac0d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7ac0d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7ac0d4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7ac0d4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7ac0d4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x7ac0d4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x7ac0d4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x7ac0d4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x7ac0d4` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x7ac0d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x7ac0d4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x7ac0d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x7ac0d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x7ac0d4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x7ac0d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x7ac0d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7ac0d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7ac0d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x7ac0d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x7ac0d4` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x7ac0d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x7ac0d4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x7ac0d4` | **CAST** | `(unique, 0x10000f2a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1360 | `0x7ac0d8` | **PTRSUB** | `(unique, 0x10000f32, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x7ac0d8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f32, 8)` | Type cast without changing bit representation |
| 1362 | `0x7ac0e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b660, 8), (unique, 0x23700, 8), (unique, 0x48400, 8)` | Direct function call |
| 1363 | `0x7ac0e0` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x7ac0e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x7ac0e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x7ac0e0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x7ac0e0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x7ac0e0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x7ac0e0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x7ac0e0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x7ac0e0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x7ac0e0` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x7ac0e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x7ac0e0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x7ac0e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x7ac0e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x7ac0e0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x7ac0e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x7ac0e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x7ac0e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x7ac0e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x7ac0e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x7ac0e0` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x7ac0e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x7ac0e0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x7ac0e4` | **CBRANCH** | `` | `(ram, 0x7ac100, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1387 | `0x7ac0ec` | **PTRSUB** | `(unique, 0x10000f3a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x7ac0ec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f3a, 8)` | Type cast without changing bit representation |
| 1389 | `0x7ac0f8` | **CALL** | `` | `(ram, 0x31b5f0, 8), (unique, 0x23700, 8), (unique, 0x48400, 8), (uniq...` | Direct function call |
| 1390 | `0x7ac0f8` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x7ac0f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x7ac0f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x7ac0f8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x7ac0f8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x7ac0f8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x7ac0f8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x7ac0f8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x7ac0f8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x7ac0f8` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x7ac0f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x7ac0f8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x7ac0f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x7ac0f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x7ac0f8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x7ac0f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x7ac0f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x7ac0f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x7ac0f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x7ac0f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x7ac0f8` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x7ac0f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x7ac0f8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x7ac0fc` | **BRANCH** | `` | `(ram, 0x7ac108, 1)` | Unconditional jump to target address |
| 1414 | `0x7ac104` | **COPY** | `(stack, 0xffffffffffffff1a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1415 | `0x7ac108` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1416 | `0x7ac108` | **MULTIEQUAL** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (ram, 0xdb32f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x7ac108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x7ac108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x7ac108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x7ac108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x7ac108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x7ac108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x7ac108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x7ac108` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x7ac108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (stack, 0xffffffffffffff1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x7ac108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x7ac108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x7ac108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x7ac108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x7ac108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x7ac108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x7ac108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x7ac108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x7ac108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x7ac108` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x7ac108` | **MULTIEQUAL** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (ram, 0x98dd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x7ac108` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x7ac108` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x7ac108` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x7ac10c` | **PTRSUB** | `(unique, 0x10000f42, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x7ac10c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f42, 8)` | Type cast without changing bit representation |
| 1442 | `0x7ac114` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x7ac118` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1444 | `0x7ac118` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x7ac118` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x7ac118` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x7ac118` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x7ac118` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x7ac118` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x7ac118` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x7ac118` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x7ac118` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x7ac118` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x7ac118` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x7ac118` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x7ac118` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x7ac118` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x7ac118` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x7ac118` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x7ac118` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x7ac118` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x7ac118` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x7ac118` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x7ac118` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x7ac118` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x7ac118` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x7ac11c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1f0, 8)` | Direct function call |
| 1468 | `0x7ac11c` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x7ac11c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x7ac11c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x7ac11c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x7ac11c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x7ac11c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x7ac11c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x7ac11c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x7ac11c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x7ac11c` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x7ac11c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x7ac11c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x7ac11c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x7ac11c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x7ac11c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x7ac11c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x7ac11c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x7ac11c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x7ac11c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x7ac11c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x7ac11c` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x7ac11c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x7ac11c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x7ac124` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1492 | `0x7ac124` | **CBRANCH** | `` | `(ram, 0x7ac1c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1493 | `0x7ac138` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| 1494 | `0x7ac13c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 1495 | `0x7ac144` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 1496 | `0x7ac14c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1497 | `0x7ac14c` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1498 | `0x7ac14c` | **PTRSUB** | `(unique, 0x10000aae, 8)` | `(unique, 0x10000773, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x7ac14c` | **PTRSUB** | `(unique, 0x10000c43, 8)` | `(unique, 0x10000aae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1500 | `0x7ac14c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c43, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1501 | `0x7ac158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x7ac15c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1503 | `0x7ac160` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1504 | `0x7ac160` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e43, 8), (unique, 0x10000e4b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x7ac160` | **COPY** | `(unique, 0x10000e43, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1506 | `0x7ac160` | **COPY** | `(unique, 0x10000e4b, 8)` | `(unique, 0x10000f4a, 8)` | Direct copy/assignment of a value |
| 1507 | `0x7ac160` | **CAST** | `(unique, 0x10000f4a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1508 | `0x7ac164` | **PTRSUB** | `(unique, 0x10000e13, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1509 | `0x7ac164` | **PTRSUB** | `(unique, 0x10000e1b, 8)` | `(unique, 0x10000e13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x7ac164` | **PTRSUB** | `(unique, 0x10000e23, 8)` | `(unique, 0x10000e1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x7ac164` | **PTRSUB** | `(unique, 0x10000e2b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x7ac164` | **PTRSUB** | `(unique, 0x10000e33, 8)` | `(unique, 0x10000e2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1513 | `0x7ac164` | **PTRSUB** | `(unique, 0x10000e3b, 8)` | `(unique, 0x10000e33, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1514 | `0x7ac164` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e23, 8)` | Load value from memory address |
| 1515 | `0x7ac164` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e3b, 8)` | Load value from memory address |
| 1516 | `0x7ac170` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1517 | `0x7ac170` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1518 | `0x7ac170` | **PTRSUB** | `(unique, 0x10000ac6, 8)` | `(unique, 0x10000793, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x7ac170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ac6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x7ac174` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 1521 | `0x7ac174` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000f52, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1522 | `0x7ac174` | **CAST** | `(unique, 0x10000f52, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 1523 | `0x7ac184` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 1524 | `0x7ac184` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000f56, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1525 | `0x7ac184` | **CAST** | `(unique, 0x10000f56, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 1526 | `0x7ac188` | **PIECE** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb0, 4)` | Concatenate two values into a larger one |
| 1527 | `0x7ac188` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1528 | `0x7ac188` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1529 | `0x7ac194` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| 1530 | `0x7ac19c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x10000f5a, 8)` | Direct function call |
| 1531 | `0x7ac19c` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x7ac19c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x7ac19c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(register, 0x5000, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x7ac19c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x5040, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x7ac19c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x5040, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x7ac19c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x7ac19c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x7ac19c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x7ac19c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x7ac19c` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x7ac19c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x7ac19c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x7ac19c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x7ac19c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x7ac19c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x7ac19c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x7ac19c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x7ac19c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x7ac19c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x7ac19c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x7ac19c` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x7ac19c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x7ac19c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x7ac19c` | **CAST** | `(unique, 0x10000f5a, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1555 | `0x7ac1a0` | **CBRANCH** | `` | `(ram, 0x7ac1c0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1556 | `0x7ac1a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1557 | `0x7ac1a8` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1558 | `0x7ac1a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007a3, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 1559 | `0x7ac1b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1560 | `0x7ac1b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x7ac1bc` | **CALL** | `` | `(ram, 0x319970, 8), (unique, 0x100002e3, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 1562 | `0x7ac1bc` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x7ac1bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x7ac1bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x7ac1bc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x7ac1bc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x7ac1bc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x7ac1bc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x7ac1bc` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x7ac1bc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x7ac1bc` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x7ac1bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x7ac1bc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x7ac1bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x7ac1bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x7ac1bc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x7ac1bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x7ac1bc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x7ac1bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x7ac1bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x7ac1bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x7ac1bc` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x7ac1bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x7ac1bc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x7ac1bc` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x7ac1c0` | **MULTIEQUAL** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (ram, 0xdb32f4, 4), (ram, 0xdb32f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x7ac1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x7ac1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x7ac1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x7ac1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x7ac1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x7ac1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x7ac1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x7ac1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x7ac1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (stack, 0xffffffffffffff1a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x7ac1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x7ac1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x7ac1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x7ac1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x7ac1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x7ac1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x7ac1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x7ac1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x7ac1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x7ac1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x7ac1c0` | **MULTIEQUAL** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (ram, 0x98dd30, 4), (ram, 0x98dd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x7ac1c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x7ac1c0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x7ac1c0` | **PTRSUB** | `(unique, 0x10000f62, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x7ac1c0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f62, 8)` | Type cast without changing bit representation |
| 1611 | `0x7ac1c4` | **CALL** | `` | `(ram, 0x326790, 8), (unique, 0x23700, 8)` | Direct function call |
| 1612 | `0x7ac1c4` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x7ac1c4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x7ac1c4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x7ac1c4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x7ac1c4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x7ac1c4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x7ac1c4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x7ac1c4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x7ac1c4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x7ac1c4` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x7ac1c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x7ac1c4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x7ac1c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x7ac1c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x7ac1c4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x7ac1c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x7ac1c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x7ac1c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x7ac1c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x7ac1c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x7ac1c4` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x7ac1c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x7ac1c4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x7ac1c8` | **PTRSUB** | `(unique, 0x10000f6a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1636 | `0x7ac1c8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f6a, 8)` | Type cast without changing bit representation |
| 1637 | `0x7ac1cc` | **CALL** | `` | `(ram, 0x3299b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1638 | `0x7ac1cc` | **INDIRECT** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x7ac1cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x7ac1cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x7ac1cc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x7ac1cc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x7ac1cc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x7ac1cc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x7ac1cc` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x7ac1cc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x7ac1cc` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x7ac1cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x7ac1cc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x7ac1cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x7ac1cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x7ac1cc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x7ac1cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x7ac1cc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x7ac1cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x7ac1cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x7ac1cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x7ac1cc` | **INDIRECT** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x7ac1cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x7ac1cc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x7ac1d4` | **INT_EQUAL** | `(unique, 0x10000c5b, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1662 | `0x7ac1d4` | **CBRANCH** | `` | `(ram, 0x7abb84, 1), (unique, 0x10000c5b, 1)` | Conditional branch based on boolean condition |
| 1663 | `0x7ac1d4` | **MULTIEQUAL** | `(unique, 0x10000c5c, 4)` | `(ram, 0xdb32f4, 4), (ram, 0xdb32f4, 4), (ram, 0xdb32f4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x7ac1d4` | **MULTIEQUAL** | `(unique, 0x10000c60, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x7ac1d4` | **MULTIEQUAL** | `(unique, 0x10000c68, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x7ac1d4` | **MULTIEQUAL** | `(unique, 0x10000c6c, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x7ac1d4` | **MULTIEQUAL** | `(unique, 0x10000c70, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x7ac1d4` | **MULTIEQUAL** | `(unique, 0x10000c74, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x7ac1d4` | **MULTIEQUAL** | `(unique, 0x10000c78, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x7ac1d4` | **MULTIEQUAL** | `(unique, 0x10000c7c, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x7ac1d4` | **MULTIEQUAL** | `(unique, 0x10000c80, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x7ac1d4` | **MULTIEQUAL** | `(unique, 0x10000c84, 1)` | `(stack, 0xffffffffffffff1a, 1), (stack, 0xffffffffffffff1a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x7ac1d4` | **MULTIEQUAL** | `(unique, 0x10000c85, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x7ac1d4` | **MULTIEQUAL** | `(unique, 0x10000c89, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x7ac1d4` | **MULTIEQUAL** | `(unique, 0x10000c8d, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x7ac1d4` | **MULTIEQUAL** | `(unique, 0x10000c91, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x7ac1d4` | **MULTIEQUAL** | `(unique, 0x10000c95, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x7ac1d4` | **MULTIEQUAL** | `(unique, 0x10000c99, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x7ac1d4` | **MULTIEQUAL** | `(unique, 0x10000c9d, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x7ac1d4` | **MULTIEQUAL** | `(unique, 0x10000ca1, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x7ac1d4` | **MULTIEQUAL** | `(unique, 0x10000ca5, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x7ac1d4` | **MULTIEQUAL** | `(unique, 0x10000cad, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x7ac1d4` | **MULTIEQUAL** | `(unique, 0x10000cb1, 4)` | `(ram, 0x98dd30, 4), (ram, 0x98dd30, 4), (ram, 0x98dd30, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x7ac1d4` | **MULTIEQUAL** | `(unique, 0x10000cb5, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x7ac1d4` | **MULTIEQUAL** | `(unique, 0x10000cb9, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x7ac1d8` | **MULTIEQUAL** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4), (ram, 0xdb32f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x7ac1d8` | **MULTIEQUAL** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4), (ram, 0x98dd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x7ac1d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x7ac1d8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x7ac208` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1691 | `0x7ac208` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1692 | `0x7ac208` | **COPY** | `(ram, 0xdb32f4, 4)` | `(ram, 0xdb32f4, 4)` | Direct copy/assignment of a value |
| 1693 | `0x7ac208` | **COPY** | `(ram, 0x98dd30, 4)` | `(ram, 0x98dd30, 4)` | Direct copy/assignment of a value |
| 1694 | `0x7ac208` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1695 | `0x7ac208` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1696 | `0x7ac208` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1697 | `0x7ac208` | **COPY** | `(ram, 0xdb32f4, 4)` | `(unique, 0x10000c5c, 4)` | Direct copy/assignment of a value |
| 1698 | `0x7ac208` | **COPY** | `(ram, 0x98dd30, 4)` | `(unique, 0x10000cb1, 4)` | Direct copy/assignment of a value |
| 1699 | `0x7ac208` | **COPY** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000cb5, 4)` | Direct copy/assignment of a value |
| 1700 | `0x7ac208` | **COPY** | `(ram, 0xd18350, 2)` | `(unique, 0x10000cb9, 2)` | Direct copy/assignment of a value |
| 1701 | `0x7ac208` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| FLOAT_ABS | Floating-point absolute value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar25 | (unique, 0x10000e73, 4) | ? | — | 7970 | 11385 | 3415 |
| fVar25 | (unique, 0x10000e77, 4) | ? | — | 8183 | 11386 | 3203 |
| fVar25 | (unique, 0x10000e7b, 4) | ? | — | 8183 | 11387 | 3204 |
| fVar25 | (register, 0x5000, 4) | ? | — | 1334 | 1343 | 9 |
| fVar25 | (register, 0x5000, 4) | ? | — | 1537 | 7970 | 6433 |
| fVar25 | (register, 0x5000, 4) | ? | — | 1903 | 7970 | 6067 |
| fVar25 | (register, 0x5000, 4) | ? | — | 1396 | 8158 | 6762 |
| fVar25 | (register, 0x5000, 4) | ? | — | 1580 | 8183 | 6603 |
| fVar25 | (register, 0x5000, 4) | ? | — | 1563 | 11386 | 9823 |
| fVar25 | (register, 0x5060, 4) | ? | — | 1139 | 1242 | 103 |
| fVar25 | (register, 0x50c0, 4) | ? | — | 1505 | 1520 | 15 |
| vecOffset | (VARIABLE, 0x10, 12) | ? | — | 1531 | 2128 | 597 |
| unaff_s14 | (register, 0x51c0, 4) | ? | — | 1132 | 10722 | 9590 |
| unaff_s14 | (register, 0x51c0, 4) | ? | — | 10722 | 10722 | 0 |
| unaff_s14 | (register, 0x51c0, 4) | ? | — | 1922 | 10722 | 8800 |
| unaff_s14 | (register, 0x51c0, 4) | ? | — | 1940 | 10722 | 8782 |
| unaff_s14 | (register, 0x51c0, 4) | ? | — | 1959 | 10722 | 8763 |
| unaff_s14 | (register, 0x51c0, 4) | ? | — | 1988 | 10722 | 8734 |
| pCVar20 | (unique, 0x48700, 8) | ? | — | 297 | 3733 | 3436 |
| pCVar20 | (register, 0x40c8, 8) | ? | — | 3733 | 10976 | 7243 |
| pCVar20 | (register, 0x40c8, 8) | ? | — | 61 | 3733 | 3672 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1988 | 7932 | 5944 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1978 | 7932 | 5954 |
| fVar21 | (register, 0x5000, 4) | ? | — | 2007 | 7932 | 5925 |
| fVar21 | (register, 0x5000, 4) | ? | — | 2026 | 7932 | 5906 |
| fVar21 | (register, 0x5064, 4) | ? | — | 1128 | 4830 | 3702 |
| local_130 | (unique, 0x10000c78, 4) | ? | — | 9233 | 11254 | 2021 |
| local_130 | (register, 0x5000, 4) | ? | — | 2115 | 11433 | 9318 |
| local_130 | (register, 0x5000, 4) | ? | — | 1244 | 9206 | 7962 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9199 | 9199 | 0 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9199 | 9200 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9200 | 9233 | 33 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9201 | 11254 | 2053 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9202 | 9242 | 40 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9201 | 9242 | 41 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9203 | 11254 | 2051 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9203 | 9204 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9204 | 9241 | 37 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9205 | 9241 | 36 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9205 | 11254 | 2049 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9237 | 9239 | 2 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9206 | 9206 | 0 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9207 | 9208 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9208 | 9235 | 27 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9209 | 11443 | 2234 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9210 | 9234 | 24 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9234 | 9235 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9211 | 9235 | 24 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9211 | 9237 | 26 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9212 | 9239 | 27 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9212 | 9213 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9213 | 9214 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9214 | 9229 | 15 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9215 | 9229 | 14 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9215 | 9231 | 16 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9216 | 9231 | 15 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9216 | 9216 | 0 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9217 | 9238 | 21 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9218 | 9238 | 20 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9219 | 9238 | 19 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9219 | 9220 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9220 | 9221 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9221 | 9236 | 15 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9222 | 9236 | 14 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9223 | 9236 | 13 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9223 | 9224 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9224 | 9230 | 6 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9225 | 9230 | 5 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9226 | 9230 | 4 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9227 | 9230 | 3 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9227 | 9228 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 9228 | 11254 | 2026 |
| local_150 | (unique, 0x10000c60, 8) | ? | — | 9013 | 11249 | 2236 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8979 | 8979 | 0 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8979 | 8980 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8980 | 9013 | 33 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8981 | 11249 | 2268 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8982 | 9022 | 40 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8981 | 9022 | 41 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8983 | 11249 | 2266 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8983 | 8984 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8984 | 9021 | 37 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8985 | 9021 | 36 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8974 | 11249 | 2275 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8974 | 9019 | 45 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8986 | 9019 | 33 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8986 | 8987 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8987 | 8988 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8988 | 9015 | 27 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8989 | 8990 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8990 | 9014 | 24 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9014 | 9015 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8970 | 9015 | 45 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8991 | 9017 | 26 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8992 | 9019 | 27 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8992 | 8993 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8993 | 8994 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8994 | 9009 | 15 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8995 | 9009 | 14 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8995 | 9011 | 16 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8996 | 9011 | 15 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8996 | 8996 | 0 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8997 | 9018 | 21 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8998 | 9018 | 20 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8999 | 9018 | 19 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8999 | 9000 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9000 | 9001 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9001 | 9016 | 15 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9002 | 9016 | 14 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9003 | 9016 | 13 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9003 | 9004 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9004 | 9010 | 6 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 8978 | 9005 | 27 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9005 | 9010 | 5 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9006 | 9010 | 4 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9007 | 9010 | 3 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9007 | 9008 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 9008 | 11249 | 2241 |
| uVar22 | (register, 0x5000, 8) | ? | — | 4043 | 11396 | 7353 |
| uVar22 | (register, 0x5000, 8) | ? | — | 3760 | 4043 | 283 |
| uVar22 | (register, 0x5000, 8) | ? | — | 4043 | 11338 | 7295 |
| uVar22 | (register, 0x5000, 8) | ? | — | 4043 | 11333 | 7290 |
| uVar22 | (register, 0x5000, 8) | ? | — | 4043 | 11325 | 7282 |
| uVar22 | (register, 0x5000, 8) | ? | — | 3926 | 4043 | 117 |
| local_140 | (unique, 0x10000c6c, 4) | ? | — | 9101 | 11251 | 2150 |
| local_140 | (register, 0x5000, 4) | ? | — | 1312 | 9075 | 7763 |
| local_140 | (register, 0x5040, 4) | ? | — | 887 | 9093 | 8206 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9067 | 9067 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9067 | 9068 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9068 | 9101 | 33 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9069 | 11251 | 2182 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9070 | 9110 | 40 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9069 | 9110 | 41 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9071 | 11251 | 2180 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9071 | 9072 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9072 | 9109 | 37 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9073 | 9109 | 36 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9073 | 11251 | 2178 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9074 | 9107 | 33 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9074 | 9074 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9075 | 9076 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9076 | 9103 | 27 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9077 | 9078 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9078 | 9102 | 24 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9102 | 9103 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9079 | 9103 | 24 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9079 | 9105 | 26 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9080 | 9107 | 27 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9080 | 9081 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9081 | 9082 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9082 | 9097 | 15 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9083 | 9097 | 14 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9083 | 9099 | 16 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9084 | 9099 | 15 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9084 | 9084 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9085 | 9106 | 21 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9086 | 9106 | 20 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9087 | 9106 | 19 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9087 | 9088 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9088 | 9089 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9089 | 9104 | 15 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9090 | 9104 | 14 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9091 | 9104 | 13 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9091 | 9092 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9092 | 9098 | 6 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9093 | 9098 | 5 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9094 | 9098 | 4 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9095 | 9098 | 3 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9095 | 9096 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 9096 | 11251 | 2155 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 1531 | 2116 | 585 |
| CVar26 | (VARIABLE, 0x0, 12) | ? | — | 127 | 9746 | 9619 |
| CVar26 | (VARIABLE, 0x0, 12) | ? | — | 148 | 2111 | 1963 |
| CVar26 | (VARIABLE, 0x0, 12) | ? | — | 760 | 2122 | 1362 |
| CVar26 | (VARIABLE, 0x0, 12) | ? | — | 1280 | 2115 | 835 |
| local_d8 | (unique, 0x48f00, 4) | ? | — | 1083 | 9504 | 8421 |
| local_d8 | (unique, 0x10000c8d, 4) | ? | — | 9500 | 11260 | 1760 |
| local_d8 | (register, 0x5040, 4) | ? | — | 1752 | 9480 | 7728 |
| local_d8 | (register, 0x5040, 4) | ? | — | 1243 | 9473 | 8230 |
| local_d8 | (register, 0x5040, 4) | ? | — | 1814 | 9496 | 7682 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9466 | 9466 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9466 | 9467 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9467 | 9500 | 33 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9468 | 11260 | 1792 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9469 | 9509 | 40 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9468 | 9509 | 41 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9470 | 11260 | 1790 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9470 | 9471 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9471 | 9508 | 37 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9472 | 9508 | 36 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9472 | 11260 | 1788 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9473 | 9474 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9474 | 9475 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9475 | 9502 | 27 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1525 | 9477 | 7952 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9477 | 9501 | 24 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9501 | 9502 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9478 | 9502 | 24 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9478 | 9504 | 26 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9479 | 9504 | 25 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1752 | 9479 | 7727 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9480 | 9481 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1813 | 9481 | 7668 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9482 | 9496 | 14 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9482 | 9498 | 16 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9483 | 9498 | 15 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9483 | 9483 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9484 | 9505 | 21 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9485 | 9505 | 20 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9486 | 9505 | 19 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9486 | 9487 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9487 | 9488 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9488 | 9503 | 15 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9489 | 9503 | 14 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9490 | 9503 | 13 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9490 | 9491 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9491 | 9497 | 6 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9492 | 9497 | 5 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9493 | 9497 | 4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9494 | 9497 | 3 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9494 | 9495 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 9495 | 11260 | 1765 |
| in_register_00005004 | (register, 0x5004, 4) | ? | — | 3760 | 3760 | 0 |
| local_c8 | (unique, 0x10000c91, 4) | ? | — | 9544 | 11261 | 1717 |
| local_c8 | (register, 0x5020, 4) | ? | — | 690 | 9551 | 8861 |
| local_c8 | (register, 0x5020, 4) | ? | — | 643 | 690 | 47 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9510 | 9510 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9510 | 9511 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9511 | 9544 | 33 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9512 | 11261 | 1749 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9513 | 9554 | 41 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9512 | 9554 | 42 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9514 | 11261 | 1747 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9514 | 9515 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9515 | 9553 | 38 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9516 | 9553 | 37 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9516 | 11261 | 1745 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9517 | 9550 | 33 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9517 | 9518 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9518 | 9519 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9519 | 9546 | 27 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9520 | 9521 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9521 | 9545 | 24 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9545 | 9546 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9522 | 9546 | 24 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9522 | 9548 | 26 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9523 | 9550 | 27 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9523 | 9524 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9524 | 9525 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9525 | 9540 | 15 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9526 | 9540 | 14 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9526 | 9542 | 16 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9527 | 9542 | 15 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9527 | 9527 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1042 | 9551 | 8509 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9528 | 9551 | 23 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 744 | 9549 | 8805 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9529 | 9549 | 20 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9530 | 9549 | 19 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9530 | 9531 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9531 | 9532 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9532 | 9547 | 15 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9533 | 9547 | 14 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9534 | 9547 | 13 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9534 | 9535 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 887 | 9541 | 8654 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9536 | 9541 | 5 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9537 | 9541 | 4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9538 | 9541 | 3 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9538 | 9539 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 9539 | 11261 | 1722 |
| local_128 | (unique, 0x10000c80, 4) | ? | — | 9321 | 11256 | 1935 |
| local_128 | (register, 0x5040, 4) | ? | — | 1322 | 9295 | 7973 |
| local_128 | (register, 0x5040, 4) | ? | — | 1256 | 9294 | 8038 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9287 | 9287 | 0 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9287 | 9288 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9288 | 9321 | 33 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9289 | 11256 | 1967 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9290 | 9330 | 40 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9289 | 9330 | 41 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9291 | 11256 | 1965 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9291 | 9292 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9292 | 9329 | 37 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9293 | 9329 | 36 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9293 | 11256 | 1963 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9325 | 9327 | 2 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9294 | 9294 | 0 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9295 | 9296 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9296 | 9323 | 27 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 1520 | 9298 | 7778 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9298 | 9322 | 24 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9322 | 9323 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9299 | 9323 | 24 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9299 | 9325 | 26 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9300 | 9327 | 27 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9300 | 9301 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9301 | 9302 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9302 | 9317 | 15 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9303 | 9317 | 14 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9303 | 9319 | 16 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9304 | 9319 | 15 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9304 | 9304 | 0 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9305 | 9326 | 21 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9306 | 9326 | 20 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9307 | 9326 | 19 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9307 | 9308 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9308 | 9309 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9309 | 9324 | 15 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9310 | 9324 | 14 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9311 | 9324 | 13 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9311 | 9312 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9312 | 9318 | 6 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9313 | 9318 | 5 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9314 | 9318 | 4 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9315 | 9318 | 3 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9315 | 9316 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 9316 | 11256 | 1940 |
| uVar23 | (register, 0x5020, 8) | ? | — | 4218 | 11392 | 7174 |
| uVar23 | (register, 0x5020, 8) | ? | — | 4358 | 11316 | 6958 |
| uVar23 | (register, 0x5020, 8) | ? | — | 4358 | 11308 | 6950 |
| uVar23 | (register, 0x5020, 8) | ? | — | 4358 | 11300 | 6942 |
| fVar24 | (unique, 0x48f00, 4) | ? | — | 1063 | 1861 | 798 |
| fVar24 | (register, 0x5040, 4) | ? | — | 659 | 8302 | 7643 |
| fVar24 | (register, 0x5040, 4) | ? | — | 685 | 695 | 10 |
| local_e0 | (unique, 0x10000c85, 4) | ? | — | 9412 | 11258 | 1846 |
| local_e0 | (unique, 0x10000e7f, 4) | ? | — | 9416 | 11388 | 1972 |
| local_e0 | (register, 0x5000, 4) | ? | — | 1742 | 9392 | 7650 |
| local_e0 | (register, 0x5000, 4) | ? | — | 1810 | 9408 | 7598 |
| local_e0 | (register, 0x5080, 4) | ? | — | 1236 | 11429 | 10193 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9378 | 9378 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9378 | 9379 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9379 | 9412 | 33 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9380 | 11258 | 1878 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9381 | 9421 | 40 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9380 | 9421 | 41 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9382 | 11258 | 1876 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9382 | 9383 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9383 | 9420 | 37 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9384 | 9420 | 36 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9384 | 11258 | 1874 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9385 | 9386 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9386 | 9387 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9387 | 9414 | 27 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9388 | 11441 | 2053 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9389 | 9413 | 24 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9413 | 9414 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9390 | 9414 | 24 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9390 | 9416 | 26 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9391 | 9416 | 25 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9391 | 11452 | 2061 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9392 | 9393 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9393 | 11454 | 2061 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9394 | 9408 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9394 | 9410 | 16 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9395 | 9410 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9395 | 9395 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9396 | 9417 | 21 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9397 | 9417 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9398 | 9417 | 19 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9398 | 9399 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9399 | 9400 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9400 | 9415 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9401 | 9415 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9402 | 9415 | 13 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9402 | 9403 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9403 | 9409 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9404 | 9409 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9405 | 9409 | 4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9406 | 9409 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9406 | 9407 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 9407 | 11258 | 1851 |
| local_b0 | (unique, 0x10000ca5, 8) | ? | — | 9781 | 11266 | 1485 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9791 | 11295 | 1504 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9792 | 11303 | 1511 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9792 | 11311 | 1519 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9791 | 9792 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9791 | 11320 | 1529 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9791 | 11328 | 1537 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9747 | 9791 | 44 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9747 | 9747 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9746 | 9748 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9748 | 9781 | 33 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9749 | 11266 | 1517 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9750 | 9790 | 40 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9749 | 9790 | 41 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9751 | 11266 | 1515 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9751 | 9752 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9752 | 9789 | 37 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9753 | 9789 | 36 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9753 | 11266 | 1513 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9754 | 9787 | 33 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9754 | 9755 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9755 | 9756 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9756 | 9783 | 27 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9757 | 9758 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9758 | 9782 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9782 | 9783 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9759 | 9783 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9759 | 9785 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9760 | 9787 | 27 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9760 | 9761 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9761 | 9762 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9762 | 9777 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9763 | 9777 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9763 | 9779 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9764 | 9779 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9764 | 9764 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9765 | 9786 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9766 | 9786 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9767 | 9786 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9767 | 9768 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9768 | 9769 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9769 | 9784 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9770 | 9784 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9771 | 9784 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9771 | 9772 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9772 | 9778 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9773 | 9778 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9774 | 9778 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9775 | 9778 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9775 | 9776 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 9776 | 11266 | 1490 |
| uVar13 | (register, 0x4044, 4) | ? | — | 11351 | 11395 | 44 |
| sVar14 | (unique, 0x22f00, 2) | ? | — | 1605 | 10746 | 9141 |
| sVar14 | (register, 0x4048, 2) | ? | — | 10745 | 11357 | 612 |
| sVar14 | (register, 0x4048, 2) | ? | — | 10745 | 10748 | 3 |
| local_c0 | (unique, 0x48f00, 4) | ? | — | 142 | 9692 | 9550 |
| local_c0 | (unique, 0x10000ca1, 4) | ? | — | 9725 | 11265 | 1540 |
| local_c0 | (register, 0x5040, 4) | ? | — | 2108 | 9725 | 7617 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9692 | 9692 | 0 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9693 | 11265 | 1572 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9694 | 9734 | 40 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9693 | 9734 | 41 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9695 | 11265 | 1570 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9695 | 9696 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9696 | 9733 | 37 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9697 | 9733 | 36 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9697 | 11265 | 1568 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 1118 | 9731 | 8613 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9698 | 9699 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9699 | 9700 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9700 | 9727 | 27 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 1525 | 9702 | 8177 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9702 | 9726 | 24 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9726 | 9727 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9703 | 9727 | 24 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9703 | 9729 | 26 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9704 | 9731 | 27 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9704 | 9705 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9705 | 9706 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9706 | 9721 | 15 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9707 | 9721 | 14 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9707 | 9723 | 16 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9708 | 9723 | 15 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9708 | 9708 | 0 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9709 | 9730 | 21 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9710 | 9730 | 20 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9711 | 9730 | 19 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9711 | 9712 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9712 | 9713 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9713 | 9728 | 15 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9714 | 9728 | 14 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9715 | 9728 | 13 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9715 | 9716 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9716 | 9722 | 6 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9717 | 9722 | 5 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9718 | 9722 | 4 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9719 | 9722 | 3 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9719 | 9720 | 1 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | ? | — | 9720 | 11265 | 1545 |
| uVar15 | (register, 0x4048, 4) | ? | — | 11365 | 11428 | 63 |
| uVar16 | (register, 0x4048, 4) | ? | — | 11375 | 11420 | 45 |
| pCVar17 | (register, 0x4048, 8) | ? | — | 566 | 11011 | 10445 |
| uVar18 | (register, 0x404c, 4) | ? | — | 11366 | 11427 | 61 |
| uVar19 | (register, 0x404c, 4) | ? | — | 11376 | 11421 | 45 |
| colPoint | (register, 0x40c0, 8) | ? | — | 1427 | 11361 | 9934 |
| this | (register, 0x4000, 8) | ? | — | 10972 | 11457 | 485 |
| uVar6 | (register, 0x4000, 1) | ? | — | 1855 | 11459 | 9604 |
| bVar7 | (unique, 0x10000232, 1) | ? | — | 1624 | 8194 | 6570 |
| bVar7 | (unique, 0x10000234, 1) | ? | — | 8191 | 8193 | 2 |
| bVar7 | (unique, 0x10000235, 1) | ? | — | 8191 | 8194 | 3 |
| bVar7 | (unique, 0x10000236, 1) | ? | — | 8194 | 8195 | 1 |
| bVar7 | (register, 0x4000, 1) | ? | — | 817 | 822 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 980 | 985 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 858 | 861 | 3 |
| iVar9 | (register, 0x4000, 4) | ? | — | 527 | 1619 | 1092 |
| iVar9 | (register, 0x4000, 4) | ? | — | 708 | 3269 | 2561 |
| colModelB | (register, 0x4000, 8) | ? | — | 482 | 3077 | 2595 |
| colModelB | (register, 0x4000, 8) | ? | — | 462 | 3077 | 2615 |
| colModelB | (register, 0x4000, 8) | ? | — | 1913 | 3077 | 1164 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1698 | 11061 | 9363 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1767 | 11067 | 9300 |
| pCVar11 | (register, 0x4010, 8) | ? | — | 527 | 3167 | 2640 |
| pCVar11 | (register, 0x4010, 8) | ? | — | 499 | 3167 | 2668 |
| pCVar11 | (register, 0x4010, 8) | ? | — | 517 | 3167 | 2650 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 564 | 11008 | 10444 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 902 | 11085 | 10183 |
| uVar12 | (register, 0x4040, 4) | ? | — | 11350 | 11394 | 44 |
| list | (register, 0x4008, 8) | ? | — | 10952 | 10952 | 0 |
| mat | (register, 0x4018, 8) | ? | — | 127 | 11337 | 11210 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| list | CPtrList * | 1 |
| mat | CMatrix * | 1 |
| TestColModel | CColModel * | 1 |
| fImpactMult | float | 1 |
| nAxis | typedef int16 sword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar6 | undefined1 | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar8 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar25 | (register, 0x5000, 4) | 0x7abeb8 | STORE@0x7abeb8 |
| fVar25 | (register, 0x5000, 4) | 0x7abedc | FLOAT_MULT@0x7abedc |
| unaff_s14 | (register, 0x51c0, 4) | 0x7aba9c | FLOAT_MULT@0x7abd48, FLOAT_MULT@0x7abd94 |
| pCVar20 | (register, 0x40c8, 8) | 0x7abb84 | PTRSUB@0x7abb84, PTRSUB@0x7abb84 |
| fVar21 | (register, 0x5000, 4) | 0x7aba4c | FLOAT_NEG@0x7aba4c |
| local_130 | (unique, 0x10000c78, 4) | 0x7ac1d4 | MULTIEQUAL@0x7abb84 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x7abb84 | INDIRECT@0x7abbec, INDIRECT@0x7abbe0, MULTIEQUAL@0x7ac1d4, MULTIEQUAL@0x7ac1d4, MULTIEQ... |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x7abbf0 | INDIRECT@0x7abc20, MULTIEQUAL@0x7abc34, MULTIEQUAL@0x7ac1d4, MULTIEQUAL@0x7ac1d4, MULTI... |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x7abc34 | INDIRECT@0x7abc50 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x7abd10 | MULTIEQUAL@0x7abef8 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x7abeb8 | MULTIEQUAL@0x7abebc |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x7abebc | INDIRECT@0x7abeec |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x7abef8 | MULTIEQUAL@0x7abb84, MULTIEQUAL@0x7abd10, INDIRECT@0x7abf64, MULTIEQUAL@0x7abfc4, MULTI... |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x7abfc4 | INDIRECT@0x7abff4 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x7abff8 | INDIRECT@0x7ac000 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x7ac090 | INDIRECT@0x7ac0a8 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x7ac108 | INDIRECT@0x7ac118 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x7ac1c0 | INDIRECT@0x7ac1c4 |
| local_150 | (unique, 0x10000c60, 8) | 0x7ac1d4 | MULTIEQUAL@0x7abb84 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x7abb84 | INDIRECT@0x7abbec, INDIRECT@0x7abbe0, MULTIEQUAL@0x7ac1d4, MULTIEQUAL@0x7ac1d4, MULTIEQ... |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x7abbf0 | INDIRECT@0x7abc20, MULTIEQUAL@0x7abc34, MULTIEQUAL@0x7ac1d4, MULTIEQUAL@0x7ac1d4, MULTI... |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x7abc34 | INDIRECT@0x7abc50 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x7abd10 | INDIRECT@0x7abdc4, MULTIEQUAL@0x7abef8 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x7abeb8 | MULTIEQUAL@0x7abebc |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x7abebc | SUBPIECE@0x7abec8, INDIRECT@0x7abeec |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x7abef8 | MULTIEQUAL@0x7abb84, MULTIEQUAL@0x7abd10, INDIRECT@0x7abf64, MULTIEQUAL@0x7abfc4, MULTI... |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x7abfc4 | INDIRECT@0x7abff4 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x7abff8 | INDIRECT@0x7ac000 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x7ac090 | INDIRECT@0x7ac0a8 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x7ac108 | INDIRECT@0x7ac118 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x7ac1c0 | INDIRECT@0x7ac1c4 |
| uVar22 | (register, 0x5000, 8) | 0x7aba9c | CAST@0x7abb64, SUBPIECE@0x7abd44 |
| local_140 | (unique, 0x10000c6c, 4) | 0x7ac1d4 | MULTIEQUAL@0x7abb84 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x7abb84 | INDIRECT@0x7abbec, INDIRECT@0x7abbe0, MULTIEQUAL@0x7ac1d4, MULTIEQUAL@0x7ac1d4, MULTIEQ... |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x7abbf0 | INDIRECT@0x7abc20, MULTIEQUAL@0x7abc34, MULTIEQUAL@0x7ac1d4, MULTIEQUAL@0x7ac1d4, MULTI... |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x7abc34 | INDIRECT@0x7abc50 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x7abd10 | INDIRECT@0x7abdc4, MULTIEQUAL@0x7abef8 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x7abeb8 | MULTIEQUAL@0x7abebc |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x7abebc | INDIRECT@0x7abeec |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x7abef8 | MULTIEQUAL@0x7abb84, MULTIEQUAL@0x7abd10, INDIRECT@0x7abf64, MULTIEQUAL@0x7abfc4, MULTI... |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x7abfc4 | INDIRECT@0x7abff4 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x7abff8 | INDIRECT@0x7ac000 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x7ac090 | INDIRECT@0x7ac0a8 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x7ac108 | INDIRECT@0x7ac118 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x7ac1c0 | INDIRECT@0x7ac1c4 |
| local_d8 | (unique, 0x10000c8d, 4) | 0x7ac1d4 | MULTIEQUAL@0x7abb84 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7abb84 | INDIRECT@0x7abbec, INDIRECT@0x7abbe0, MULTIEQUAL@0x7ac1d4, MULTIEQUAL@0x7ac1d4, MULTIEQ... |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7abbf0 | INDIRECT@0x7abc20, MULTIEQUAL@0x7abc34, MULTIEQUAL@0x7ac1d4, MULTIEQUAL@0x7ac1d4, MULTI... |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7abc34 | INDIRECT@0x7abc50 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7abeb8 | MULTIEQUAL@0x7abebc |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7abebc | INDIRECT@0x7abeec |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7abef8 | MULTIEQUAL@0x7abb84, INDIRECT@0x7abf64, MULTIEQUAL@0x7abfc4, MULTIEQUAL@0x7abff8 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7abfc4 | INDIRECT@0x7abff4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7abff8 | INDIRECT@0x7ac000 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7ac090 | INDIRECT@0x7ac0a8 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7ac108 | INDIRECT@0x7ac118 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7ac1c0 | INDIRECT@0x7ac1c4 |
| local_c8 | (unique, 0x10000c91, 4) | 0x7ac1d4 | MULTIEQUAL@0x7abb84 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7abb84 | INDIRECT@0x7abbec, INDIRECT@0x7abbe0, MULTIEQUAL@0x7ac1d4, MULTIEQUAL@0x7ac1d4, MULTIEQ... |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7abbf0 | INDIRECT@0x7abc20, MULTIEQUAL@0x7abc34, MULTIEQUAL@0x7ac1d4, MULTIEQUAL@0x7ac1d4, MULTI... |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7abc34 | INDIRECT@0x7abc50 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7abd10 | INDIRECT@0x7abdc4, MULTIEQUAL@0x7abef8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7abeb8 | MULTIEQUAL@0x7abebc |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7abebc | INDIRECT@0x7abeec |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7abef8 | MULTIEQUAL@0x7abb84, MULTIEQUAL@0x7abd10, INDIRECT@0x7abf64, MULTIEQUAL@0x7abfc4, MULTI... |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7abfc4 | INDIRECT@0x7abff4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7abff8 | INDIRECT@0x7ac000 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7ac04c | INDIRECT@0x7ac054 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7ac090 | INDIRECT@0x7ac0a8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7ac108 | INDIRECT@0x7ac118 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7ac1c0 | INDIRECT@0x7ac1c4 |
| local_128 | (unique, 0x10000c80, 4) | 0x7ac1d4 | MULTIEQUAL@0x7abb84 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7abb84 | INDIRECT@0x7abbec, INDIRECT@0x7abbe0, MULTIEQUAL@0x7ac1d4, MULTIEQUAL@0x7ac1d4, MULTIEQ... |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7abbf0 | INDIRECT@0x7abc20, MULTIEQUAL@0x7abc34, MULTIEQUAL@0x7ac1d4, MULTIEQUAL@0x7ac1d4, MULTI... |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7abc34 | INDIRECT@0x7abc50 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7abd10 | MULTIEQUAL@0x7abef8 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7abeb8 | MULTIEQUAL@0x7abebc |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7abebc | INDIRECT@0x7abeec |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7abef8 | MULTIEQUAL@0x7abb84, MULTIEQUAL@0x7abd10, INDIRECT@0x7abf64, MULTIEQUAL@0x7abfc4, MULTI... |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7abfc4 | INDIRECT@0x7abff4 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7abff8 | INDIRECT@0x7ac000 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7ac090 | INDIRECT@0x7ac0a8 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7ac108 | INDIRECT@0x7ac118 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x7ac1c0 | INDIRECT@0x7ac1c4 |
| uVar23 | (register, 0x5020, 8) | 0x7aba4c | SUBPIECE@0x7aba50, CAST@0x7aba50 |
| local_e0 | (unique, 0x10000c85, 4) | 0x7ac1d4 | MULTIEQUAL@0x7abb84 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7abb84 | INDIRECT@0x7abbec, INDIRECT@0x7abbe0, MULTIEQUAL@0x7ac1d4, MULTIEQUAL@0x7ac1d4, MULTIEQ... |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7abbf0 | INDIRECT@0x7abc20, MULTIEQUAL@0x7abc34, MULTIEQUAL@0x7ac1d4, MULTIEQUAL@0x7ac1d4, MULTI... |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7abc34 | INDIRECT@0x7abc50 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7abeb8 | MULTIEQUAL@0x7abebc |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7abebc | INDIRECT@0x7abeec |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7abef8 | MULTIEQUAL@0x7abb84, INDIRECT@0x7abf64, MULTIEQUAL@0x7abfc4, MULTIEQUAL@0x7abff8 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7abfc4 | INDIRECT@0x7abff4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7abff8 | INDIRECT@0x7ac000 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7ac090 | INDIRECT@0x7ac0a8 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7ac108 | INDIRECT@0x7ac118 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7ac1c0 | INDIRECT@0x7ac1c4 |
| local_b0 | (unique, 0x10000ca5, 8) | 0x7ac1d4 | MULTIEQUAL@0x7abb84 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7aba4c | MULTIEQUAL@0x7aba9c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7aba9c | INDIRECT@0x7abaa8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7abb84 | INDIRECT@0x7abbec, INDIRECT@0x7abbe0, MULTIEQUAL@0x7ac1d4, MULTIEQUAL@0x7ac1d4, MULTIEQ... |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7abbf0 | INDIRECT@0x7abc20, MULTIEQUAL@0x7abc34, MULTIEQUAL@0x7ac1d4, MULTIEQUAL@0x7ac1d4, MULTI... |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7abc34 | INDIRECT@0x7abc50 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7abd10 | INDIRECT@0x7abdc4, MULTIEQUAL@0x7abef8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7abeb8 | MULTIEQUAL@0x7abebc |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7abebc | INDIRECT@0x7abeec |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7abef8 | MULTIEQUAL@0x7abb84, MULTIEQUAL@0x7abd10, INDIRECT@0x7abf64, MULTIEQUAL@0x7abfc4, MULTI... |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7abfc4 | INDIRECT@0x7abff4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7abff8 | INDIRECT@0x7ac000 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7ac090 | INDIRECT@0x7ac0a8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7ac108 | INDIRECT@0x7ac118 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7ac1c0 | INDIRECT@0x7ac1c4 |
| sVar14 | (register, 0x4048, 2) | 0x7abd10 | INT_SEXT@0x7abd10, INT_SEXT@0x7abd10, INT_SEXT@0x7abd10, INT_SEXT@0x7abd10, INT_SEXT@0x... |
| local_c0 | (unique, 0x10000ca1, 4) | 0x7ac1d4 | MULTIEQUAL@0x7abb84 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x7abb84 | INDIRECT@0x7abbec, INDIRECT@0x7abbe0, MULTIEQUAL@0x7ac1d4, MULTIEQUAL@0x7ac1d4, MULTIEQ... |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x7abbf0 | INDIRECT@0x7abc20, MULTIEQUAL@0x7abc34, MULTIEQUAL@0x7ac1d4, MULTIEQUAL@0x7ac1d4, MULTI... |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x7abc34 | INDIRECT@0x7abc50 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x7abd10 | FLOAT_SUB@0x7abd3c, FLOAT_SUB@0x7abdac, INDIRECT@0x7abdc4, MULTIEQUAL@0x7abef8 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x7abeb8 | MULTIEQUAL@0x7abebc |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x7abebc | INDIRECT@0x7abeec |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x7abef8 | MULTIEQUAL@0x7abb84, MULTIEQUAL@0x7abd10, INDIRECT@0x7abf64, MULTIEQUAL@0x7abfc4, MULTI... |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x7abfc4 | INDIRECT@0x7abff4 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x7abff8 | INDIRECT@0x7ac000 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x7ac090 | INDIRECT@0x7ac0a8 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x7ac108 | INDIRECT@0x7ac118 |
| local_c0 | (stack, 0xffffffffffffff48, 4) | 0x7ac1c0 | INDIRECT@0x7ac1c4 |
| bVar7 | (unique, 0x10000232, 1) | 0x7abef8 | MULTIEQUAL@0x7abd10, CBRANCH@0x7abf08 |
| bVar7 | (unique, 0x10000235, 1) | 0x7abd10 | MULTIEQUAL@0x7abef8 |
| colModelB | (register, 0x4000, 8) | 0x7abbf0 | INT_NOTEQUAL@0x7abcdc, INT_EQUAL@0x7abc04, CALL@0x7abc50 |
| pCVar11 | (register, 0x4010, 8) | 0x7abc34 | CALL@0x7abc50 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7abc94 | PTRSUB@0x7abca0, PTRSUB@0x7abca0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7abc9c | PTRSUB@0x7abca4, PTRSUB@0x7abca4 |
| pCVar3 | (unique, 0x3b500, 8) | 0x7ac160 | PTRSUB@0x7ac164, PTRSUB@0x7ac164, PTRSUB@0x7ac170 |
| CStack_f0 | (unique, 0x10000c84, 1) | 0x7ac1d4 | MULTIEQUAL@0x7abb84 |
| CStack_f0 | (stack, 0xffffffffffffff1a, 1) | 0x7abb84 | INDIRECT@0x7abbec, INDIRECT@0x7abbe0, MULTIEQUAL@0x7ac1d4, MULTIEQUAL@0x7ac1d4, MULTIEQ... |
| CStack_f0 | (stack, 0xffffffffffffff1a, 1) | 0x7abbf0 | INDIRECT@0x7abc20, MULTIEQUAL@0x7abc34, MULTIEQUAL@0x7ac1d4, MULTIEQUAL@0x7ac1d4, MULTI... |
| CStack_f0 | (stack, 0xffffffffffffff1a, 1) | 0x7abc34 | INDIRECT@0x7abc50 |
| CStack_f0 | (stack, 0xffffffffffffff1a, 1) | 0x7abd10 | INDIRECT@0x7abdc4, MULTIEQUAL@0x7abef8 |
| CStack_f0 | (stack, 0xffffffffffffff1a, 1) | 0x7abeb8 | MULTIEQUAL@0x7abebc |
| CStack_f0 | (stack, 0xffffffffffffff1a, 1) | 0x7abebc | INDIRECT@0x7abeec |
| CStack_f0 | (stack, 0xffffffffffffff1a, 1) | 0x7abef8 | MULTIEQUAL@0x7abb84, MULTIEQUAL@0x7abd10, INDIRECT@0x7abf64, MULTIEQUAL@0x7abfc4, MULTI... |
| CStack_f0 | (stack, 0xffffffffffffff1a, 1) | 0x7abfc4 | INDIRECT@0x7abff4 |
| CStack_f0 | (stack, 0xffffffffffffff1a, 1) | 0x7abff8 | INDIRECT@0x7ac000 |
| CStack_f0 | (stack, 0xffffffffffffff1a, 1) | 0x7ac090 | INDIRECT@0x7ac0a8 |
| CStack_f0 | (stack, 0xffffffffffffff1a, 1) | 0x7ac108 | INDIRECT@0x7ac118 |
| CStack_f0 | (stack, 0xffffffffffffff1a, 1) | 0x7ac1c0 | INDIRECT@0x7ac1c4 |

### SSA Def-Use Graph

Nodes: 561 | Edges: 1471

## Decompiler AST

Nodes: 3475 | Edges: 3474

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ab998 | — |
| block_1 | BlockNode | B1 | 0x7aba88 | — |
| block_2 | BlockNode | B2 | 0x7aba70 | — |
| block_3 | BlockNode | B3 | 0x7aba58 | — |
| block_4 | BlockNode | B4 | 0x7aba38 | — |
| block_5 | BlockNode | B5 | 0x7aba20 | — |
| block_6 | BlockNode | B6 | 0x7aba08 | — |
| block_7 | BlockNode | B7 | 0x7aba4c | — |
| block_8 | BlockNode | B8 | 0x7aba9c | — |
| block_9 | BlockNode | B9 | 0x7abae0 | — |
| block_10 | BlockNode | B10 | 0x7abb84 | — |
| block_11 | BlockNode | B11 | 0x7abb90 | — |
| block_12 | BlockNode | B12 | 0x7abb98 | — |
| block_13 | BlockNode | B13 | 0x7abbb8 | — |
| block_14 | BlockNode | B14 | 0x7abbe8 | — |
| block_15 | BlockNode | B15 | 0x7abbcc | — |
| block_16 | BlockNode | B16 | 0x7abbf0 | — |
| block_17 | BlockNode | B17 | 0x7abcdc | — |
| block_18 | BlockNode | B18 | 0x7abc04 | — |
| block_19 | BlockNode | B19 | 0x7abc08 | — |
| block_20 | BlockNode | B20 | 0x7abc14 | — |
| block_21 | BlockNode | B21 | 0x7abc1c | — |
| block_22 | BlockNode | B22 | 0x7abc34 | — |
| block_23 | BlockNode | B23 | 0x7abc64 | — |
| block_24 | BlockNode | B24 | 0x7abc74 | — |
| block_25 | BlockNode | B25 | 0x7abc94 | — |
| block_26 | BlockNode | B26 | 0x7abc94 | — |
| block_27 | BlockNode | B27 | 0x7abc9c | — |
| block_28 | BlockNode | B28 | 0x7abc9c | — |
| block_29 | BlockNode | B29 | 0x7ac044 | — |
| block_30 | BlockNode | B30 | 0x7abcc4 | — |
| block_31 | BlockNode | B31 | 0x7ac04c | — |
| block_32 | BlockNode | B32 | 0x7ac064 | — |
| block_33 | BlockNode | B33 | 0x7ac090 | — |
| block_34 | BlockNode | B34 | 0x7ac100 | — |
| block_35 | BlockNode | B35 | 0x7ac0e8 | — |
| block_36 | BlockNode | B36 | 0x7ac108 | — |
| block_37 | BlockNode | B37 | 0x7ac128 | — |
| block_38 | BlockNode | B38 | 0x7ac160 | — |
| block_39 | BlockNode | B39 | 0x7ac160 | — |
| block_40 | BlockNode | B40 | 0x7ac1a4 | — |
| block_41 | BlockNode | B41 | 0x7ac1c0 | — |
| block_42 | BlockNode | B42 | 0x7abce4 | — |
| block_43 | BlockNode | B43 | 0x7abcf0 | — |
| block_44 | BlockNode | B44 | 0x7abd10 | — |
| block_45 | BlockNode | B45 | 0x7abd64 | — |
| block_46 | BlockNode | B46 | 0x7abd8c | — |
| block_47 | BlockNode | B47 | 0x7abe34 | — |
| block_48 | BlockNode | B48 | 0x7abea0 | — |
| block_49 | BlockNode | B49 | 0x7abeac | — |
| block_50 | BlockNode | B50 | 0x7abeb4 | — |
| block_51 | BlockNode | B51 | 0x7abe40 | — |
| block_52 | BlockNode | B52 | 0x7abeb8 | — |
| block_53 | BlockNode | B53 | 0x7abebc | — |
| block_54 | BlockNode | B54 | 0x7abed8 | — |
| block_55 | BlockNode | B55 | 0x7abedc | — |
| block_56 | BlockNode | B56 | 0x7abef8 | — |
| block_57 | BlockNode | B57 | 0x7abf04 | — |
| block_58 | BlockNode | B58 | 0x7abf0c | — |
| block_59 | BlockNode | B59 | 0x7abf1c | — |
| block_60 | BlockNode | B60 | 0x7abf38 | — |
| block_61 | BlockNode | B61 | 0x7abf44 | — |
| block_62 | BlockNode | B62 | 0x7abf54 | — |
| block_63 | BlockNode | B63 | 0x7abf58 | — |
| block_64 | BlockNode | B64 | 0x7abfc4 | — |
| block_65 | BlockNode | B65 | 0x7abff8 | — |
| block_66 | BlockNode | B66 | 0x7ac030 | — |
| block_67 | BlockNode | B67 | 0x7ac1d4 | — |
| block_68 | BlockNode | B68 | 0x7ac1d8 | — |
| block_69 | BlockNode | B69 | 0x7ac1d8 | — |
| stmt_0 | StmtNode | assignment | 0x7ab998 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x7ab9c8 | 1 |
| expr_3 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x1000035b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ab9c8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000035b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ab9e8 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_8 | StmtNode | assignment | 0x7ab9e8 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ab9e8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ab9ec | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7aba04 | 7 |
| expr_15 | ExprNode | None (register, 0x4020, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x7aba10 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0xbe4ccccd, 4) | — | — |
| stmt_18 | StmtNode | load | 0x7aba14 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7aba14 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7aba18 | 11 |
| expr_23 | ExprNode | (unique, 0x10000d2b, 8) (register, 0x4018, 8), (const, 0x24, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7aba18 | 12 |
| expr_25 | ExprNode | (unique, 0x10000d33, 8) (register, 0x4018, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7aba18 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | load | 0x7aba18 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000d2b, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7aba18 | 15 |
| expr_31 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000d33, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7aba1c | 16 |
| expr_33 | ExprNode | None (ram, 0x7aba4c, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7aba28 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x7aba28 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7aba28 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0xbe4ccccd, 4) | — | — |
| stmt_40 | StmtNode | load | 0x7aba2c | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7aba2c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7aba30 | 22 |
| expr_45 | ExprNode | (unique, 0x10000d3b, 8) (register, 0x4018, 8), (const, 0x14, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7aba30 | 23 |
| expr_47 | ExprNode | (unique, 0x10000d43, 8) (register, 0x4018, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7aba30 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | load | 0x7aba30 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000d3b, 8) | — | — |
| stmt_52 | StmtNode | load | 0x7aba30 | 26 |
| expr_53 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000d43, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x7aba34 | 27 |
| expr_55 | ExprNode | None (ram, 0x7aba4c, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7aba40 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x7aba40 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0xbe4ccccd, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7aba40 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | load | 0x7aba44 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000383, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7aba44 | 32 |
| expr_65 | ExprNode | (unique, 0x10000383, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7aba48 | 33 |
| expr_67 | ExprNode | (unique, 0x10000d4b, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7aba48 | 34 |
| expr_69 | ExprNode | (unique, 0x10000d53, 8) (register, 0x4018, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7aba48 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | load | 0x7aba48 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000d4b, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7aba48 | 37 |
| expr_75 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000d53, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7aba4c | 38 |
| expr_77 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7aba4c | 39 |
| expr_79 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (register, 0x5020, 8), (register... | — | — |
| stmt_80 | StmtNode | assignment | 0x7aba4c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_82 | StmtNode | assignment | 0x7aba4c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x7aba4c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x7aba50 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7aba50 | 44 |
| expr_89 | ExprNode | (register, 0x5004, 4) (register, 0x5024, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7aba50 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7aba50 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7aba50 | 47 |
| expr_95 | ExprNode | (register, 0x5024, 4) (unique, 0x10000d5b, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7aba50 | 48 |
| expr_97 | ExprNode | (unique, 0x10000d5b, 8) (unique, 0x10000e8f, 8), (const, 0x20, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7aba50 | 49 |
| expr_99 | ExprNode | (unique, 0x10000e8f, 8) (register, 0x5020, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x7aba54 | 50 |
| expr_101 | ExprNode | None (ram, 0x7aba9c, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7aba60 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x7aba60 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7aba60 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | load | 0x7aba64 | 54 |
| expr_109 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x10000393, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7aba64 | 55 |
| expr_111 | ExprNode | (unique, 0x10000393, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7aba68 | 56 |
| expr_113 | ExprNode | (unique, 0x10000d63, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7aba68 | 57 |
| expr_115 | ExprNode | (unique, 0x10000d6b, 8) (register, 0x4018, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7aba68 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | load | 0x7aba68 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000d63, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7aba68 | 60 |
| expr_121 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000d6b, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x7aba6c | 61 |
| expr_123 | ExprNode | None (ram, 0x7aba9c, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7aba78 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x7aba78 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7aba78 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_130 | StmtNode | load | 0x7aba7c | 65 |
| expr_131 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7aba7c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7aba80 | 67 |
| expr_135 | ExprNode | (unique, 0x10000d73, 8) (register, 0x4018, 8), (const, 0x14, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7aba80 | 68 |
| expr_137 | ExprNode | (unique, 0x10000d7b, 8) (register, 0x4018, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7aba80 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | load | 0x7aba80 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000d73, 8) | — | — |
| stmt_142 | StmtNode | load | 0x7aba80 | 71 |
| expr_143 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000d7b, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x7aba84 | 72 |
| expr_145 | ExprNode | None (ram, 0x7aba9c, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7aba90 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_148 | StmtNode | load | 0x7aba94 | 74 |
| expr_149 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7aba94 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7aba98 | 76 |
| expr_153 | ExprNode | (unique, 0x10000d83, 8) (register, 0x4018, 8), (const, 0x24, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7aba98 | 77 |
| expr_155 | ExprNode | (unique, 0x10000d8b, 8) (register, 0x4018, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7aba98 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | load | 0x7aba98 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000d83, 8) | — | — |
| stmt_160 | StmtNode | load | 0x7aba98 | 80 |
| expr_161 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000d8b, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7aba9c | 81 |
| expr_163 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8), (register... | — | — |
| stmt_164 | StmtNode | assignment | 0x7aba9c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x7aba9c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x7aba9c | 84 |
| expr_169 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4), (register... | — | — |
| stmt_170 | StmtNode | assignment | 0x7aba9c | 85 |
| expr_171 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_172 | StmtNode | call | 0x7abaa8 | 86 |
| expr_173 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4018, 8), (unique, 0x100... | — | — |
| stmt_174 | StmtNode | assignment | 0x7abaa8 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7abaa8 | 88 |
| expr_177 | ExprNode | (ram, 0xdb32f4, 4) (ram, 0xdb32f4, 4), (const, 0x7f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7abaa8 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x7f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7abaa8 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x7f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7abaa8 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x7f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7abaa8 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x7f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7abaa8 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x7f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7abaa8 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x7f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7abaa8 | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x7f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7abaa8 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x7f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7abaa8 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff1a, 1) (stack, 0xffffffffffffff1a, 1), (const, 0x7f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7abaa8 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x7f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7abaa8 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x7f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7abaa8 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x7f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7abaa8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x7f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7abaa8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x7f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7abaa8 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x7f, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7abaa8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x7f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7abaa8 | 105 |
| expr_211 | ExprNode | (ram, 0x98dd30, 4) (ram, 0x98dd30, 4), (const, 0x7f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7abaa8 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7abaa8 | 107 |
| expr_215 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x7f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7abaa8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000e97, 8) (register, 0x4008, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7abaac | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff50, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7abab4 | 110 |
| expr_221 | ExprNode | (unique, 0x100003cb, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7abab4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000d93, 8) (unique, 0x100003cb, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7abab4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000d9b, 8) (unique, 0x10000d93, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7abab4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000da3, 8) (unique, 0x10000d9b, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7abab4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000dab, 8) (unique, 0x10000da3, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7abab4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000db3, 8) (unique, 0x100003cb, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7abab4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000dbb, 8) (unique, 0x10000db3, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7abab4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000dc3, 8) (unique, 0x10000dbb, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7abab4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000dcb, 8) (unique, 0x10000dc3, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | load | 0x7abab4 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000dab, 8) | — | — |
| stmt_240 | StmtNode | load | 0x7abab4 | 120 |
| expr_241 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000dcb, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7abab8 | 121 |
| expr_243 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_244 | StmtNode | load | 0x7abac4 | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7abac4 | 123 |
| expr_247 | ExprNode | (unique, 0x100003eb, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7abac4 | 124 |
| expr_249 | ExprNode | (unique, 0x1000083e, 8) (unique, 0x100003eb, 8), (const, 0x18, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7abac4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000ae3, 8) (unique, 0x1000083e, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7abac4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000cbb, 8) (unique, 0x10000ae3, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7abac4 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000cbb, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | call | 0x7abacc | 128 |
| expr_257 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4018, 8), (register, 0x4... | — | — |
| stmt_258 | StmtNode | assignment | 0x7abacc | 129 |
| expr_259 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7abacc | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7abacc | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7abacc | 132 |
| expr_265 | ExprNode | (ram, 0xdb32f4, 4) (ram, 0xdb32f4, 4), (const, 0x94, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7abacc | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x94, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7abacc | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x94, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7abacc | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x94, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7abacc | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x94, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7abacc | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x94, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7abacc | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x94, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7abacc | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x94, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7abacc | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x94, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7abacc | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff1a, 1) (stack, 0xffffffffffffff1a, 1), (const, 0x94, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7abacc | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x94, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7abacc | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x94, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7abacc | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x94, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7abacc | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x94, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7abacc | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x94, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7abacc | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff40, 4) (unique, 0x10000e87, 4), (const, 0x94, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7abacc | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff44, 4) (unique, 0x10000e8b, 4), (const, 0x94, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7abacc | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x48f00, 4), (const, 0x94, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7abacc | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x94, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7abacc | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5040, 4), (const, 0x94, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7abacc | 152 |
| expr_305 | ExprNode | (ram, 0x98dd30, 4) (ram, 0x98dd30, 4), (const, 0x94, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7abacc | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x94, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7abacc | 154 |
| expr_309 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x94, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7abacc | 155 |
| expr_311 | ExprNode | (unique, 0x10000e87, 4) (unique, 0x10000e9f, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7abacc | 156 |
| expr_313 | ExprNode | (unique, 0x10000e8b, 4) (unique, 0x10000ea3, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7abacc | 157 |
| expr_315 | ExprNode | (unique, 0x10000e9f, 4) (register, 0x4040, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7abacc | 158 |
| expr_317 | ExprNode | (unique, 0x10000ea3, 4) (register, 0x4044, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7abadc | 159 |
| expr_319 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x7abadc | 160 |
| expr_321 | ExprNode | None (ram, 0x7ac1d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x7abae8 | 161 |
| expr_323 | ExprNode | (unique, 0x100003fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7abae8 | 162 |
| expr_325 | ExprNode | (unique, 0x1000084e, 8) (unique, 0x100003fb, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7abae8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000af3, 8) (unique, 0x1000084e, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7abae8 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000af3, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7abb34 | 165 |
| expr_331 | ExprNode | (register, 0x5180, 4) (const, 0x3e19999a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7abb64 | 166 |
| expr_333 | ExprNode | (register, 0x5064, 4) (unique, 0x10000dd3, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7abb64 | 167 |
| expr_335 | ExprNode | (unique, 0x10000dd3, 8) (unique, 0x10000ea7, 8), (const, 0x20, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7abb64 | 168 |
| expr_337 | ExprNode | (unique, 0x10000ea7, 8) (register, 0x5000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7abb78 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_340 | StmtNode | load | 0x7abb84 | 170 |
| expr_341 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000413, 8) | — | — |
| stmt_342 | StmtNode | load | 0x7abb84 | 171 |
| expr_343 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7abb84 | 172 |
| expr_345 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x48700, 8), (unique, 0... | — | — |
| stmt_346 | StmtNode | assignment | 0x7abb84 | 173 |
| expr_347 | ExprNode | (ram, 0xdb32f4, 4) (ram, 0xdb32f4, 4), (unique, 0x10000c5c, 4), (ram, 0xdb32f... | — | — |
| stmt_348 | StmtNode | assignment | 0x7abb84 | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (unique, 0x100... | — | — |
| stmt_350 | StmtNode | assignment | 0x7abb84 | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (unique, 0x100... | — | — |
| stmt_352 | StmtNode | assignment | 0x7abb84 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (unique, 0x100... | — | — |
| stmt_354 | StmtNode | assignment | 0x7abb84 | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (unique, 0x100... | — | — |
| stmt_356 | StmtNode | assignment | 0x7abb84 | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (unique, 0x100... | — | — |
| stmt_358 | StmtNode | assignment | 0x7abb84 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (unique, 0x100... | — | — |
| stmt_360 | StmtNode | assignment | 0x7abb84 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (unique, 0x100... | — | — |
| stmt_362 | StmtNode | assignment | 0x7abb84 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (unique, 0x100... | — | — |
| stmt_364 | StmtNode | assignment | 0x7abb84 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff1a, 1) (stack, 0xffffffffffffff1a, 1), (unique, 0x100... | — | — |
| stmt_366 | StmtNode | assignment | 0x7abb84 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (unique, 0x100... | — | — |
| stmt_368 | StmtNode | assignment | 0x7abb84 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (unique, 0x100... | — | — |
| stmt_370 | StmtNode | assignment | 0x7abb84 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (unique, 0x100... | — | — |
| stmt_372 | StmtNode | assignment | 0x7abb84 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (unique, 0x100... | — | — |
| stmt_374 | StmtNode | assignment | 0x7abb84 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (unique, 0x100... | — | — |
| stmt_376 | StmtNode | assignment | 0x7abb84 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff40, 4) (register, 0x5000, 4), (unique, 0x10000c99, 4)... | — | — |
| stmt_378 | StmtNode | assignment | 0x7abb84 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff44, 4) (register, 0x5020, 4), (unique, 0x10000c9d, 4)... | — | — |
| stmt_380 | StmtNode | assignment | 0x7abb84 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff48, 4) (register, 0x5040, 4), (unique, 0x10000ca1, 4)... | — | — |
| stmt_382 | StmtNode | assignment | 0x7abb84 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (unique, 0x100... | — | — |
| stmt_384 | StmtNode | assignment | 0x7abb84 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (unique, 0x100... | — | — |
| stmt_386 | StmtNode | assignment | 0x7abb84 | 193 |
| expr_387 | ExprNode | (ram, 0x98dd30, 4) (ram, 0x98dd30, 4), (unique, 0x10000cb1, 4), (ram, 0x98dd3... | — | — |
| stmt_388 | StmtNode | assignment | 0x7abb84 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (unique, 0x10000cb5, 4), (ram, 0xcdc55... | — | — |
| stmt_390 | StmtNode | assignment | 0x7abb84 | 195 |
| expr_391 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (unique, 0x10000cb9, 2), (ram, 0xd1835... | — | — |
| stmt_392 | StmtNode | assignment | 0x7abb84 | 196 |
| expr_393 | ExprNode | (unique, 0x10000413, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7abb84 | 197 |
| expr_395 | ExprNode | (unique, 0x48500, 8) (register, 0x40c8, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7abb88 | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (unique, 0x10000eaf, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7abb88 | 199 |
| expr_399 | ExprNode | (unique, 0x10000eaf, 8) (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x7abb8c | 200 |
| expr_401 | ExprNode | None (ram, 0x7abbb0, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | load | 0x7abb90 | 201 |
| expr_403 | ExprNode | (unique, 0x10000ddb, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7abb90 | 202 |
| expr_405 | ExprNode | (unique, 0x10000423, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7abb90 | 203 |
| expr_407 | ExprNode | (unique, 0x1000085e, 8) (unique, 0x10000423, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7abb90 | 204 |
| expr_409 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000085e, 8), (const, 0x28, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7abb94 | 205 |
| expr_411 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000267, 1), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x7abb94 | 206 |
| expr_413 | ExprNode | None (ram, 0x7abbb0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x7abb94 | 207 |
| expr_415 | ExprNode | (unique, 0x10000267, 1) (unique, 0x10000eb7, 8), (const, 0x1, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7abb94 | 208 |
| expr_417 | ExprNode | (unique, 0x10000eb7, 8) (unique, 0x10000ddb, 8) | — | — |
| stmt_418 | StmtNode | load | 0x7abb9c | 209 |
| expr_419 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7abb9c | 210 |
| expr_421 | ExprNode | (unique, 0x10000433, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7abb9c | 211 |
| expr_423 | ExprNode | (unique, 0x1000086e, 8) (unique, 0x10000433, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7abb9c | 212 |
| expr_425 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000086e, 8), (const, 0x48, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7abba8 | 213 |
| expr_427 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_428 | StmtNode | branch | 0x7abbac | 214 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ab998 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x7ab9c8 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x1000035b, 8) | exact |
| 2 | 0x7ab9c8 | (unique, 0x1000035b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7ab9e8 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 4 | 0x7ab9e8 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x7ab9e8 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x7ab9ec | (stack, 0xffffffffffffff58, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x7aba04 | goto *((register, 0x4020, 2)) |  | (register, 0x4020, 2) | inferred |
| 8 | 0x7aba10 | (stack, 0xffffffffffffff58, 4) = copy((const, 0xbe4ccccd, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0xbe4ccccd, 4) | inferred |
| 9 | 0x7aba14 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x7aba14 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x20, 8) | inferred |
| 11 | 0x7aba18 | (unique, 0x10000d2b, 8) = ptrsub((register, 0x4018, 8), (const, 0x24, 8)) | (unique, 0x10000d2b, 8) | (register, 0x4018, 8), (const, 0x24, 8) | inferred |
| 12 | 0x7aba18 | (unique, 0x10000d33, 8) = ptrsub((register, 0x4018, 8), (const, 0x28, 8)) | (unique, 0x10000d33, 8) | (register, 0x4018, 8), (const, 0x28, 8) | inferred |
| 13 | 0x7aba18 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x7aba18 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000d2b, 8) | exact |
| 15 | 0x7aba18 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000d33, 8) | exact |
| 16 | 0x7aba1c | branch((ram, 0x7aba4c, 1)) |  | (ram, 0x7aba4c, 1) | inferred |
| 17 | 0x7aba28 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 18 | 0x7aba28 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x7aba28 | (stack, 0xffffffffffffff54, 4) = copy((const, 0xbe4ccccd, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0xbe4ccccd, 4) | inferred |
| 20 | 0x7aba2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x7aba2c | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 22 | 0x7aba30 | (unique, 0x10000d3b, 8) = ptrsub((register, 0x4018, 8), (const, 0x14, 8)) | (unique, 0x10000d3b, 8) | (register, 0x4018, 8), (const, 0x14, 8) | inferred |
| 23 | 0x7aba30 | (unique, 0x10000d43, 8) = ptrsub((register, 0x4018, 8), (const, 0x18, 8)) | (unique, 0x10000d43, 8) | (register, 0x4018, 8), (const, 0x18, 8) | inferred |
| 24 | 0x7aba30 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x7aba30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000d3b, 8) | exact |
| 26 | 0x7aba30 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000d43, 8) | exact |
| 27 | 0x7aba34 | branch((ram, 0x7aba4c, 1)) |  | (ram, 0x7aba4c, 1) | inferred |
| 28 | 0x7aba40 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 29 | 0x7aba40 | (stack, 0xffffffffffffff50, 4) = copy((const, 0xbe4ccccd, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0xbe4ccccd, 4) | inferred |
| 30 | 0x7aba40 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x7aba44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000383, 8) | exact |
| 32 | 0x7aba44 | (unique, 0x10000383, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7aba48 | (unique, 0x10000d4b, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0x10000d4b, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 34 | 0x7aba48 | (unique, 0x10000d53, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0x10000d53, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7aba48 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x7aba48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000d4b, 8) | exact |
| 37 | 0x7aba48 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000d53, 8) | exact |
| 38 | 0x7aba4c | (register, 0x51c0, 4) = float_neg((register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4) | inferred |
| 39 | 0x7aba4c | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 40 | 0x7aba4c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x7aba4c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 42 | 0x7aba4c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 43 | 0x7aba50 | (register, 0x5000, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 44 | 0x7aba50 | (register, 0x5004, 4) = float_neg((register, 0x5024, 4)) | (register, 0x5004, 4) | (register, 0x5024, 4) | inferred |
| 45 | 0x7aba50 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x7aba50 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 47 | 0x7aba50 | (register, 0x5024, 4) = subpiece((unique, 0x10000d5b, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000d5b, 8), (const, 0x0, 4) | inferred |
| 48 | 0x7aba50 | (unique, 0x10000d5b, 8) = int_right((unique, 0x10000e8f, 8), (const, 0x20, 4)) | (unique, 0x10000d5b, 8) | (unique, 0x10000e8f, 8), (const, 0x20, 4) | inferred |
| 49 | 0x7aba50 | (unique, 0x10000e8f, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000e8f, 8) | (register, 0x5020, 8) | inferred |
| 50 | 0x7aba54 | branch((ram, 0x7aba9c, 1)) |  | (ram, 0x7aba9c, 1) | inferred |
| 51 | 0x7aba60 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 52 | 0x7aba60 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x3e4ccccd, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 53 | 0x7aba60 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x7aba64 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x10000393, 8) | exact |
| 55 | 0x7aba64 | (unique, 0x10000393, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7aba68 | (unique, 0x10000d63, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0x10000d63, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 57 | 0x7aba68 | (unique, 0x10000d6b, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0x10000d6b, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 58 | 0x7aba68 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x7aba68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000d63, 8) | exact |
| 60 | 0x7aba68 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000d6b, 8) | exact |
| 61 | 0x7aba6c | branch((ram, 0x7aba9c, 1)) |  | (ram, 0x7aba9c, 1) | inferred |
| 62 | 0x7aba78 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 63 | 0x7aba78 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 64 | 0x7aba78 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x3e4ccccd, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 65 | 0x7aba7c | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x7aba7c | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 67 | 0x7aba80 | (unique, 0x10000d73, 8) = ptrsub((register, 0x4018, 8), (const, 0x14, 8)) | (unique, 0x10000d73, 8) | (register, 0x4018, 8), (const, 0x14, 8) | inferred |
| 68 | 0x7aba80 | (unique, 0x10000d7b, 8) = ptrsub((register, 0x4018, 8), (const, 0x18, 8)) | (unique, 0x10000d7b, 8) | (register, 0x4018, 8), (const, 0x18, 8) | inferred |
| 69 | 0x7aba80 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x7aba80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000d73, 8) | exact |
| 71 | 0x7aba80 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000d7b, 8) | exact |
| 72 | 0x7aba84 | branch((ram, 0x7aba9c, 1)) |  | (ram, 0x7aba9c, 1) | inferred |
| 73 | 0x7aba90 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x3e4ccccd, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 74 | 0x7aba94 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x7aba94 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x20, 8) | inferred |
| 76 | 0x7aba98 | (unique, 0x10000d83, 8) = ptrsub((register, 0x4018, 8), (const, 0x24, 8)) | (unique, 0x10000d83, 8) | (register, 0x4018, 8), (const, 0x24, 8) | inferred |
| 77 | 0x7aba98 | (unique, 0x10000d8b, 8) = ptrsub((register, 0x4018, 8), (const, 0x28, 8)) | (unique, 0x10000d8b, 8) | (register, 0x4018, 8), (const, 0x28, 8) | inferred |
| 78 | 0x7aba98 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x7aba98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000d83, 8) | exact |
| 80 | 0x7aba98 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000d8b, 8) | exact |
| 81 | 0x7aba9c | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)... | inferred |
| 82 | 0x7aba9c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 83 | 0x7aba9c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 84 | 0x7aba9c | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)... | inferred |
| 85 | 0x7aba9c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 86 | 0x7abaa8 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4018, 8), (unique, 0x10000e97, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4018, 8), (unique, 0x10000e97, 8) | inferred |
| 87 | 0x7abaa8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 88 | 0x7abaa8 | (ram, 0xdb32f4, 4) = indirect((ram, 0xdb32f4, 4), (const, 0x7f, 4)) | (ram, 0xdb32f4, 4) | (ram, 0xdb32f4, 4), (const, 0x7f, 4) | inferred |
| 89 | 0x7abaa8 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x7f, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x7f, 4) | inferred |
| 90 | 0x7abaa8 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x7f, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x7f, 4) | inferred |
| 91 | 0x7abaa8 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x7f, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x7f, 4) | inferred |
| 92 | 0x7abaa8 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x7f, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x7f, 4) | inferred |
| 93 | 0x7abaa8 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x7f, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x7f, 4) | inferred |
| 94 | 0x7abaa8 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x7f, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x7f, 4) | inferred |
| 95 | 0x7abaa8 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x7f, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x7f, 4) | inferred |
| 96 | 0x7abaa8 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x7f, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x7f, 4) | inferred |
| 97 | 0x7abaa8 | (stack, 0xffffffffffffff1a, 1) = indirect((stack, 0xffffffffffffff1a, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffff1a, 1) | (stack, 0xffffffffffffff1a, 1), (const, 0x7f, 4) | inferred |
| 98 | 0x7abaa8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x7f, 4) | inferred |
| 99 | 0x7abaa8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x7f, 4) | inferred |
| 100 | 0x7abaa8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x7f, 4) | inferred |
| 101 | 0x7abaa8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x7f, 4) | inferred |
| 102 | 0x7abaa8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x7f, 4) | inferred |
| 103 | 0x7abaa8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x7f, 4) | inferred |
| 104 | 0x7abaa8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x7f, 4) | inferred |
| 105 | 0x7abaa8 | (ram, 0x98dd30, 4) = indirect((ram, 0x98dd30, 4), (const, 0x7f, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (const, 0x7f, 4) | inferred |
| 106 | 0x7abaa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7f, 4) | inferred |
| 107 | 0x7abaa8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x7f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x7f, 4) | inferred |
| 108 | 0x7abaa8 | (unique, 0x10000e97, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000e97, 8) | (register, 0x4008, 8) | inferred |
| 109 | 0x7abaac | (stack, 0xffffffffffffff50, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff50, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 110 | 0x7abab4 | (unique, 0x100003cb, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7abab4 | (unique, 0x10000d93, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x18, 8)) | (unique, 0x10000d93, 8) | (unique, 0x100003cb, 8), (const, 0x18, 8) | inferred |
| 112 | 0x7abab4 | (unique, 0x10000d9b, 8) = ptrsub((unique, 0x10000d93, 8), (const, 0x0, 8)) | (unique, 0x10000d9b, 8) | (unique, 0x10000d93, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7abab4 | (unique, 0x10000da3, 8) = ptrsub((unique, 0x10000d9b, 8), (const, 0x0, 8)) | (unique, 0x10000da3, 8) | (unique, 0x10000d9b, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7abab4 | (unique, 0x10000dab, 8) = ptrsub((unique, 0x10000da3, 8), (const, 0x0, 8)) | (unique, 0x10000dab, 8) | (unique, 0x10000da3, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7abab4 | (unique, 0x10000db3, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x18, 8)) | (unique, 0x10000db3, 8) | (unique, 0x100003cb, 8), (const, 0x18, 8) | inferred |
| 116 | 0x7abab4 | (unique, 0x10000dbb, 8) = ptrsub((unique, 0x10000db3, 8), (const, 0x0, 8)) | (unique, 0x10000dbb, 8) | (unique, 0x10000db3, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7abab4 | (unique, 0x10000dc3, 8) = ptrsub((unique, 0x10000dbb, 8), (const, 0x0, 8)) | (unique, 0x10000dc3, 8) | (unique, 0x10000dbb, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7abab4 | (unique, 0x10000dcb, 8) = ptrsub((unique, 0x10000dc3, 8), (const, 0x4, 8)) | (unique, 0x10000dcb, 8) | (unique, 0x10000dc3, 8), (const, 0x4, 8) | inferred |
| 119 | 0x7abab4 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000dab, 8) | exact |
| 120 | 0x7abab4 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000dcb, 8) | exact |
| 121 | 0x7abab8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 122 | 0x7abac4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x7abac4 | (unique, 0x100003eb, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7abac4 | (unique, 0x1000083e, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x18, 8)) | (unique, 0x1000083e, 8) | (unique, 0x100003eb, 8), (const, 0x18, 8) | inferred |
| 125 | 0x7abac4 | (unique, 0x10000ae3, 8) = ptrsub((unique, 0x1000083e, 8), (const, 0x0, 8)) | (unique, 0x10000ae3, 8) | (unique, 0x1000083e, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7abac4 | (unique, 0x10000cbb, 8) = ptrsub((unique, 0x10000ae3, 8), (const, 0x0, 8)) | (unique, 0x10000cbb, 8) | (unique, 0x10000ae3, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7abac4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000cbb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cbb, 8), (const, 0x8, 8) | inferred |
| 128 | 0x7abacc | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4018, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4018, 8), (register, 0x4008, 8) | inferred |
| 129 | 0x7abacc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 130 | 0x7abacc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 131 | 0x7abacc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 132 | 0x7abacc | (ram, 0xdb32f4, 4) = indirect((ram, 0xdb32f4, 4), (const, 0x94, 4)) | (ram, 0xdb32f4, 4) | (ram, 0xdb32f4, 4), (const, 0x94, 4) | inferred |
| 133 | 0x7abacc | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x94, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x94, 4) | inferred |
| 134 | 0x7abacc | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x94, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x94, 4) | inferred |
| 135 | 0x7abacc | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x94, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x94, 4) | inferred |
| 136 | 0x7abacc | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x94, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x94, 4) | inferred |
| 137 | 0x7abacc | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x94, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x94, 4) | inferred |
| 138 | 0x7abacc | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x94, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x94, 4) | inferred |
| 139 | 0x7abacc | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x94, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x94, 4) | inferred |
| 140 | 0x7abacc | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x94, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x94, 4) | inferred |
| 141 | 0x7abacc | (stack, 0xffffffffffffff1a, 1) = indirect((stack, 0xffffffffffffff1a, 1), (const, 0x94, 4)) | (stack, 0xffffffffffffff1a, 1) | (stack, 0xffffffffffffff1a, 1), (const, 0x94, 4) | inferred |
| 142 | 0x7abacc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x94, 4) | inferred |
| 143 | 0x7abacc | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x94, 4) | inferred |
| 144 | 0x7abacc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x94, 4) | inferred |
| 145 | 0x7abacc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x94, 4) | inferred |
| 146 | 0x7abacc | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x94, 4) | inferred |
| 147 | 0x7abacc | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x10000e87, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x10000e87, 4), (const, 0x94, 4) | inferred |
| 148 | 0x7abacc | (stack, 0xffffffffffffff44, 4) = indirect((unique, 0x10000e8b, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x10000e8b, 4), (const, 0x94, 4) | inferred |
| 149 | 0x7abacc | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x48f00, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x48f00, 4), (const, 0x94, 4) | inferred |
| 150 | 0x7abacc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x94, 4) | inferred |
| 151 | 0x7abacc | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5040, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5040, 4), (const, 0x94, 4) | inferred |
| 152 | 0x7abacc | (ram, 0x98dd30, 4) = indirect((ram, 0x98dd30, 4), (const, 0x94, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (const, 0x94, 4) | inferred |
| 153 | 0x7abacc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x94, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x94, 4) | inferred |
| 154 | 0x7abacc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x94, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x94, 4) | inferred |
| 155 | 0x7abacc | (unique, 0x10000e87, 4) = copy((unique, 0x10000e9f, 4)) | (unique, 0x10000e87, 4) | (unique, 0x10000e9f, 4) | inferred |
| 156 | 0x7abacc | (unique, 0x10000e8b, 4) = copy((unique, 0x10000ea3, 4)) | (unique, 0x10000e8b, 4) | (unique, 0x10000ea3, 4) | inferred |
| 157 | 0x7abacc | (unique, 0x10000e9f, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000e9f, 4) | (register, 0x4040, 4) | inferred |
| 158 | 0x7abacc | (unique, 0x10000ea3, 4) = cast((register, 0x4044, 4)) | (unique, 0x10000ea3, 4) | (register, 0x4044, 4) | inferred |
| 159 | 0x7abadc | (unique, 0x31600, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 160 | 0x7abadc | if ((unique, 0x31600, 1)) goto (ram, 0x7ac1d8, 1) |  | (ram, 0x7ac1d8, 1), (unique, 0x31600, 1) | inferred |
| 161 | 0x7abae8 | (unique, 0x100003fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7abae8 | (unique, 0x1000084e, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x0, 8)) | (unique, 0x1000084e, 8) | (unique, 0x100003fb, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7abae8 | (unique, 0x10000af3, 8) = ptrsub((unique, 0x1000084e, 8), (const, 0x0, 8)) | (unique, 0x10000af3, 8) | (unique, 0x1000084e, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7abae8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000af3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000af3, 8), (const, 0x8, 8) | inferred |
| 165 | 0x7abb34 | (register, 0x5180, 4) = copy((const, 0x3e19999a, 4)) | (register, 0x5180, 4) | (const, 0x3e19999a, 4) | inferred |
| 166 | 0x7abb64 | (register, 0x5064, 4) = subpiece((unique, 0x10000dd3, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000dd3, 8), (const, 0x0, 4) | inferred |
| 167 | 0x7abb64 | (unique, 0x10000dd3, 8) = int_right((unique, 0x10000ea7, 8), (const, 0x20, 4)) | (unique, 0x10000dd3, 8) | (unique, 0x10000ea7, 8), (const, 0x20, 4) | inferred |
| 168 | 0x7abb64 | (unique, 0x10000ea7, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000ea7, 8) | (register, 0x5000, 8) | inferred |
| 169 | 0x7abb78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 170 | 0x7abb84 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000413, 8) | exact |
| 171 | 0x7abb84 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 172 | 0x7abb84 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8) | inferred |
| 173 | 0x7abb84 | (ram, 0xdb32f4, 4) = phi((ram, 0xdb32f4, 4), (unique, 0x10000c5c, 4), (ram, 0xdb32f4, 4)) | (ram, 0xdb32f4, 4) | (ram, 0xdb32f4, 4), (unique, 0x10000c5c, 4), (ram, 0xdb32f4, 4) | inferred |
| 174 | 0x7abb84 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (unique, 0x10000c60, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (unique, 0x10000c60, 8), (stack, 0x... | inferred |
| 175 | 0x7abb84 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (unique, 0x10000c68, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (unique, 0x10000c68, 4), (stack, 0x... | inferred |
| 176 | 0x7abb84 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (unique, 0x10000c6c, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (unique, 0x10000c6c, 4), (stack, 0x... | inferred |
| 177 | 0x7abb84 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (unique, 0x10000c70, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (unique, 0x10000c70, 4), (stack, 0x... | inferred |
| 178 | 0x7abb84 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (unique, 0x10000c74, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (unique, 0x10000c74, 4), (stack, 0x... | inferred |
| 179 | 0x7abb84 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (unique, 0x10000c78, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (unique, 0x10000c78, 4), (stack, 0x... | inferred |
| 180 | 0x7abb84 | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (unique, 0x10000c7c, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (unique, 0x10000c7c, 4), (stack, 0x... | inferred |
| 181 | 0x7abb84 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (unique, 0x10000c80, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (unique, 0x10000c80, 4), (stack, 0x... | inferred |
| 182 | 0x7abb84 | (stack, 0xffffffffffffff1a, 1) = phi((stack, 0xffffffffffffff1a, 1), (unique, 0x10000c84, 1), (stack, 0xffffffffffffff1a, 1)) | (stack, 0xffffffffffffff1a, 1) | (stack, 0xffffffffffffff1a, 1), (unique, 0x10000c84, 1), (stack, 0x... | inferred |
| 183 | 0x7abb84 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (unique, 0x10000c85, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (unique, 0x10000c85, 4), (stack, 0x... | inferred |
| 184 | 0x7abb84 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (unique, 0x10000c89, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (unique, 0x10000c89, 4), (stack, 0x... | inferred |
| 185 | 0x7abb84 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (unique, 0x10000c8d, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (unique, 0x10000c8d, 4), (stack, 0x... | inferred |
| 186 | 0x7abb84 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (unique, 0x10000c91, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (unique, 0x10000c91, 4), (stack, 0x... | inferred |
| 187 | 0x7abb84 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (unique, 0x10000c95, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (unique, 0x10000c95, 4), (stack, 0x... | inferred |
| 188 | 0x7abb84 | (stack, 0xffffffffffffff40, 4) = phi((register, 0x5000, 4), (unique, 0x10000c99, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (unique, 0x10000c99, 4), (stack, 0xfffffffff... | inferred |
| 189 | 0x7abb84 | (stack, 0xffffffffffffff44, 4) = phi((register, 0x5020, 4), (unique, 0x10000c9d, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (unique, 0x10000c9d, 4), (stack, 0xfffffffff... | inferred |
| 190 | 0x7abb84 | (stack, 0xffffffffffffff48, 4) = phi((register, 0x5040, 4), (unique, 0x10000ca1, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5040, 4), (unique, 0x10000ca1, 4), (stack, 0xfffffffff... | inferred |
| 191 | 0x7abb84 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (unique, 0x10000ca5, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (unique, 0x10000ca5, 8), (stack, 0x... | inferred |
| 192 | 0x7abb84 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (unique, 0x10000cad, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (unique, 0x10000cad, 4), (stack, 0x... | inferred |
| 193 | 0x7abb84 | (ram, 0x98dd30, 4) = phi((ram, 0x98dd30, 4), (unique, 0x10000cb1, 4), (ram, 0x98dd30, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (unique, 0x10000cb1, 4), (ram, 0x98dd30, 4) | inferred |
| 194 | 0x7abb84 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x10000cb5, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x10000cb5, 4), (ram, 0xcdc558, 4) | inferred |
| 195 | 0x7abb84 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (unique, 0x10000cb9, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (unique, 0x10000cb9, 2), (ram, 0xd18350, 2) | inferred |
| 196 | 0x7abb84 | (unique, 0x10000413, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7abb84 | (unique, 0x48500, 8) = ptrsub((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 198 | 0x7abb88 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (unique, 0x10000eaf, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (unique, 0x10000eaf, 8) | inferred |
| 199 | 0x7abb88 | (unique, 0x10000eaf, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000eaf, 8) | (register, 0x4000, 8) | inferred |
| 200 | 0x7abb8c | if ((register, 0x108, 1)) goto (ram, 0x7abbb0, 1) |  | (ram, 0x7abbb0, 1), (register, 0x108, 1) | inferred |
| 201 | 0x7abb90 | (unique, 0x10000ddb, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000ddb, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 202 | 0x7abb90 | (unique, 0x10000423, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 203 | 0x7abb90 | (unique, 0x1000085e, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x0, 8)) | (unique, 0x1000085e, 8) | (unique, 0x10000423, 8), (const, 0x0, 8) | inferred |
| 204 | 0x7abb90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000085e, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000085e, 8), (const, 0x28, 8) | inferred |
| 205 | 0x7abb94 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000267, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000267, 1), (const, 0x0, 8) | inferred |
| 206 | 0x7abb94 | if ((unique, 0x30c00, 1)) goto (ram, 0x7abbb0, 1) |  | (ram, 0x7abbb0, 1), (unique, 0x30c00, 1) | inferred |
| 207 | 0x7abb94 | (unique, 0x10000267, 1) = int_and((unique, 0x10000eb7, 8), (const, 0x1, 8)) | (unique, 0x10000267, 1) | (unique, 0x10000eb7, 8), (const, 0x1, 8) | inferred |
| 208 | 0x7abb94 | (unique, 0x10000eb7, 8) = cast((unique, 0x10000ddb, 8)) | (unique, 0x10000eb7, 8) | (unique, 0x10000ddb, 8) | inferred |
| 209 | 0x7abb9c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 210 | 0x7abb9c | (unique, 0x10000433, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 211 | 0x7abb9c | (unique, 0x1000086e, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x0, 8)) | (unique, 0x1000086e, 8) | (unique, 0x10000433, 8), (const, 0x0, 8) | inferred |
| 212 | 0x7abb9c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000086e, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000086e, 8), (const, 0x48, 8) | inferred |
| 213 | 0x7abba8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 214 | 0x7abbac | if ((register, 0x108, 1)) goto (ram, 0x7abbb8, 1) |  | (ram, 0x7abbb8, 1), (register, 0x108, 1) | inferred |
| 215 | 0x7abbb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 216 | 0x7abbb8 | (unique, 0x10000443, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 217 | 0x7abbb8 | (unique, 0x1000087e, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x0, 8)) | (unique, 0x1000087e, 8) | (unique, 0x10000443, 8), (const, 0x0, 8) | inferred |
| 218 | 0x7abbb8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000087e, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000087e, 8), (const, 0x5a, 8) | inferred |
| 219 | 0x7abbbc | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 220 | 0x7abbbc | (ram, 0xdb32f4, 4) = indirect((ram, 0xdb32f4, 4), (const, 0x1b1, 4)) | (ram, 0xdb32f4, 4) | (ram, 0xdb32f4, 4), (const, 0x1b1, 4) | inferred |
| 221 | 0x7abbbc | (ram, 0x98dd30, 4) = indirect((ram, 0x98dd30, 4), (const, 0x1b1, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (const, 0x1b1, 4) | inferred |
| 222 | 0x7abbbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b1, 4) | inferred |
| 223 | 0x7abbbc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1b1, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1b1, 4) | inferred |
| 224 | 0x7abbbc | (unique, 0x10000453, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7abbbc | (unique, 0x1000088e, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x0, 8)) | (unique, 0x1000088e, 8) | (unique, 0x10000453, 8), (const, 0x0, 8) | inferred |
| 226 | 0x7abbbc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000088e, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000088e, 8), (const, 0x48, 8) | inferred |
| 227 | 0x7abbc0 | (unique, 0x24300, 1) = int_and((unique, 0x10000ebf, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000ebf, 1), (const, 0x7, 1) | inferred |
| 228 | 0x7abbc0 | (unique, 0x10000ebf, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000ebf, 1) | (unique, 0x4a100, 1) | inferred |
| 229 | 0x7abbc4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 230 | 0x7abbc8 | if ((register, 0x108, 1)) goto (ram, 0x7abbe8, 1) |  | (ram, 0x7abbe8, 1), (register, 0x108, 1) | inferred |
| 231 | 0x7abbd0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 232 | 0x7abbd0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 233 | 0x7abbd0 | (unique, 0x10000463, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 234 | 0x7abbd0 | (unique, 0x1000089e, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x0, 8)) | (unique, 0x1000089e, 8) | (unique, 0x10000463, 8), (const, 0x0, 8) | inferred |
| 235 | 0x7abbd0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000089e, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000089e, 8), (const, 0x32, 8) | inferred |
| 236 | 0x7abbd8 | (unique, 0x10000ec8, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000ec8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x7abbd8 | (unique, 0x10000473, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 238 | 0x7abbd8 | (unique, 0x100008ae, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x0, 8)) | (unique, 0x100008ae, 8) | (unique, 0x10000473, 8), (const, 0x0, 8) | inferred |
| 239 | 0x7abbd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008ae, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100008ae, 8), (const, 0x20, 8) | inferred |
| 240 | 0x7abbd8 | (register, 0x4008, 8) = cast((unique, 0x10000ec8, 8)) | (register, 0x4008, 8) | (unique, 0x10000ec8, 8) | inferred |
| 241 | 0x7abbdc | (unique, 0x10000ed0, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000ed0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 242 | 0x7abbdc | (unique, 0x100002eb, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100002eb, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 243 | 0x7abbdc | (unique, 0xe300, 8) = ptradd((unique, 0x100002eb, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002eb, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 244 | 0x7abbdc | (register, 0x4000, 8) = cast((unique, 0x10000ed0, 8)) | (register, 0x4000, 8) | (unique, 0x10000ed0, 8) | inferred |
| 245 | 0x7abbe0 | (register, 0x4000, 8) = (ram, 0x32e310, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x32e310, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 246 | 0x7abbe0 | (ram, 0xdb32f4, 4) = indirect((ram, 0xdb32f4, 4), (const, 0x1ce, 4)) | (ram, 0xdb32f4, 4) | (ram, 0xdb32f4, 4), (const, 0x1ce, 4) | inferred |
| 247 | 0x7abbe0 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x1ce, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x1ce, 4) | inferred |
| 248 | 0x7abbe0 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x1ce, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x1ce, 4) | inferred |
| 249 | 0x7abbe0 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x1ce, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x1ce, 4) | inferred |
| 250 | 0x7abbe0 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x1ce, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x1ce, 4) | inferred |
| 251 | 0x7abbe0 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1ce, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1ce, 4) | inferred |
| 252 | 0x7abbe0 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x1ce, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x1ce, 4) | inferred |
| 253 | 0x7abbe0 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x1ce, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x1ce, 4) | inferred |
| 254 | 0x7abbe0 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1ce, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1ce, 4) | inferred |
| 255 | 0x7abbe0 | (stack, 0xffffffffffffff1a, 1) = indirect((stack, 0xffffffffffffff1a, 1), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff1a, 1) | (stack, 0xffffffffffffff1a, 1), (const, 0x1ce, 4) | inferred |
| 256 | 0x7abbe0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1ce, 4) | inferred |
| 257 | 0x7abbe0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1ce, 4) | inferred |
| 258 | 0x7abbe0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1ce, 4) | inferred |
| 259 | 0x7abbe0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1ce, 4) | inferred |
| 260 | 0x7abbe0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1ce, 4) | inferred |
| 261 | 0x7abbe0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1ce, 4) | inferred |
| 262 | 0x7abbe0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1ce, 4) | inferred |
| 263 | 0x7abbe0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1ce, 4) | inferred |
| 264 | 0x7abbe0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1ce, 4) | inferred |
| 265 | 0x7abbe0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1ce, 4) | inferred |
| 266 | 0x7abbe0 | (ram, 0x98dd30, 4) = indirect((ram, 0x98dd30, 4), (const, 0x1ce, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (const, 0x1ce, 4) | inferred |
| 267 | 0x7abbe0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ce, 4) | inferred |
| 268 | 0x7abbe0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1ce, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1ce, 4) | inferred |
| 269 | 0x7abbe4 | branch((ram, 0x7abbf0, 1)) |  | (ram, 0x7abbf0, 1) | inferred |
| 270 | 0x7abbec | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000ec0, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000ec0, 8) | inferred |
| 271 | 0x7abbec | (ram, 0xdb32f4, 4) = indirect((ram, 0xdb32f4, 4), (const, 0x779, 4)) | (ram, 0xdb32f4, 4) | (ram, 0xdb32f4, 4), (const, 0x779, 4) | inferred |
| 272 | 0x7abbec | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x779, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x779, 4) | inferred |
| 273 | 0x7abbec | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x779, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x779, 4) | inferred |
| 274 | 0x7abbec | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x779, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x779, 4) | inferred |
| 275 | 0x7abbec | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x779, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x779, 4) | inferred |
| 276 | 0x7abbec | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x779, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x779, 4) | inferred |
| 277 | 0x7abbec | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x779, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x779, 4) | inferred |
| 278 | 0x7abbec | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x779, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x779, 4) | inferred |
| 279 | 0x7abbec | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x779, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x779, 4) | inferred |
| 280 | 0x7abbec | (stack, 0xffffffffffffff1a, 1) = indirect((stack, 0xffffffffffffff1a, 1), (const, 0x779, 4)) | (stack, 0xffffffffffffff1a, 1) | (stack, 0xffffffffffffff1a, 1), (const, 0x779, 4) | inferred |
| 281 | 0x7abbec | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x779, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x779, 4) | inferred |
| 282 | 0x7abbec | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x779, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x779, 4) | inferred |
| 283 | 0x7abbec | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x779, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x779, 4) | inferred |
| 284 | 0x7abbec | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x779, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x779, 4) | inferred |
| 285 | 0x7abbec | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x779, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x779, 4) | inferred |
| 286 | 0x7abbec | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x779, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x779, 4) | inferred |
| 287 | 0x7abbec | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x779, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x779, 4) | inferred |
| 288 | 0x7abbec | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x779, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x779, 4) | inferred |
| 289 | 0x7abbec | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x779, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x779, 4) | inferred |
| 290 | 0x7abbec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x779, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x779, 4) | inferred |
| 291 | 0x7abbec | (ram, 0x98dd30, 4) = indirect((ram, 0x98dd30, 4), (const, 0x779, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (const, 0x779, 4) | inferred |
| 292 | 0x7abbec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x779, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x779, 4) | inferred |
| 293 | 0x7abbec | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x779, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x779, 4) | inferred |
| 294 | 0x7abbec | (unique, 0x10000ec0, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000ec0, 8) | (unique, 0x48400, 8) | inferred |
| 295 | 0x7abbf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 296 | 0x7abbf0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 297 | 0x7abbf0 | (ram, 0xdb32f4, 4) = phi((ram, 0xdb32f4, 4), (ram, 0xdb32f4, 4)) | (ram, 0xdb32f4, 4) | (ram, 0xdb32f4, 4), (ram, 0xdb32f4, 4) | inferred |
| 298 | 0x7abbf0 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 299 | 0x7abbf0 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 300 | 0x7abbf0 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 301 | 0x7abbf0 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4) | inferred |
| 302 | 0x7abbf0 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 303 | 0x7abbf0 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4) | inferred |
| 304 | 0x7abbf0 | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4) | inferred |
| 305 | 0x7abbf0 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 306 | 0x7abbf0 | (stack, 0xffffffffffffff1a, 1) = phi((stack, 0xffffffffffffff1a, 1), (stack, 0xffffffffffffff1a, 1)) | (stack, 0xffffffffffffff1a, 1) | (stack, 0xffffffffffffff1a, 1), (stack, 0xffffffffffffff1a, 1) | inferred |
| 307 | 0x7abbf0 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 308 | 0x7abbf0 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 309 | 0x7abbf0 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 310 | 0x7abbf0 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 311 | 0x7abbf0 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 312 | 0x7abbf0 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 313 | 0x7abbf0 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 314 | 0x7abbf0 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 315 | 0x7abbf0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 316 | 0x7abbf0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 317 | 0x7abbf0 | (ram, 0x98dd30, 4) = phi((ram, 0x98dd30, 4), (ram, 0x98dd30, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (ram, 0x98dd30, 4) | inferred |
| 318 | 0x7abbf0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 319 | 0x7abbf0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 320 | 0x7abbf0 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 321 | 0x7abbf0 | (unique, 0x100008be, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x0, 8)) | (unique, 0x100008be, 8) | (unique, 0x1000048b, 8), (const, 0x0, 8) | inferred |
| 322 | 0x7abbf0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008be, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008be, 8), (const, 0x5a, 8) | inferred |
| 323 | 0x7abbf8 | (unique, 0x24300, 1) = int_and((unique, 0x10000ed8, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000ed8, 1), (const, 0x7, 1) | inferred |
| 324 | 0x7abbf8 | (unique, 0x10000ed8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000ed8, 1) | (unique, 0x4a100, 1) | inferred |
| 325 | 0x7abbfc | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 326 | 0x7abc00 | if ((register, 0x108, 1)) goto (ram, 0x7abcdc, 1) |  | (ram, 0x7abcdc, 1), (register, 0x108, 1) | inferred |
| 327 | 0x7abc04 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 328 | 0x7abc04 | if ((unique, 0x31600, 1)) goto (ram, 0x7abbb0, 1) |  | (ram, 0x7abbb0, 1), (unique, 0x31600, 1) | inferred |
| 329 | 0x7abc08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000ed9, 8) | exact |
| 330 | 0x7abc08 | (unique, 0x1000049b, 8) = ptrsub((unique, 0x48400, 8), (const, 0x198, 8)) | (unique, 0x1000049b, 8) | (unique, 0x48400, 8), (const, 0x198, 8) | inferred |
| 331 | 0x7abc08 | (unique, 0x100008ce, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x0, 8)) | (unique, 0x100008ce, 8) | (unique, 0x1000049b, 8), (const, 0x0, 8) | inferred |
| 332 | 0x7abc08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008ce, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008ce, 8), (const, 0x8, 8) | inferred |
| 333 | 0x7abc08 | (unique, 0x10000ed9, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000ed9, 8) | (unique, 0xbc00, 8) | inferred |
| 334 | 0x7abc0c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 335 | 0x7abc10 | if ((register, 0x108, 1)) goto (ram, 0x7abbb0, 1) |  | (ram, 0x7abbb0, 1), (register, 0x108, 1) | inferred |
| 336 | 0x7abc14 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 337 | 0x7abc14 | (unique, 0x100004ab, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 338 | 0x7abc14 | (unique, 0x100008de, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x0, 8)) | (unique, 0x100008de, 8) | (unique, 0x100004ab, 8), (const, 0x0, 8) | inferred |
| 339 | 0x7abc14 | (unique, 0x10000b43, 8) = ptrsub((unique, 0x100008de, 8), (const, 0x0, 8)) | (unique, 0x10000b43, 8) | (unique, 0x100008de, 8), (const, 0x0, 8) | inferred |
| 340 | 0x7abc14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b43, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b43, 8), (const, 0x18, 8) | inferred |
| 341 | 0x7abc18 | (unique, 0x31400, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 342 | 0x7abc18 | if ((unique, 0x31400, 1)) goto (ram, 0x7abc34, 1) |  | (ram, 0x7abc34, 1), (unique, 0x31400, 1) | inferred |
| 343 | 0x7abc20 | (ram, 0x325610, 8)((unique, 0x10000ee1, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000ee1, 8) | inferred |
| 344 | 0x7abc20 | (ram, 0xdb32f4, 4) = indirect((ram, 0xdb32f4, 4), (const, 0x1f8, 4)) | (ram, 0xdb32f4, 4) | (ram, 0xdb32f4, 4), (const, 0x1f8, 4) | inferred |
| 345 | 0x7abc20 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x1f8, 4) | inferred |
| 346 | 0x7abc20 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x1f8, 4) | inferred |
| 347 | 0x7abc20 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x1f8, 4) | inferred |
| 348 | 0x7abc20 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x1f8, 4) | inferred |
| 349 | 0x7abc20 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1f8, 4) | inferred |
| 350 | 0x7abc20 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x1f8, 4) | inferred |
| 351 | 0x7abc20 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x1f8, 4) | inferred |
| 352 | 0x7abc20 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1f8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1f8, 4) | inferred |
| 353 | 0x7abc20 | (stack, 0xffffffffffffff1a, 1) = indirect((stack, 0xffffffffffffff1a, 1), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff1a, 1) | (stack, 0xffffffffffffff1a, 1), (const, 0x1f8, 4) | inferred |
| 354 | 0x7abc20 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1f8, 4) | inferred |
| 355 | 0x7abc20 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1f8, 4) | inferred |
| 356 | 0x7abc20 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1f8, 4) | inferred |
| 357 | 0x7abc20 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1f8, 4) | inferred |
| 358 | 0x7abc20 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1f8, 4) | inferred |
| 359 | 0x7abc20 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1f8, 4) | inferred |
| 360 | 0x7abc20 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1f8, 4) | inferred |
| 361 | 0x7abc20 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1f8, 4) | inferred |
| 362 | 0x7abc20 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1f8, 4) | inferred |
| 363 | 0x7abc20 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1f8, 4) | inferred |
| 364 | 0x7abc20 | (ram, 0x98dd30, 4) = indirect((ram, 0x98dd30, 4), (const, 0x1f8, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (const, 0x1f8, 4) | inferred |
| 365 | 0x7abc20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f8, 4) | inferred |
| 366 | 0x7abc20 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1f8, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1f8, 4) | inferred |
| 367 | 0x7abc20 | (unique, 0x10000ee1, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000ee1, 8) | (unique, 0x48400, 8) | inferred |
| 368 | 0x7abc24 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 369 | 0x7abc24 | (unique, 0x100004bb, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 370 | 0x7abc24 | (unique, 0x100008ee, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x0, 8)) | (unique, 0x100008ee, 8) | (unique, 0x100004bb, 8), (const, 0x0, 8) | inferred |
| 371 | 0x7abc24 | (unique, 0x10000b53, 8) = ptrsub((unique, 0x100008ee, 8), (const, 0x0, 8)) | (unique, 0x10000b53, 8) | (unique, 0x100008ee, 8), (const, 0x0, 8) | inferred |
| 372 | 0x7abc24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b53, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b53, 8), (const, 0x18, 8) | inferred |
| 373 | 0x7abc28 | (unique, 0x100004cb, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100004cb, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 374 | 0x7abc28 | (unique, 0x100008fe, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x0, 8)) | (unique, 0x100008fe, 8) | (unique, 0x100004cb, 8), (const, 0x0, 8) | inferred |
| 375 | 0x7abc28 | (unique, 0x10000b63, 8) = ptrsub((unique, 0x100008fe, 8), (const, 0x0, 8)) | (unique, 0x10000b63, 8) | (unique, 0x100008fe, 8), (const, 0x0, 8) | inferred |
| 376 | 0x7abc28 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000b63, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b63, 8), (const, 0x8, 8) | inferred |
| 377 | 0x7abc2c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 378 | 0x7abc2c | (ram, 0xdb32f4, 4) = indirect((ram, 0xdb32f4, 4), (const, 0x203, 4)) | (ram, 0xdb32f4, 4) | (ram, 0xdb32f4, 4), (const, 0x203, 4) | inferred |
| 379 | 0x7abc2c | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x203, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x203, 4) | inferred |
| 380 | 0x7abc2c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x203, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x203, 4) | inferred |
| 381 | 0x7abc2c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x203, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x203, 4) | inferred |
| 382 | 0x7abc2c | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x203, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x203, 4) | inferred |
| 383 | 0x7abc2c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x203, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x203, 4) | inferred |
| 384 | 0x7abc2c | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x203, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x203, 4) | inferred |
| 385 | 0x7abc2c | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x203, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x203, 4) | inferred |
| 386 | 0x7abc2c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x203, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x203, 4) | inferred |
| 387 | 0x7abc2c | (stack, 0xffffffffffffff1a, 1) = indirect((stack, 0xffffffffffffff1a, 1), (const, 0x203, 4)) | (stack, 0xffffffffffffff1a, 1) | (stack, 0xffffffffffffff1a, 1), (const, 0x203, 4) | inferred |
| 388 | 0x7abc2c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x203, 4) | inferred |
| 389 | 0x7abc2c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x203, 4) | inferred |
| 390 | 0x7abc2c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x203, 4) | inferred |
| 391 | 0x7abc2c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x203, 4) | inferred |
| 392 | 0x7abc2c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x203, 4) | inferred |
| 393 | 0x7abc2c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x203, 4) | inferred |
| 394 | 0x7abc2c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x203, 4) | inferred |
| 395 | 0x7abc2c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x203, 4) | inferred |
| 396 | 0x7abc2c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x203, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x203, 4) | inferred |
| 397 | 0x7abc2c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x203, 4) | inferred |
| 398 | 0x7abc2c | (ram, 0x98dd30, 4) = indirect((ram, 0x98dd30, 4), (const, 0x203, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (const, 0x203, 4) | inferred |
| 399 | 0x7abc2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x203, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x203, 4) | inferred |
| 400 | 0x7abc2c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x203, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x203, 4) | inferred |
| 401 | 0x7abc30 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 402 | 0x7abc30 | (unique, 0x100004db, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100004db, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 403 | 0x7abc30 | (unique, 0x1000090e, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x0, 8)) | (unique, 0x1000090e, 8) | (unique, 0x100004db, 8), (const, 0x0, 8) | inferred |
| 404 | 0x7abc30 | (unique, 0x10000b73, 8) = ptrsub((unique, 0x1000090e, 8), (const, 0x0, 8)) | (unique, 0x10000b73, 8) | (unique, 0x1000090e, 8), (const, 0x0, 8) | inferred |
| 405 | 0x7abc30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b73, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b73, 8), (const, 0x18, 8) | inferred |
| 406 | 0x7abc34 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 407 | 0x7abc34 | (ram, 0xdb32f4, 4) = phi((ram, 0xdb32f4, 4), (ram, 0xdb32f4, 4)) | (ram, 0xdb32f4, 4) | (ram, 0xdb32f4, 4), (ram, 0xdb32f4, 4) | inferred |
| 408 | 0x7abc34 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 409 | 0x7abc34 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 410 | 0x7abc34 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 411 | 0x7abc34 | (stack, 0xfffffffffffffec4, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4) | inferred |
| 412 | 0x7abc34 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 413 | 0x7abc34 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4) | inferred |
| 414 | 0x7abc34 | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4) | inferred |
| 415 | 0x7abc34 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 416 | 0x7abc34 | (stack, 0xffffffffffffff1a, 1) = phi((stack, 0xffffffffffffff1a, 1), (stack, 0xffffffffffffff1a, 1)) | (stack, 0xffffffffffffff1a, 1) | (stack, 0xffffffffffffff1a, 1), (stack, 0xffffffffffffff1a, 1) | inferred |
| 417 | 0x7abc34 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 418 | 0x7abc34 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 419 | 0x7abc34 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 420 | 0x7abc34 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 421 | 0x7abc34 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 422 | 0x7abc34 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 423 | 0x7abc34 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 424 | 0x7abc34 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 425 | 0x7abc34 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 426 | 0x7abc34 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 427 | 0x7abc34 | (ram, 0x98dd30, 4) = phi((ram, 0x98dd30, 4), (ram, 0x98dd30, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (ram, 0x98dd30, 4) | inferred |
| 428 | 0x7abc34 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 429 | 0x7abc34 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 430 | 0x7abc50 | (register, 0x4000, 4) = (ram, 0x32f9d0, 8)((register, 0x4018, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x1000030b, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x32f9d0, 8), (register, 0x4018, 8), (register, 0x4010, 8), (... | inferred |
| 431 | 0x7abc50 | (ram, 0xdb32f4, 4) = indirect((ram, 0xdb32f4, 4), (const, 0x20f, 4)) | (ram, 0xdb32f4, 4) | (ram, 0xdb32f4, 4), (const, 0x20f, 4) | inferred |
| 432 | 0x7abc50 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x20f, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x20f, 4) | inferred |
| 433 | 0x7abc50 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x20f, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x20f, 4) | inferred |
| 434 | 0x7abc50 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x20f, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x20f, 4) | inferred |
| 435 | 0x7abc50 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x20f, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x20f, 4) | inferred |
| 436 | 0x7abc50 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x20f, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x20f, 4) | inferred |
| 437 | 0x7abc50 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x20f, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x20f, 4) | inferred |
| 438 | 0x7abc50 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x20f, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x20f, 4) | inferred |
| 439 | 0x7abc50 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x20f, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x20f, 4) | inferred |
| 440 | 0x7abc50 | (stack, 0xffffffffffffff1a, 1) = indirect((stack, 0xffffffffffffff1a, 1), (const, 0x20f, 4)) | (stack, 0xffffffffffffff1a, 1) | (stack, 0xffffffffffffff1a, 1), (const, 0x20f, 4) | inferred |
| 441 | 0x7abc50 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x20f, 4) | inferred |
| 442 | 0x7abc50 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x20f, 4) | inferred |
| 443 | 0x7abc50 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x20f, 4) | inferred |
| 444 | 0x7abc50 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x20f, 4) | inferred |
| 445 | 0x7abc50 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x20f, 4) | inferred |
| 446 | 0x7abc50 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x20f, 4) | inferred |
| 447 | 0x7abc50 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x20f, 4) | inferred |
| 448 | 0x7abc50 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x20f, 4) | inferred |
| 449 | 0x7abc50 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x20f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x20f, 4) | inferred |
| 450 | 0x7abc50 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x20f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x20f, 4) | inferred |
| 451 | 0x7abc50 | (ram, 0x98dd30, 4) = indirect((ram, 0x98dd30, 4), (const, 0x20f, 4)) | (ram, 0x98dd30, 4) | (ram, 0x98dd30, 4), (const, 0x20f, 4) | inferred |
| 452 | 0x7abc50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20f, 4) | inferred |
| 453 | 0x7abc50 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x20f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x20f, 4) | inferred |
| 454 | 0x7abc50 | (unique, 0x1000030b, 8) = ptrsub((const, 0x0, 8), (const, 0xd18354, 8)) | (unique, 0x1000030b, 8) | (const, 0x0, 8), (const, 0xd18354, 8) | inferred |
| 455 | 0x7abc60 | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 456 | 0x7abc60 | if ((unique, 0x2b00, 1)) goto (ram, 0x7abbb0, 1) |  | (ram, 0x7abbb0, 1), (unique, 0x2b00, 1) | inferred |
| 457 | 0x7abc64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 458 | 0x7abc64 | (unique, 0x100004eb, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 459 | 0x7abc64 | (unique, 0x1000091e, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x0, 8)) | (unique, 0x1000091e, 8) | (unique, 0x100004eb, 8), (const, 0x0, 8) | inferred |
| 460 | 0x7abc64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000091e, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000091e, 8), (const, 0x5a, 8) | inferred |
| 461 | 0x7abc68 | (unique, 0x24300, 1) = int_and((unique, 0x10000ee9, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000ee9, 1), (const, 0x7, 1) | inferred |
| 462 | 0x7abc68 | (unique, 0x10000ee9, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000ee9, 1) | (unique, 0x4a100, 1) | inferred |
| 463 | 0x7abc6c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 464 | 0x7abc70 | if ((register, 0x108, 1)) goto (ram, 0x7abce4, 1) |  | (ram, 0x7abce4, 1), (register, 0x108, 1) | inferred |
| 465 | 0x7abc74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 466 | 0x7abc74 | (unique, 0x100004fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 467 | 0x7abc74 | (unique, 0x1000092e, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x0, 8)) | (unique, 0x1000092e, 8) | (unique, 0x100004fb, 8), (const, 0x0, 8) | inferred |
| 468 | 0x7abc74 | (unique, 0x10000b8b, 8) = ptrsub((unique, 0x1000092e, 8), (const, 0x0, 8)) | (unique, 0x10000b8b, 8) | (unique, 0x1000092e, 8), (const, 0x0, 8) | inferred |
| 469 | 0x7abc74 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b8b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b8b, 8), (const, 0x18, 8) | inferred |
| 470 | 0x7abc78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 471 | 0x7abc78 | (unique, 0x1000050b, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000050b, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 472 | 0x7abc78 | (unique, 0x1000093e, 8) = ptrsub((unique, 0x1000050b, 8), (const, 0x0, 8)) | (unique, 0x1000093e, 8) | (unique, 0x1000050b, 8), (const, 0x0, 8) | inferred |
| 473 | 0x7abc78 | (unique, 0x10000b9b, 8) = ptrsub((unique, 0x1000093e, 8), (const, 0x0, 8)) | (unique, 0x10000b9b, 8) | (unique, 0x1000093e, 8), (const, 0x0, 8) | inferred |
| 474 | 0x7abc78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b9b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b9b, 8), (const, 0x18, 8) | inferred |
| 475 | 0x7abc84 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 476 | 0x7abc88 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 477 | 0x7abc8c | (unique, 0x10000523, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 478 | 0x7abc8c | (unique, 0x1000094e, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x0, 8)) | (unique, 0x1000094e, 8) | (unique, 0x10000523, 8), (const, 0x0, 8) | inferred |
| 479 | 0x7abc8c | (unique, 0x10000bab, 8) = ptrsub((unique, 0x1000094e, 8), (const, 0x0, 8)) | (unique, 0x10000bab, 8) | (unique, 0x1000094e, 8), (const, 0x0, 8) | inferred |
| 480 | 0x7abc8c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000bab, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000bab, 8), (const, 0x8, 8) | inferred |
| 481 | 0x7abc90 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 482 | 0x7abc94 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 483 | 0x7abc94 | (unique, 0x3b500, 8) = phi((unique, 0x10000e63, 8), (unique, 0x10000e6b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000e63, 8), (unique, 0x10000e6b, 8) | inferred |
| 484 | 0x7abc94 | (unique, 0x10000e63, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000e63, 8) | (unique, 0x23700, 8) | inferred |
| 485 | 0x7abc94 | (unique, 0x10000e6b, 8) = copy((unique, 0x10000eea, 8)) | (unique, 0x10000e6b, 8) | (unique, 0x10000eea, 8) | inferred |
| 486 | 0x7abc94 | (unique, 0x10000eea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000eea, 8) | (unique, 0x23700, 8) | inferred |
| 487 | 0x7abc98 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 488 | 0x7abc9c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 489 | 0x7abc9c | (unique, 0x3b500, 8) = phi((unique, 0x10000e53, 8), (unique, 0x10000e5b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000e53, 8), (unique, 0x10000e5b, 8) | inferred |
| 490 | 0x7abc9c | (unique, 0x10000e53, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000e53, 8) | (unique, 0x23700, 8) | inferred |
| 491 | 0x7abc9c | (unique, 0x10000e5b, 8) = copy((unique, 0x10000ef2, 8)) | (unique, 0x10000e5b, 8) | (unique, 0x10000ef2, 8) | inferred |
| 492 | 0x7abc9c | (unique, 0x10000ef2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ef2, 8) | (unique, 0x23700, 8) | inferred |
| 493 | 0x7abca0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000bbb, 8) | exact |
| 494 | 0x7abca0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 495 | 0x7abca0 | (unique, 0x1000053b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000053b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 496 | 0x7abca0 | (unique, 0x10000543, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 497 | 0x7abca0 | (unique, 0x1000095e, 8) = ptrsub((unique, 0x1000053b, 8), (const, 0x0, 8)) | (unique, 0x1000095e, 8) | (unique, 0x1000053b, 8), (const, 0x0, 8) | inferred |
| 498 | 0x7abca0 | (unique, 0x10000966, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x0, 8)) | (unique, 0x10000966, 8) | (unique, 0x10000543, 8), (const, 0x0, 8) | inferred |
| 499 | 0x7abca0 | (unique, 0x10000bbb, 8) = ptrsub((unique, 0x1000095e, 8), (const, 0x0, 8)) | (unique, 0x10000bbb, 8) | (unique, 0x1000095e, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -432 | local_1b0 | undefined1 | local | 0 | 0 | 0 |
| -412 | local_19c | undefined4 | local | 0 | 0 | 0 |
| -408 | local_198 | undefined8 | local | 0 | 0 | 0 |
| -396 | local_18c | undefined4 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined8 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined4 | local | 0 | 0 | 0 |
| -380 | local_17c | undefined4 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined4 | local | 0 | 0 | 0 |
| -372 | local_174 | undefined4 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined8 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined4 | local | 0 | 0 | 0 |
| -356 | local_164 | undefined4 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined1[16] | local | 0 | 0 | 0 |
| -336 | local_150 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 70 | **Edges:** 110

```mermaid
flowchart TD
    BB0["Block 0\n0x7ab998\n0x7aba04"]
    BB1["Block 1\n0x7aba88\n0x7aba98"]
    BB2["Block 2\n0x7aba70\n0x7aba84"]
    BB3["Block 3\n0x7aba58\n0x7aba6c"]
    BB4["Block 4\n0x7aba38\n0x7aba48"]
    BB5["Block 5\n0x7aba20\n0x7aba34"]
    BB6["Block 6\n0x7aba08\n0x7aba1c"]
    BB7["Block 7\n0x7aba4c\n0x7aba54"]
    BB8["Block 8\n0x7aba9c\n0x7abadc"]
    BB9["Block 9\n0x7abae0\n0x7abb80"]
    BB10["Block 10\n0x7abb84\n0x7abb8c"]
    BB11["Block 11\n0x7abb90\n0x7abb94"]
    BB12["Block 12\n0x7abb98\n0x7abbac"]
    BB13["Block 13\n0x7abbb8\n0x7abbc8"]
    BB14["Block 14\n0x7abbe8\n0x7abbec"]
    BB15["Block 15\n0x7abbcc\n0x7abbe4"]
    BB16["Block 16\n0x7abbf0\n0x7abc00"]
    BB17["Block 17\n0x7abcdc\n0x7abcdc"]
    BB18["Block 18\n0x7abc04\n0x7abc04"]
    BB19["Block 19\n0x7abc08\n0x7abc10"]
    BB20["Block 20\n0x7abc14\n0x7abc18"]
    BB21["Block 21\n0x7abc1c\n0x7abc30"]
    BB22["Block 22\n0x7abc34\n0x7abc60"]
    BB23["Block 23\n0x7abc64\n0x7abc70"]
    BB24["Block 24\n0x7abc74\n0x7abc94"]
    BB25["Block 25\n0x7abc94\n0x7abc94"]
    BB26["Block 26\n0x7abc94\n0x7abc9c"]
    BB27["Block 27\n0x7abc9c\n0x7abc9c"]
    BB28["Block 28\n0x7abc9c\n0x7abcc0"]
    BB29["Block 29\n0x7ac044\n0x7ac048"]
    BB30["Block 30\n0x7abcc4\n0x7abcd8"]
    BB31["Block 31\n0x7ac04c\n0x7ac060"]
    BB32["Block 32\n0x7ac064\n0x7ac08c"]
    BB33["Block 33\n0x7ac090\n0x7ac0e4"]
    BB34["Block 34\n0x7ac100\n0x7ac104"]
    BB35["Block 35\n0x7ac0e8\n0x7ac0fc"]
    BB36["Block 36\n0x7ac108\n0x7ac124"]
    BB37["Block 37\n0x7ac128\n0x7ac160"]
    BB38["Block 38\n0x7ac160\n0x7ac160"]
    BB39["Block 39\n0x7ac160\n0x7ac1a0"]
    BB40["Block 40\n0x7ac1a4\n0x7ac1bc"]
    BB41["Block 41\n0x7ac1c0\n0x7ac1d4"]
    BB42["Block 42\n0x7abce4\n0x7abcec"]
    BB43["Block 43\n0x7abcf0\n0x7abd0c"]
    BB44["Block 44\n0x7abd10\n0x7abd60"]
    BB45["Block 45\n0x7abd64\n0x7abd88"]
    BB46["Block 46\n0x7abd8c\n0x7abe30"]
    BB47["Block 47\n0x7abe34\n0x7abe3c"]
    BB48["Block 48\n0x7abea0\n0x7abea8"]
    BB49["Block 49\n0x7abeac\n0x7abeb0"]
    BB50["Block 50\n0x7abeb4\n0x7abeb4"]
    BB51["Block 51\n0x7abe40\n0x7abe9c"]
    BB52["Block 52\n0x7abeb8\n0x7abeb8"]
    BB53["Block 53\n0x7abebc\n0x7abed8"]
    BB54["Block 54\n0x7abed8\n0x7abed8"]
    BB55["Block 55\n0x7abedc\n0x7abef4"]
    BB56["Block 56\n0x7abef8\n0x7abf00"]
    BB57["Block 57\n0x7abf04\n0x7abf08"]
    BB58["Block 58\n0x7abf0c\n0x7abf18"]
    BB59["Block 59\n0x7abf1c\n0x7abf34"]
    BB60["Block 60\n0x7abf38\n0x7abf40"]
    BB61["Block 61\n0x7abf44\n0x7abf50"]
    BB62["Block 62\n0x7abf54\n0x7abf54"]
    BB63["Block 63\n0x7abf58\n0x7abfc0"]
    BB64["Block 64\n0x7abfc4\n0x7abff4"]
    BB65["Block 65\n0x7abff8\n0x7ac000"]
    BB66["Block 66\n0x7ac030\n0x7ac03c"]
    BB67["Block 67\n0x7ac1d4\n0x7ac1d4"]
    BB68["Block 68\n0x7ac1d8\n0x7ac208"]
    BB69["Block 69\n0x7ac1d8\n0x7ac208"]
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB69
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB67
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB67
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB67
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB67
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB67
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB67
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB67
    BB23 -->|"branch false"| BB42
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB67
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB67
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB56
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB53
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB51
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB53
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB53
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB44
    BB57 -->|"branch false"| BB66
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB66
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB61
    BB60 -->|"branch false"| BB66
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB64
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB65
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB65
    BB66 -->|"branch false"| BB69
    BB66 -->|"branch true"| BB10
    BB67 -->|"branch false"| BB10
    BB67 -->|"branch true"| BB69
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ab998 | 0x7aba04 | 0 | 7 |
| 1 | 0x7aba88 | 0x7aba98 | 1 | 1 |
| 2 | 0x7aba70 | 0x7aba84 | 1 | 1 |
| 3 | 0x7aba58 | 0x7aba6c | 1 | 1 |
| 4 | 0x7aba38 | 0x7aba48 | 1 | 1 |
| 5 | 0x7aba20 | 0x7aba34 | 1 | 1 |
| 6 | 0x7aba08 | 0x7aba1c | 1 | 1 |
| 7 | 0x7aba4c | 0x7aba54 | 3 | 1 |
| 8 | 0x7aba9c | 0x7abadc | 5 | 2 |
| 9 | 0x7abae0 | 0x7abb80 | 1 | 1 |
| 10 | 0x7abb84 | 0x7abb8c | 3 | 2 |
| 11 | 0x7abb90 | 0x7abb94 | 1 | 2 |
| 12 | 0x7abb98 | 0x7abbac | 1 | 2 |
| 13 | 0x7abbb8 | 0x7abbc8 | 1 | 2 |
| 14 | 0x7abbe8 | 0x7abbec | 1 | 1 |
| 15 | 0x7abbcc | 0x7abbe4 | 1 | 1 |
| 16 | 0x7abbf0 | 0x7abc00 | 2 | 2 |
| 17 | 0x7abcdc | 0x7abcdc | 1 | 2 |
| 18 | 0x7abc04 | 0x7abc04 | 1 | 2 |
| 19 | 0x7abc08 | 0x7abc10 | 1 | 2 |
| 20 | 0x7abc14 | 0x7abc18 | 2 | 2 |
| 21 | 0x7abc1c | 0x7abc30 | 1 | 1 |
| 22 | 0x7abc34 | 0x7abc60 | 2 | 2 |
| 23 | 0x7abc64 | 0x7abc70 | 1 | 2 |
| 24 | 0x7abc74 | 0x7abc94 | 1 | 2 |
| 25 | 0x7abc94 | 0x7abc94 | 1 | 1 |
| 26 | 0x7abc94 | 0x7abc9c | 2 | 2 |
| 27 | 0x7abc9c | 0x7abc9c | 1 | 1 |
| 28 | 0x7abc9c | 0x7abcc0 | 2 | 2 |
| 29 | 0x7ac044 | 0x7ac048 | 1 | 1 |
| 30 | 0x7abcc4 | 0x7abcd8 | 1 | 1 |
| 31 | 0x7ac04c | 0x7ac060 | 2 | 2 |
| 32 | 0x7ac064 | 0x7ac08c | 1 | 1 |
| 33 | 0x7ac090 | 0x7ac0e4 | 2 | 2 |
| 34 | 0x7ac100 | 0x7ac104 | 1 | 1 |
| 35 | 0x7ac0e8 | 0x7ac0fc | 1 | 1 |
| 36 | 0x7ac108 | 0x7ac124 | 2 | 2 |
| 37 | 0x7ac128 | 0x7ac160 | 1 | 2 |
| 38 | 0x7ac160 | 0x7ac160 | 1 | 1 |
| 39 | 0x7ac160 | 0x7ac1a0 | 2 | 2 |
| 40 | 0x7ac1a4 | 0x7ac1bc | 1 | 1 |
| 41 | 0x7ac1c0 | 0x7ac1d4 | 3 | 1 |
| 42 | 0x7abce4 | 0x7abcec | 1 | 2 |
| 43 | 0x7abcf0 | 0x7abd0c | 1 | 1 |
| 44 | 0x7abd10 | 0x7abd60 | 2 | 2 |
| 45 | 0x7abd64 | 0x7abd88 | 1 | 2 |
| 46 | 0x7abd8c | 0x7abe30 | 2 | 2 |
| 47 | 0x7abe34 | 0x7abe3c | 1 | 2 |
| 48 | 0x7abea0 | 0x7abea8 | 1 | 2 |
| 49 | 0x7abeac | 0x7abeb0 | 1 | 2 |
| 50 | 0x7abeb4 | 0x7abeb4 | 1 | 1 |
| 51 | 0x7abe40 | 0x7abe9c | 1 | 1 |
| 52 | 0x7abeb8 | 0x7abeb8 | 2 | 1 |
| 53 | 0x7abebc | 0x7abed8 | 4 | 2 |
| 54 | 0x7abed8 | 0x7abed8 | 1 | 1 |
| 55 | 0x7abedc | 0x7abef4 | 2 | 1 |
| 56 | 0x7abef8 | 0x7abf00 | 2 | 2 |
| 57 | 0x7abf04 | 0x7abf08 | 1 | 2 |
| 58 | 0x7abf0c | 0x7abf18 | 1 | 2 |
| 59 | 0x7abf1c | 0x7abf34 | 1 | 2 |
| 60 | 0x7abf38 | 0x7abf40 | 1 | 2 |
| 61 | 0x7abf44 | 0x7abf50 | 2 | 2 |
| 62 | 0x7abf54 | 0x7abf54 | 1 | 2 |
| 63 | 0x7abf58 | 0x7abfc0 | 1 | 1 |
| 64 | 0x7abfc4 | 0x7abff4 | 2 | 1 |
| 65 | 0x7abff8 | 0x7ac000 | 2 | 0 |
| 66 | 0x7ac030 | 0x7ac03c | 3 | 2 |
| 67 | 0x7ac1d4 | 0x7ac1d4 | 9 | 2 |
| 68 | 0x7ac1d8 | 0x7ac208 | 1 | 0 |
| 69 | 0x7ac1d8 | 0x7ac208 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 53 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x7ab998\n0x7ab9f3"]
    BB1["Block 1\n0x7ab9f4\n0x7aba03"]
    BB2["Block 2\n0x7aba04\n0x7aba07"]
    BB3["Block 3\n0x7aba08\n0x7aba1f"]
    BB4["Block 4\n0x7aba20\n0x7aba37"]
    BB5["Block 5\n0x7aba38\n0x7aba4b"]
    BB6["Block 6\n0x7aba4c\n0x7aba57"]
    BB7["Block 7\n0x7aba58\n0x7aba6f"]
    BB8["Block 8\n0x7aba70\n0x7aba87"]
    BB9["Block 9\n0x7aba88\n0x7aba9b"]
    BB10["Block 10\n0x7aba9c\n0x7abadf"]
    BB11["Block 11\n0x7abae0\n0x7abb83"]
    BB12["Block 12\n0x7abb84\n0x7abb8f"]
    BB13["Block 13\n0x7abb90\n0x7abb97"]
    BB14["Block 14\n0x7abb98\n0x7abbaf"]
    BB15["Block 15\n0x7abbb0\n0x7abbb3"]
    BB16["Block 16\n0x7abbb4\n0x7abbb7"]
    BB17["Block 17\n0x7abbb8\n0x7abbcb"]
    BB18["Block 18\n0x7abbcc\n0x7abbe7"]
    BB19["Block 19\n0x7abbe8\n0x7abbef"]
    BB20["Block 20\n0x7abbf0\n0x7abc03"]
    BB21["Block 21\n0x7abc04\n0x7abc07"]
    BB22["Block 22\n0x7abc08\n0x7abc13"]
    BB23["Block 23\n0x7abc14\n0x7abc1b"]
    BB24["Block 24\n0x7abc1c\n0x7abc33"]
    BB25["Block 25\n0x7abc34\n0x7abc63"]
    BB26["Block 26\n0x7abc64\n0x7abc73"]
    BB27["Block 27\n0x7abc74\n0x7abcc3"]
    BB28["Block 28\n0x7abcc4\n0x7abcdb"]
    BB29["Block 29\n0x7abcdc\n0x7abcdf"]
    BB30["Block 30\n0x7abce0\n0x7abce3"]
    BB31["Block 31\n0x7abce4\n0x7abcef"]
    BB32["Block 32\n0x7abcf0\n0x7abd0f"]
    BB33["Block 33\n0x7abd10\n0x7abd63"]
    BB34["Block 34\n0x7abd64\n0x7abd8b"]
    BB35["Block 35\n0x7abd8c\n0x7abe33"]
    BB36["Block 36\n0x7abe34\n0x7abe3f"]
    BB37["Block 37\n0x7abe40\n0x7abe9f"]
    BB38["Block 38\n0x7abea0\n0x7abeab"]
    BB39["Block 39\n0x7abeac\n0x7abeb3"]
    BB40["Block 40\n0x7abeb4\n0x7abeb7"]
    BB41["Block 41\n0x7abeb8\n0x7abebb"]
    BB42["Block 42\n0x7abebc\n0x7abef7"]
    BB43["Block 43\n0x7abef8\n0x7abf03"]
    BB44["Block 44\n0x7abf04\n0x7abf0b"]
    BB45["Block 45\n0x7abf0c\n0x7abf1b"]
    BB46["Block 46\n0x7abf1c\n0x7abf37"]
    BB47["Block 47\n0x7abf38\n0x7abf43"]
    BB48["Block 48\n0x7abf44\n0x7abf53"]
    BB49["Block 49\n0x7abf54\n0x7abf57"]
    BB50["Block 50\n0x7abf58\n0x7abfc3"]
    BB51["Block 51\n0x7abfc4\n0x7abff7"]
    BB52["Block 52\n0x7abff8\n0x7ac003"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB12
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB29
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB15
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB15
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB15
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB29 -->|"CONDITIONAL JUMP"| BB23
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB15
    BB31 -->|"CONDITIONAL JUMP"| BB15
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB43
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB42
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB41
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB33
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ab998 | 0x7ab9f3 | 23 |
| 1 | 0x7ab9f4 | 0x7aba03 | 4 |
| 2 | 0x7aba04 | 0x7aba07 | 1 |
| 3 | 0x7aba08 | 0x7aba1f | 6 |
| 4 | 0x7aba20 | 0x7aba37 | 6 |
| 5 | 0x7aba38 | 0x7aba4b | 5 |
| 6 | 0x7aba4c | 0x7aba57 | 3 |
| 7 | 0x7aba58 | 0x7aba6f | 6 |
| 8 | 0x7aba70 | 0x7aba87 | 6 |
| 9 | 0x7aba88 | 0x7aba9b | 5 |
| 10 | 0x7aba9c | 0x7abadf | 17 |
| 11 | 0x7abae0 | 0x7abb83 | 41 |
| 12 | 0x7abb84 | 0x7abb8f | 3 |
| 13 | 0x7abb90 | 0x7abb97 | 2 |
| 14 | 0x7abb98 | 0x7abbaf | 6 |
| 15 | 0x7abbb0 | 0x7abbb3 | 1 |
| 16 | 0x7abbb4 | 0x7abbb7 | 1 |
| 17 | 0x7abbb8 | 0x7abbcb | 5 |
| 18 | 0x7abbcc | 0x7abbe7 | 7 |
| 19 | 0x7abbe8 | 0x7abbef | 2 |
| 20 | 0x7abbf0 | 0x7abc03 | 5 |
| 21 | 0x7abc04 | 0x7abc07 | 1 |
| 22 | 0x7abc08 | 0x7abc13 | 3 |
| 23 | 0x7abc14 | 0x7abc1b | 2 |
| 24 | 0x7abc1c | 0x7abc33 | 6 |
| 25 | 0x7abc34 | 0x7abc63 | 12 |
| 26 | 0x7abc64 | 0x7abc73 | 4 |
| 27 | 0x7abc74 | 0x7abcc3 | 20 |
| 28 | 0x7abcc4 | 0x7abcdb | 6 |
| 29 | 0x7abcdc | 0x7abcdf | 1 |
| 30 | 0x7abce0 | 0x7abce3 | 1 |
| 31 | 0x7abce4 | 0x7abcef | 3 |
| 32 | 0x7abcf0 | 0x7abd0f | 8 |
| 33 | 0x7abd10 | 0x7abd63 | 21 |
| 34 | 0x7abd64 | 0x7abd8b | 10 |
| 35 | 0x7abd8c | 0x7abe33 | 42 |
| 36 | 0x7abe34 | 0x7abe3f | 3 |
| 37 | 0x7abe40 | 0x7abe9f | 24 |
| 38 | 0x7abea0 | 0x7abeab | 3 |
| 39 | 0x7abeac | 0x7abeb3 | 2 |
| 40 | 0x7abeb4 | 0x7abeb7 | 1 |
| 41 | 0x7abeb8 | 0x7abebb | 1 |
| 42 | 0x7abebc | 0x7abef7 | 15 |
| 43 | 0x7abef8 | 0x7abf03 | 3 |
| 44 | 0x7abf04 | 0x7abf0b | 2 |
| 45 | 0x7abf0c | 0x7abf1b | 4 |
| 46 | 0x7abf1c | 0x7abf37 | 7 |
| 47 | 0x7abf38 | 0x7abf43 | 3 |
| 48 | 0x7abf44 | 0x7abf53 | 4 |
| 49 | 0x7abf54 | 0x7abf57 | 1 |
| 50 | 0x7abf58 | 0x7abfc3 | 27 |
| 51 | 0x7abfc4 | 0x7abff7 | 13 |
| 52 | 0x7abff8 | 0x7ac003 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 8 | 9 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 16 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 28 | 29 |
| 28 | 30 |
| 28 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 33 | 36 |
| 36 | 37 |
| 39 | 40 |
| 23 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 47 | 51 |
| 47 | 52 |
| 46 | 53 |
| 53 | 54 |
| 53 | 55 |
| 44 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 62 | 63 |
| 61 | 64 |
| 61 | 65 |
| 57 | 66 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 7 | 0..6 | 6, 5, 4, 8, 3, 2, 1 | out_edges=7 |
| jump_table_candidate | 0 | 0x7aba04 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | list | CPtrList * |
| parameter | mat | CMatrix * |
| parameter | TestColModel | CColModel * |
| parameter | fImpactMult | float |
| parameter | nAxis | typedef int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32e310, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32f9d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x3280f0, 8) |
| call_arg | callee: (ram, 0x32ae50, 8) |
| call_arg | callee: (ram, 0x32e8b0, 8) |
| call_arg | callee: (ram, 0x31c000, 8) |
| global_write | addr: (unique, 0x10000fee, 8) |
| call_arg | callee: (ram, 0x325870, 8) |
| call_arg | callee: (ram, 0x31c270, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31c270, 8) |
| call_arg | callee: (ram, 0x3234a0, 8) |
| call_arg | callee: (ram, 0x7b5f28, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31d810, 8) |
| global_write | addr: (unique, 0x10000f02, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| call_arg | callee: (ram, 0x330c00, 8) |
| call_arg | callee: (ram, 0x328480, 8) |
| call_arg | callee: (ram, 0x32b660, 8) |
| call_arg | callee: (ram, 0x31b5f0, 8) |

## Call Graph

```mermaid
flowchart LR
    BladeColSectorList["BladeColSectorList"]
    DoBladeCollision_caller["DoBladeCollision"]
    DoBladeCollision_caller --> BladeColSectorList
    Multiply3x3_callee["Multiply3x3"]
    BladeColSectorList -->|"call"| Multiply3x3_callee
    operator__callee["operator*"]
    BladeColSectorList -->|"call"| operator__callee
    AnimatePedColModelSkinned_callee["AnimatePedColModelSkinned"]
    BladeColSectorList -->|"call"| AnimatePedColModelSkinned_callee
    GetColModel_callee["GetColModel"]
    BladeColSectorList -->|"call"| GetColModel_callee
    AllocateMatrix_callee["AllocateMatrix"]
    BladeColSectorList -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    BladeColSectorList -->|"call"| UpdateMatrix_callee
    ProcessColModels_callee["ProcessColModels"]
    BladeColSectorList -->|"call"| ProcessColModels_callee
    CrossProduct_callee["CrossProduct"]
    BladeColSectorList -->|"call"| CrossProduct_callee
    NormaliseAndMag_callee["NormaliseAndMag"]
    BladeColSectorList -->|"call"| NormaliseAndMag_callee
    AddSparks_callee["AddSparks"]
    BladeColSectorList -->|"call"| AddSparks_callee
    ApplySoftCollision_callee["ApplySoftCollision"]
    BladeColSectorList -->|"call"| ApplySoftCollision_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    BladeColSectorList -->|"call"| ApplyTurnForce_callee
    SetDamagedPieceRecord_callee["SetDamagedPieceRecord"]
    BladeColSectorList -->|"call"| SetDamagedPieceRecord_callee
    GetGameCamPosition_callee["GetGameCamPosition"]
    BladeColSectorList -->|"call"| GetGameCamPosition_callee
    Normalise_callee["Normalise"]
    BladeColSectorList -->|"call"| Normalise_callee
    GetGameCamPosition_callee["GetGameCamPosition"]
    BladeColSectorList -->|"call"| GetGameCamPosition_callee
    ReportCollision_callee["ReportCollision"]
    BladeColSectorList -->|"call"| ReportCollision_callee
    e843419_028d_00004ed8_6f78_callee["e843419@028d_00004ed8_6f78"]
    BladeColSectorList -->|"call"| e843419_028d_00004ed8_6f78_callee
    GetLocalDirection_callee["GetLocalDirection"]
    BladeColSectorList -->|"call"| GetLocalDirection_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    BladeColSectorList -->|"call"| ApplyMoveForce_callee
    CPedDamageResponseCalculator_callee["CPedDamageResponseCalculator"]
    BladeColSectorList -->|"call"| CPedDamageResponseCalculator_callee
    CEventDamage_callee["CEventDamage"]
    BladeColSectorList -->|"call"| CEventDamage_callee
    AffectsPed_callee["AffectsPed"]
    BladeColSectorList -->|"call"| AffectsPed_callee
    ComputeDamageResponse_callee["ComputeDamageResponse"]
    BladeColSectorList -->|"call"| ComputeDamageResponse_callee
    Add_callee["Add"]
    BladeColSectorList -->|"call"| Add_callee
    Blood_callee["Blood"]
    BladeColSectorList -->|"call"| Blood_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    BladeColSectorList -->|"call"| GetIsOnScreen_callee
    AddBlood_callee["AddBlood"]
    BladeColSectorList -->|"call"| AddBlood_callee
    _CEventDamage_callee["~CEventDamage"]
    BladeColSectorList -->|"call"| _CEventDamage_callee
    _CPedDamageResponseCalculator_callee["~CPedDamageResponseCalculator"]
    BladeColSectorList -->|"call"| _CPedDamageResponseCalculator_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoBladeCollision` | `CVehicle` | `0x7ab5dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Multiply3x3` | `—` | `0x31b400` | `0x7abaa8` | No | Yes | Multiply3x3 |
| `operator*` | `—` | `0x3272a0` | `0x7abacc` | No | Yes | operator* |
| `AnimatePedColModelSkinned` | `CPedModelInfo` | `0x32e310` | `0x7abbe0` | No | Yes | AnimatePedColModelSkinned |
| `GetColModel` | `CEntity` | `0x324040` | `0x7abbec` | No | Yes | GetColModel |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7abc20` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7abc2c` | No | Yes | UpdateMatrix |
| `ProcessColModels` | `CCollision` | `0x32f9d0` | `0x7abc50` | No | Yes | ProcessColModels |
| `CrossProduct` | `—` | `0x31aad0` | `0x7abdc4` | No | Yes | CrossProduct |
| `NormaliseAndMag` | `CVector` | `0x3280f0` | `0x7abdf0` | No | Yes | NormaliseAndMag |
| `AddSparks` | `Fx_c` | `0x32ae50` | `0x7abe28` | No | Yes | AddSparks |
| `ApplySoftCollision` | `CPhysical` | `0x32e8b0` | `0x7abe50` | No | Yes | ApplySoftCollision |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7abe94` | No | Yes | ApplyTurnForce |
| `SetDamagedPieceRecord` | `CPhysical` | `0x325870` | `0x7abeec` | No | Yes | SetDamagedPieceRecord |
| `GetGameCamPosition` | `CCamera` | `0x31c270` | `0x7abf64` | No | Yes | GetGameCamPosition |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7abf90` | No | Yes | Normalise |
| `GetGameCamPosition` | `CCamera` | `0x31c270` | `0x7abf98` | No | Yes | GetGameCamPosition |
| `ReportCollision` | `CAudioEngine` | `0x3234a0` | `0x7abff4` | No | Yes | ReportCollision |
| `e843419@028d_00004ed8_6f78` | `—` | `0x7b5f28` | `0x7ac000` | No | No |  |
| `GetLocalDirection` | `CPed` | `0x31d810` | `0x7ac054` | No | Yes | GetLocalDirection |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x7ac08c` | No | Yes | ApplyMoveForce |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` | `0x7ac0a8` | No | Yes | CPedDamageResponseCalculator |
| `CEventDamage` | `CEventDamage` | `0x328480` | `0x7ac0d4` | No | Yes | CEventDamage |
| `AffectsPed` | `CEventDamage` | `0x32b660` | `0x7ac0e0` | No | Yes | AffectsPed |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x31b5f0` | `0x7ac0f8` | No | Yes | ComputeDamageResponse |
| `Add` | `CEventGroup` | `0x3196e0` | `0x7ac118` | No | Yes | Add |
| `Blood` | `CLocalisation` | `0x31b1f0` | `0x7ac11c` | No | Yes | Blood |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x7ac19c` | No | Yes | GetIsOnScreen |
| `AddBlood` | `Fx_c` | `0x319970` | `0x7ac1bc` | No | Yes | AddBlood |
| `~CEventDamage` | `CEventDamage` | `0x326790` | `0x7ac1c4` | No | Yes | ~CEventDamage |
| `~CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x3299b0` | `0x7ac1cc` | No | Yes | ~CPedDamageResponseCalculator |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8859a8` | — | — | INDIRECTION | No | Yes |
| `0x906f20` | — | — | DATA | No | Yes |
| `0x7ab8bc` | CVehicle::DoBladeCollision | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab8e8` | CVehicle::DoBladeCollision | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab904` | CVehicle::DoBladeCollision | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab920` | CVehicle::DoBladeCollision | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
