# Function: `Update`

> **Qualified Name:** `WaterCreature_c::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b74e8` |
| **Signature** | `void Update(WaterCreature_c * this, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `WaterCreature_c` |
| **Class** | `WaterCreature_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 547 |
| **Body Range** | `0x7b74e8` .. `0x7b7d73` |

## Function Metadata

**Comment:**

WaterCreatures.cpp:223
DWARF DIE: 11db202
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(WaterCreature_c * this, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b74e8
 * Qualified namespace: WaterCreature_c
 * Class / struct (namespace): WaterCreature_c
 * Signature: void Update(WaterCreature_c * this, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NormaliseAndMag @ 0x3280f0 | CVector
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: TryToExitGroup @ 0x7b7d74 | WaterCreatureManager_c
 * TYPE: float | float
 * TYPE: WaterCreature_c * | WaterCreature_c
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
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
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: undefined8 | undefined8
 * TYPE: CMatrix * | CMatrix
 * TYPE: CObject * * | CObject
 * TYPE: RwObject * | RwObject
 * TYPE: RwMatrix * | RwMatrix
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WaterCreatures.cpp:223
   DWARF DIE: 11db202
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(WaterCreature_c * this, float deltaTime) */

void __thiscall WaterCreature_c::Update(WaterCreature_c *this,float deltaTime)

{
  RwMatrix *pMatrix;
  uint uVar1;
  float *pfVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  char cVar5;
  byte bVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  CPlayerPed *pCVar10;
  CObject *pCVar11;
  RwObject *pRVar12;
  CMatrix *pCVar13;
  CObject **ppCVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  CEntity *pCStack_c8;
  CColPoint local_c0;
  CVector local_90;
  RwV3d local_80;
  
                    /* Unresolved local var: WaterCreatureInfo_t creatureInfo@[???]
                       Unresolved local var: float distToPlayerSqr@[???]
                       Unresolved local var: CVector vec@[???] */
  bVar6 = this->m_id;
  if (this->m_pLeader != (WaterCreature_c *)0x0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVector currToTarget@[???]
                       Unresolved local var: float dist@[???]
                       Unresolved local var: float speed@[???]
                       Unresolved local var: float distToTravel@[???]
                       Unresolved local var: CVector targetPos@[???]
                       Unresolved local var: CVector pos@[???] */
    pCVar11 = this->m_pLeader->m_pObject;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar22 = WaterCreatureManager_c::ms_waterCreatureInfos[bVar6].maxGrouping;
    fVar21 = WaterCreatureManager_c::ms_waterCreatureInfos[bVar6].minSpeed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar13 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar13 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar13->tx;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar13 = (this->m_pObject->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar4 = &(this->m_pObject->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar13 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar13->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_c0.m_vecPosition.super_RwV3d.x =
         ((pCVar3->m_translate).super_RwV3d.x + (this->m_offsetPos).super_RwV3d.x) -
         (pCVar4->m_translate).super_RwV3d.x;
    local_c0.m_vecPosition.super_RwV3d.y =
         ((pCVar3->m_translate).super_RwV3d.y + (this->m_offsetPos).super_RwV3d.y) -
         (pCVar4->m_translate).super_RwV3d.y;
    local_c0.m_vecPosition.super_RwV3d.z =
         ((pCVar3->m_translate).super_RwV3d.z + (this->m_offsetPos).super_RwV3d.z) -
         (pCVar4->m_translate).super_RwV3d.z;
    fVar15 = CVector::NormaliseAndMag(&local_c0.m_vecPosition);
    if (0.0 < fVar15) {
                    /* Begin: lexical_block_0_4 - Disjoint
                       Unresolved local var: float heading@[???] */
      fVar16 = CGeneral::GetRadianAngleBetweenPoints
                         (local_c0.m_vecPosition.super_RwV3d.x,local_c0.m_vecPosition.super_RwV3d.y,
                          0.0,0.0);
      fVar16 = CGeneral::LimitRadianAngle(fVar16);
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
      pCVar13 = (this->m_pObject->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar13 == (CMatrix *)0x0) {
        (this->m_pObject->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading =
             fVar16;
      }
      else {
        CMatrix::SetRotateZOnly(pCVar13,fVar16);
      }
    }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar8 = rand();
    if ((int)((float)(uVar8 & 0xffff) * 1.5258789e-05 * 100.0) < 5) {
      fVar16 = this->m_pLeader->m_speed;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      iVar9 = rand();
      this->m_speed = fVar21 + (float)iVar9 * 4.656613e-10 * (fVar16 - fVar21);
    }
    pfVar2 = &this->m_pLeader->m_speedBurst;
    if (this->m_pLeader->m_speedBurstMult < '\x01') {
      pfVar2 = &this->m_speed;
    }
    fVar21 = *pfVar2;
    if (2.0 < fVar15) {
                    /* Begin: lexical_block_0_7
                       Unresolved local var: float speedMult@[???] */
      fVar21 = (fVar15 + -2.0) * 1.1 * fVar21;
    }
    pCVar11 = this->m_pObject;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar13 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar16 = fVar15 + -0.01;
    pCVar3 = &(pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar13 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar13->tx;
    }
    fVar25 = (pCVar3->m_translate).super_RwV3d.x;
    fVar24 = (pCVar3->m_translate).super_RwV3d.y;
    fVar23 = (pCVar3->m_translate).super_RwV3d.z;
    if (fVar16 <= 0.0) {
      fVar16 = 0.0;
    }
    fVar21 = (float)NEON_fminnm(fVar21 * deltaTime,fVar16);
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
    if (pCVar13 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
      fVar20 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
      fVar16 = sinf(fVar20);
                    /* Begin: inline float Cos(float f) */
      fVar20 = cosf(fVar20);
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.
      x = fVar25 - fVar21 * fVar16;
      (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.
      y = fVar24 + fVar20 * fVar21;
      (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.
      z = fVar23 + fVar21 * 0.0;
    }
    else {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
      pCVar13->tx = fVar25 + pCVar13->xy * fVar21;
      fVar16 = pCVar13->zy;
      ((pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty =
           fVar24 + pCVar13->yy * fVar21;
      ((pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz =
           fVar23 + fVar16 * fVar21;
    }
    if (fVar22 * 5.0 < fVar15) {
      this->m_pLeader = (WaterCreature_c *)0x0;
    }
    goto LAB_007b7bf4;
  }
  fVar21 = WaterCreatureManager_c::ms_waterCreatureInfos[bVar6].maxTurnAngle;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: bool8 changedDir@[???]
                       Unresolved local var: CVector currPos@[???]
                       Unresolved local var: float currHeading@[???]
                       Unresolved local var: float headingChange@[???]
                       Unresolved local var: float speed@[???]
                       Unresolved local var: float randNum@[???] */
  fVar22 = WaterCreatureManager_c::ms_waterCreatureInfos[bVar6].collCheckDist;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
  if (((this->m_processingCollision != '\0') || (this->m_speedBurstMult != '\0')) ||
     (fVar15 = WaterCreatureManager_c::ms_waterCreatureInfos[bVar6].turnFreq, iVar9 = rand(),
     fVar15 <= (float)iVar9 * 4.656613e-10 + 0.0)) {
    bVar7 = false;
  }
  else {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar9 = rand();
    bVar7 = true;
    this->m_targetHeading = (float)iVar9 * 4.656613e-10 * 6.2831855 + -3.1415927;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar13 = (this->m_pObject->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar3 = &(this->m_pObject->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar13 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar13->tx;
  }
  local_80.z = (pCVar3->m_translate).super_RwV3d.z;
  local_80.x = (pCVar3->m_translate).super_RwV3d.x;
  local_80.y = (pCVar3->m_translate).super_RwV3d.y;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar8 = rand();
  if ((0.0 < fVar22) &&
     (((bVar7 || ((int)((float)(uVar8 & 0xffff) * 1.5258789e-05 * 100.0) < 10)) ||
      (this->m_processingCollision != '\0')))) {
                    /* Begin: lexical_block_1_4 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CVector collCheckPos@[???] */
    pCVar11 = this->m_pObject;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar13 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar13 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
      fVar16 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
      fVar15 = sinf(fVar16);
      fVar15 = -fVar15;
                    /* Begin: inline float Cos(float f) */
      fVar16 = cosf(fVar16);
      fVar23 = 0.0;
    }
    else {
      fVar15 = pCVar13->xy;
      fVar16 = pCVar13->yy;
      fVar23 = pCVar13->zy;
      pCVar3 = (CSimpleTransform *)&pCVar13->tx;
    }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_90.super_RwV3d.x = (pCVar3->m_translate).super_RwV3d.x + fVar15 * fVar22;
    local_90.super_RwV3d.y = (pCVar3->m_translate).super_RwV3d.y + fVar16 * fVar22;
    local_90.super_RwV3d.z = (pCVar3->m_translate).super_RwV3d.z + fVar23 * fVar22;
    bVar7 = CWorld::ProcessLineOfSight
                      ((CVector *)&local_80,&local_90,&local_c0,&pCStack_c8,true,false,false,false,
                       false,false,false,false);
    if (bVar7) {
                    /* Begin: lexical_block_1_4_3
                       Unresolved local var: CVector targetDir@[???]
                       Unresolved local var: float heading@[???] */
      fVar22 = CGeneral::GetRadianAngleBetweenPoints
                         (local_c0.m_vecNormal.super_RwV3d.x,local_c0.m_vecNormal.super_RwV3d.y,0.0,
                          0.0);
      fVar22 = CGeneral::LimitRadianAngle(fVar22);
      this->m_targetHeading = fVar22;
    }
    this->m_processingCollision = bVar7;
  }
  pCVar11 = this->m_pObject;
                    /* Begin: inline float GetHeading(CPlaceable * this) */
  pCVar13 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar13 == (CMatrix *)0x0) {
    fVar22 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
  }
  else {
                    /* Begin: inline float ATan2(float y, float x) */
    fVar22 = atan2f(-pCVar13->xy,pCVar13->yy);
  }
  fVar15 = this->m_targetHeading;
  if (fVar15 <= fVar22 + 3.1415927) {
    if (fVar15 < fVar22 + -3.1415927) {
      fVar16 = 6.2831855;
      goto LAB_007b7928;
    }
  }
  else {
    fVar16 = -6.2831855;
LAB_007b7928:
    fVar15 = fVar15 + fVar16;
    this->m_targetHeading = fVar15;
  }
  if (ABS(fVar15 - fVar22) <= fVar21) {
LAB_007b794c:
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
    pCVar13 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar13 != (CMatrix *)0x0) goto LAB_007b7954;
LAB_007b79fc:
    (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = fVar22;
    if (this->m_processingCollision != '\0') goto LAB_007b7960;
LAB_007b7a08:
                    /* Begin: lexical_block_1_10 - Disjoint
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: float distToPlayer@[???] */
    pCVar10 = FindPlayerPed(0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar13 = (pCVar10->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pCVar3 = &(pCVar10->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar13 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar13->tx;
    }
    local_c0.m_vecPosition.super_RwV3d.x = local_80.x - (pCVar3->m_translate).super_RwV3d.x;
    local_c0.m_vecPosition.super_RwV3d.y = local_80.y - (pCVar3->m_translate).super_RwV3d.y;
    local_c0.m_vecPosition.super_RwV3d.z = local_80.z - (pCVar3->m_translate).super_RwV3d.z;
    fVar21 = CVector::NormaliseAndMag(&local_c0.m_vecPosition);
    if (fVar21 < 5.0) {
                    /* Begin: lexical_block_1_10_2 - Disjoint
                       Unresolved local var: float heading@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar8 = rand();
      this->m_speedBurstMult = (char)(int)((float)(uVar8 & 0xffff) * 1.5258789e-05 * 15.0) + '#';
      this->m_speedBurstTime = 0;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar8 = rand();
      this->m_speedBurstLength =
           (short)(int)((float)(uVar8 & 0xffff) * 1.5258789e-05 * 2500.0) + 2000;
      fVar21 = CGeneral::GetRadianAngleBetweenPoints
                         (local_c0.m_vecPosition.super_RwV3d.x,local_c0.m_vecPosition.super_RwV3d.y,
                          0.0,0.0);
      fVar21 = CGeneral::LimitRadianAngle(fVar21);
      this->m_targetHeading = fVar21;
      if (this->m_id < 3) {
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
        pCVar13 = (this->m_pObject->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar13 == (CMatrix *)0x0) {
                    /* Begin: inline void SetHeading(CSimpleTransform * this, float heading) */
          (this->m_pObject->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading =
               fVar21;
        }
        else {
          CMatrix::SetRotateZOnly(pCVar13,fVar21);
        }
      }
    }
LAB_007b7af4:
    cVar5 = this->m_speedBurstMult;
  }
  else {
    if (fVar15 - fVar22 < 0.0) {
      fVar22 = fVar22 - fVar21;
      goto LAB_007b794c;
    }
    fVar22 = fVar21 + fVar22;
    pCVar13 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar13 == (CMatrix *)0x0) goto LAB_007b79fc;
LAB_007b7954:
    CMatrix::SetRotateZOnly(pCVar13,fVar22);
    if (this->m_processingCollision == '\0') goto LAB_007b7a08;
LAB_007b7960:
    cVar5 = this->m_speedBurstMult;
    if (cVar5 == '\0') {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar8 = rand();
      if ((int)((float)(uVar8 & 0xffff) * 1.5258789e-05 * 1000.0) < 8) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar8 = rand();
        this->m_speedBurstMult =
             (char)(int)((float)(uVar8 & 0xffff) * 1.5258789e-05 * 10.0) + '\x05';
        this->m_speedBurstTime = 0;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar8 = rand();
        this->m_speedBurstLength =
             (short)(int)((float)(uVar8 & 0xffff) * 1.5258789e-05 * 1500.0) + 1000;
      }
      goto LAB_007b7af4;
    }
  }
  fVar21 = this->m_speed;
  if (0 < cVar5) {
                    /* Begin: lexical_block_1_11
                       Unresolved local var: float burstRatio@[???] */
    uVar8 = (uint)this->m_speedBurstTime + (int)(deltaTime * 1000.0);
    uVar1 = uVar8 & 0xffff;
    fVar22 = 1.0 - (float)uVar1 / (float)this->m_speedBurstLength;
    if (fVar22 <= 0.0) {
      fVar22 = 0.0;
    }
    fVar21 = fVar21 + (float)(int)cVar5 * 0.1 * fVar22 * fVar21;
    this->m_speedBurstTime = (uint16)uVar8;
    if (this->m_speedBurstLength <= uVar1) {
      this->m_speedBurstMult = '\0';
    }
    this->m_speedBurst = fVar21;
  }
  pCVar11 = this->m_pObject;
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
  pCVar13 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar13 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
    fVar15 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
    fVar22 = sinf(fVar15);
    fVar22 = -fVar22;
                    /* Begin: inline float Cos(float f) */
    fVar15 = cosf(fVar15);
    fVar16 = 0.0;
  }
  else {
    fVar22 = pCVar13->xy;
    fVar15 = pCVar13->yy;
    fVar16 = pCVar13->zy;
  }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar22 = local_80.x + fVar22 * deltaTime * fVar21;
  local_80.y = local_80.y + fVar15 * deltaTime * fVar21;
  local_80.x = fVar22;
  local_80.z = local_80.z + fVar16 * deltaTime * fVar21;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  if (pCVar13 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x
         = fVar22;
    (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y
         = local_80.y;
    (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z
         = local_80.z;
  }
  else {
    pCVar13->tx = fVar22;
    ((pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = local_80.y;
    ((pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = local_80.z;
  }
LAB_007b7bf4:
  if (this->m_id - 3 < 2) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: float waterLevel@[???]
                       Unresolved local var: CVector pos@[???] */
    pCVar11 = this->m_pObject;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar13 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar13 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar13->tx;
    }
    fVar21 = (pCVar3->m_translate).super_RwV3d.x;
    fVar22 = (pCVar3->m_translate).super_RwV3d.y;
    bVar7 = CWaterLevel::GetWaterLevel
                      (fVar21,fVar22,(pCVar3->m_translate).super_RwV3d.z,(float *)&local_c0,true,
                       (CVector *)0x0);
    if (bVar7) {
      pCVar11 = this->m_pObject;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
      pCVar13 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar13 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
        (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
        super_RwV3d.x = fVar21;
        (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
        super_RwV3d.y = fVar22;
        (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
        super_RwV3d.z = local_c0.m_vecPosition.super_RwV3d.x + -0.2;
      }
      else {
        pCVar13->tx = fVar21;
        ((pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar22;
        ((pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz =
             local_c0.m_vecPosition.super_RwV3d.x + -0.2;
      }
    }
  }
  ppCVar14 = &this->m_pObject;
  pCVar11 = *ppCVar14;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
  pRVar12 = (pCVar11->super_CPhysical).super_CEntity.m_pRwObject;
  if (pRVar12 != (RwObject *)0x0) {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
    pCVar13 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pMatrix = (RwMatrix *)((long)pRVar12->parent + 0x20);
    if (pCVar13 == (CMatrix *)0x0) {
      CSimpleTransform::UpdateRwMatrix
                (&(pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,pMatrix);
    }
    else {
      CMatrix::UpdateRwMatrix(pCVar13,pMatrix);
    }
  }
  CEntity::UpdateRwFrame((CEntity *)*ppCVar14);
  CWorld::Remove((CEntity *)*ppCVar14);
  CWorld::Add((CEntity *)*ppCVar14);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar13 = ((*ppCVar14)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar3 = &((*ppCVar14)->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar13 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar13->tx;
  }
  pCVar4 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar4 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar17 = *(undefined8 *)&(pCVar3->m_translate).super_RwV3d.y;
  uVar18 = (pCVar4->m_translate).super_RwV3d.y;
  uVar19 = (pCVar4->m_translate).super_RwV3d.z;
  fVar21 = (pCVar3->m_translate).super_RwV3d.x - (pCVar4->m_translate).super_RwV3d.x;
  fVar22 = (float)uVar17 - (float)uVar18;
  fVar15 = (float)((ulong)uVar17 >> 0x20) - (float)uVar19;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (3600.0 < fVar22 * fVar22 + fVar21 * fVar21 + fVar15 * fVar15) {
    WaterCreatureManager_c::TryToExitGroup(&g_waterCreatureMan,this);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b7514` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7b7514` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b7514` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x7b7514` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x7b7514` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x7b7514` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x7b7514` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x7b7518` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7b7518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7b752c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x7b752c` | **CBRANCH** | `` | `(ram, 0x7b75d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7b7530` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x7b7530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7b7534` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ace, 8)` | Load value from memory address |
| 14 | `0x7b7534` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 15 | `0x7b7534` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7b7534` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7b7534` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b7534` | **PTRSUB** | `(unique, 0x10000ace, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7b7534` | **PTRSUB** | `(unique, 0x10000ad6, 8)` | `(unique, 0x10000351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7b7534` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ad6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7b7538` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x7b7538` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7b7538` | **PTRSUB** | `(unique, 0x10000ae6, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7b7538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ae6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7b753c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 26 | `0x7b753c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 27 | `0x7b753c` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(const, 0x0, 8), (const, 0x98de20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7b753c` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(const, 0x0, 8), (const, 0x98de20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7b753c` | **PTRADD** | `(unique, 0x10000a79, 8)` | `(unique, 0x100002c9, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7b753c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a79, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7b753c` | **PTRADD** | `(unique, 0x10000a89, 8)` | `(unique, 0x100002d9, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7b753c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a89, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7b7540` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x7b7540` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7b7540` | **PTRSUB** | `(unique, 0x10000af6, 8)` | `(unique, 0x10000381, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7b7540` | **PTRSUB** | `(unique, 0x10000f60, 8)` | `(unique, 0x10000af6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7b7540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f60, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7b7544` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7b7544` | **PTRSUB** | `(unique, 0x10000b06, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7b7544` | **PTRSUB** | `(unique, 0x10000f70, 8)` | `(unique, 0x10000b06, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7b7544` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f70, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7b7548` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7b754c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x7b7550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7b7554` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7b7554` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001750, 8), (unique, 0x10001758, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7b7554` | **COPY** | `(unique, 0x10001750, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 48 | `0x7b7554` | **COPY** | `(unique, 0x10001758, 8)` | `(unique, 0x10001768, 8)` | Direct copy/assignment of a value |
| 49 | `0x7b7554` | **CAST** | `(unique, 0x10001768, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x7b7558` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x7b7558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7b755c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f80, 8)` | Load value from memory address |
| 53 | `0x7b755c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 54 | `0x7b755c` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7b755c` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7b755c` | **PTRSUB** | `(unique, 0x10000b16, 8)` | `(unique, 0x100003b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7b755c` | **PTRSUB** | `(unique, 0x10000b1e, 8)` | `(unique, 0x100003c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7b755c` | **PTRSUB** | `(unique, 0x10000f80, 8)` | `(unique, 0x10000b16, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7b755c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b1e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7b7560` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x7b7560` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7b7560` | **PTRSUB** | `(unique, 0x10000b2e, 8)` | `(unique, 0x100003d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7b7560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b2e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7b7564` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x7b7564` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7b7564` | **PTRSUB** | `(unique, 0x10000b3e, 8)` | `(unique, 0x100003e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7b7564` | **PTRSUB** | `(unique, 0x10000f98, 8)` | `(unique, 0x10000b3e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7b7564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f98, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7b7568` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7b7568` | **PTRSUB** | `(unique, 0x10000b4e, 8)` | `(unique, 0x100003f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7b7568` | **PTRSUB** | `(unique, 0x10000fa8, 8)` | `(unique, 0x10000b4e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7b7568` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000fa8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7b756c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 74 | `0x7b7570` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 75 | `0x7b7574` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x7b7578` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7b757c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7b757c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001740, 8), (unique, 0x10001748, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7b757c` | **COPY** | `(unique, 0x10001740, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 80 | `0x7b757c` | **COPY** | `(unique, 0x10001748, 8)` | `(unique, 0x10001770, 8)` | Direct copy/assignment of a value |
| 81 | `0x7b757c` | **CAST** | `(unique, 0x10001770, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 82 | `0x7b7580` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fb8, 8)` | Load value from memory address |
| 83 | `0x7b7580` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 84 | `0x7b7580` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7b7580` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7b7580` | **PTRSUB** | `(unique, 0x10000b5e, 8)` | `(unique, 0x10000409, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7b7580` | **PTRSUB** | `(unique, 0x10000b66, 8)` | `(unique, 0x10000411, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7b7580` | **PTRSUB** | `(unique, 0x10000fb8, 8)` | `(unique, 0x10000b5e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7b7580` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b66, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7b7584` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 91 | `0x7b7588` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x7b7588` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7b7588` | **PTRSUB** | `(unique, 0x10000b76, 8)` | `(unique, 0x10000421, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7b7588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b76, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7b758c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 96 | `0x7b7590` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 97 | `0x7b7594` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 98 | `0x7b75a0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3280f0, 8), (unique, 0x10001778, 8)` | Direct function call |
| 99 | `0x7b75a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7b75a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7b75a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7b75a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7b75a0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7b75a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7b75a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7b75a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7b75a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7b75a0` | **PTRSUB** | `(unique, 0x10001778, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x7b75ac` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 110 | `0x7b75ac` | **CBRANCH** | `` | `(ram, 0x7b76dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x7b75bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (stack, 0xffffffffffffff40, 4), (stack, 0xfffffff...` | Direct function call |
| 112 | `0x7b75bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7b75bc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7b75bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7b75bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7b75bc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7b75bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7b75bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7b75bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7b75bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7b75c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 122 | `0x7b75c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7b75c0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7b75c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7b75c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7b75c0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7b75c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7b75c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7b75c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7b75c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7b75c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x7b75c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7b75c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x7b75c8` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7b75c8` | **PTRSUB** | `(unique, 0x10000b86, 8)` | `(unique, 0x10000439, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7b75c8` | **PTRSUB** | `(unique, 0x10000fd0, 8)` | `(unique, 0x10000b86, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7b75c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fd0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7b75cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 139 | `0x7b75cc` | **CBRANCH** | `` | `(ram, 0x7b76d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 140 | `0x7b75d0` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 141 | `0x7b75d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7b75d0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7b75d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7b75d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7b75d0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7b75d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7b75d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7b75d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7b75d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7b75d4` | **BRANCH** | `` | `(ram, 0x7b76dc, 1)` | Unconditional jump to target address |
| 151 | `0x7b75d8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x7b75d8` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(const, 0x0, 8), (const, 0x98de20, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7b75d8` | **PTRADD** | `(unique, 0x10000a99, 8)` | `(unique, 0x100002e9, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x7b75d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a99, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7b75dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 156 | `0x7b75dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7b75e0` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x7b75e0` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(const, 0x0, 8), (const, 0x98de20, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7b75e0` | **PTRADD** | `(unique, 0x10000aa9, 8)` | `(unique, 0x10000309, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x7b75e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aa9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7b75e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 162 | `0x7b75e4` | **CBRANCH** | `` | `(ram, 0x7b7640, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 163 | `0x7b75e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x7b75e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7b75ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 166 | `0x7b75ec` | **CBRANCH** | `` | `(ram, 0x7b7640, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 167 | `0x7b75f0` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x7b75f0` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(const, 0x0, 8), (const, 0x98de20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7b75f0` | **PTRADD** | `(unique, 0x10000ab9, 8)` | `(unique, 0x100002f9, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x7b75f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ab9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7b75f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 172 | `0x7b75f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7b75f4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7b75f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7b75f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7b75f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7b75f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7b75f4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7b75f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7b75f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7b7600` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 182 | `0x7b7608` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 183 | `0x7b7608` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 184 | `0x7b760c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 185 | `0x7b7610` | **CBRANCH** | `` | `(ram, 0x7b7640, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 186 | `0x7b7614` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 187 | `0x7b7614` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7b7614` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7b7614` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7b7614` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7b7614` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7b7614` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7b7614` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7b7614` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7b7614` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7b7628` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 197 | `0x7b762c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 198 | `0x7b7630` | **COPY** | `(unique, 0x10000291, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 199 | `0x7b7634` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| 200 | `0x7b7634` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 201 | `0x7b7638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 202 | `0x7b7638` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7b7638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7b763c` | **BRANCH** | `` | `(ram, 0x7b7644, 1)` | Unconditional jump to target address |
| 205 | `0x7b7640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x7b7640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x7b7640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x7b7640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x7b7640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x7b7640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x7b7640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x7b7640` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x7b7640` | **COPY** | `(unique, 0x10000290, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 214 | `0x7b7640` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x7b7644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x7b7644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x7b7644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7b7644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x7b7644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x7b7644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7b7644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7b7644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7b7644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7b7644` | **MULTIEQUAL** | `(unique, 0x1000028f, 1)` | `(unique, 0x10000291, 1), (unique, 0x10000290, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7b7644` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7b7644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7b7648` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x7b7648` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7b7648` | **PTRSUB** | `(unique, 0x10000b96, 8)` | `(unique, 0x10000481, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7b7648` | **PTRSUB** | `(unique, 0x10000fe0, 8)` | `(unique, 0x10000b96, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7b7648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fe0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7b764c` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7b764c` | **PTRSUB** | `(unique, 0x10000ba6, 8)` | `(unique, 0x10000491, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7b764c` | **PTRSUB** | `(unique, 0x10000ff0, 8)` | `(unique, 0x10000ba6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7b764c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ff0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7b7650` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7b7654` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 238 | `0x7b7658` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 239 | `0x7b7658` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001730, 8), (unique, 0x10001738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7b7658` | **COPY** | `(unique, 0x10001730, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 241 | `0x7b7658` | **COPY** | `(unique, 0x10001738, 8)` | `(unique, 0x1000178c, 8)` | Direct copy/assignment of a value |
| 242 | `0x7b7658` | **CAST** | `(unique, 0x1000178c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 243 | `0x7b765c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 244 | `0x7b765c` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7b765c` | **PTRSUB** | `(unique, 0x10000bb6, 8)` | `(unique, 0x100004a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7b765c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bb6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7b7664` | **PTRSUB** | `(unique, 0x10001668, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7b7664` | **PTRSUB** | `(unique, 0x10001670, 8)` | `(unique, 0x10001668, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7b7664` | **PTRSUB** | `(unique, 0x10001678, 8)` | `(unique, 0x10001670, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7b7664` | **PTRSUB** | `(unique, 0x10001680, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7b7664` | **PTRSUB** | `(unique, 0x10001688, 8)` | `(unique, 0x10001680, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7b7664` | **PTRSUB** | `(unique, 0x10001690, 8)` | `(unique, 0x10001688, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7b7664` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 254 | `0x7b7664` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001678, 8)` | Load value from memory address |
| 255 | `0x7b7664` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001690, 8)` | Load value from memory address |
| 256 | `0x7b766c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 257 | `0x7b766c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7b766c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7b766c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7b766c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7b766c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7b766c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7b766c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7b766c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7b766c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4040, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7b766c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7b766c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7b7674` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 269 | `0x7b7674` | **CBRANCH** | `` | `(ram, 0x7b78c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 270 | `0x7b7678` | **CBRANCH** | `` | `(ram, 0x7b76b0, 1), (unique, 0x1000028f, 1)` | Conditional branch based on boolean condition |
| 271 | `0x7b768c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 272 | `0x7b7690` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 273 | `0x7b7694` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 274 | `0x7b7698` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 275 | `0x7b769c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 276 | `0x7b76a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 277 | `0x7b76a4` | **CBRANCH** | `` | `(ram, 0x7b76b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 278 | `0x7b76a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 279 | `0x7b76a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7b76ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 281 | `0x7b76ac` | **CBRANCH** | `` | `(ram, 0x7b78c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 282 | `0x7b76b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x7b76b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x7b76b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x7b76b4` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7b76b4` | **PTRSUB** | `(unique, 0x10000bce, 8)` | `(unique, 0x100004d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7b76b4` | **PTRSUB** | `(unique, 0x10001008, 8)` | `(unique, 0x10000bce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7b76b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7b76b8` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7b76b8` | **PTRSUB** | `(unique, 0x10000bde, 8)` | `(unique, 0x100004e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7b76b8` | **PTRSUB** | `(unique, 0x10001018, 8)` | `(unique, 0x10000bde, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7b76b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7b76bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7b76c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 295 | `0x7b76c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 296 | `0x7b76cc` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 297 | `0x7b76cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 298 | `0x7b76cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7b76cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7b76d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 301 | `0x7b76d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7b76d4` | **BRANCH** | `` | `(ram, 0x7b7850, 1)` | Unconditional jump to target address |
| 303 | `0x7b76d4` | **COPY** | `(unique, 0x10001760, 8)` | `(unique, 0x10001794, 8)` | Direct copy/assignment of a value |
| 304 | `0x7b76d4` | **CAST** | `(unique, 0x10001794, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 305 | `0x7b76d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 306 | `0x7b76d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7b76d8` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x7b76d8` | **PTRSUB** | `(unique, 0x10000bee, 8)` | `(unique, 0x10000511, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7b76d8` | **PTRSUB** | `(unique, 0x10001028, 8)` | `(unique, 0x10000bee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7b76d8` | **PTRSUB** | `(unique, 0x10001378, 8)` | `(unique, 0x10001028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7b76d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001378, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7b76dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 313 | `0x7b76dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7b76dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x7b76dc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7b76dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x7b76dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7b76dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x7b76dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7b76dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x7b76dc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7b76dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x7b76dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7b76dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x7b76dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7b76dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x7b76dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7b76dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7b76dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7b76dc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x7b76f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 332 | `0x7b76f4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 333 | `0x7b76f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 334 | `0x7b76fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 335 | `0x7b7700` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 336 | `0x7b770c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 337 | `0x7b770c` | **CBRANCH** | `` | `(ram, 0x7b7740, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 338 | `0x7b7710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 339 | `0x7b7710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7b7714` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 341 | `0x7b7714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7b7718` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 343 | `0x7b7718` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7b7718` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7b7718` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7b7718` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7b7718` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7b7718` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7b7718` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7b7718` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7b7718` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7b7724` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 353 | `0x7b7728` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 354 | `0x7b772c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x7b7730` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 356 | `0x7b7734` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 357 | `0x7b7734` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 358 | `0x7b7738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 359 | `0x7b7738` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7b7738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7b773c` | **BRANCH** | `` | `(ram, 0x7b7744, 1)` | Unconditional jump to target address |
| 362 | `0x7b7744` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 363 | `0x7b7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x7b7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x7b7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x7b7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x7b7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x7b7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x7b7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x7b7744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x7b7744` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7b7744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7b774c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 374 | `0x7b774c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x7b7750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x7b7758` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 377 | `0x7b7758` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 378 | `0x7b7758` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100016f0, 8), (unique, 0x100016f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x7b7758` | **COPY** | `(unique, 0x100016f0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 380 | `0x7b7758` | **COPY** | `(unique, 0x100016f8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 381 | `0x7b775c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 382 | `0x7b7764` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 383 | `0x7b7764` | **CBRANCH** | `` | `(ram, 0x7b7780, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 384 | `0x7b7774` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 385 | `0x7b7778` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| 386 | `0x7b777c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 387 | `0x7b7780` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 388 | `0x7b7780` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x7b7780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x7b7790` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 391 | `0x7b7790` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7b7790` | **PTRSUB** | `(unique, 0x10000bfe, 8)` | `(unique, 0x10000561, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x7b7790` | **PTRSUB** | `(unique, 0x10001038, 8)` | `(unique, 0x10000bfe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7b7790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001038, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7b7794` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7b7794` | **PTRSUB** | `(unique, 0x10000c0e, 8)` | `(unique, 0x10000571, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7b7794` | **PTRSUB** | `(unique, 0x10001048, 8)` | `(unique, 0x10000c0e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7b7794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x7b7798` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xbc23d70a, 4)` | Floating-point addition |
| 400 | `0x7b779c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 401 | `0x7b77a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x7b77a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 403 | `0x7b77a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 404 | `0x7b77a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100016e0, 8), (unique, 0x100016e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x7b77a8` | **COPY** | `(unique, 0x100016e0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 406 | `0x7b77a8` | **COPY** | `(unique, 0x100016e8, 8)` | `(unique, 0x10001780, 8)` | Direct copy/assignment of a value |
| 407 | `0x7b77a8` | **CAST** | `(unique, 0x10001780, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 408 | `0x7b77ac` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001058, 8)` | Load value from memory address |
| 409 | `0x7b77ac` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 410 | `0x7b77ac` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x7b77ac` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x7b77ac` | **PTRSUB** | `(unique, 0x10000c1e, 8)` | `(unique, 0x10000589, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x7b77ac` | **PTRSUB** | `(unique, 0x10000c26, 8)` | `(unique, 0x10000591, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x7b77ac` | **PTRSUB** | `(unique, 0x10001058, 8)` | `(unique, 0x10000c1e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x7b77ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c26, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x7b77b0` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 417 | `0x7b77b0` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x7b77b0` | **PTRSUB** | `(unique, 0x10000c36, 8)` | `(unique, 0x100005a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x7b77b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c36, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x7b77b4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 421 | `0x7b77b4` | **CBRANCH** | `` | `(ram, 0x7b77b8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 422 | `0x7b77b4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 423 | `0x7b77b8` | **CALLOTHER** | `(unique, 0x10001788, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 424 | `0x7b77b8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x7b77b8` | **CAST** | `(register, 0x51a0, 4)` | `(unique, 0x10001788, 4)` | Type cast without changing bit representation |
| 426 | `0x7b77bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 427 | `0x7b77bc` | **CBRANCH** | `` | `(ram, 0x7b77ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 428 | `0x7b77c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 429 | `0x7b77c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 430 | `0x7b77c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x7b77c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x7b77c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 433 | `0x7b77c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 434 | `0x7b77c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 435 | `0x7b77c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7b77c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x7b77cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 438 | `0x7b77cc` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x7b77cc` | **PTRSUB** | `(unique, 0x10000c46, 8)` | `(unique, 0x100005c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x7b77cc` | **PTRSUB** | `(unique, 0x10001070, 8)` | `(unique, 0x10000c46, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x7b77cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001070, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x7b77d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 443 | `0x7b77d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 444 | `0x7b77d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 445 | `0x7b77d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x7b77d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 447 | `0x7b77d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7b77d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7b77dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 450 | `0x7b77dc` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x7b77dc` | **PTRSUB** | `(unique, 0x10000c56, 8)` | `(unique, 0x100005e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x7b77dc` | **PTRSUB** | `(unique, 0x10001080, 8)` | `(unique, 0x10000c56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x7b77dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001080, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x7b77e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 455 | `0x7b77e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 456 | `0x7b77e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 457 | `0x7b77e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7b77e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7b77e8` | **BRANCH** | `` | `(ram, 0x7b7818, 1)` | Unconditional jump to target address |
| 460 | `0x7b77ec` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 461 | `0x7b77ec` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x7b77ec` | **PTRSUB** | `(unique, 0x10000c66, 8)` | `(unique, 0x10000601, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x7b77ec` | **PTRSUB** | `(unique, 0x10001090, 8)` | `(unique, 0x10000c66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x7b77ec` | **PTRSUB** | `(unique, 0x100013a8, 8)` | `(unique, 0x10001090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x7b77ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013a8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x7b77f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 467 | `0x7b77f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7b77f4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7b77f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7b77f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7b77f4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7b77f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7b77f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7b77f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7b77f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7b7800` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 477 | `0x7b7800` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7b7800` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7b7800` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7b7800` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7b7800` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7b7800` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7b7800` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7b7800` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7b7800` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7b7804` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 487 | `0x7b7804` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 488 | `0x7b7808` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 489 | `0x7b7808` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 490 | `0x7b780c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 491 | `0x7b780c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 492 | `0x7b7810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010a0, 8), (register, 0x5020, 4)` | Store value to memory address |
| 493 | `0x7b7810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 494 | `0x7b7810` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7b7810` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7b7810` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x7b7810` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x7b7810` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x7b7810` | **PTRSUB** | `(unique, 0x10000c76, 8)` | `(unique, 0x10000621, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x7b7810` | **PTRSUB** | `(unique, 0x10000c7e, 8)` | `(unique, 0x10000611, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x7b7810` | **PTRSUB** | `(unique, 0x10000c8e, 8)` | `(unique, 0x10000629, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x7b7810` | **PTRSUB** | `(unique, 0x100010a0, 8)` | `(unique, 0x10000c76, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x7b7810` | **PTRSUB** | `(unique, 0x100010a8, 8)` | `(unique, 0x10000c7e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x7b7810` | **PTRSUB** | `(unique, 0x100010b8, 8)` | `(unique, 0x10000c8e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x7b7810` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100010a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x7b7810` | **PTRSUB** | `(unique, 0x100013c0, 8)` | `(unique, 0x100010b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x7b7810` | **PTRSUB** | `(unique, 0x10001540, 8)` | `(unique, 0x100013c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x7b7810` | **PTRSUB** | `(unique, 0x100015d8, 8)` | `(unique, 0x10001540, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x7b7810` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100015d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x7b7814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 511 | `0x7b7814` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7b7814` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x7b7814` | **PTRSUB** | `(unique, 0x10000c9e, 8)` | `(unique, 0x10000639, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x7b7814` | **PTRSUB** | `(unique, 0x100010c8, 8)` | `(unique, 0x10000c9e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x7b7814` | **PTRSUB** | `(unique, 0x100013d0, 8)` | `(unique, 0x100010c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x7b7814` | **PTRSUB** | `(unique, 0x10001550, 8)` | `(unique, 0x100013d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x7b7814` | **PTRSUB** | `(unique, 0x100015e8, 8)` | `(unique, 0x10001550, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x7b7814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x7b7818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x7b7818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x7b7818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x7b7818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x7b7818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x7b7818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x7b7818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x7b7818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x7b7818` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x7b7820` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 529 | `0x7b7828` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 530 | `0x7b7828` | **CBRANCH** | `` | `(ram, 0x7b7bf4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 531 | `0x7b782c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 532 | `0x7b782c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7b782c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x7b7830` | **BRANCH** | `` | `(ram, 0x7b7bf4, 1)` | Unconditional jump to target address |
| 535 | `0x7b7834` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 536 | `0x7b7834` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x7b7834` | **PTRSUB** | `(unique, 0x10000cae, 8)` | `(unique, 0x10000651, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x7b7834` | **PTRSUB** | `(unique, 0x100010d8, 8)` | `(unique, 0x10000cae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x7b7834` | **PTRSUB** | `(unique, 0x100013e0, 8)` | `(unique, 0x100010d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x7b7834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013e0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x7b783c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 542 | `0x7b783c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7b783c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7b783c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7b783c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7b783c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7b783c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7b783c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7b783c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7b7840` | **FLOAT_NEG** | `(register, 0x5180, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 551 | `0x7b7848` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 552 | `0x7b7848` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7b7848` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7b7848` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7b7848` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7b7848` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7b7848` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7b7848` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7b7848` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x903, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7b784c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 561 | `0x7b7850` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100010e8, 8)` | Load value from memory address |
| 562 | `0x7b7850` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 563 | `0x7b7850` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x7b7850` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x7b7850` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x7b7850` | **MULTIEQUAL** | `(unique, 0x1000027c, 8)` | `(unique, 0x10001760, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x7b7850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x7b7850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x7b7850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x7b7850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x7b7850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x7b7850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x7b7850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x7b7850` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x7b7850` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x7b7850` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x7b7850` | **PTRSUB** | `(unique, 0x10000cbe, 8)` | `(unique, 0x10000661, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x7b7850` | **PTRSUB** | `(unique, 0x10000cc6, 8)` | `(unique, 0x10000669, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x7b7850` | **PTRSUB** | `(unique, 0x100010e8, 8)` | `(unique, 0x10000cbe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x7b7850` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000cc6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x7b7854` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 582 | `0x7b7854` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x7b7854` | **PTRSUB** | `(unique, 0x10000cd6, 8)` | `(unique, 0x10000679, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x7b7854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cd6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x7b7858` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x7b785c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x7b7860` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 588 | `0x7b7860` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 589 | `0x7b7864` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 590 | `0x7b7864` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 591 | `0x7b7868` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 592 | `0x7b7868` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 593 | `0x7b786c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x7b7870` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x7b789c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x1000179c, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 596 | `0x7b789c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7b789c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7b789c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7b789c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7b789c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7b789c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5040, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7b789c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7b789c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5020, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7b789c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7b789c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7b789c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7b789c` | **CAST** | `(unique, 0x1000179c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 608 | `0x7b78a4` | **CBRANCH** | `` | `(ram, 0x7b78c4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 609 | `0x7b78b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (stack, 0xffffffffffffff50, 4), (stack, 0xfffffff...` | Direct function call |
| 610 | `0x7b78b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7b78b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7b78b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7b78b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7b78b4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7b78b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7b78b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7b78b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7b78b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7b78b8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 620 | `0x7b78b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7b78b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7b78b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7b78b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7b78b8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7b78b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7b78b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7b78b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7b78b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7b78c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 630 | `0x7b78c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7b78c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x7b78c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 633 | `0x7b78c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x7b78c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x7b78c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x7b78c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x7b78c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x7b78c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x7b78c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x7b78c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x7b78c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7b78c4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x7b78c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x7b78c8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 645 | `0x7b78c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x7b78c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x7b78c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x7b78c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x7b78c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x7b78c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x7b78c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x7b78c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x7b78c8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x7b78c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x7b78cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 656 | `0x7b78cc` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x7b78cc` | **PTRSUB** | `(unique, 0x10000ce6, 8)` | `(unique, 0x100006c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x7b78cc` | **PTRSUB** | `(unique, 0x10001100, 8)` | `(unique, 0x10000ce6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x7b78cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001100, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x7b78d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 661 | `0x7b78d0` | **CBRANCH** | `` | `(ram, 0x7b78e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 662 | `0x7b78d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 663 | `0x7b78d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 664 | `0x7b78d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x7b78d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x7b78d8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 667 | `0x7b78dc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 668 | `0x7b78dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7b78dc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7b78dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7b78dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7b78dc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7b78dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7b78dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7b78dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7b78dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7b78e0` | **BRANCH** | `` | `(ram, 0x7b78e8, 1)` | Unconditional jump to target address |
| 678 | `0x7b78e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 679 | `0x7b78e4` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x7b78e4` | **PTRSUB** | `(unique, 0x10000cf6, 8)` | `(unique, 0x100006e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x7b78e4` | **PTRSUB** | `(unique, 0x10001110, 8)` | `(unique, 0x10000cf6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x7b78e4` | **PTRSUB** | `(unique, 0x100013f8, 8)` | `(unique, 0x10001110, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x7b78e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013f8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x7b78e8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x7b78e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x7b78e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x7b78e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x7b78e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x7b78e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x7b78e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x7b78e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x7b78e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x7b78e8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x7b78f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 695 | `0x7b78f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x7b78f4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 697 | `0x7b78f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 698 | `0x7b78fc` | **CBRANCH** | `` | `(ram, 0x7b790c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 699 | `0x7b7904` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 700 | `0x7b7908` | **BRANCH** | `` | `(ram, 0x7b7928, 1)` | Unconditional jump to target address |
| 701 | `0x7b7914` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 702 | `0x7b791c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 703 | `0x7b791c` | **CBRANCH** | `` | `(ram, 0x7b7930, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 704 | `0x7b7924` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 705 | `0x7b7928` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 706 | `0x7b7928` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x7b792c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 708 | `0x7b792c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7b792c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x7b7930` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 711 | `0x7b7930` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x7b7930` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x7b7934` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 714 | `0x7b793c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 715 | `0x7b793c` | **CBRANCH** | `` | `(ram, 0x7b794c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 716 | `0x7b7940` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 717 | `0x7b7944` | **CBRANCH** | `` | `(ram, 0x7b79f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 718 | `0x7b7948` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 719 | `0x7b794c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 720 | `0x7b794c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x7b794c` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x7b794c` | **PTRSUB** | `(unique, 0x10000d06, 8)` | `(unique, 0x10000701, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x7b794c` | **PTRSUB** | `(unique, 0x10001120, 8)` | `(unique, 0x10000d06, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x7b794c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001120, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x7b7950` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 726 | `0x7b7950` | **CBRANCH** | `` | `(ram, 0x7b79fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 727 | `0x7b7954` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 728 | `0x7b7954` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x7b7954` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x7b7954` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7b7954` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7b7954` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7b7954` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7b7954` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7b7954` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7b7954` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7b7954` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7b7954` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7b7958` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 740 | `0x7b7958` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x7b795c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 742 | `0x7b795c` | **CBRANCH** | `` | `(ram, 0x7b7a08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 743 | `0x7b7960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x7b7960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x7b7960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x7b7960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x7b7960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x7b7960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x7b7960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x7b7960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x7b7960` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x7b7964` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 753 | `0x7b7964` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x7b7968` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 755 | `0x7b7968` | **CBRANCH** | `` | `(ram, 0x7b7af8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 756 | `0x7b796c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 757 | `0x7b796c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7b796c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7b796c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7b796c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7b796c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7b796c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7b796c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7b796c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7b796c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7b7980` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 767 | `0x7b7984` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 768 | `0x7b7988` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 769 | `0x7b798c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 770 | `0x7b7990` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 771 | `0x7b7998` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 772 | `0x7b7998` | **CBRANCH** | `` | `(ram, 0x7b7af4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 773 | `0x7b799c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 774 | `0x7b799c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7b799c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7b799c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7b799c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7b799c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7b799c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7b799c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7b799c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7b799c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7b79a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 784 | `0x7b79a4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 785 | `0x7b79ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 786 | `0x7b79b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 787 | `0x7b79b4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 788 | `0x7b79b8` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x1000026c, 1), (const, 0x5, 1)` | Integer addition |
| 789 | `0x7b79bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 790 | `0x7b79bc` | **SUBPIECE** | `(unique, 0x1000026c, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 791 | `0x7b79bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7b79bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x7b79c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 794 | `0x7b79c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7b79c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x7b79c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 797 | `0x7b79c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7b79c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7b79c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7b79c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7b79c4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7b79c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7b79c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7b79c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7b79c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7b79d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 807 | `0x7b79d4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 808 | `0x7b79d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 809 | `0x7b79dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x44bb8000, 4)` | Floating-point multiplication |
| 810 | `0x7b79e0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 811 | `0x7b79e4` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000026e, 2), (const, 0x3e8, 2)` | Integer addition |
| 812 | `0x7b79e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 813 | `0x7b79e8` | **SUBPIECE** | `(unique, 0x1000026e, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 814 | `0x7b79e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7b79e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x7b79ec` | **BRANCH** | `` | `(ram, 0x7b7af4, 1)` | Unconditional jump to target address |
| 817 | `0x7b79f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 818 | `0x7b79f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 819 | `0x7b79f4` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x7b79f4` | **PTRSUB** | `(unique, 0x10000d16, 8)` | `(unique, 0x10000739, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x7b79f4` | **PTRSUB** | `(unique, 0x10001130, 8)` | `(unique, 0x10000d16, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x7b79f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001130, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x7b79f8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 824 | `0x7b79f8` | **CBRANCH** | `` | `(ram, 0x7b7954, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 825 | `0x7b79fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 826 | `0x7b79fc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x7b79fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7b79fc` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x7b79fc` | **PTRSUB** | `(unique, 0x10000d26, 8)` | `(unique, 0x10000749, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x7b79fc` | **PTRSUB** | `(unique, 0x10001140, 8)` | `(unique, 0x10000d26, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x7b79fc` | **PTRSUB** | `(unique, 0x10001418, 8)` | `(unique, 0x10001140, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x7b79fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001418, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x7b7a00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 834 | `0x7b7a00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x7b7a04` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 836 | `0x7b7a04` | **CBRANCH** | `` | `(ram, 0x7b7960, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 837 | `0x7b7a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x7b7a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x7b7a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x7b7a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x7b7a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x7b7a08` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x7b7a0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 844 | `0x7b7a0c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7b7a0c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7b7a0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7b7a0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7b7a0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7b7a0c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7b7a10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 851 | `0x7b7a10` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x7b7a10` | **PTRSUB** | `(unique, 0x10000d36, 8)` | `(unique, 0x10000761, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x7b7a10` | **PTRSUB** | `(unique, 0x10001150, 8)` | `(unique, 0x10000d36, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x7b7a10` | **PTRSUB** | `(unique, 0x10001428, 8)` | `(unique, 0x10001150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x7b7a10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001428, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x7b7a14` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x7b7a14` | **PTRSUB** | `(unique, 0x10000d46, 8)` | `(unique, 0x10000771, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x7b7a14` | **PTRSUB** | `(unique, 0x10001160, 8)` | `(unique, 0x10000d46, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x7b7a14` | **PTRSUB** | `(unique, 0x10001438, 8)` | `(unique, 0x10001160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x7b7a14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001438, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x7b7a18` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 862 | `0x7b7a18` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 863 | `0x7b7a20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x7b7a24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 865 | `0x7b7a28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 866 | `0x7b7a28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100016d0, 8), (unique, 0x100016d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x7b7a28` | **COPY** | `(unique, 0x100016d0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 868 | `0x7b7a28` | **COPY** | `(unique, 0x100016d8, 8)` | `(unique, 0x100017a4, 8)` | Direct copy/assignment of a value |
| 869 | `0x7b7a28` | **CAST** | `(unique, 0x100017a4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 870 | `0x7b7a2c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001170, 8)` | Load value from memory address |
| 871 | `0x7b7a2c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 872 | `0x7b7a2c` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x7b7a2c` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x7b7a2c` | **PTRSUB** | `(unique, 0x10000d56, 8)` | `(unique, 0x10000789, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x7b7a2c` | **PTRSUB** | `(unique, 0x10000d5e, 8)` | `(unique, 0x10000791, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x7b7a2c` | **PTRSUB** | `(unique, 0x10001170, 8)` | `(unique, 0x10000d56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x7b7a2c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d5e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x7b7a30` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 879 | `0x7b7a30` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x7b7a30` | **PTRSUB** | `(unique, 0x10000d6e, 8)` | `(unique, 0x100007a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x7b7a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d6e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x7b7a34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x7b7a38` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 884 | `0x7b7a3c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 885 | `0x7b7a40` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 886 | `0x7b7a4c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3280f0, 8), (unique, 0x100017ac, 8)` | Direct function call |
| 887 | `0x7b7a4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7b7a4c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7b7a4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7b7a4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7b7a4c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7b7a4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7b7a4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x80c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7b7a4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7b7a4c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x80c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7b7a4c` | **PTRSUB** | `(unique, 0x100017ac, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 897 | `0x7b7a54` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| 898 | `0x7b7a58` | **CBRANCH** | `` | `(ram, 0x7b7af0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 899 | `0x7b7a5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 900 | `0x7b7a5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7b7a5c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7b7a5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7b7a5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7b7a5c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7b7a5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7b7a5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7b7a5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7b7a5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7b7a68` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 910 | `0x7b7a6c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 911 | `0x7b7a74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 912 | `0x7b7a78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 913 | `0x7b7a7c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 914 | `0x7b7a80` | **INT_ADD** | `(unique, 0x74800, 1)` | `(unique, 0x10000272, 1), (const, 0x23, 1)` | Integer addition |
| 915 | `0x7b7a88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 916 | `0x7b7a88` | **SUBPIECE** | `(unique, 0x10000272, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 917 | `0x7b7a88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x84b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7b7a88` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x7b7a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 920 | `0x7b7a8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7b7a8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x7b7a90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 923 | `0x7b7a90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7b7a90` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7b7a90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7b7a90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7b7a90` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7b7a90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7b7a90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7b7a90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7b7a90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7b7a9c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 933 | `0x7b7aa0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 934 | `0x7b7aa4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 935 | `0x7b7aa8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x451c4000, 4)` | Floating-point multiplication |
| 936 | `0x7b7aac` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 937 | `0x7b7ab0` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000274, 2), (const, 0x7d0, 2)` | Integer addition |
| 938 | `0x7b7ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 939 | `0x7b7ab4` | **SUBPIECE** | `(unique, 0x10000274, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 940 | `0x7b7ab4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7b7ab4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x7b7ac4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (stack, 0xffffffffffffff40, 4), (stack, 0xfffffff...` | Direct function call |
| 943 | `0x7b7ac4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x7b7ac4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7b7ac4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x7b7ac4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7b7ac4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7b7ac4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7b7ac4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7b7ac4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7b7ac4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x88f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7b7ac8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 953 | `0x7b7ac8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7b7ac8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7b7ac8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7b7ac8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7b7ac8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7b7ac8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7b7ac8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7b7ac8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7b7ac8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7b7acc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 963 | `0x7b7acc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x7b7ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 965 | `0x7b7ad0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x7b7ad0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x7b7ad8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4d400, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 968 | `0x7b7ad8` | **CBRANCH** | `` | `(ram, 0x7b7af4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 969 | `0x7b7adc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 970 | `0x7b7adc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x7b7ae0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 972 | `0x7b7ae0` | **PTRSUB** | `(unique, 0x100007e9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x7b7ae0` | **PTRSUB** | `(unique, 0x10000d7e, 8)` | `(unique, 0x100007e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x7b7ae0` | **PTRSUB** | `(unique, 0x10001188, 8)` | `(unique, 0x10000d7e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x7b7ae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001188, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x7b7ae4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 977 | `0x7b7ae4` | **CBRANCH** | `` | `(ram, 0x7b7d6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 978 | `0x7b7ae8` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 979 | `0x7b7ae8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x7b7ae8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x7b7ae8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x7b7ae8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x7b7ae8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x7b7ae8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7b7ae8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7b7ae8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7b7ae8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7b7aec` | **BRANCH** | `` | `(ram, 0x7b7af4, 1)` | Unconditional jump to target address |
| 989 | `0x7b7af4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 990 | `0x7b7af4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x7b7af4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x7b7af4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x7b7af4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x7b7af4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x7b7af4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x7b7af4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x7b7af4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x7b7af4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x7b7af4` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x7b7af8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1001 | `0x7b7af8` | **MULTIEQUAL** | `(unique, 0x10000239, 1)` | `(unique, 0x49f00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x7b7af8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x7b7af8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x7b7af8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x7b7af8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x7b7af8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x7b7af8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x7b7af8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x7b7af8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x7b7af8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x7b7af8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x7b7af8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x7b7afc` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x10000239, 1)` | Sign-extend integer to a larger bit-width |
| 1014 | `0x7b7b04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x7c200, 4)` | Signed integer less-than (<) |
| 1015 | `0x7b7b04` | **CBRANCH** | `` | `(ram, 0x7b7b70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1016 | `0x7b7b10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1017 | `0x7b7b10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x7b7b1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1019 | `0x7b7b1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x7b7b20` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 1021 | `0x7b7b24` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 1022 | `0x7b7b28` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1023 | `0x7b7b2c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer addition |
| 1024 | `0x7b7b2c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1025 | `0x7b7b30` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1026 | `0x7b7b34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 1027 | `0x7b7b38` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x100002b4, 4)` | P-code operation |
| 1028 | `0x7b7b38` | **INT_ZEXT** | `(unique, 0x100002b4, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1029 | `0x7b7b3c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1030 | `0x7b7b40` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 1031 | `0x7b7b48` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1032 | `0x7b7b50` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1033 | `0x7b7b50` | **CBRANCH** | `` | `(ram, 0x7b7b54, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1034 | `0x7b7b50` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1035 | `0x7b7b54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1036 | `0x7b7b54` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x7b7b58` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4050, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1038 | `0x7b7b58` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1039 | `0x7b7b5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1040 | `0x7b7b5c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1041 | `0x7b7b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1042 | `0x7b7b60` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1043 | `0x7b7b60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7b7b60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x7b7b64` | **CBRANCH** | `` | `(ram, 0x7b7b6c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1046 | `0x7b7b68` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 1)` | Store value to memory address |
| 1047 | `0x7b7b68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x7b7b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 1049 | `0x7b7b6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7b7b6c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x7b7b6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x7b7b70` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1053 | `0x7b7b70` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x7b7b70` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x7b7b70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x7b7b74` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1057 | `0x7b7b74` | **PTRSUB** | `(unique, 0x10000839, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x7b7b74` | **PTRSUB** | `(unique, 0x10000d8e, 8)` | `(unique, 0x10000839, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x7b7b74` | **PTRSUB** | `(unique, 0x10001198, 8)` | `(unique, 0x10000d8e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x7b7b74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001198, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x7b7b78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1062 | `0x7b7b78` | **CBRANCH** | `` | `(ram, 0x7b7b88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1063 | `0x7b7b7c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1064 | `0x7b7b7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1065 | `0x7b7b7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x7b7b7c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x7b7b80` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1068 | `0x7b7b80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x7b7b84` | **BRANCH** | `` | `(ram, 0x7b7ba4, 1)` | Unconditional jump to target address |
| 1070 | `0x7b7b88` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1071 | `0x7b7b88` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x7b7b88` | **PTRSUB** | `(unique, 0x10000d9e, 8)` | `(unique, 0x10000861, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x7b7b88` | **PTRSUB** | `(unique, 0x100011a8, 8)` | `(unique, 0x10000d9e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x7b7b88` | **PTRSUB** | `(unique, 0x10001458, 8)` | `(unique, 0x100011a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x7b7b88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001458, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x7b7b90` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 1077 | `0x7b7b90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7b7b90` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7b7b90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7b7b90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7b7b90` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7b7b90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7b7b90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x7b7b90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7b7b90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x798, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x7b7b94` | **FLOAT_NEG** | `(register, 0x5160, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1087 | `0x7b7b9c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 1088 | `0x7b7b9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x7b7b9c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x7b7b9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7b7b9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7b7b9c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x7b7b9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x7b7b9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x7b7b9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x7b7b9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x7b7ba0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1098 | `0x7b7ba4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x7b7ba4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x7b7ba4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x7b7ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x7b7ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x7b7ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x7b7ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x7b7ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x7b7ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x7b7ba4` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1108 | `0x7b7ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x7b7ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x7b7ba4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x7b7ba8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1112 | `0x7b7bac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1113 | `0x7b7bb0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1114 | `0x7b7bb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1115 | `0x7b7bb4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1116 | `0x7b7bb8` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1117 | `0x7b7bbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1118 | `0x7b7bbc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1119 | `0x7b7bc4` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 1120 | `0x7b7bc4` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1121 | `0x7b7bc4` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1122 | `0x7b7bc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1123 | `0x7b7bc8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1124 | `0x7b7bd0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1125 | `0x7b7bd0` | **CBRANCH** | `` | `(ram, 0x7b7bec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1126 | `0x7b7bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1127 | `0x7b7bd4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x7b7bd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x7b7bd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1130 | `0x7b7bd8` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x7b7bd8` | **PTRSUB** | `(unique, 0x10000dae, 8)` | `(unique, 0x10000879, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x7b7bd8` | **PTRSUB** | `(unique, 0x100011b8, 8)` | `(unique, 0x10000dae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x7b7bd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x7b7bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1135 | `0x7b7bdc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x7b7bdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x7b7be0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1138 | `0x7b7be0` | **PTRSUB** | `(unique, 0x10000891, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x7b7be0` | **PTRSUB** | `(unique, 0x10000dbe, 8)` | `(unique, 0x10000891, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x7b7be0` | **PTRSUB** | `(unique, 0x100011c8, 8)` | `(unique, 0x10000dbe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x7b7be0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x7b7be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1143 | `0x7b7be4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x7b7be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x7b7be8` | **BRANCH** | `` | `(ram, 0x7b7bf4, 1)` | Unconditional jump to target address |
| 1146 | `0x7b7bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011d8, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1147 | `0x7b7bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1148 | `0x7b7bec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x7b7bec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x7b7bec` | **PTRSUB** | `(unique, 0x100008a9, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x7b7bec` | **PTRSUB** | `(unique, 0x100008b9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x7b7bec` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x7b7bec` | **PTRSUB** | `(unique, 0x10000dce, 8)` | `(unique, 0x100008b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x7b7bec` | **PTRSUB** | `(unique, 0x10000dd6, 8)` | `(unique, 0x100008a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x7b7bec` | **PTRSUB** | `(unique, 0x10000de6, 8)` | `(unique, 0x100008c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x7b7bec` | **PTRSUB** | `(unique, 0x100011d8, 8)` | `(unique, 0x10000dce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x7b7bec` | **PTRSUB** | `(unique, 0x100011e0, 8)` | `(unique, 0x10000dd6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x7b7bec` | **PTRSUB** | `(unique, 0x100011f0, 8)` | `(unique, 0x10000de6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x7b7bec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100011e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x7b7bec` | **PTRSUB** | `(unique, 0x10001480, 8)` | `(unique, 0x100011f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x7b7bec` | **PTRSUB** | `(unique, 0x10001590, 8)` | `(unique, 0x10001480, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x7b7bec` | **PTRSUB** | `(unique, 0x100015f8, 8)` | `(unique, 0x10001590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x7b7bec` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100015f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1164 | `0x7b7bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1165 | `0x7b7bf0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x7b7bf0` | **PTRSUB** | `(unique, 0x100008d1, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x7b7bf0` | **PTRSUB** | `(unique, 0x10000df6, 8)` | `(unique, 0x100008d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1168 | `0x7b7bf0` | **PTRSUB** | `(unique, 0x10001200, 8)` | `(unique, 0x10000df6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x7b7bf0` | **PTRSUB** | `(unique, 0x10001490, 8)` | `(unique, 0x10001200, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x7b7bf0` | **PTRSUB** | `(unique, 0x100015a0, 8)` | `(unique, 0x10001490, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x7b7bf0` | **PTRSUB** | `(unique, 0x10001608, 8)` | `(unique, 0x100015a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x7b7bf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001608, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1173 | `0x7b7bf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1174 | `0x7b7bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x7b7bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x7b7bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x7b7bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x7b7bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x7b7bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x7b7bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x7b7bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x7b7bf4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x7b7bf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x7b7bf8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer subtraction |
| 1185 | `0x7b7bf8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1186 | `0x7b7bfc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1187 | `0x7b7c00` | **CBRANCH** | `` | `(ram, 0x7b7c78, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1188 | `0x7b7c08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1189 | `0x7b7c08` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x7b7c0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x7b7c18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1192 | `0x7b7c18` | **PTRSUB** | `(unique, 0x100008f9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x7b7c18` | **PTRSUB** | `(unique, 0x10000e06, 8)` | `(unique, 0x100008f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x7b7c18` | **PTRSUB** | `(unique, 0x10001210, 8)` | `(unique, 0x10000e06, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x7b7c18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001210, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x7b7c1c` | **PTRSUB** | `(unique, 0x10000909, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1197 | `0x7b7c1c` | **PTRSUB** | `(unique, 0x10000e16, 8)` | `(unique, 0x10000909, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x7b7c1c` | **PTRSUB** | `(unique, 0x10001220, 8)` | `(unique, 0x10000e16, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x7b7c1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001220, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x7b7c20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x7b7c24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1202 | `0x7b7c28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1203 | `0x7b7c28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001720, 8), (unique, 0x10001728, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x7b7c28` | **COPY** | `(unique, 0x10001720, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1205 | `0x7b7c28` | **COPY** | `(unique, 0x10001728, 8)` | `(unique, 0x100017b4, 8)` | Direct copy/assignment of a value |
| 1206 | `0x7b7c28` | **CAST** | `(unique, 0x100017b4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1207 | `0x7b7c2c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001230, 8)` | Load value from memory address |
| 1208 | `0x7b7c2c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1209 | `0x7b7c2c` | **PTRSUB** | `(unique, 0x10000921, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x7b7c2c` | **PTRSUB** | `(unique, 0x10000929, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x7b7c2c` | **PTRSUB** | `(unique, 0x10000e26, 8)` | `(unique, 0x10000921, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x7b7c2c` | **PTRSUB** | `(unique, 0x10000e2e, 8)` | `(unique, 0x10000929, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x7b7c2c` | **PTRSUB** | `(unique, 0x10001230, 8)` | `(unique, 0x10000e26, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x7b7c2c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000e2e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x7b7c30` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1216 | `0x7b7c30` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x7b7c30` | **PTRSUB** | `(unique, 0x10000e3e, 8)` | `(unique, 0x10000939, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x7b7c30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e3e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x7b7c3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (regi...` | Direct function call |
| 1220 | `0x7b7c3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x7b7c3c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x7b7c3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x7b7c3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x7b7c3c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x7b7c3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x7b7c3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x7b7c3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x7b7c3c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x7b7c3c` | **CAST** | `(unique, 0x100017bc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1230 | `0x7b7c40` | **CBRANCH** | `` | `(ram, 0x7b7c7c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1231 | `0x7b7c44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1232 | `0x7b7c54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1233 | `0x7b7c54` | **PTRSUB** | `(unique, 0x10000949, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x7b7c54` | **PTRSUB** | `(unique, 0x10000e4e, 8)` | `(unique, 0x10000949, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x7b7c54` | **PTRSUB** | `(unique, 0x10001248, 8)` | `(unique, 0x10000e4e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x7b7c54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001248, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x7b7c58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 1238 | `0x7b7c5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1239 | `0x7b7c5c` | **CBRANCH** | `` | `(ram, 0x7b7d60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1240 | `0x7b7c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 1241 | `0x7b7c60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x7b7c60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x7b7c64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1244 | `0x7b7c64` | **PTRSUB** | `(unique, 0x10000961, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x7b7c64` | **PTRSUB** | `(unique, 0x10000e5e, 8)` | `(unique, 0x10000961, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x7b7c64` | **PTRSUB** | `(unique, 0x10001258, 8)` | `(unique, 0x10000e5e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x7b7c64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001258, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x7b7c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 1249 | `0x7b7c68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x7b7c68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x7b7c6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1252 | `0x7b7c6c` | **PTRSUB** | `(unique, 0x10000979, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x7b7c6c` | **PTRSUB** | `(unique, 0x10000e6e, 8)` | `(unique, 0x10000979, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x7b7c6c` | **PTRSUB** | `(unique, 0x10001268, 8)` | `(unique, 0x10000e6e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x7b7c6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001268, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x7b7c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1257 | `0x7b7c70` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x7b7c70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x7b7c74` | **BRANCH** | `` | `(ram, 0x7b7c7c, 1)` | Unconditional jump to target address |
| 1260 | `0x7b7c7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1261 | `0x7b7c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x7b7c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x7b7c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x7b7c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x7b7c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x7b7c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x7b7c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x7b7c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x7b7c7c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x7b7c7c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x7b7c80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1272 | `0x7b7c80` | **PTRSUB** | `(unique, 0x10000999, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x7b7c80` | **PTRSUB** | `(unique, 0x10000e7e, 8)` | `(unique, 0x10000999, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x7b7c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e7e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x7b7c84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1276 | `0x7b7c84` | **CBRANCH** | `` | `(ram, 0x7b7ca8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1277 | `0x7b7c88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1278 | `0x7b7c88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x7b7c8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1280 | `0x7b7c8c` | **PTRSUB** | `(unique, 0x100009b1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x7b7c8c` | **PTRSUB** | `(unique, 0x10000e8e, 8)` | `(unique, 0x100009b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x7b7c8c` | **PTRSUB** | `(unique, 0x10001280, 8)` | `(unique, 0x10000e8e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1283 | `0x7b7c8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001280, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x7b7c90` | **INT_ADD** | `(unique, 0x100017cc, 8)` | `(unique, 0x100017c4, 8), (const, 0x20, 8)` | Integer addition |
| 1285 | `0x7b7c90` | **CAST** | `(unique, 0x100017c4, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1286 | `0x7b7c90` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100017cc, 8)` | Type cast without changing bit representation |
| 1287 | `0x7b7c94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1288 | `0x7b7c94` | **CBRANCH** | `` | `(ram, 0x7b7ca0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1289 | `0x7b7c98` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1290 | `0x7b7c98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x7b7c98` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x7b7c98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x7b7c98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x7b7c98` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x7b7c98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x7b7c98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x7b7c98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x7b7c98` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x7b7c9c` | **BRANCH** | `` | `(ram, 0x7b7ca8, 1)` | Unconditional jump to target address |
| 1300 | `0x7b7ca0` | **PTRSUB** | `(unique, 0x100009c1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1301 | `0x7b7ca0` | **PTRSUB** | `(unique, 0x10000e9e, 8)` | `(unique, 0x100009c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x7b7ca0` | **PTRSUB** | `(unique, 0x10001290, 8)` | `(unique, 0x10000e9e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1303 | `0x7b7ca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001290, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x7b7ca4` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1305 | `0x7b7ca4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x7b7ca4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x7b7ca4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x7b7ca4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x7b7ca4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x7b7ca4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x7b7ca4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x7b7ca4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x7b7ca4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x7b7ca8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1315 | `0x7b7ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x7b7ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x7b7ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x7b7ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x7b7ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x7b7ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x7b7ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x7b7ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x7b7ca8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x7b7cac` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x100017d4, 8)` | Direct function call |
| 1325 | `0x7b7cac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x7b7cac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x7b7cac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x7b7cac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x7b7cac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x7b7cac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x7b7cac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x7b7cac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x7b7cac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x7b7cac` | **CAST** | `(unique, 0x100017d4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1335 | `0x7b7cb0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1336 | `0x7b7cb4` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x100017dc, 8)` | Direct function call |
| 1337 | `0x7b7cb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7b7cb4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7b7cb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7b7cb4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7b7cb4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x7b7cb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x7b7cb4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x7b7cb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x7b7cb4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x7b7cb4` | **CAST** | `(unique, 0x100017dc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1347 | `0x7b7cb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1348 | `0x7b7cbc` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x100017e4, 8)` | Direct function call |
| 1349 | `0x7b7cbc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x7b7cbc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x7b7cbc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x7b7cbc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7b7cbc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7b7cbc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x7b7cbc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x7b7cbc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x7b7cbc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x7b7cbc` | **CAST** | `(unique, 0x100017e4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1359 | `0x7b7cc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1360 | `0x7b7ccc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1361 | `0x7b7ccc` | **PTRSUB** | `(unique, 0x100009d1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x7b7ccc` | **PTRSUB** | `(unique, 0x10000eae, 8)` | `(unique, 0x100009d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1363 | `0x7b7ccc` | **PTRSUB** | `(unique, 0x100012a0, 8)` | `(unique, 0x10000eae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x7b7ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x7b7cd0` | **PTRSUB** | `(unique, 0x100009e1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x7b7cd0` | **PTRSUB** | `(unique, 0x10000ebe, 8)` | `(unique, 0x100009e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x7b7cd0` | **PTRSUB** | `(unique, 0x100012b0, 8)` | `(unique, 0x10000ebe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x7b7cd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100012b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x7b7cd8` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x7b7cd8` | **PTRSUB** | `(unique, 0x100009f1, 8)` | `(unique, 0x10000319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x7b7cd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x7b7cdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1373 | `0x7b7ce0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x7b7ce4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1375 | `0x7b7ce4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001710, 8), (unique, 0x10001718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x7b7ce4` | **COPY** | `(unique, 0x10001710, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1377 | `0x7b7ce4` | **COPY** | `(unique, 0x10001718, 8)` | `(unique, 0x100017ec, 8)` | Direct copy/assignment of a value |
| 1378 | `0x7b7ce4` | **CAST** | `(unique, 0x100017ec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1379 | `0x7b7ce8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x7b7cec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1381 | `0x7b7cf0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1382 | `0x7b7cf0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001700, 8), (unique, 0x10001708, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x7b7cf0` | **COPY** | `(unique, 0x10001700, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1384 | `0x7b7cf0` | **COPY** | `(unique, 0x10001708, 8)` | `(unique, 0x100017f4, 8)` | Direct copy/assignment of a value |
| 1385 | `0x7b7cf0` | **CAST** | `(unique, 0x100017f4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1386 | `0x7b7cf4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100012c0, 8)` | Load value from memory address |
| 1387 | `0x7b7cf4` | **PTRSUB** | `(unique, 0x10000a11, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x7b7cf4` | **PTRSUB** | `(unique, 0x10000ed6, 8)` | `(unique, 0x10000a11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1389 | `0x7b7cf4` | **PTRSUB** | `(unique, 0x100012c0, 8)` | `(unique, 0x10000ed6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1390 | `0x7b7cf8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100014e8, 8)` | Load value from memory address |
| 1391 | `0x7b7cf8` | **PTRSUB** | `(unique, 0x10000ede, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x7b7cf8` | **PTRSUB** | `(unique, 0x100012c8, 8)` | `(unique, 0x10000ede, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x7b7cf8` | **PTRSUB** | `(unique, 0x100014e8, 8)` | `(unique, 0x100012c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x7b7cfc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100017fc, 8)` | Load value from memory address |
| 1395 | `0x7b7cfc` | **PTRSUB** | `(unique, 0x10000a19, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1396 | `0x7b7cfc` | **PTRSUB** | `(unique, 0x10000ee6, 8)` | `(unique, 0x10000a19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x7b7cfc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000ee6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x7b7cfc` | **CAST** | `(unique, 0x100017fc, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1399 | `0x7b7d00` | **PTRSUB** | `(unique, 0x10001698, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x7b7d00` | **PTRSUB** | `(unique, 0x100016a0, 8)` | `(unique, 0x10001698, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x7b7d00` | **PTRSUB** | `(unique, 0x100016a8, 8)` | `(unique, 0x100016a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x7b7d00` | **PTRSUB** | `(unique, 0x100016b0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x7b7d00` | **PTRSUB** | `(unique, 0x100016b8, 8)` | `(unique, 0x100016b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x7b7d00` | **PTRSUB** | `(unique, 0x100016c0, 8)` | `(unique, 0x100016b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x7b7d00` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100016a8, 8)` | Load value from memory address |
| 1406 | `0x7b7d00` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100016c0, 8)` | Load value from memory address |
| 1407 | `0x7b7d08` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1408 | `0x7b7d0c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x10001804, 4)` | Floating-point subtraction |
| 1409 | `0x7b7d0c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (unique, 0x10001810, 4)` | Floating-point subtraction |
| 1410 | `0x7b7d0c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1411 | `0x7b7d0c` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100016c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1412 | `0x7b7d0c` | **INT_RIGHT** | `(unique, 0x100016c8, 8)` | `(unique, 0x10001808, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1413 | `0x7b7d0c` | **CAST** | `(unique, 0x10001804, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 1414 | `0x7b7d0c` | **CAST** | `(unique, 0x10001808, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 1415 | `0x7b7d0c` | **CAST** | `(unique, 0x10001810, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 1416 | `0x7b7d14` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1417 | `0x7b7d14` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1418 | `0x7b7d18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1419 | `0x7b7d18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1420 | `0x7b7d20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1421 | `0x7b7d28` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x45610000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1422 | `0x7b7d28` | **CBRANCH** | `` | `(ram, 0x7b7d3c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1423 | `0x7b7d38` | **CALL** | `` | `(ram, 0x7b7d74, 8), (unique, 0x10000321, 8), (register, 0x4000, 8)` | Direct function call |
| 1424 | `0x7b7d38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x7b7d38` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x7b7d38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x7b7d38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x7b7d38` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x7b7d38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x7b7d38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x7b7d38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x7b7d38` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x7b7d38` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(const, 0x0, 8), (const, 0xdb4540, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x7b7d3c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x7b7d5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1436 | `0x7b7d5c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1437 | `0x7b7d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012e8, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 1438 | `0x7b7d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 1439 | `0x7b7d60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x7b7d60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x7b7d60` | **PTRSUB** | `(unique, 0x10000a31, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1442 | `0x7b7d60` | **PTRSUB** | `(unique, 0x10000a41, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x7b7d60` | **PTRSUB** | `(unique, 0x10000a49, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1444 | `0x7b7d60` | **PTRSUB** | `(unique, 0x10000f06, 8)` | `(unique, 0x10000a41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1445 | `0x7b7d60` | **PTRSUB** | `(unique, 0x10000f0e, 8)` | `(unique, 0x10000a31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1446 | `0x7b7d60` | **PTRSUB** | `(unique, 0x10000f1e, 8)` | `(unique, 0x10000a49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1447 | `0x7b7d60` | **PTRSUB** | `(unique, 0x100012e8, 8)` | `(unique, 0x10000f06, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1448 | `0x7b7d60` | **PTRSUB** | `(unique, 0x100012f0, 8)` | `(unique, 0x10000f0e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x7b7d60` | **PTRSUB** | `(unique, 0x10001300, 8)` | `(unique, 0x10000f1e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x7b7d60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100012f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x7b7d60` | **PTRSUB** | `(unique, 0x10001500, 8)` | `(unique, 0x10001300, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x7b7d60` | **PTRSUB** | `(unique, 0x100015b0, 8)` | `(unique, 0x10001500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x7b7d60` | **PTRSUB** | `(unique, 0x10001618, 8)` | `(unique, 0x100015b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x7b7d60` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10001618, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x7b7d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1456 | `0x7b7d64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x7b7d64` | **PTRSUB** | `(unique, 0x10000a59, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x7b7d64` | **PTRSUB** | `(unique, 0x10000f2e, 8)` | `(unique, 0x10000a59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x7b7d64` | **PTRSUB** | `(unique, 0x10001310, 8)` | `(unique, 0x10000f2e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x7b7d64` | **PTRSUB** | `(unique, 0x10001510, 8)` | `(unique, 0x10001310, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x7b7d64` | **PTRSUB** | `(unique, 0x100015c0, 8)` | `(unique, 0x10001510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x7b7d64` | **PTRSUB** | `(unique, 0x10001628, 8)` | `(unique, 0x100015c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1463 | `0x7b7d64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001628, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1464 | `0x7b7d68` | **BRANCH** | `` | `(ram, 0x7b7c7c, 1)` | Unconditional jump to target address |
| 1465 | `0x7b7d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1466 | `0x7b7d6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x7b7d6c` | **PTRSUB** | `(unique, 0x10000a69, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x7b7d6c` | **PTRSUB** | `(unique, 0x10000f3e, 8)` | `(unique, 0x10000a69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x7b7d6c` | **PTRSUB** | `(unique, 0x10001320, 8)` | `(unique, 0x10000f3e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1470 | `0x7b7d6c` | **PTRSUB** | `(unique, 0x10001520, 8)` | `(unique, 0x10001320, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1471 | `0x7b7d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001520, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x7b7d70` | **BRANCH** | `` | `(ram, 0x7b7af4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| INT_AND | Bitwise AND |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ABS | Floating-point absolute value |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| deltaTime | (register, 0x5000, 4) | ? | — | 496 | 1886 | 1390 |
| fVar25 | (register, 0x51e0, 4) | ? | — | 523 | 1037 | 514 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1353 | 4892 | 3539 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1311 | 4892 | 3581 |
| fVar23 | (register, 0x5020, 4) | ? | — | 2309 | 4892 | 2583 |
| fVar23 | (register, 0x5180, 4) | ? | — | 535 | 1041 | 506 |
| fVar24 | (register, 0x51c0, 4) | ? | — | 529 | 1039 | 510 |
| fVar21 | (unique, 0x47c00, 4) | ? | — | 684 | 1004 | 320 |
| fVar21 | (register, 0x5000, 4) | ? | — | 496 | 8020 | 7524 |
| fVar21 | (register, 0x5000, 4) | ? | — | 420 | 8020 | 7600 |
| fVar21 | (register, 0x5000, 4) | ? | — | 462 | 8020 | 7558 |
| fVar21 | (register, 0x5000, 4) | ? | — | 2060 | 8208 | 6148 |
| fVar21 | (register, 0x5000, 4) | ? | — | 2191 | 2193 | 2 |
| fVar21 | (register, 0x5000, 4) | ? | — | 2193 | 2222 | 29 |
| fVar21 | (register, 0x5000, 4) | ? | — | 871 | 892 | 21 |
| fVar21 | (register, 0x5140, 4) | ? | — | 88 | 381 | 293 |
| fVar21 | (register, 0x5140, 4) | ? | — | 1058 | 2238 | 1180 |
| fVar21 | (register, 0x5140, 4) | ? | — | 1891 | 8249 | 6358 |
| fVar21 | (register, 0x5140, 4) | ? | — | 1708 | 8249 | 6541 |
| fVar21 | (register, 0x5140, 4) | ? | — | 1833 | 8249 | 6416 |
| fVar21 | (register, 0x51a0, 4) | ? | — | 567 | 10794 | 10227 |
| fVar22 | (unique, 0x48000, 4) | ? | — | 687 | 1006 | 319 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1432 | 1434 | 2 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1434 | 1437 | 3 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2232 | 8113 | 5881 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1564 | 8112 | 6548 |
| fVar22 | (register, 0x5000, 4) | ? | — | 8111 | 8113 | 2 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1480 | 8118 | 6638 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1554 | 8111 | 6557 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2238 | 8113 | 5875 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1465 | 8118 | 6653 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2282 | 8118 | 5836 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1944 | 1945 | 1 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1818 | 4881 | 3063 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1795 | 4881 | 3086 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1813 | 4881 | 3068 |
| fVar22 | (register, 0x5020, 4) | ? | — | 876 | 887 | 11 |
| fVar22 | (register, 0x5040, 4) | ? | — | 1892 | 10760 | 8868 |
| fVar22 | (register, 0x5160, 4) | ? | — | 82 | 601 | 519 |
| fVar22 | (register, 0x5160, 4) | ? | — | 1067 | 1353 | 286 |
| fVar22 | (register, 0x5160, 4) | ? | — | 1876 | 8277 | 6401 |
| fVar22 | (register, 0x5160, 4) | ? | — | 1852 | 8277 | 6425 |
| fVar22 | (register, 0x5160, 4) | ? | — | 1945 | 8277 | 6332 |
| this | (register, 0x4000, 8) | ? | — | 924 | 10328 | 9404 |
| uVar19 | (register, 0x5064, 4) | ? | — | 10769 | 10812 | 43 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1035 | 1038 | 3 |
| fVar20 | (register, 0x5100, 4) | ? | — | 1018 | 1035 | 17 |
| iVar9 | (register, 0x4000, 4) | ? | — | 350 | 358 | 8 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1086 | 1094 | 8 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1122 | 1137 | 15 |
| local_90 | (register, 0x5000, 4) | ? | — | 1352 | 8958 | 7606 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8953 | 9007 | 54 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8975 | 9002 | 27 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8976 | 8977 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8977 | 9002 | 25 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8978 | 9002 | 24 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8953 | 9007 | 54 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8954 | 9004 | 50 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 9004 | 9007 | 3 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8955 | 9004 | 49 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8955 | 8998 | 43 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8979 | 9001 | 22 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8979 | 9002 | 23 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8980 | 9001 | 21 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8981 | 9001 | 20 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8981 | 8982 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8982 | 8991 | 9 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8991 | 8992 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8958 | 8997 | 39 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8959 | 8960 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8960 | 8997 | 37 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8997 | 8998 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8961 | 9003 | 42 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8961 | 9003 | 42 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8962 | 9003 | 41 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8962 | 8996 | 34 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8970 | 8995 | 25 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8970 | 8990 | 20 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8971 | 8972 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8972 | 8990 | 18 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8963 | 8996 | 33 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8963 | 8964 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8964 | 8990 | 26 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8965 | 8966 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8966 | 8967 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8967 | 8968 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8968 | 8990 | 22 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8969 | 8990 | 21 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8990 | 8994 | 4 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8973 | 8994 | 21 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8973 | 8974 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8974 | 8993 | 19 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8992 | 8993 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8983 | 9006 | 23 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8983 | 9006 | 23 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8984 | 9006 | 22 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8985 | 9005 | 20 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8984 | 9005 | 21 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8986 | 9005 | 19 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8986 | 8987 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8987 | 8988 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8988 | 8989 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 8989 | 8989 | 0 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1964 | 10260 | 8296 |
| bVar7 | (unique, 0x1000028f, 1) | ? | — | 1213 | 9962 | 8749 |
| bVar7 | (unique, 0x10000290, 1) | ? | — | 9962 | 9963 | 1 |
| bVar7 | (unique, 0x10000291, 1) | ? | — | 9962 | 9964 | 2 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1399 | 1440 | 41 |
| bVar7 | (register, 0x4000, 1) | ? | — | 708 | 713 | 5 |
| local_c0 | (register, 0x5000, 4) | ? | — | 213 | 8645 | 8432 |
| local_c0 | (register, 0x5000, 4) | ? | — | 2038 | 8634 | 6596 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8623 | 8677 | 54 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 280 | 8672 | 8392 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8646 | 8647 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8647 | 8672 | 25 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8648 | 8672 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8623 | 8677 | 54 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8624 | 8674 | 50 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8674 | 8677 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8625 | 8674 | 49 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8625 | 8670 | 45 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8649 | 8671 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8649 | 8672 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8650 | 8671 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8651 | 8671 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8651 | 8652 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8652 | 8661 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8661 | 8662 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8626 | 8627 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8627 | 8670 | 43 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8628 | 8670 | 42 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8628 | 8667 | 39 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8629 | 8630 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8630 | 8667 | 37 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8667 | 8668 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8631 | 8673 | 42 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8631 | 8673 | 42 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8632 | 8673 | 41 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8632 | 8665 | 33 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8640 | 8665 | 25 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8640 | 8660 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8641 | 8642 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8642 | 8660 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8634 | 8660 | 26 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8635 | 8636 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2191 | 8637 | 6446 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8637 | 8638 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8638 | 8660 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8639 | 8660 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8660 | 8664 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8643 | 8664 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8643 | 8644 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8644 | 8663 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8662 | 8663 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8653 | 8676 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 731 | 8676 | 7945 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8654 | 8676 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8655 | 8675 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8654 | 8675 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8656 | 8675 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8656 | 8657 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8657 | 8658 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8658 | 8659 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8659 | 8659 | 0 |
| uVar8 | (unique, 0x23d00, 4) | ? | — | 1763 | 2762 | 999 |
| uVar8 | (register, 0x4000, 4) | ? | — | 293 | 308 | 15 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1195 | 1228 | 33 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1577 | 1592 | 15 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1626 | 1627 | 1 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1666 | 1674 | 8 |
| uVar8 | (register, 0x4000, 4) | ? | — | 2081 | 2089 | 8 |
| uVar8 | (register, 0x4000, 4) | ? | — | 2129 | 2137 | 8 |
| cVar5 | (unique, 0x49f00, 1) | ? | — | 1572 | 8246 | 6674 |
| cVar5 | (unique, 0x4a100, 1) | ? | — | 1705 | 8246 | 6541 |
| cVar5 | (unique, 0x10000239, 1) | ? | — | 1714 | 8246 | 6532 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 45 | 10749 | 10704 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 8347 | 10650 | 2303 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2715 | 10144 | 7429 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2705 | 10202 | 7497 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2713 | 10753 | 8040 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2701 | 10266 | 7565 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2711 | 10317 | 7606 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2710 | 10345 | 7635 |
| pCVar3 | (unique, 0x1000027c, 8) | ? | — | 8347 | 10229 | 1882 |
| pCVar3 | (unique, 0x100016d0, 8) | ? | — | 2701 | 10771 | 8070 |
| pCVar3 | (unique, 0x100016d8, 8) | ? | — | 2701 | 10772 | 8071 |
| pCVar3 | (unique, 0x100016e0, 8) | ? | — | 2705 | 10773 | 8068 |
| pCVar3 | (unique, 0x100016e8, 8) | ? | — | 2705 | 10774 | 8069 |
| pCVar3 | (unique, 0x10001710, 8) | ? | — | 2710 | 10779 | 8069 |
| pCVar3 | (unique, 0x10001718, 8) | ? | — | 2710 | 10780 | 8070 |
| pCVar3 | (unique, 0x10001720, 8) | ? | — | 2711 | 10781 | 8070 |
| pCVar3 | (unique, 0x10001728, 8) | ? | — | 2711 | 10782 | 8071 |
| pCVar3 | (unique, 0x10001730, 8) | ? | — | 2713 | 10783 | 8070 |
| pCVar3 | (unique, 0x10001738, 8) | ? | — | 2713 | 10784 | 8071 |
| pCVar3 | (unique, 0x10001750, 8) | ? | — | 2715 | 10787 | 8072 |
| pCVar3 | (unique, 0x10001758, 8) | ? | — | 2715 | 10788 | 8073 |
| pCVar3 | (unique, 0x10001760, 8) | ? | — | 8347 | 10789 | 2442 |
| local_80 | (register, 0x4040, 8) | ? | — | 9073 | 10756 | 1683 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9093 | 9093 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9093 | 9120 | 27 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9094 | 9095 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9095 | 9120 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9096 | 9120 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9073 | 9118 | 45 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9097 | 9119 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9097 | 9120 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9098 | 9119 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9099 | 9119 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9099 | 9100 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9100 | 9109 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9109 | 9110 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9074 | 9075 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9075 | 9118 | 43 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9076 | 9118 | 42 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9076 | 9115 | 39 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9077 | 9078 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9078 | 9115 | 37 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9115 | 9116 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9079 | 9121 | 42 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9079 | 9121 | 42 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9080 | 9121 | 41 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9080 | 9114 | 34 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9088 | 9113 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9088 | 9108 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9089 | 9090 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9090 | 9108 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9081 | 9114 | 33 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9063 | 9082 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9082 | 9108 | 26 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9083 | 9084 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9084 | 9085 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9085 | 9086 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9086 | 9108 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9087 | 9108 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9108 | 9112 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9091 | 9112 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9091 | 9092 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9092 | 9111 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9064 | 9111 | 47 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9070 | 9110 | 40 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9101 | 9124 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9101 | 9124 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9102 | 9124 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9103 | 9123 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9102 | 9123 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9104 | 9123 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9104 | 9105 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9105 | 9106 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9106 | 9107 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 9107 | 9107 | 0 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2714 | 10154 | 7440 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2709 | 10764 | 8055 |
| pCVar4 | (unique, 0x10001700, 8) | ? | — | 2709 | 10777 | 8068 |
| pCVar4 | (unique, 0x10001708, 8) | ? | — | 2709 | 10778 | 8069 |
| pCVar4 | (unique, 0x10001740, 8) | ? | — | 2714 | 10785 | 8071 |
| pCVar4 | (unique, 0x10001748, 8) | ? | — | 2714 | 10786 | 8072 |
| uVar17 | (register, 0x5040, 8) | ? | — | 861 | 10811 | 9950 |
| uVar18 | (register, 0x5060, 4) | ? | — | 10768 | 10810 | 42 |
| fVar15 | (register, 0x5000, 4) | ? | — | 235 | 619 | 384 |
| fVar15 | (register, 0x5000, 4) | ? | — | 2297 | 2298 | 1 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1881 | 8273 | 6392 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1858 | 8273 | 6415 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1954 | 8273 | 6319 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1514 | 4891 | 3377 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1507 | 4891 | 3384 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1475 | 8124 | 6649 |
| fVar15 | (register, 0x5024, 4) | ? | — | 877 | 888 | 11 |
| fVar15 | (register, 0x5120, 4) | ? | — | 1935 | 1954 | 19 |
| fVar15 | (register, 0x5180, 4) | ? | — | 1080 | 7944 | 6864 |
| fVar15 | (register, 0x5180, 4) | ? | — | 1349 | 7990 | 6641 |
| fVar15 | (register, 0x5180, 4) | ? | — | 1299 | 7990 | 6691 |
| fVar15 | (register, 0x5180, 4) | ? | — | 2298 | 7990 | 5692 |
| fVar16 | (register, 0x5000, 4) | ? | — | 280 | 282 | 2 |
| fVar16 | (register, 0x5000, 4) | ? | — | 282 | 1056 | 774 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1027 | 1036 | 9 |
| fVar16 | (register, 0x5000, 4) | ? | — | 576 | 585 | 9 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1351 | 7986 | 6635 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1305 | 7986 | 6681 |
| fVar16 | (register, 0x5000, 4) | ? | — | 2307 | 7986 | 5679 |
| fVar16 | (register, 0x5020, 4) | ? | — | 552 | 4884 | 4332 |
| fVar16 | (register, 0x5020, 4) | ? | — | 491 | 4884 | 4393 |
| fVar16 | (register, 0x5020, 4) | ? | — | 547 | 4884 | 4337 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1886 | 4880 | 2994 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1864 | 4880 | 3016 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1956 | 4880 | 2924 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1507 | 8129 | 6622 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1501 | 8129 | 6628 |
| fVar16 | (register, 0x5040, 4) | ? | — | 2276 | 8129 | 5853 |
| fVar16 | (register, 0x5120, 4) | ? | — | 2288 | 2307 | 19 |
| fVar16 | (register, 0x5160, 4) | ? | — | 344 | 363 | 19 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 286 | 290 | 4 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1564 | 3468 | 1904 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1560 | 3468 | 1908 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 2244 | 3468 | 1224 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 2215 | 2219 | 4 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 758 | 769 | 11 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 483 | 10209 | 9726 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1267 | 10183 | 8916 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1444 | 10241 | 8797 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1966 | 10262 | 8296 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 151 | 10150 | 9999 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 1156 | 10170 | 9014 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 654 | 10313 | 9659 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 730 | 10321 | 9591 |
| pCVar13 | (register, 0x4050, 8) | ? | — | 94 | 10139 | 10045 |
| pCVar13 | (register, 0x4050, 8) | ? | — | 789 | 10342 | 9553 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 1848 | 10292 | 8444 |
| ppCVar14 | (register, 0x40a0, 8) | ? | — | 750 | 10328 | 9578 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 643 | 10311 | 9668 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 715 | 10353 | 9638 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 750 | 10334 | 9584 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 62 | 10136 | 10074 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 1265 | 10224 | 8959 |
| pCVar11 | (register, 0x40a0, 8) | ? | — | 468 | 10221 | 9753 |
| pCVar11 | (register, 0x40a0, 8) | ? | — | 1442 | 10255 | 8813 |
| pCVar11 | (register, 0x40a0, 8) | ? | — | 1846 | 10304 | 8458 |
| pRVar12 | (register, 0x4048, 8) | ? | — | 752 | 10331 | 9579 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 1767 | 1823 | 56 |
| pfVar2 | (unique, 0x3b500, 8) | ? | — | 420 | 2706 | 2286 |
| pfVar2 | (unique, 0x100016f0, 8) | ? | — | 2706 | 10775 | 8069 |
| pfVar2 | (unique, 0x100016f8, 8) | ? | — | 2706 | 10776 | 8070 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 769 | 10803 | 10034 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deltaTime | float | 1 |
| this | WaterCreature_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar23 | (register, 0x5020, 4) | 0x7b7850 | FLOAT_MULT@0x7b7868 |
| fVar21 | (register, 0x5000, 4) | 0x7b7780 | FLOAT_MULT@0x7b779c |
| fVar21 | (register, 0x5140, 4) | 0x7b7b70 | FLOAT_MULT@0x7b7bb4, FLOAT_MULT@0x7b7bbc, FLOAT_MULT@0x7b7bc8 |
| fVar22 | (register, 0x5000, 4) | 0x7b79fc | STORE@0x7b79fc |
| fVar22 | (register, 0x5000, 4) | 0x7b7954 | CALL@0x7b7954 |
| fVar22 | (register, 0x5000, 4) | 0x7b794c | MULTIEQUAL@0x7b79fc, MULTIEQUAL@0x7b7954 |
| fVar22 | (register, 0x5000, 4) | 0x7b78e8 | FLOAT_ADD@0x7b78f4, FLOAT_ADD@0x7b7914, FLOAT_SUB@0x7b7930, FLOAT_SUB@0x7b7948, MULTIEQ... |
| fVar22 | (register, 0x5020, 4) | 0x7b7b54 | FLOAT_MULT@0x7b7b54 |
| fVar22 | (register, 0x5160, 4) | 0x7b7ba4 | FLOAT_MULT@0x7b7ba8 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x7b7640 | MULTIEQUAL@0x7b7644 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x7b7644 | INDIRECT@0x7b766c |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x7b76dc | INDIRECT@0x7b76dc |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x7b7744 | INDIRECT@0x7b77f4, MULTIEQUAL@0x7b7818 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x7b7818 | MULTIEQUAL@0x7b7bf4, MULTIEQUAL@0x7b7bf4 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x7b78c4 | MULTIEQUAL@0x7b78c8 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x7b78c8 | INDIRECT@0x7b78dc, MULTIEQUAL@0x7b78e8 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x7b78e8 | INDIRECT@0x7b7954, MULTIEQUAL@0x7b7960, MULTIEQUAL@0x7b7a08 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x7b7960 | INDIRECT@0x7b796c, MULTIEQUAL@0x7b7af8 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x7b7a08 | INDIRECT@0x7b7a0c |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x7b7af4 | MULTIEQUAL@0x7b7af8 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x7b7af8 | INDIRECT@0x7b7b90, MULTIEQUAL@0x7b7ba4 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x7b7ba4 | MULTIEQUAL@0x7b7bf4, MULTIEQUAL@0x7b7bf4 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x7b7bf4 | INDIRECT@0x7b7c3c, MULTIEQUAL@0x7b7c7c |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x7b7c7c | INDIRECT@0x7b7ca4, INDIRECT@0x7b7c98, MULTIEQUAL@0x7b7ca8 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x7b7ca8 | INDIRECT@0x7b7cac |
| bVar7 | (unique, 0x1000028f, 1) | 0x7b7644 | CBRANCH@0x7b7678 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7b7640 | MULTIEQUAL@0x7b7644 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7b7644 | INDIRECT@0x7b766c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7b76dc | INDIRECT@0x7b76dc |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7b7744 | INDIRECT@0x7b77f4, MULTIEQUAL@0x7b7818 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7b7818 | MULTIEQUAL@0x7b7bf4, MULTIEQUAL@0x7b7bf4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7b7850 | INDIRECT@0x7b789c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7b78c4 | MULTIEQUAL@0x7b78c8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7b78c8 | INDIRECT@0x7b78dc, MULTIEQUAL@0x7b78e8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7b78e8 | INDIRECT@0x7b7954, MULTIEQUAL@0x7b7960 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7b7960 | INDIRECT@0x7b796c, MULTIEQUAL@0x7b7af8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7b7af4 | MULTIEQUAL@0x7b7af8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7b7af8 | INDIRECT@0x7b7b90, MULTIEQUAL@0x7b7ba4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7b7ba4 | MULTIEQUAL@0x7b7bf4, MULTIEQUAL@0x7b7bf4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7b7bf4 | INDIRECT@0x7b7c3c, MULTIEQUAL@0x7b7c7c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7b7c7c | INDIRECT@0x7b7ca4, INDIRECT@0x7b7c98, MULTIEQUAL@0x7b7ca8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7b7ca8 | INDIRECT@0x7b7cac |
| cVar5 | (unique, 0x10000239, 1) | 0x7b7af8 | INT_SEXT@0x7b7afc |
| pCVar3 | (unique, 0x3b500, 8) | 0x7b7554 | PTRSUB@0x7b755c, PTRSUB@0x7b755c, PTRSUB@0x7b7560 |
| pCVar3 | (unique, 0x3b500, 8) | 0x7b77a8 | PTRSUB@0x7b77ac, PTRSUB@0x7b77ac, PTRSUB@0x7b77b0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x7b7658 | PTRSUB@0x7b765c, PTRSUB@0x7b7664, PTRSUB@0x7b7664 |
| pCVar3 | (unique, 0x3b500, 8) | 0x7b7a28 | PTRSUB@0x7b7a2c, PTRSUB@0x7b7a2c, PTRSUB@0x7b7a30 |
| pCVar3 | (unique, 0x3b500, 8) | 0x7b7c28 | PTRSUB@0x7b7c2c, PTRSUB@0x7b7c2c, PTRSUB@0x7b7c30 |
| pCVar3 | (unique, 0x3b500, 8) | 0x7b7ce4 | PTRSUB@0x7b7cf4, PTRSUB@0x7b7cfc |
| pCVar3 | (unique, 0x1000027c, 8) | 0x7b7850 | PTRSUB@0x7b7850, PTRSUB@0x7b7850, PTRSUB@0x7b7854 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7b76dc | INDIRECT@0x7b76dc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7b7744 | INDIRECT@0x7b77f4, MULTIEQUAL@0x7b7818 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7b7818 | MULTIEQUAL@0x7b7bf4, MULTIEQUAL@0x7b7bf4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7b7850 | INDIRECT@0x7b789c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7b78c4 | MULTIEQUAL@0x7b78c8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7b78c8 | INDIRECT@0x7b78dc, MULTIEQUAL@0x7b78e8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7b78e8 | INDIRECT@0x7b7954, MULTIEQUAL@0x7b7960, MULTIEQUAL@0x7b7a08 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7b7960 | INDIRECT@0x7b796c, MULTIEQUAL@0x7b7af8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7b7a08 | INDIRECT@0x7b7a0c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7b7af4 | MULTIEQUAL@0x7b7af8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7b7af8 | INDIRECT@0x7b7b90, MULTIEQUAL@0x7b7ba4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7b7ba4 | SUBPIECE@0x7b7ba4, SUBPIECE@0x7b7bb8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7b7bf4 | INDIRECT@0x7b7c3c, MULTIEQUAL@0x7b7c7c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7b7c7c | INDIRECT@0x7b7ca4, INDIRECT@0x7b7c98, MULTIEQUAL@0x7b7ca8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7b7ca8 | INDIRECT@0x7b7cac |
| pCVar4 | (unique, 0x3b500, 8) | 0x7b757c | PTRSUB@0x7b7580, PTRSUB@0x7b7580, PTRSUB@0x7b7588 |
| pCVar4 | (unique, 0x3b500, 8) | 0x7b7cf0 | PTRSUB@0x7b7cf8, PTRSUB@0x7b7d00, PTRSUB@0x7b7d00 |
| fVar15 | (register, 0x5000, 4) | 0x7b7ba4 | FLOAT_MULT@0x7b7bac |
| fVar15 | (register, 0x5020, 4) | 0x7b7930 | FLOAT_SUB@0x7b7930 |
| fVar15 | (register, 0x5180, 4) | 0x7b7850 | FLOAT_MULT@0x7b7860 |
| fVar16 | (register, 0x5000, 4) | 0x7b7850 | FLOAT_MULT@0x7b7864 |
| fVar16 | (register, 0x5020, 4) | 0x7b77b8 | CALLOTHER@0x7b77b8 |
| fVar16 | (register, 0x5020, 4) | 0x7b7ba4 | FLOAT_MULT@0x7b7bb0 |
| fVar16 | (register, 0x5040, 4) | 0x7b7928 | FLOAT_ADD@0x7b7928 |
| pCVar13 | (register, 0x4000, 8) | 0x7b7954 | CALL@0x7b7954 |
| pfVar2 | (unique, 0x3b500, 8) | 0x7b7758 | LOAD@0x7b775c |

### SSA Def-Use Graph

Nodes: 322 | Edges: 913

## Decompiler AST

Nodes: 3044 | Edges: 3043

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b74e8 | — |
| block_1 | BlockNode | B1 | 0x7b7530 | — |
| block_2 | BlockNode | B2 | 0x7b7554 | — |
| block_3 | BlockNode | B3 | 0x7b7554 | — |
| block_4 | BlockNode | B4 | 0x7b757c | — |
| block_5 | BlockNode | B5 | 0x7b757c | — |
| block_6 | BlockNode | B6 | 0x7b75b0 | — |
| block_7 | BlockNode | B7 | 0x7b76d8 | — |
| block_8 | BlockNode | B8 | 0x7b75d0 | — |
| block_9 | BlockNode | B9 | 0x7b76dc | — |
| block_10 | BlockNode | B10 | 0x7b7710 | — |
| block_11 | BlockNode | B11 | 0x7b7744 | — |
| block_12 | BlockNode | B12 | 0x7b7758 | — |
| block_13 | BlockNode | B13 | 0x7b7758 | — |
| block_14 | BlockNode | B14 | 0x7b7768 | — |
| block_15 | BlockNode | B15 | 0x7b7780 | — |
| block_16 | BlockNode | B16 | 0x7b77a8 | — |
| block_17 | BlockNode | B17 | 0x7b77a8 | — |
| block_18 | BlockNode | B18 | 0x7b77b4 | — |
| block_19 | BlockNode | B19 | 0x7b77b8 | — |
| block_20 | BlockNode | B20 | 0x7b77ec | — |
| block_21 | BlockNode | B21 | 0x7b77c0 | — |
| block_22 | BlockNode | B22 | 0x7b7818 | — |
| block_23 | BlockNode | B23 | 0x7b782c | — |
| block_24 | BlockNode | B24 | 0x7b75d8 | — |
| block_25 | BlockNode | B25 | 0x7b75e8 | — |
| block_26 | BlockNode | B26 | 0x7b75f0 | — |
| block_27 | BlockNode | B27 | 0x7b7640 | — |
| block_28 | BlockNode | B28 | 0x7b7614 | — |
| block_29 | BlockNode | B29 | 0x7b7644 | — |
| block_30 | BlockNode | B30 | 0x7b7658 | — |
| block_31 | BlockNode | B31 | 0x7b7658 | — |
| block_32 | BlockNode | B32 | 0x7b7678 | — |
| block_33 | BlockNode | B33 | 0x7b767c | — |
| block_34 | BlockNode | B34 | 0x7b76a8 | — |
| block_35 | BlockNode | B35 | 0x7b76b0 | — |
| block_36 | BlockNode | B36 | 0x7b76c4 | — |
| block_37 | BlockNode | B37 | 0x7b7834 | — |
| block_38 | BlockNode | B38 | 0x7b7850 | — |
| block_39 | BlockNode | B39 | 0x7b78a8 | — |
| block_40 | BlockNode | B40 | 0x7b78c4 | — |
| block_41 | BlockNode | B41 | 0x7b78c8 | — |
| block_42 | BlockNode | B42 | 0x7b78e4 | — |
| block_43 | BlockNode | B43 | 0x7b78d4 | — |
| block_44 | BlockNode | B44 | 0x7b78e8 | — |
| block_45 | BlockNode | B45 | 0x7b790c | — |
| block_46 | BlockNode | B46 | 0x7b7920 | — |
| block_47 | BlockNode | B47 | 0x7b7900 | — |
| block_48 | BlockNode | B48 | 0x7b7928 | — |
| block_49 | BlockNode | B49 | 0x7b7930 | — |
| block_50 | BlockNode | B50 | 0x7b7940 | — |
| block_51 | BlockNode | B51 | 0x7b7948 | — |
| block_52 | BlockNode | B52 | 0x7b794c | — |
| block_53 | BlockNode | B53 | 0x7b79f0 | — |
| block_54 | BlockNode | B54 | 0x7b79fc | — |
| block_55 | BlockNode | B55 | 0x7b7954 | — |
| block_56 | BlockNode | B56 | 0x7b7960 | — |
| block_57 | BlockNode | B57 | 0x7b796c | — |
| block_58 | BlockNode | B58 | 0x7b799c | — |
| block_59 | BlockNode | B59 | 0x7b7a08 | — |
| block_60 | BlockNode | B60 | 0x7b7a28 | — |
| block_61 | BlockNode | B61 | 0x7b7a28 | — |
| block_62 | BlockNode | B62 | 0x7b7a5c | — |
| block_63 | BlockNode | B63 | 0x7b7adc | — |
| block_64 | BlockNode | B64 | 0x7b7d6c | — |
| block_65 | BlockNode | B65 | 0x7b7ae8 | — |
| block_66 | BlockNode | B66 | 0x7b7af4 | — |
| block_67 | BlockNode | B67 | 0x7b7af8 | — |
| block_68 | BlockNode | B68 | 0x7b7b08 | — |
| block_69 | BlockNode | B69 | 0x7b7b50 | — |
| block_70 | BlockNode | B70 | 0x7b7b54 | — |
| block_71 | BlockNode | B71 | 0x7b7b68 | — |
| block_72 | BlockNode | B72 | 0x7b7b6c | — |
| block_73 | BlockNode | B73 | 0x7b7b70 | — |
| block_74 | BlockNode | B74 | 0x7b7b88 | — |
| block_75 | BlockNode | B75 | 0x7b7b7c | — |
| block_76 | BlockNode | B76 | 0x7b7ba4 | — |
| block_77 | BlockNode | B77 | 0x7b7bec | — |
| block_78 | BlockNode | B78 | 0x7b7bd4 | — |
| block_79 | BlockNode | B79 | 0x7b7bf4 | — |
| block_80 | BlockNode | B80 | 0x7b7c04 | — |
| block_81 | BlockNode | B81 | 0x7b7c28 | — |
| block_82 | BlockNode | B82 | 0x7b7c28 | — |
| block_83 | BlockNode | B83 | 0x7b7c44 | — |
| block_84 | BlockNode | B84 | 0x7b7d60 | — |
| block_85 | BlockNode | B85 | 0x7b7c60 | — |
| block_86 | BlockNode | B86 | 0x7b7c7c | — |
| block_87 | BlockNode | B87 | 0x7b7c88 | — |
| block_88 | BlockNode | B88 | 0x7b7ca0 | — |
| block_89 | BlockNode | B89 | 0x7b7c98 | — |
| block_90 | BlockNode | B90 | 0x7b7ca8 | — |
| block_91 | BlockNode | B91 | 0x7b7ce4 | — |
| block_92 | BlockNode | B92 | 0x7b7ce4 | — |
| block_93 | BlockNode | B93 | 0x7b7cf0 | — |
| block_94 | BlockNode | B94 | 0x7b7cf0 | — |
| block_95 | BlockNode | B95 | 0x7b7d2c | — |
| block_96 | BlockNode | B96 | 0x7b7d3c | — |
| stmt_0 | StmtNode | load | 0x7b7514 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b7514 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b7514 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b7514 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b7514 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b7514 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b7514 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | load | 0x7b7518 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b7518 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b752c | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7b752c | 10 |
| expr_21 | ExprNode | None (ram, 0x7b75d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x7b7530 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b7530 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7b7534 | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000ace, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7b7534 | 14 |
| expr_29 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b7534 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b7534 | 16 |
| expr_33 | ExprNode | (unique, 0x10000349, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b7534 | 17 |
| expr_35 | ExprNode | (unique, 0x10000351, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b7534 | 18 |
| expr_37 | ExprNode | (unique, 0x10000ace, 8) (unique, 0x10000349, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b7534 | 19 |
| expr_39 | ExprNode | (unique, 0x10000ad6, 8) (unique, 0x10000351, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b7534 | 20 |
| expr_41 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000ad6, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7b7538 | 21 |
| expr_43 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b7538 | 22 |
| expr_45 | ExprNode | (unique, 0x10000361, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b7538 | 23 |
| expr_47 | ExprNode | (unique, 0x10000ae6, 8) (unique, 0x10000361, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b7538 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000ae6, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7b753c | 25 |
| expr_51 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_52 | StmtNode | load | 0x7b753c | 26 |
| expr_53 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b753c | 27 |
| expr_55 | ExprNode | (unique, 0x100002c9, 8) (const, 0x0, 8), (const, 0x98de20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b753c | 28 |
| expr_57 | ExprNode | (unique, 0x100002d9, 8) (const, 0x0, 8), (const, 0x98de20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b753c | 29 |
| expr_59 | ExprNode | (unique, 0x10000a79, 8) (unique, 0x100002c9, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_60 | StmtNode | assignment | 0x7b753c | 30 |
| expr_61 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000a79, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b753c | 31 |
| expr_63 | ExprNode | (unique, 0x10000a89, 8) (unique, 0x100002d9, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x7b753c | 32 |
| expr_65 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000a89, 8), (const, 0x1c, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7b7540 | 33 |
| expr_67 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b7540 | 34 |
| expr_69 | ExprNode | (unique, 0x10000381, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b7540 | 35 |
| expr_71 | ExprNode | (unique, 0x10000af6, 8) (unique, 0x10000381, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b7540 | 36 |
| expr_73 | ExprNode | (unique, 0x10000f60, 8) (unique, 0x10000af6, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b7540 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000f60, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b7544 | 38 |
| expr_77 | ExprNode | (unique, 0x10000391, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b7544 | 39 |
| expr_79 | ExprNode | (unique, 0x10000b06, 8) (unique, 0x10000391, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b7544 | 40 |
| expr_81 | ExprNode | (unique, 0x10000f70, 8) (unique, 0x10000b06, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b7544 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000f70, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b7548 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b754c | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b7550 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x7b7554 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b7554 | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10001750, 8), (unique, 0x10001758, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b7554 | 47 |
| expr_95 | ExprNode | (unique, 0x10001750, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b7554 | 48 |
| expr_97 | ExprNode | (unique, 0x10001758, 8) (unique, 0x10001768, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b7554 | 49 |
| expr_99 | ExprNode | (unique, 0x10001768, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | load | 0x7b7558 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b7558 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | load | 0x7b755c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000f80, 8) | — | — |
| stmt_106 | StmtNode | load | 0x7b755c | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b755c | 54 |
| expr_109 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b755c | 55 |
| expr_111 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b755c | 56 |
| expr_113 | ExprNode | (unique, 0x10000b16, 8) (unique, 0x100003b9, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b755c | 57 |
| expr_115 | ExprNode | (unique, 0x10000b1e, 8) (unique, 0x100003c1, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b755c | 58 |
| expr_117 | ExprNode | (unique, 0x10000f80, 8) (unique, 0x10000b16, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b755c | 59 |
| expr_119 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000b1e, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7b7560 | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b7560 | 61 |
| expr_123 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b7560 | 62 |
| expr_125 | ExprNode | (unique, 0x10000b2e, 8) (unique, 0x100003d1, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b7560 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b2e, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | load | 0x7b7564 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b7564 | 65 |
| expr_131 | ExprNode | (unique, 0x100003e1, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b7564 | 66 |
| expr_133 | ExprNode | (unique, 0x10000b3e, 8) (unique, 0x100003e1, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b7564 | 67 |
| expr_135 | ExprNode | (unique, 0x10000f98, 8) (unique, 0x10000b3e, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b7564 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000f98, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b7568 | 69 |
| expr_139 | ExprNode | (unique, 0x100003f1, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b7568 | 70 |
| expr_141 | ExprNode | (unique, 0x10000b4e, 8) (unique, 0x100003f1, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b7568 | 71 |
| expr_143 | ExprNode | (unique, 0x10000fa8, 8) (unique, 0x10000b4e, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b7568 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000fa8, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b756c | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b7570 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b7574 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b7578 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x7b757c | 77 |
| expr_155 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b757c | 78 |
| expr_157 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10001740, 8), (unique, 0x10001748, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b757c | 79 |
| expr_159 | ExprNode | (unique, 0x10001740, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b757c | 80 |
| expr_161 | ExprNode | (unique, 0x10001748, 8) (unique, 0x10001770, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b757c | 81 |
| expr_163 | ExprNode | (unique, 0x10001770, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | load | 0x7b7580 | 82 |
| expr_165 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000fb8, 8) | — | — |
| stmt_166 | StmtNode | load | 0x7b7580 | 83 |
| expr_167 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b7580 | 84 |
| expr_169 | ExprNode | (unique, 0x10000409, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b7580 | 85 |
| expr_171 | ExprNode | (unique, 0x10000411, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b7580 | 86 |
| expr_173 | ExprNode | (unique, 0x10000b5e, 8) (unique, 0x10000409, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b7580 | 87 |
| expr_175 | ExprNode | (unique, 0x10000b66, 8) (unique, 0x10000411, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b7580 | 88 |
| expr_177 | ExprNode | (unique, 0x10000fb8, 8) (unique, 0x10000b5e, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b7580 | 89 |
| expr_179 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000b66, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b7584 | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_182 | StmtNode | load | 0x7b7588 | 91 |
| expr_183 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b7588 | 92 |
| expr_185 | ExprNode | (unique, 0x10000421, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b7588 | 93 |
| expr_187 | ExprNode | (unique, 0x10000b76, 8) (unique, 0x10000421, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b7588 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b76, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b758c | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b7590 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7b7594 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_196 | StmtNode | call | 0x7b75a0 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (ram, 0x3280f0, 8), (unique, 0x10001778, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b75a0 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff40, 4) (register, 0x5000, 4), (const, 0xeb, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b75a0 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff44, 4) (register, 0x5020, 4), (const, 0xeb, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b75a0 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff48, 4) (register, 0x5040, 4), (const, 0xeb, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b75a0 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xeb, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b75a0 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xeb, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b75a0 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xeb, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b75a0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xeb, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b75a0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xeb, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b75a0 | 107 |
| expr_215 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xeb, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b75a0 | 108 |
| expr_217 | ExprNode | (unique, 0x10001778, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b75ac | 109 |
| expr_219 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x7b75ac | 110 |
| expr_221 | ExprNode | None (ram, 0x7b76dc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_222 | StmtNode | call | 0x7b75bc | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (stack, 0xffffffffffffff40, 4), (st... | — | — |
| stmt_224 | StmtNode | assignment | 0x7b75bc | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x118, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7b75bc | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x118, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b75bc | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x118, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7b75bc | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x118, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b75bc | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x118, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b75bc | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x118, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b75bc | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x118, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7b75bc | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x118, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b75bc | 120 |
| expr_241 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x118, 4) | — | — |
| stmt_242 | StmtNode | call | 0x7b75c0 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b75c0 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x11a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7b75c0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x11a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b75c0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x11a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b75c0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x11a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7b75c0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x11a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b75c0 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x11a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7b75c0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x11a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7b75c0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x11a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7b75c0 | 130 |
| expr_261 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x11a, 4) | — | — |
| stmt_262 | StmtNode | load | 0x7b75c4 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b75c4 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | load | 0x7b75c8 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b75c8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000439, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7b75c8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000b86, 8) (unique, 0x10000439, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7b75c8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000fd0, 8) (unique, 0x10000b86, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7b75c8 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000fd0, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7b75cc | 138 |
| expr_277 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x7b75cc | 139 |
| expr_279 | ExprNode | None (ram, 0x7b76d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_280 | StmtNode | call | 0x7b75d0 | 140 |
| expr_281 | ExprNode | None (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7b75d0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x122, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7b75d0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x122, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b75d0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x122, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7b75d0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x122, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7b75d0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x122, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7b75d0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x122, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7b75d0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x122, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7b75d0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x122, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7b75d0 | 149 |
| expr_299 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x122, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x7b75d4 | 150 |
| expr_301 | ExprNode | None (ram, 0x7b76dc, 1) | — | — |
| stmt_302 | StmtNode | load | 0x7b75d8 | 151 |
| expr_303 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7b75d8 | 152 |
| expr_305 | ExprNode | (unique, 0x100002e9, 8) (const, 0x0, 8), (const, 0x98de20, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7b75d8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000a99, 8) (unique, 0x100002e9, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_308 | StmtNode | assignment | 0x7b75d8 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a99, 8), (const, 0x24, 8) | — | — |
| stmt_310 | StmtNode | load | 0x7b75dc | 155 |
| expr_311 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7b75dc | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_314 | StmtNode | load | 0x7b75e0 | 157 |
| expr_315 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b75e0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000309, 8) (const, 0x0, 8), (const, 0x98de20, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7b75e0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000aa9, 8) (unique, 0x10000309, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_320 | StmtNode | assignment | 0x7b75e0 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000aa9, 8), (const, 0x2c, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7b75e4 | 161 |
| expr_323 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | branch | 0x7b75e4 | 162 |
| expr_325 | ExprNode | None (ram, 0x7b7640, 1), (unique, 0x31300, 1) | — | — |
| stmt_326 | StmtNode | load | 0x7b75e8 | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7b75e8 | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7b75ec | 165 |
| expr_331 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x7b75ec | 166 |
| expr_333 | ExprNode | None (ram, 0x7b7640, 1), (unique, 0x31300, 1) | — | — |
| stmt_334 | StmtNode | load | 0x7b75f0 | 167 |
| expr_335 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7b75f0 | 168 |
| expr_337 | ExprNode | (unique, 0x100002f9, 8) (const, 0x0, 8), (const, 0x98de20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7b75f0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000ab9, 8) (unique, 0x100002f9, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_340 | StmtNode | assignment | 0x7b75f0 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000ab9, 8), (const, 0x28, 8) | — | — |
| stmt_342 | StmtNode | call | 0x7b75f4 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7b75f4 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x43e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7b75f4 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x43e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7b75f4 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x43e, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7b75f4 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x43e, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7b75f4 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x43e, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7b75f4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x43e, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7b75f4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x43e, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7b75f4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x43e, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7b75f4 | 180 |
| expr_361 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x43e, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7b7600 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7b7608 | 182 |
| expr_365 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7b7608 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7b760c | 184 |
| expr_369 | ExprNode | (register, 0x100, 1) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x7b7610 | 185 |
| expr_371 | ExprNode | None (ram, 0x7b7640, 1), (register, 0x100, 1) | — | — |
| stmt_372 | StmtNode | call | 0x7b7614 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7b7614 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x462, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7b7614 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x462, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7b7614 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x462, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7b7614 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x462, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7b7614 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x462, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7b7614 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x462, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7b7614 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x462, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7b7614 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x462, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7b7614 | 195 |
| expr_391 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x462, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7b7628 | 196 |
| expr_393 | ExprNode | (register, 0x5040, 4) (register, 0x4000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7b762c | 197 |
| expr_395 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x30000000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7b7630 | 198 |
| expr_397 | ExprNode | (unique, 0x10000291, 1) (const, 0x1, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x7b7634 | 199 |
| expr_399 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7b7634 | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xc0490fdb, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b7514 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7b7514 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x7b7514 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 3 | 0x7b7514 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x7b7514 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x7b7514 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x7b7514 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x7b7518 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7b7518 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x7b752c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7b752c | if ((unique, 0x31600, 1)) goto (ram, 0x7b75d8, 1) |  | (ram, 0x7b75d8, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x7b7530 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x7b7530 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 13 | 0x7b7534 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000ace, 8) | exact |
| 14 | 0x7b7534 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 15 | 0x7b7534 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 16 | 0x7b7534 | (unique, 0x10000349, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7b7534 | (unique, 0x10000351, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000351, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x7b7534 | (unique, 0x10000ace, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x10000ace, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7b7534 | (unique, 0x10000ad6, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x0, 8)) | (unique, 0x10000ad6, 8) | (unique, 0x10000351, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7b7534 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000ad6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000ad6, 8), (const, 0x4, 8) | inferred |
| 21 | 0x7b7538 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x7b7538 | (unique, 0x10000361, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000361, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 23 | 0x7b7538 | (unique, 0x10000ae6, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 8)) | (unique, 0x10000ae6, 8) | (unique, 0x10000361, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7b7538 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ae6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ae6, 8), (const, 0x8, 8) | inferred |
| 25 | 0x7b753c | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 26 | 0x7b753c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 27 | 0x7b753c | (unique, 0x100002c9, 8) = ptrsub((const, 0x0, 8), (const, 0x98de20, 8)) | (unique, 0x100002c9, 8) | (const, 0x0, 8), (const, 0x98de20, 8) | inferred |
| 28 | 0x7b753c | (unique, 0x100002d9, 8) = ptrsub((const, 0x0, 8), (const, 0x98de20, 8)) | (unique, 0x100002d9, 8) | (const, 0x0, 8), (const, 0x98de20, 8) | inferred |
| 29 | 0x7b753c | (unique, 0x10000a79, 8) = ptradd((unique, 0x100002c9, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000a79, 8) | (unique, 0x100002c9, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 30 | 0x7b753c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000a79, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000a79, 8), (const, 0x18, 8) | inferred |
| 31 | 0x7b753c | (unique, 0x10000a89, 8) = ptradd((unique, 0x100002d9, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000a89, 8) | (unique, 0x100002d9, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 32 | 0x7b753c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a89, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a89, 8), (const, 0x1c, 8) | inferred |
| 33 | 0x7b7540 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x7b7540 | (unique, 0x10000381, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7b7540 | (unique, 0x10000af6, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x0, 8)) | (unique, 0x10000af6, 8) | (unique, 0x10000381, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7b7540 | (unique, 0x10000f60, 8) = ptrsub((unique, 0x10000af6, 8), (const, 0x0, 8)) | (unique, 0x10000f60, 8) | (unique, 0x10000af6, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7b7540 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000f60, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f60, 8), (const, 0x18, 8) | inferred |
| 38 | 0x7b7544 | (unique, 0x10000391, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7b7544 | (unique, 0x10000b06, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x10000b06, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7b7544 | (unique, 0x10000f70, 8) = ptrsub((unique, 0x10000b06, 8), (const, 0x0, 8)) | (unique, 0x10000f70, 8) | (unique, 0x10000b06, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7b7544 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000f70, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000f70, 8), (const, 0x8, 8) | inferred |
| 42 | 0x7b7548 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 43 | 0x7b754c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7b7550 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 45 | 0x7b7554 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x7b7554 | (unique, 0x3b500, 8) = phi((unique, 0x10001750, 8), (unique, 0x10001758, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001750, 8), (unique, 0x10001758, 8) | inferred |
| 47 | 0x7b7554 | (unique, 0x10001750, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001750, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x7b7554 | (unique, 0x10001758, 8) = copy((unique, 0x10001768, 8)) | (unique, 0x10001758, 8) | (unique, 0x10001768, 8) | inferred |
| 49 | 0x7b7554 | (unique, 0x10001768, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001768, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x7b7558 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x7b7558 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 52 | 0x7b755c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000f80, 8) | exact |
| 53 | 0x7b755c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 54 | 0x7b755c | (unique, 0x100003b9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7b755c | (unique, 0x100003c1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7b755c | (unique, 0x10000b16, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x0, 8)) | (unique, 0x10000b16, 8) | (unique, 0x100003b9, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7b755c | (unique, 0x10000b1e, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x0, 8)) | (unique, 0x10000b1e, 8) | (unique, 0x100003c1, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7b755c | (unique, 0x10000f80, 8) = ptrsub((unique, 0x10000b16, 8), (const, 0x0, 8)) | (unique, 0x10000f80, 8) | (unique, 0x10000b16, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7b755c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000b1e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000b1e, 8), (const, 0x4, 8) | inferred |
| 60 | 0x7b7560 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x7b7560 | (unique, 0x100003d1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7b7560 | (unique, 0x10000b2e, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x0, 8)) | (unique, 0x10000b2e, 8) | (unique, 0x100003d1, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7b7560 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b2e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b2e, 8), (const, 0x8, 8) | inferred |
| 64 | 0x7b7564 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x7b7564 | (unique, 0x100003e1, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7b7564 | (unique, 0x10000b3e, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x0, 8)) | (unique, 0x10000b3e, 8) | (unique, 0x100003e1, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7b7564 | (unique, 0x10000f98, 8) = ptrsub((unique, 0x10000b3e, 8), (const, 0x0, 8)) | (unique, 0x10000f98, 8) | (unique, 0x10000b3e, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7b7564 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000f98, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f98, 8), (const, 0x18, 8) | inferred |
| 69 | 0x7b7568 | (unique, 0x100003f1, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7b7568 | (unique, 0x10000b4e, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x0, 8)) | (unique, 0x10000b4e, 8) | (unique, 0x100003f1, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7b7568 | (unique, 0x10000fa8, 8) = ptrsub((unique, 0x10000b4e, 8), (const, 0x0, 8)) | (unique, 0x10000fa8, 8) | (unique, 0x10000b4e, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7b7568 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000fa8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000fa8, 8), (const, 0x8, 8) | inferred |
| 73 | 0x7b756c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 74 | 0x7b7570 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 75 | 0x7b7574 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7b7578 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 77 | 0x7b757c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 78 | 0x7b757c | (unique, 0x3b500, 8) = phi((unique, 0x10001740, 8), (unique, 0x10001748, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001740, 8), (unique, 0x10001748, 8) | inferred |
| 79 | 0x7b757c | (unique, 0x10001740, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001740, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x7b757c | (unique, 0x10001748, 8) = copy((unique, 0x10001770, 8)) | (unique, 0x10001748, 8) | (unique, 0x10001770, 8) | inferred |
| 81 | 0x7b757c | (unique, 0x10001770, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001770, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x7b7580 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000fb8, 8) | exact |
| 83 | 0x7b7580 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 84 | 0x7b7580 | (unique, 0x10000409, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7b7580 | (unique, 0x10000411, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7b7580 | (unique, 0x10000b5e, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x0, 8)) | (unique, 0x10000b5e, 8) | (unique, 0x10000409, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7b7580 | (unique, 0x10000b66, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x0, 8)) | (unique, 0x10000b66, 8) | (unique, 0x10000411, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7b7580 | (unique, 0x10000fb8, 8) = ptrsub((unique, 0x10000b5e, 8), (const, 0x0, 8)) | (unique, 0x10000fb8, 8) | (unique, 0x10000b5e, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7b7580 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000b66, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000b66, 8), (const, 0x4, 8) | inferred |
| 90 | 0x7b7584 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 91 | 0x7b7588 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x7b7588 | (unique, 0x10000421, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7b7588 | (unique, 0x10000b76, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x0, 8)) | (unique, 0x10000b76, 8) | (unique, 0x10000421, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7b7588 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b76, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b76, 8), (const, 0x8, 8) | inferred |
| 95 | 0x7b758c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 96 | 0x7b7590 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 97 | 0x7b7594 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 98 | 0x7b75a0 | (register, 0x5000, 4) = (ram, 0x3280f0, 8)((unique, 0x10001778, 8)) | (register, 0x5000, 4) | (ram, 0x3280f0, 8), (unique, 0x10001778, 8) | inferred |
| 99 | 0x7b75a0 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0xeb, 4) | inferred |
| 100 | 0x7b75a0 | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5020, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (const, 0xeb, 4) | inferred |
| 101 | 0x7b75a0 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5040, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5040, 4), (const, 0xeb, 4) | inferred |
| 102 | 0x7b75a0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xeb, 4) | inferred |
| 103 | 0x7b75a0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xeb, 4) | inferred |
| 104 | 0x7b75a0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xeb, 4) | inferred |
| 105 | 0x7b75a0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xeb, 4) | inferred |
| 106 | 0x7b75a0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xeb, 4) | inferred |
| 107 | 0x7b75a0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xeb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xeb, 4) | inferred |
| 108 | 0x7b75a0 | (unique, 0x10001778, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10001778, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 109 | 0x7b75ac | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x7b75ac | if ((unique, 0x2b00, 1)) goto (ram, 0x7b76dc, 1) |  | (ram, 0x7b76dc, 1), (unique, 0x2b00, 1) | inferred |
| 111 | 0x7b75bc | (register, 0x5000, 4) = (ram, 0x328de0, 8)((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff44, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (stack, 0xffffffffffffff40, 4), (stack, 0xfffff... | inferred |
| 112 | 0x7b75bc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x118, 4) | inferred |
| 113 | 0x7b75bc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x118, 4) | inferred |
| 114 | 0x7b75bc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x118, 4) | inferred |
| 115 | 0x7b75bc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x118, 4) | inferred |
| 116 | 0x7b75bc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x118, 4) | inferred |
| 117 | 0x7b75bc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x118, 4) | inferred |
| 118 | 0x7b75bc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x118, 4) | inferred |
| 119 | 0x7b75bc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x118, 4) | inferred |
| 120 | 0x7b75bc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x118, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x118, 4) | inferred |
| 121 | 0x7b75c0 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 122 | 0x7b75c0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x11a, 4) | inferred |
| 123 | 0x7b75c0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x11a, 4) | inferred |
| 124 | 0x7b75c0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x11a, 4) | inferred |
| 125 | 0x7b75c0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x11a, 4) | inferred |
| 126 | 0x7b75c0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x11a, 4) | inferred |
| 127 | 0x7b75c0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x11a, 4) | inferred |
| 128 | 0x7b75c0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x11a, 4) | inferred |
| 129 | 0x7b75c0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x11a, 4) | inferred |
| 130 | 0x7b75c0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x11a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x11a, 4) | inferred |
| 131 | 0x7b75c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x7b75c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 133 | 0x7b75c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x7b75c8 | (unique, 0x10000439, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7b75c8 | (unique, 0x10000b86, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x0, 8)) | (unique, 0x10000b86, 8) | (unique, 0x10000439, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7b75c8 | (unique, 0x10000fd0, 8) = ptrsub((unique, 0x10000b86, 8), (const, 0x0, 8)) | (unique, 0x10000fd0, 8) | (unique, 0x10000b86, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7b75c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000fd0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000fd0, 8), (const, 0x18, 8) | inferred |
| 138 | 0x7b75cc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7b75cc | if ((unique, 0x31600, 1)) goto (ram, 0x7b76d8, 1) |  | (ram, 0x7b76d8, 1), (unique, 0x31600, 1) | inferred |
| 140 | 0x7b75d0 | (ram, 0x328890, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 141 | 0x7b75d0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x122, 4) | inferred |
| 142 | 0x7b75d0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x122, 4) | inferred |
| 143 | 0x7b75d0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x122, 4) | inferred |
| 144 | 0x7b75d0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x122, 4) | inferred |
| 145 | 0x7b75d0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x122, 4) | inferred |
| 146 | 0x7b75d0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x122, 4) | inferred |
| 147 | 0x7b75d0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x122, 4) | inferred |
| 148 | 0x7b75d0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x122, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x122, 4) | inferred |
| 149 | 0x7b75d0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x122, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x122, 4) | inferred |
| 150 | 0x7b75d4 | branch((ram, 0x7b76dc, 1)) |  | (ram, 0x7b76dc, 1) | inferred |
| 151 | 0x7b75d8 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x7b75d8 | (unique, 0x100002e9, 8) = ptrsub((const, 0x0, 8), (const, 0x98de20, 8)) | (unique, 0x100002e9, 8) | (const, 0x0, 8), (const, 0x98de20, 8) | inferred |
| 153 | 0x7b75d8 | (unique, 0x10000a99, 8) = ptradd((unique, 0x100002e9, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000a99, 8) | (unique, 0x100002e9, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 154 | 0x7b75d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a99, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a99, 8), (const, 0x24, 8) | inferred |
| 155 | 0x7b75dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 156 | 0x7b75dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 157 | 0x7b75e0 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x7b75e0 | (unique, 0x10000309, 8) = ptrsub((const, 0x0, 8), (const, 0x98de20, 8)) | (unique, 0x10000309, 8) | (const, 0x0, 8), (const, 0x98de20, 8) | inferred |
| 159 | 0x7b75e0 | (unique, 0x10000aa9, 8) = ptradd((unique, 0x10000309, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000aa9, 8) | (unique, 0x10000309, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 160 | 0x7b75e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000aa9, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000aa9, 8), (const, 0x2c, 8) | inferred |
| 161 | 0x7b75e4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 162 | 0x7b75e4 | if ((unique, 0x31300, 1)) goto (ram, 0x7b7640, 1) |  | (ram, 0x7b7640, 1), (unique, 0x31300, 1) | inferred |
| 163 | 0x7b75e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x7b75e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 165 | 0x7b75ec | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 166 | 0x7b75ec | if ((unique, 0x31300, 1)) goto (ram, 0x7b7640, 1) |  | (ram, 0x7b7640, 1), (unique, 0x31300, 1) | inferred |
| 167 | 0x7b75f0 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x7b75f0 | (unique, 0x100002f9, 8) = ptrsub((const, 0x0, 8), (const, 0x98de20, 8)) | (unique, 0x100002f9, 8) | (const, 0x0, 8), (const, 0x98de20, 8) | inferred |
| 169 | 0x7b75f0 | (unique, 0x10000ab9, 8) = ptradd((unique, 0x100002f9, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000ab9, 8) | (unique, 0x100002f9, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 170 | 0x7b75f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ab9, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ab9, 8), (const, 0x28, 8) | inferred |
| 171 | 0x7b75f4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 172 | 0x7b75f4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x43e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x43e, 4) | inferred |
| 173 | 0x7b75f4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x43e, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x43e, 4) | inferred |
| 174 | 0x7b75f4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x43e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x43e, 4) | inferred |
| 175 | 0x7b75f4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x43e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x43e, 4) | inferred |
| 176 | 0x7b75f4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x43e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x43e, 4) | inferred |
| 177 | 0x7b75f4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x43e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x43e, 4) | inferred |
| 178 | 0x7b75f4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x43e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x43e, 4) | inferred |
| 179 | 0x7b75f4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x43e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x43e, 4) | inferred |
| 180 | 0x7b75f4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x43e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x43e, 4) | inferred |
| 181 | 0x7b7600 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 182 | 0x7b7608 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 183 | 0x7b7608 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 184 | 0x7b760c | (register, 0x100, 1) = float_lessequal((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 185 | 0x7b7610 | if ((register, 0x100, 1)) goto (ram, 0x7b7640, 1) |  | (ram, 0x7b7640, 1), (register, 0x100, 1) | inferred |
| 186 | 0x7b7614 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 187 | 0x7b7614 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x462, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x462, 4) | inferred |
| 188 | 0x7b7614 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x462, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x462, 4) | inferred |
| 189 | 0x7b7614 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x462, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x462, 4) | inferred |
| 190 | 0x7b7614 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x462, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x462, 4) | inferred |
| 191 | 0x7b7614 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x462, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x462, 4) | inferred |
| 192 | 0x7b7614 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x462, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x462, 4) | inferred |
| 193 | 0x7b7614 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x462, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x462, 4) | inferred |
| 194 | 0x7b7614 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x462, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x462, 4) | inferred |
| 195 | 0x7b7614 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x462, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x462, 4) | inferred |
| 196 | 0x7b7628 | (register, 0x5040, 4) = int2float((register, 0x4000, 4)) | (register, 0x5040, 4) | (register, 0x4000, 4) | inferred |
| 197 | 0x7b762c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x30000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x30000000, 4) | inferred |
| 198 | 0x7b7630 | (unique, 0x10000291, 1) = copy((const, 0x1, 1)) | (unique, 0x10000291, 1) | (const, 0x1, 1) | inferred |
| 199 | 0x7b7634 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x40c90fdb, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x40c90fdb, 4) | inferred |
| 200 | 0x7b7634 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc0490fdb, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc0490fdb, 4) | inferred |
| 201 | 0x7b7638 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 202 | 0x7b7638 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x47f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x47f, 4) | inferred |
| 203 | 0x7b7638 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 204 | 0x7b763c | branch((ram, 0x7b7644, 1)) |  | (ram, 0x7b7644, 1) | inferred |
| 205 | 0x7b7640 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 206 | 0x7b7640 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 207 | 0x7b7640 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 208 | 0x7b7640 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 209 | 0x7b7640 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 210 | 0x7b7640 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 211 | 0x7b7640 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 212 | 0x7b7640 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 213 | 0x7b7640 | (unique, 0x10000290, 1) = copy((const, 0x0, 1)) | (unique, 0x10000290, 1) | (const, 0x0, 1) | inferred |
| 214 | 0x7b7640 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 215 | 0x7b7644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x7b7644 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 217 | 0x7b7644 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 218 | 0x7b7644 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 219 | 0x7b7644 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 220 | 0x7b7644 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 221 | 0x7b7644 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 222 | 0x7b7644 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 223 | 0x7b7644 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 224 | 0x7b7644 | (unique, 0x1000028f, 1) = phi((unique, 0x10000291, 1), (unique, 0x10000290, 1)) | (unique, 0x1000028f, 1) | (unique, 0x10000291, 1), (unique, 0x10000290, 1) | inferred |
| 225 | 0x7b7644 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 226 | 0x7b7644 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 227 | 0x7b7648 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x7b7648 | (unique, 0x10000481, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 229 | 0x7b7648 | (unique, 0x10000b96, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x0, 8)) | (unique, 0x10000b96, 8) | (unique, 0x10000481, 8), (const, 0x0, 8) | inferred |
| 230 | 0x7b7648 | (unique, 0x10000fe0, 8) = ptrsub((unique, 0x10000b96, 8), (const, 0x0, 8)) | (unique, 0x10000fe0, 8) | (unique, 0x10000b96, 8), (const, 0x0, 8) | inferred |
| 231 | 0x7b7648 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000fe0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000fe0, 8), (const, 0x18, 8) | inferred |
| 232 | 0x7b764c | (unique, 0x10000491, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 233 | 0x7b764c | (unique, 0x10000ba6, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x0, 8)) | (unique, 0x10000ba6, 8) | (unique, 0x10000491, 8), (const, 0x0, 8) | inferred |
| 234 | 0x7b764c | (unique, 0x10000ff0, 8) = ptrsub((unique, 0x10000ba6, 8), (const, 0x0, 8)) | (unique, 0x10000ff0, 8) | (unique, 0x10000ba6, 8), (const, 0x0, 8) | inferred |
| 235 | 0x7b764c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000ff0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ff0, 8), (const, 0x8, 8) | inferred |
| 236 | 0x7b7650 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 237 | 0x7b7654 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 238 | 0x7b7658 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 239 | 0x7b7658 | (unique, 0x3b500, 8) = phi((unique, 0x10001730, 8), (unique, 0x10001738, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001730, 8), (unique, 0x10001738, 8) | inferred |
| 240 | 0x7b7658 | (unique, 0x10001730, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001730, 8) | (unique, 0x23700, 8) | inferred |
| 241 | 0x7b7658 | (unique, 0x10001738, 8) = copy((unique, 0x1000178c, 8)) | (unique, 0x10001738, 8) | (unique, 0x1000178c, 8) | inferred |
| 242 | 0x7b7658 | (unique, 0x1000178c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000178c, 8) | (unique, 0x23700, 8) | inferred |
| 243 | 0x7b765c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 244 | 0x7b765c | (unique, 0x100004a9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 245 | 0x7b765c | (unique, 0x10000bb6, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x0, 8)) | (unique, 0x10000bb6, 8) | (unique, 0x100004a9, 8), (const, 0x0, 8) | inferred |
| 246 | 0x7b765c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000bb6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bb6, 8), (const, 0x8, 8) | inferred |
| 247 | 0x7b7664 | (unique, 0x10001668, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10001668, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 248 | 0x7b7664 | (unique, 0x10001670, 8) = ptrsub((unique, 0x10001668, 8), (const, 0x0, 8)) | (unique, 0x10001670, 8) | (unique, 0x10001668, 8), (const, 0x0, 8) | inferred |
| 249 | 0x7b7664 | (unique, 0x10001678, 8) = ptrsub((unique, 0x10001670, 8), (const, 0x0, 8)) | (unique, 0x10001678, 8) | (unique, 0x10001670, 8), (const, 0x0, 8) | inferred |
| 250 | 0x7b7664 | (unique, 0x10001680, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10001680, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 251 | 0x7b7664 | (unique, 0x10001688, 8) = ptrsub((unique, 0x10001680, 8), (const, 0x0, 8)) | (unique, 0x10001688, 8) | (unique, 0x10001680, 8), (const, 0x0, 8) | inferred |
| 252 | 0x7b7664 | (unique, 0x10001690, 8) = ptrsub((unique, 0x10001688, 8), (const, 0x4, 8)) | (unique, 0x10001690, 8) | (unique, 0x10001688, 8), (const, 0x4, 8) | inferred |
| 253 | 0x7b7664 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 254 | 0x7b7664 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10001678, 8) | exact |
| 255 | 0x7b7664 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10001690, 8) | exact |
| 256 | 0x7b766c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 257 | 0x7b766c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4ab, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4ab, 4) | inferred |
| 258 | 0x7b766c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x4ab, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x4ab, 4) | inferred |
| 259 | 0x7b766c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4ab, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4ab, 4) | inferred |
| 260 | 0x7b766c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4ab, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4ab, 4) | inferred |
| 261 | 0x7b766c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x4ab, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x4ab, 4) | inferred |
| 262 | 0x7b766c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x4ab, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x4ab, 4) | inferred |
| 263 | 0x7b766c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x4ab, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x4ab, 4) | inferred |
| 264 | 0x7b766c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x4ab, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x4ab, 4) | inferred |
| 265 | 0x7b766c | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x4040, 8), (const, 0x4ab, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4040, 8), (const, 0x4ab, 4) | inferred |
| 266 | 0x7b766c | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x48f00, 4), (const, 0x4ab, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x48f00, 4), (const, 0x4ab, 4) | inferred |
| 267 | 0x7b766c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4ab, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4ab, 4) | inferred |
| 268 | 0x7b7674 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5160, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5160, 4) | inferred |
| 269 | 0x7b7674 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b78c8, 1) |  | (ram, 0x7b78c8, 1), (unique, 0x2b00, 1) | inferred |
| 270 | 0x7b7678 | if ((unique, 0x1000028f, 1)) goto (ram, 0x7b76b0, 1) |  | (ram, 0x7b76b0, 1), (unique, 0x1000028f, 1) | inferred |
| 271 | 0x7b768c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 272 | 0x7b7690 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 273 | 0x7b7694 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 274 | 0x7b7698 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 275 | 0x7b769c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 276 | 0x7b76a4 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 4), (const, 0xa, 4)) | (unique, 0x2400, 1) | (register, 0x4040, 4), (const, 0xa, 4) | inferred |
| 277 | 0x7b76a4 | if ((unique, 0x2400, 1)) goto (ram, 0x7b76b0, 1) |  | (ram, 0x7b76b0, 1), (unique, 0x2400, 1) | inferred |
| 278 | 0x7b76a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 279 | 0x7b76a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 280 | 0x7b76ac | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 281 | 0x7b76ac | if ((unique, 0x31500, 1)) goto (ram, 0x7b78c8, 1) |  | (ram, 0x7b78c8, 1), (unique, 0x31500, 1) | inferred |
| 282 | 0x7b76b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x7b76b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 284 | 0x7b76b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x7b76b4 | (unique, 0x100004d1, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100004d1, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 286 | 0x7b76b4 | (unique, 0x10000bce, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x0, 8)) | (unique, 0x10000bce, 8) | (unique, 0x100004d1, 8), (const, 0x0, 8) | inferred |
| 287 | 0x7b76b4 | (unique, 0x10001008, 8) = ptrsub((unique, 0x10000bce, 8), (const, 0x0, 8)) | (unique, 0x10001008, 8) | (unique, 0x10000bce, 8), (const, 0x0, 8) | inferred |
| 288 | 0x7b76b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001008, 8), (const, 0x18, 8) | inferred |
| 289 | 0x7b76b8 | (unique, 0x100004e1, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 290 | 0x7b76b8 | (unique, 0x10000bde, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x0, 8)) | (unique, 0x10000bde, 8) | (unique, 0x100004e1, 8), (const, 0x0, 8) | inferred |
| 291 | 0x7b76b8 | (unique, 0x10001018, 8) = ptrsub((unique, 0x10000bde, 8), (const, 0x0, 8)) | (unique, 0x10001018, 8) | (unique, 0x10000bde, 8), (const, 0x0, 8) | inferred |
| 292 | 0x7b76b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001018, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001018, 8), (const, 0x8, 8) | inferred |
| 293 | 0x7b76bc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 294 | 0x7b76c0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 295 | 0x7b76c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 296 | 0x7b76cc | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 297 | 0x7b76cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 298 | 0x7b76cc | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 299 | 0x7b76cc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 300 | 0x7b76d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 301 | 0x7b76d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 302 | 0x7b76d4 | branch((ram, 0x7b7850, 1)) |  | (ram, 0x7b7850, 1) | inferred |
| 303 | 0x7b76d4 | (unique, 0x10001760, 8) = copy((unique, 0x10001794, 8)) | (unique, 0x10001760, 8) | (unique, 0x10001794, 8) | inferred |
| 304 | 0x7b76d4 | (unique, 0x10001794, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001794, 8) | (unique, 0x23700, 8) | inferred |
| 305 | 0x7b76d8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 306 | 0x7b76d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x420, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x420, 4) | inferred |
| 307 | 0x7b76d8 | (unique, 0x10000511, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000511, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 308 | 0x7b76d8 | (unique, 0x10000bee, 8) = ptrsub((unique, 0x10000511, 8), (const, 0x0, 8)) | (unique, 0x10000bee, 8) | (unique, 0x10000511, 8), (const, 0x0, 8) | inferred |
| 309 | 0x7b76d8 | (unique, 0x10001028, 8) = ptrsub((unique, 0x10000bee, 8), (const, 0x0, 8)) | (unique, 0x10001028, 8) | (unique, 0x10000bee, 8), (const, 0x0, 8) | inferred |
| 310 | 0x7b76d8 | (unique, 0x10001378, 8) = ptrsub((unique, 0x10001028, 8), (const, 0x8, 8)) | (unique, 0x10001378, 8) | (unique, 0x10001028, 8), (const, 0x8, 8) | inferred |
| 311 | 0x7b76d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001378, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10001378, 8), (const, 0xc, 8) | inferred |
| 312 | 0x7b76dc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 313 | 0x7b76dc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x125, 4) | inferred |
| 314 | 0x7b76dc | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 315 | 0x7b76dc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x125, 4) | inferred |
| 316 | 0x7b76dc | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 317 | 0x7b76dc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x125, 4) | inferred |
| 318 | 0x7b76dc | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 319 | 0x7b76dc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x125, 4) | inferred |
| 320 | 0x7b76dc | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 321 | 0x7b76dc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x125, 4) | inferred |
| 322 | 0x7b76dc | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 323 | 0x7b76dc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x125, 4) | inferred |
| 324 | 0x7b76dc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 325 | 0x7b76dc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x125, 4) | inferred |
| 326 | 0x7b76dc | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 327 | 0x7b76dc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x125, 4) | inferred |
| 328 | 0x7b76dc | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 329 | 0x7b76dc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x125, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x125, 4) | inferred |
| 330 | 0x7b76dc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 331 | 0x7b76f0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 332 | 0x7b76f4 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 333 | 0x7b76f8 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 334 | 0x7b76fc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 335 | 0x7b7700 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 336 | 0x7b770c | (unique, 0x2200, 1) = int_sless((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x2200, 1) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 337 | 0x7b770c | if ((unique, 0x2200, 1)) goto (ram, 0x7b7740, 1) |  | (ram, 0x7b7740, 1), (unique, 0x2200, 1) | inferred |
| 338 | 0x7b7710 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 339 | 0x7b7710 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 340 | 0x7b7714 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 341 | 0x7b7714 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 342 | 0x7b7718 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 343 | 0x7b7718 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x15e, 4) | inferred |
| 344 | 0x7b7718 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x15e, 4) | inferred |
| 345 | 0x7b7718 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x15e, 4) | inferred |
| 346 | 0x7b7718 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x15e, 4) | inferred |
| 347 | 0x7b7718 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x15e, 4) | inferred |
| 348 | 0x7b7718 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x15e, 4) | inferred |
| 349 | 0x7b7718 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x15e, 4) | inferred |
| 350 | 0x7b7718 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x15e, 4) | inferred |
| 351 | 0x7b7718 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x15e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x15e, 4) | inferred |
| 352 | 0x7b7724 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 353 | 0x7b7728 | (register, 0x5040, 4) = float_sub((register, 0x5160, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x5140, 4) | inferred |
| 354 | 0x7b772c | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 355 | 0x7b7730 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 356 | 0x7b7734 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 357 | 0x7b7734 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 358 | 0x7b7738 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 359 | 0x7b7738 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x17f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x17f, 4) | inferred |
| 360 | 0x7b7738 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 361 | 0x7b773c | branch((ram, 0x7b7744, 1)) |  | (ram, 0x7b7744, 1) | inferred |
| 362 | 0x7b7744 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 363 | 0x7b7744 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 364 | 0x7b7744 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 365 | 0x7b7744 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 366 | 0x7b7744 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 367 | 0x7b7744 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 368 | 0x7b7744 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 369 | 0x7b7744 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 370 | 0x7b7744 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 371 | 0x7b7744 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 372 | 0x7b7744 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 373 | 0x7b774c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 374 | 0x7b774c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1a, 8) | inferred |
| 375 | 0x7b7750 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 376 | 0x7b7758 | (unique, 0x4100, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x1, 1)) | (unique, 0x4100, 1) | (unique, 0x4ab00, 1), (const, 0x1, 1) | inferred |
| 377 | 0x7b7758 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 378 | 0x7b7758 | (unique, 0x3b500, 8) = phi((unique, 0x100016f0, 8), (unique, 0x100016f8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100016f0, 8), (unique, 0x100016f8, 8) | inferred |
| 379 | 0x7b7758 | (unique, 0x100016f0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100016f0, 8) | (unique, 0x23700, 8) | inferred |
| 380 | 0x7b7758 | (unique, 0x100016f8, 8) = copy((register, 0x4040, 8)) | (unique, 0x100016f8, 8) | (register, 0x4040, 8) | inferred |
| 381 | 0x7b775c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 382 | 0x7b7764 | (unique, 0x2b00, 1) = float_less((const, 0x40000000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x40000000, 4), (register, 0x5000, 4) | inferred |
| 383 | 0x7b7764 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b7780, 1) |  | (ram, 0x7b7780, 1), (unique, 0x2b00, 1) | inferred |
| 384 | 0x7b7774 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (const, 0xc0000000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0xc0000000, 4) | inferred |
| 385 | 0x7b7778 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x3f8ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3f8ccccd, 4) | inferred |
| 386 | 0x7b777c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 387 | 0x7b7780 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 388 | 0x7b7780 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 389 | 0x7b7780 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 390 | 0x7b7790 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 391 | 0x7b7790 | (unique, 0x10000561, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 392 | 0x7b7790 | (unique, 0x10000bfe, 8) = ptrsub((unique, 0x10000561, 8), (const, 0x0, 8)) | (unique, 0x10000bfe, 8) | (unique, 0x10000561, 8), (const, 0x0, 8) | inferred |
| 393 | 0x7b7790 | (unique, 0x10001038, 8) = ptrsub((unique, 0x10000bfe, 8), (const, 0x0, 8)) | (unique, 0x10001038, 8) | (unique, 0x10000bfe, 8), (const, 0x0, 8) | inferred |
| 394 | 0x7b7790 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001038, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001038, 8), (const, 0x18, 8) | inferred |
| 395 | 0x7b7794 | (unique, 0x10000571, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000571, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 396 | 0x7b7794 | (unique, 0x10000c0e, 8) = ptrsub((unique, 0x10000571, 8), (const, 0x0, 8)) | (unique, 0x10000c0e, 8) | (unique, 0x10000571, 8), (const, 0x0, 8) | inferred |
| 397 | 0x7b7794 | (unique, 0x10001048, 8) = ptrsub((unique, 0x10000c0e, 8), (const, 0x0, 8)) | (unique, 0x10001048, 8) | (unique, 0x10000c0e, 8), (const, 0x0, 8) | inferred |
| 398 | 0x7b7794 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001048, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001048, 8), (const, 0x8, 8) | inferred |
| 399 | 0x7b7798 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0xbc23d70a, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0xbc23d70a, 4) | inferred |
| 400 | 0x7b779c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 401 | 0x7b77a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 402 | 0x7b77a4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 403 | 0x7b77a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 404 | 0x7b77a8 | (unique, 0x3b500, 8) = phi((unique, 0x100016e0, 8), (unique, 0x100016e8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100016e0, 8), (unique, 0x100016e8, 8) | inferred |
| 405 | 0x7b77a8 | (unique, 0x100016e0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100016e0, 8) | (unique, 0x23700, 8) | inferred |
| 406 | 0x7b77a8 | (unique, 0x100016e8, 8) = copy((unique, 0x10001780, 8)) | (unique, 0x100016e8, 8) | (unique, 0x10001780, 8) | inferred |
| 407 | 0x7b77a8 | (unique, 0x10001780, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001780, 8) | (unique, 0x23700, 8) | inferred |
| 408 | 0x7b77ac | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0x10001058, 8) | exact |
| 409 | 0x7b77ac | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 410 | 0x7b77ac | (unique, 0x10000589, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000589, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 411 | 0x7b77ac | (unique, 0x10000591, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 412 | 0x7b77ac | (unique, 0x10000c1e, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x0, 8)) | (unique, 0x10000c1e, 8) | (unique, 0x10000589, 8), (const, 0x0, 8) | inferred |
| 413 | 0x7b77ac | (unique, 0x10000c26, 8) = ptrsub((unique, 0x10000591, 8), (const, 0x0, 8)) | (unique, 0x10000c26, 8) | (unique, 0x10000591, 8), (const, 0x0, 8) | inferred |
| 414 | 0x7b77ac | (unique, 0x10001058, 8) = ptrsub((unique, 0x10000c1e, 8), (const, 0x0, 8)) | (unique, 0x10001058, 8) | (unique, 0x10000c1e, 8), (const, 0x0, 8) | inferred |
| 415 | 0x7b77ac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000c26, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000c26, 8), (const, 0x4, 8) | inferred |
| 416 | 0x7b77b0 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 417 | 0x7b77b0 | (unique, 0x100005a1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005a1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 418 | 0x7b77b0 | (unique, 0x10000c36, 8) = ptrsub((unique, 0x100005a1, 8), (const, 0x0, 8)) | (unique, 0x10000c36, 8) | (unique, 0x100005a1, 8), (const, 0x0, 8) | inferred |
| 419 | 0x7b77b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c36, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c36, 8), (const, 0x8, 8) | inferred |
| 420 | 0x7b77b4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 421 | 0x7b77b4 | if ((unique, 0x177b00, 1)) goto (ram, 0x7b77b8, 1) |  | (ram, 0x7b77b8, 1), (unique, 0x177b00, 1) | inferred |
| 422 | 0x7b77b4 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 423 | 0x7b77b8 | (unique, 0x10001788, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x10001788, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 424 | 0x7b77b8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 425 | 0x7b77b8 | (register, 0x51a0, 4) = cast((unique, 0x10001788, 4)) | (register, 0x51a0, 4) | (unique, 0x10001788, 4) | inferred |
| 426 | 0x7b77bc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 427 | 0x7b77bc | if ((unique, 0x31600, 1)) goto (ram, 0x7b77ec, 1) |  | (ram, 0x7b77ec, 1), (unique, 0x31600, 1) | inferred |
| 428 | 0x7b77c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 429 | 0x7b77c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 430 | 0x7b77c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 431 | 0x7b77c0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 432 | 0x7b77c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 433 | 0x7b77c4 | (register, 0x5000, 4) = float_add((register, 0x51e0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (unique, 0x176400, 4) | inferred |
| 434 | 0x7b77c8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 435 | 0x7b77c8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x23a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x23a, 4) | inferred |
| 436 | 0x7b77c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 437 | 0x7b77cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 438 | 0x7b77cc | (unique, 0x100005c9, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100005c9, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 439 | 0x7b77cc | (unique, 0x10000c46, 8) = ptrsub((unique, 0x100005c9, 8), (const, 0x0, 8)) | (unique, 0x10000c46, 8) | (unique, 0x100005c9, 8), (const, 0x0, 8) | inferred |
| 440 | 0x7b77cc | (unique, 0x10001070, 8) = ptrsub((unique, 0x10000c46, 8), (const, 0x0, 8)) | (unique, 0x10001070, 8) | (unique, 0x10000c46, 8), (const, 0x0, 8) | inferred |
| 441 | 0x7b77cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10001070, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001070, 8), (const, 0x18, 8) | inferred |
| 442 | 0x7b77d0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x51a0, 4) | inferred |
| 443 | 0x7b77d0 | (register, 0x5020, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 444 | 0x7b77d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 445 | 0x7b77d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 446 | 0x7b77d8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 447 | 0x7b77d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x246, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x246, 4) | inferred |
| 448 | 0x7b77d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 449 | 0x7b77dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 450 | 0x7b77dc | (unique, 0x100005e9, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100005e9, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 451 | 0x7b77dc | (unique, 0x10000c56, 8) = ptrsub((unique, 0x100005e9, 8), (const, 0x0, 8)) | (unique, 0x10000c56, 8) | (unique, 0x100005e9, 8), (const, 0x0, 8) | inferred |
| 452 | 0x7b77dc | (unique, 0x10001080, 8) = ptrsub((unique, 0x10000c56, 8), (const, 0x0, 8)) | (unique, 0x10001080, 8) | (unique, 0x10000c56, 8), (const, 0x0, 8) | inferred |
| 453 | 0x7b77dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10001080, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001080, 8), (const, 0x18, 8) | inferred |
| 454 | 0x7b77e0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 455 | 0x7b77e0 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 456 | 0x7b77e4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 457 | 0x7b77e4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x24c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x24c, 4) | inferred |
| 458 | 0x7b77e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 459 | 0x7b77e8 | branch((ram, 0x7b7818, 1)) |  | (ram, 0x7b7818, 1) | inferred |
| 460 | 0x7b77ec | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 461 | 0x7b77ec | (unique, 0x10000601, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000601, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 462 | 0x7b77ec | (unique, 0x10000c66, 8) = ptrsub((unique, 0x10000601, 8), (const, 0x0, 8)) | (unique, 0x10000c66, 8) | (unique, 0x10000601, 8), (const, 0x0, 8) | inferred |
| 463 | 0x7b77ec | (unique, 0x10001090, 8) = ptrsub((unique, 0x10000c66, 8), (const, 0x0, 8)) | (unique, 0x10001090, 8) | (unique, 0x10000c66, 8), (const, 0x0, 8) | inferred |
| 464 | 0x7b77ec | (unique, 0x100013a8, 8) = ptrsub((unique, 0x10001090, 8), (const, 0x8, 8)) | (unique, 0x100013a8, 8) | (unique, 0x10001090, 8), (const, 0x8, 8) | inferred |
| 465 | 0x7b77ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100013a8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100013a8, 8), (const, 0xc, 8) | inferred |
| 466 | 0x7b77f4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 467 | 0x7b77f4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x403, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x403, 4) | inferred |
| 468 | 0x7b77f4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x403, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x403, 4) | inferred |
| 469 | 0x7b77f4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x403, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x403, 4) | inferred |
| 470 | 0x7b77f4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x403, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x403, 4) | inferred |
| 471 | 0x7b77f4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x403, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x403, 4) | inferred |
| 472 | 0x7b77f4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x403, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x403, 4) | inferred |
| 473 | 0x7b77f4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x403, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x403, 4) | inferred |
| 474 | 0x7b77f4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x403, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x403, 4) | inferred |
| 475 | 0x7b77f4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x403, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x403, 4) | inferred |
| 476 | 0x7b7800 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 477 | 0x7b7800 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x40b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x40b, 4) | inferred |
| 478 | 0x7b7800 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x40b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x40b, 4) | inferred |
| 479 | 0x7b7800 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x40b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x40b, 4) | inferred |
| 480 | 0x7b7800 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x40b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x40b, 4) | inferred |
| 481 | 0x7b7800 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x40b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x40b, 4) | inferred |
| 482 | 0x7b7800 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x40b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x40b, 4) | inferred |
| 483 | 0x7b7800 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x40b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x40b, 4) | inferred |
| 484 | 0x7b7800 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x40b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x40b, 4) | inferred |
| 485 | 0x7b7800 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x40b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x40b, 4) | inferred |
| 486 | 0x7b7804 | (unique, 0x190f00, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 487 | 0x7b7804 | (register, 0x5020, 4) = float_sub((register, 0x51e0, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x51e0, 4), (unique, 0x190f00, 4) | inferred |
| 488 | 0x7b7808 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 489 | 0x7b7808 | (register, 0x5000, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 490 | 0x7b780c | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (const, 0x0, 4) | inferred |
| 491 | 0x7b780c | (register, 0x5040, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 492 | 0x7b7810 | *((unique, 0x100010a0, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100010a0, 8), (register, 0x5020, 4) | exact |
| 493 | 0x7b7810 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 494 | 0x7b7810 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x413, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x413, 4) | inferred |
| 495 | 0x7b7810 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x415, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x415, 4) | inferred |
| 496 | 0x7b7810 | (unique, 0x10000611, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000611, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 497 | 0x7b7810 | (unique, 0x10000621, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000621, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 498 | 0x7b7810 | (unique, 0x10000629, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000629, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 499 | 0x7b7810 | (unique, 0x10000c76, 8) = ptrsub((unique, 0x10000621, 8), (const, 0x0, 8)) | (unique, 0x10000c76, 8) | (unique, 0x10000621, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined1 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined1 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined1 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined1 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 97 | **Edges:** 147

```mermaid
flowchart TD
    BB0["Block 0\n0x7b74e8\n0x7b752c"]
    BB1["Block 1\n0x7b7530\n0x7b7554"]
    BB2["Block 2\n0x7b7554\n0x7b7554"]
    BB3["Block 3\n0x7b7554\n0x7b757c"]
    BB4["Block 4\n0x7b757c\n0x7b757c"]
    BB5["Block 5\n0x7b757c\n0x7b75ac"]
    BB6["Block 6\n0x7b75b0\n0x7b75cc"]
    BB7["Block 7\n0x7b76d8\n0x7b76d8"]
    BB8["Block 8\n0x7b75d0\n0x7b75d4"]
    BB9["Block 9\n0x7b76dc\n0x7b770c"]
    BB10["Block 10\n0x7b7710\n0x7b773c"]
    BB11["Block 11\n0x7b7744\n0x7b7758"]
    BB12["Block 12\n0x7b7758\n0x7b7758"]
    BB13["Block 13\n0x7b7758\n0x7b7764"]
    BB14["Block 14\n0x7b7768\n0x7b777c"]
    BB15["Block 15\n0x7b7780\n0x7b77a8"]
    BB16["Block 16\n0x7b77a8\n0x7b77a8"]
    BB17["Block 17\n0x7b77a8\n0x7b77b4"]
    BB18["Block 18\n0x7b77b4\n0x7b77b4"]
    BB19["Block 19\n0x7b77b8\n0x7b77bc"]
    BB20["Block 20\n0x7b77ec\n0x7b7814"]
    BB21["Block 21\n0x7b77c0\n0x7b77e8"]
    BB22["Block 22\n0x7b7818\n0x7b7828"]
    BB23["Block 23\n0x7b782c\n0x7b7830"]
    BB24["Block 24\n0x7b75d8\n0x7b75e4"]
    BB25["Block 25\n0x7b75e8\n0x7b75ec"]
    BB26["Block 26\n0x7b75f0\n0x7b7610"]
    BB27["Block 27\n0x7b7640\n0x7b7640"]
    BB28["Block 28\n0x7b7614\n0x7b763c"]
    BB29["Block 29\n0x7b7644\n0x7b7658"]
    BB30["Block 30\n0x7b7658\n0x7b7658"]
    BB31["Block 31\n0x7b7658\n0x7b7674"]
    BB32["Block 32\n0x7b7678\n0x7b7678"]
    BB33["Block 33\n0x7b767c\n0x7b76a4"]
    BB34["Block 34\n0x7b76a8\n0x7b76ac"]
    BB35["Block 35\n0x7b76b0\n0x7b76c4"]
    BB36["Block 36\n0x7b76c4\n0x7b76d4"]
    BB37["Block 37\n0x7b7834\n0x7b784c"]
    BB38["Block 38\n0x7b7850\n0x7b78a4"]
    BB39["Block 39\n0x7b78a8\n0x7b78c0"]
    BB40["Block 40\n0x7b78c4\n0x7b78c4"]
    BB41["Block 41\n0x7b78c8\n0x7b78d0"]
    BB42["Block 42\n0x7b78e4\n0x7b78e4"]
    BB43["Block 43\n0x7b78d4\n0x7b78e0"]
    BB44["Block 44\n0x7b78e8\n0x7b78fc"]
    BB45["Block 45\n0x7b790c\n0x7b791c"]
    BB46["Block 46\n0x7b7920\n0x7b7924"]
    BB47["Block 47\n0x7b7900\n0x7b7908"]
    BB48["Block 48\n0x7b7928\n0x7b792c"]
    BB49["Block 49\n0x7b7930\n0x7b793c"]
    BB50["Block 50\n0x7b7940\n0x7b7944"]
    BB51["Block 51\n0x7b7948\n0x7b7948"]
    BB52["Block 52\n0x7b794c\n0x7b7950"]
    BB53["Block 53\n0x7b79f0\n0x7b79f8"]
    BB54["Block 54\n0x7b79fc\n0x7b7a04"]
    BB55["Block 55\n0x7b7954\n0x7b795c"]
    BB56["Block 56\n0x7b7960\n0x7b7968"]
    BB57["Block 57\n0x7b796c\n0x7b7998"]
    BB58["Block 58\n0x7b799c\n0x7b79ec"]
    BB59["Block 59\n0x7b7a08\n0x7b7a28"]
    BB60["Block 60\n0x7b7a28\n0x7b7a28"]
    BB61["Block 61\n0x7b7a28\n0x7b7a58"]
    BB62["Block 62\n0x7b7a5c\n0x7b7ad8"]
    BB63["Block 63\n0x7b7adc\n0x7b7ae4"]
    BB64["Block 64\n0x7b7d6c\n0x7b7d70"]
    BB65["Block 65\n0x7b7ae8\n0x7b7aec"]
    BB66["Block 66\n0x7b7af4\n0x7b7af4"]
    BB67["Block 67\n0x7b7af8\n0x7b7b04"]
    BB68["Block 68\n0x7b7b08\n0x7b7b50"]
    BB69["Block 69\n0x7b7b50\n0x7b7b50"]
    BB70["Block 70\n0x7b7b54\n0x7b7b64"]
    BB71["Block 71\n0x7b7b68\n0x7b7b68"]
    BB72["Block 72\n0x7b7b6c\n0x7b7b6c"]
    BB73["Block 73\n0x7b7b70\n0x7b7b78"]
    BB74["Block 74\n0x7b7b88\n0x7b7ba0"]
    BB75["Block 75\n0x7b7b7c\n0x7b7b84"]
    BB76["Block 76\n0x7b7ba4\n0x7b7bd0"]
    BB77["Block 77\n0x7b7bec\n0x7b7bf0"]
    BB78["Block 78\n0x7b7bd4\n0x7b7be8"]
    BB79["Block 79\n0x7b7bf4\n0x7b7c00"]
    BB80["Block 80\n0x7b7c04\n0x7b7c28"]
    BB81["Block 81\n0x7b7c28\n0x7b7c28"]
    BB82["Block 82\n0x7b7c28\n0x7b7c40"]
    BB83["Block 83\n0x7b7c44\n0x7b7c5c"]
    BB84["Block 84\n0x7b7d60\n0x7b7d68"]
    BB85["Block 85\n0x7b7c60\n0x7b7c74"]
    BB86["Block 86\n0x7b7c7c\n0x7b7c84"]
    BB87["Block 87\n0x7b7c88\n0x7b7c94"]
    BB88["Block 88\n0x7b7ca0\n0x7b7ca4"]
    BB89["Block 89\n0x7b7c98\n0x7b7c9c"]
    BB90["Block 90\n0x7b7ca8\n0x7b7ce4"]
    BB91["Block 91\n0x7b7ce4\n0x7b7ce4"]
    BB92["Block 92\n0x7b7ce4\n0x7b7cf0"]
    BB93["Block 93\n0x7b7cf0\n0x7b7cf0"]
    BB94["Block 94\n0x7b7cf0\n0x7b7d28"]
    BB95["Block 95\n0x7b7d2c\n0x7b7d38"]
    BB96["Block 96\n0x7b7d3c\n0x7b7d5c"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB79
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB79
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB41
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB41
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB52
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB55
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB59
    BB54 -->|"branch true"| BB56
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB59
    BB56 -->|"branch false"| BB67
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB66
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB66
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB66
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB66
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB73
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB79
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB86
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB82
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB86
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB86
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB90
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB90
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB92
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB94
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b74e8 | 0x7b752c | 0 | 2 |
| 1 | 0x7b7530 | 0x7b7554 | 1 | 2 |
| 2 | 0x7b7554 | 0x7b7554 | 1 | 1 |
| 3 | 0x7b7554 | 0x7b757c | 2 | 2 |
| 4 | 0x7b757c | 0x7b757c | 1 | 1 |
| 5 | 0x7b757c | 0x7b75ac | 2 | 2 |
| 6 | 0x7b75b0 | 0x7b75cc | 1 | 2 |
| 7 | 0x7b76d8 | 0x7b76d8 | 1 | 1 |
| 8 | 0x7b75d0 | 0x7b75d4 | 1 | 1 |
| 9 | 0x7b76dc | 0x7b770c | 3 | 2 |
| 10 | 0x7b7710 | 0x7b773c | 1 | 1 |
| 11 | 0x7b7744 | 0x7b7758 | 2 | 2 |
| 12 | 0x7b7758 | 0x7b7758 | 1 | 1 |
| 13 | 0x7b7758 | 0x7b7764 | 2 | 2 |
| 14 | 0x7b7768 | 0x7b777c | 1 | 1 |
| 15 | 0x7b7780 | 0x7b77a8 | 2 | 2 |
| 16 | 0x7b77a8 | 0x7b77a8 | 1 | 1 |
| 17 | 0x7b77a8 | 0x7b77b4 | 2 | 2 |
| 18 | 0x7b77b4 | 0x7b77b4 | 1 | 1 |
| 19 | 0x7b77b8 | 0x7b77bc | 2 | 2 |
| 20 | 0x7b77ec | 0x7b7814 | 1 | 1 |
| 21 | 0x7b77c0 | 0x7b77e8 | 1 | 1 |
| 22 | 0x7b7818 | 0x7b7828 | 2 | 2 |
| 23 | 0x7b782c | 0x7b7830 | 1 | 1 |
| 24 | 0x7b75d8 | 0x7b75e4 | 1 | 2 |
| 25 | 0x7b75e8 | 0x7b75ec | 1 | 2 |
| 26 | 0x7b75f0 | 0x7b7610 | 1 | 2 |
| 27 | 0x7b7640 | 0x7b7640 | 3 | 1 |
| 28 | 0x7b7614 | 0x7b763c | 1 | 1 |
| 29 | 0x7b7644 | 0x7b7658 | 2 | 2 |
| 30 | 0x7b7658 | 0x7b7658 | 1 | 1 |
| 31 | 0x7b7658 | 0x7b7674 | 2 | 2 |
| 32 | 0x7b7678 | 0x7b7678 | 1 | 2 |
| 33 | 0x7b767c | 0x7b76a4 | 1 | 2 |
| 34 | 0x7b76a8 | 0x7b76ac | 1 | 2 |
| 35 | 0x7b76b0 | 0x7b76c4 | 3 | 2 |
| 36 | 0x7b76c4 | 0x7b76d4 | 1 | 1 |
| 37 | 0x7b7834 | 0x7b784c | 1 | 1 |
| 38 | 0x7b7850 | 0x7b78a4 | 2 | 2 |
| 39 | 0x7b78a8 | 0x7b78c0 | 1 | 1 |
| 40 | 0x7b78c4 | 0x7b78c4 | 2 | 1 |
| 41 | 0x7b78c8 | 0x7b78d0 | 3 | 2 |
| 42 | 0x7b78e4 | 0x7b78e4 | 1 | 1 |
| 43 | 0x7b78d4 | 0x7b78e0 | 1 | 1 |
| 44 | 0x7b78e8 | 0x7b78fc | 2 | 2 |
| 45 | 0x7b790c | 0x7b791c | 1 | 2 |
| 46 | 0x7b7920 | 0x7b7924 | 1 | 1 |
| 47 | 0x7b7900 | 0x7b7908 | 1 | 1 |
| 48 | 0x7b7928 | 0x7b792c | 2 | 1 |
| 49 | 0x7b7930 | 0x7b793c | 2 | 2 |
| 50 | 0x7b7940 | 0x7b7944 | 1 | 2 |
| 51 | 0x7b7948 | 0x7b7948 | 1 | 1 |
| 52 | 0x7b794c | 0x7b7950 | 2 | 2 |
| 53 | 0x7b79f0 | 0x7b79f8 | 1 | 2 |
| 54 | 0x7b79fc | 0x7b7a04 | 2 | 2 |
| 55 | 0x7b7954 | 0x7b795c | 2 | 2 |
| 56 | 0x7b7960 | 0x7b7968 | 2 | 2 |
| 57 | 0x7b796c | 0x7b7998 | 1 | 2 |
| 58 | 0x7b799c | 0x7b79ec | 1 | 1 |
| 59 | 0x7b7a08 | 0x7b7a28 | 2 | 2 |
| 60 | 0x7b7a28 | 0x7b7a28 | 1 | 1 |
| 61 | 0x7b7a28 | 0x7b7a58 | 2 | 2 |
| 62 | 0x7b7a5c | 0x7b7ad8 | 1 | 2 |
| 63 | 0x7b7adc | 0x7b7ae4 | 1 | 2 |
| 64 | 0x7b7d6c | 0x7b7d70 | 1 | 1 |
| 65 | 0x7b7ae8 | 0x7b7aec | 1 | 1 |
| 66 | 0x7b7af4 | 0x7b7af4 | 6 | 1 |
| 67 | 0x7b7af8 | 0x7b7b04 | 2 | 2 |
| 68 | 0x7b7b08 | 0x7b7b50 | 1 | 2 |
| 69 | 0x7b7b50 | 0x7b7b50 | 1 | 1 |
| 70 | 0x7b7b54 | 0x7b7b64 | 2 | 2 |
| 71 | 0x7b7b68 | 0x7b7b68 | 1 | 1 |
| 72 | 0x7b7b6c | 0x7b7b6c | 2 | 1 |
| 73 | 0x7b7b70 | 0x7b7b78 | 2 | 2 |
| 74 | 0x7b7b88 | 0x7b7ba0 | 1 | 1 |
| 75 | 0x7b7b7c | 0x7b7b84 | 1 | 1 |
| 76 | 0x7b7ba4 | 0x7b7bd0 | 2 | 2 |
| 77 | 0x7b7bec | 0x7b7bf0 | 1 | 1 |
| 78 | 0x7b7bd4 | 0x7b7be8 | 1 | 1 |
| 79 | 0x7b7bf4 | 0x7b7c00 | 4 | 2 |
| 80 | 0x7b7c04 | 0x7b7c28 | 1 | 2 |
| 81 | 0x7b7c28 | 0x7b7c28 | 1 | 1 |
| 82 | 0x7b7c28 | 0x7b7c40 | 2 | 2 |
| 83 | 0x7b7c44 | 0x7b7c5c | 1 | 2 |
| 84 | 0x7b7d60 | 0x7b7d68 | 1 | 1 |
| 85 | 0x7b7c60 | 0x7b7c74 | 1 | 1 |
| 86 | 0x7b7c7c | 0x7b7c84 | 4 | 2 |
| 87 | 0x7b7c88 | 0x7b7c94 | 1 | 2 |
| 88 | 0x7b7ca0 | 0x7b7ca4 | 1 | 1 |
| 89 | 0x7b7c98 | 0x7b7c9c | 1 | 1 |
| 90 | 0x7b7ca8 | 0x7b7ce4 | 3 | 2 |
| 91 | 0x7b7ce4 | 0x7b7ce4 | 1 | 1 |
| 92 | 0x7b7ce4 | 0x7b7cf0 | 2 | 2 |
| 93 | 0x7b7cf0 | 0x7b7cf0 | 1 | 1 |
| 94 | 0x7b7cf0 | 0x7b7d28 | 2 | 2 |
| 95 | 0x7b7d2c | 0x7b7d38 | 1 | 1 |
| 96 | 0x7b7d3c | 0x7b7d5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 78 | **Edges:** 117

```mermaid
flowchart TD
    BB0["Block 0\n0x7b74e8\n0x7b752f"]
    BB1["Block 1\n0x7b7530\n0x7b75af"]
    BB2["Block 2\n0x7b75b0\n0x7b75cf"]
    BB3["Block 3\n0x7b75d0\n0x7b75d7"]
    BB4["Block 4\n0x7b75d8\n0x7b75e7"]
    BB5["Block 5\n0x7b75e8\n0x7b75ef"]
    BB6["Block 6\n0x7b75f0\n0x7b7613"]
    BB7["Block 7\n0x7b7614\n0x7b763f"]
    BB8["Block 8\n0x7b7640\n0x7b7643"]
    BB9["Block 9\n0x7b7644\n0x7b7677"]
    BB10["Block 10\n0x7b7678\n0x7b767b"]
    BB11["Block 11\n0x7b767c\n0x7b76a7"]
    BB12["Block 12\n0x7b76a8\n0x7b76af"]
    BB13["Block 13\n0x7b76b0\n0x7b76cb"]
    BB14["Block 14\n0x7b76cc\n0x7b76d7"]
    BB15["Block 15\n0x7b76d8\n0x7b76db"]
    BB16["Block 16\n0x7b76dc\n0x7b770f"]
    BB17["Block 17\n0x7b7710\n0x7b773f"]
    BB18["Block 18\n0x7b7740\n0x7b7743"]
    BB19["Block 19\n0x7b7744\n0x7b7767"]
    BB20["Block 20\n0x7b7768\n0x7b777f"]
    BB21["Block 21\n0x7b7780\n0x7b77bf"]
    BB22["Block 22\n0x7b77c0\n0x7b77eb"]
    BB23["Block 23\n0x7b77ec\n0x7b7817"]
    BB24["Block 24\n0x7b7818\n0x7b782b"]
    BB25["Block 25\n0x7b782c\n0x7b7833"]
    BB26["Block 26\n0x7b7834\n0x7b784f"]
    BB27["Block 27\n0x7b7850\n0x7b78a7"]
    BB28["Block 28\n0x7b78a8\n0x7b78c3"]
    BB29["Block 29\n0x7b78c4\n0x7b78c7"]
    BB30["Block 30\n0x7b78c8\n0x7b78d3"]
    BB31["Block 31\n0x7b78d4\n0x7b78e3"]
    BB32["Block 32\n0x7b78e4\n0x7b78e7"]
    BB33["Block 33\n0x7b78e8\n0x7b78ff"]
    BB34["Block 34\n0x7b7900\n0x7b790b"]
    BB35["Block 35\n0x7b790c\n0x7b791f"]
    BB36["Block 36\n0x7b7920\n0x7b7927"]
    BB37["Block 37\n0x7b7928\n0x7b792f"]
    BB38["Block 38\n0x7b7930\n0x7b793f"]
    BB39["Block 39\n0x7b7940\n0x7b7947"]
    BB40["Block 40\n0x7b7948\n0x7b794b"]
    BB41["Block 41\n0x7b794c\n0x7b7953"]
    BB42["Block 42\n0x7b7954\n0x7b795f"]
    BB43["Block 43\n0x7b7960\n0x7b796b"]
    BB44["Block 44\n0x7b796c\n0x7b799b"]
    BB45["Block 45\n0x7b799c\n0x7b79ef"]
    BB46["Block 46\n0x7b79f0\n0x7b79fb"]
    BB47["Block 47\n0x7b79fc\n0x7b7a07"]
    BB48["Block 48\n0x7b7a08\n0x7b7a5b"]
    BB49["Block 49\n0x7b7a5c\n0x7b7adb"]
    BB50["Block 50\n0x7b7adc\n0x7b7ae7"]
    BB51["Block 51\n0x7b7ae8\n0x7b7aef"]
    BB52["Block 52\n0x7b7af0\n0x7b7af3"]
    BB53["Block 53\n0x7b7af4\n0x7b7af7"]
    BB54["Block 54\n0x7b7af8\n0x7b7b07"]
    BB55["Block 55\n0x7b7b08\n0x7b7b67"]
    BB56["Block 56\n0x7b7b68\n0x7b7b6b"]
    BB57["Block 57\n0x7b7b6c\n0x7b7b6f"]
    BB58["Block 58\n0x7b7b70\n0x7b7b7b"]
    BB59["Block 59\n0x7b7b7c\n0x7b7b87"]
    BB60["Block 60\n0x7b7b88\n0x7b7ba3"]
    BB61["Block 61\n0x7b7ba4\n0x7b7bd3"]
    BB62["Block 62\n0x7b7bd4\n0x7b7beb"]
    BB63["Block 63\n0x7b7bec\n0x7b7bf3"]
    BB64["Block 64\n0x7b7bf4\n0x7b7c03"]
    BB65["Block 65\n0x7b7c04\n0x7b7c43"]
    BB66["Block 66\n0x7b7c44\n0x7b7c5f"]
    BB67["Block 67\n0x7b7c60\n0x7b7c77"]
    BB68["Block 68\n0x7b7c78\n0x7b7c7b"]
    BB69["Block 69\n0x7b7c7c\n0x7b7c87"]
    BB70["Block 70\n0x7b7c88\n0x7b7c97"]
    BB71["Block 71\n0x7b7c98\n0x7b7c9f"]
    BB72["Block 72\n0x7b7ca0\n0x7b7ca7"]
    BB73["Block 73\n0x7b7ca8\n0x7b7d2b"]
    BB74["Block 74\n0x7b7d2c\n0x7b7d3b"]
    BB75["Block 75\n0x7b7d3c\n0x7b7d5f"]
    BB76["Block 76\n0x7b7d60\n0x7b7d6b"]
    BB77["Block 77\n0x7b7d6c\n0x7b7d73"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB16
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB30
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB30
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB26
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB27
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB64
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB64
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB37
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB46
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB47
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB48
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB54
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB53
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB53
    BB46 -->|"CONDITIONAL JUMP"| BB42
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB43
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB53
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB77
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB53
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB58
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB61
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB64
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB68
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB69
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB76
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB69
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB73
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB73
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB76 -->|"UNCONDITIONAL JUMP"| BB69
    BB77 -->|"UNCONDITIONAL JUMP"| BB53
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b74e8 | 0x7b752f | 18 |
| 1 | 0x7b7530 | 0x7b75af | 32 |
| 2 | 0x7b75b0 | 0x7b75cf | 8 |
| 3 | 0x7b75d0 | 0x7b75d7 | 2 |
| 4 | 0x7b75d8 | 0x7b75e7 | 4 |
| 5 | 0x7b75e8 | 0x7b75ef | 2 |
| 6 | 0x7b75f0 | 0x7b7613 | 9 |
| 7 | 0x7b7614 | 0x7b763f | 11 |
| 8 | 0x7b7640 | 0x7b7643 | 1 |
| 9 | 0x7b7644 | 0x7b7677 | 13 |
| 10 | 0x7b7678 | 0x7b767b | 1 |
| 11 | 0x7b767c | 0x7b76a7 | 11 |
| 12 | 0x7b76a8 | 0x7b76af | 2 |
| 13 | 0x7b76b0 | 0x7b76cb | 7 |
| 14 | 0x7b76cc | 0x7b76d7 | 3 |
| 15 | 0x7b76d8 | 0x7b76db | 1 |
| 16 | 0x7b76dc | 0x7b770f | 13 |
| 17 | 0x7b7710 | 0x7b773f | 12 |
| 18 | 0x7b7740 | 0x7b7743 | 1 |
| 19 | 0x7b7744 | 0x7b7767 | 9 |
| 20 | 0x7b7768 | 0x7b777f | 6 |
| 21 | 0x7b7780 | 0x7b77bf | 16 |
| 22 | 0x7b77c0 | 0x7b77eb | 11 |
| 23 | 0x7b77ec | 0x7b7817 | 11 |
| 24 | 0x7b7818 | 0x7b782b | 5 |
| 25 | 0x7b782c | 0x7b7833 | 2 |
| 26 | 0x7b7834 | 0x7b784f | 7 |
| 27 | 0x7b7850 | 0x7b78a7 | 22 |
| 28 | 0x7b78a8 | 0x7b78c3 | 7 |
| 29 | 0x7b78c4 | 0x7b78c7 | 1 |
| 30 | 0x7b78c8 | 0x7b78d3 | 3 |
| 31 | 0x7b78d4 | 0x7b78e3 | 4 |
| 32 | 0x7b78e4 | 0x7b78e7 | 1 |
| 33 | 0x7b78e8 | 0x7b78ff | 6 |
| 34 | 0x7b7900 | 0x7b790b | 3 |
| 35 | 0x7b790c | 0x7b791f | 5 |
| 36 | 0x7b7920 | 0x7b7927 | 2 |
| 37 | 0x7b7928 | 0x7b792f | 2 |
| 38 | 0x7b7930 | 0x7b793f | 4 |
| 39 | 0x7b7940 | 0x7b7947 | 2 |
| 40 | 0x7b7948 | 0x7b794b | 1 |
| 41 | 0x7b794c | 0x7b7953 | 2 |
| 42 | 0x7b7954 | 0x7b795f | 3 |
| 43 | 0x7b7960 | 0x7b796b | 3 |
| 44 | 0x7b796c | 0x7b799b | 12 |
| 45 | 0x7b799c | 0x7b79ef | 21 |
| 46 | 0x7b79f0 | 0x7b79fb | 3 |
| 47 | 0x7b79fc | 0x7b7a07 | 3 |
| 48 | 0x7b7a08 | 0x7b7a5b | 21 |
| 49 | 0x7b7a5c | 0x7b7adb | 32 |
| 50 | 0x7b7adc | 0x7b7ae7 | 3 |
| 51 | 0x7b7ae8 | 0x7b7aef | 2 |
| 52 | 0x7b7af0 | 0x7b7af3 | 1 |
| 53 | 0x7b7af4 | 0x7b7af7 | 1 |
| 54 | 0x7b7af8 | 0x7b7b07 | 4 |
| 55 | 0x7b7b08 | 0x7b7b67 | 24 |
| 56 | 0x7b7b68 | 0x7b7b6b | 1 |
| 57 | 0x7b7b6c | 0x7b7b6f | 1 |
| 58 | 0x7b7b70 | 0x7b7b7b | 3 |
| 59 | 0x7b7b7c | 0x7b7b87 | 3 |
| 60 | 0x7b7b88 | 0x7b7ba3 | 7 |
| 61 | 0x7b7ba4 | 0x7b7bd3 | 12 |
| 62 | 0x7b7bd4 | 0x7b7beb | 6 |
| 63 | 0x7b7bec | 0x7b7bf3 | 2 |
| 64 | 0x7b7bf4 | 0x7b7c03 | 4 |
| 65 | 0x7b7c04 | 0x7b7c43 | 16 |
| 66 | 0x7b7c44 | 0x7b7c5f | 7 |
| 67 | 0x7b7c60 | 0x7b7c77 | 6 |
| 68 | 0x7b7c78 | 0x7b7c7b | 1 |
| 69 | 0x7b7c7c | 0x7b7c87 | 3 |
| 70 | 0x7b7c88 | 0x7b7c97 | 4 |
| 71 | 0x7b7c98 | 0x7b7c9f | 2 |
| 72 | 0x7b7ca0 | 0x7b7ca7 | 2 |
| 73 | 0x7b7ca8 | 0x7b7d2b | 33 |
| 74 | 0x7b7d2c | 0x7b7d3b | 4 |
| 75 | 0x7b7d3c | 0x7b7d5f | 9 |
| 76 | 0x7b7d60 | 0x7b7d6b | 3 |
| 77 | 0x7b7d6c | 0x7b7d73 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 9 | 10 |
| 9 | 11 |
| 13 | 14 |
| 13 | 15 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 22 | 23 |
| 0 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 26 | 28 |
| 24 | 29 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |
| 35 | 36 |
| 35 | 37 |
| 35 | 38 |
| 38 | 39 |
| 38 | 40 |
| 31 | 41 |
| 41 | 42 |
| 41 | 43 |
| 41 | 44 |
| 44 | 45 |
| 45 | 46 |
| 44 | 47 |
| 44 | 48 |
| 44 | 49 |
| 49 | 50 |
| 50 | 51 |
| 49 | 52 |
| 50 | 53 |
| 49 | 54 |
| 49 | 55 |
| 49 | 56 |
| 56 | 57 |
| 57 | 58 |
| 49 | 59 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 63 | 65 |
| 67 | 68 |
| 68 | 69 |
| 68 | 70 |
| 70 | 71 |
| 70 | 72 |
| 67 | 73 |
| 73 | 74 |
| 73 | 75 |
| 73 | 76 |
| 76 | 77 |
| 76 | 78 |
| 79 | 80 |
| 82 | 83 |
| 83 | 84 |
| 83 | 85 |
| 86 | 87 |
| 87 | 88 |
| 87 | 89 |
| 86 | 90 |
| 94 | 95 |
| 94 | 96 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deltaTime | float |
| parameter | this | WaterCreature_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3280f0, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x328890, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x100010a0, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    NormaliseAndMag_callee["NormaliseAndMag"]
    Update -->|"call"| NormaliseAndMag_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    Update -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    Update -->|"call"| LimitRadianAngle_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    Update -->|"call"| SetRotateZOnly_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    None_callee[""]
    Update -->|"call"| None_callee
    sinf_callee["sinf"]
    Update -->|"call"| sinf_callee
    cosf_callee["cosf"]
    Update -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Update -->|"call"| sinf_callee
    cosf_callee["cosf"]
    Update -->|"call"| cosf_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    Update -->|"call"| ProcessLineOfSight_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    Update -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    Update -->|"call"| LimitRadianAngle_callee
    atan2f_callee["atan2f"]
    Update -->|"call"| atan2f_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    Update -->|"call"| SetRotateZOnly_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    NormaliseAndMag_callee["NormaliseAndMag"]
    Update -->|"call"| NormaliseAndMag_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    Update -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    Update -->|"call"| LimitRadianAngle_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    Update -->|"call"| SetRotateZOnly_callee
    sinf_callee["sinf"]
    Update -->|"call"| sinf_callee
    cosf_callee["cosf"]
    Update -->|"call"| cosf_callee
    GetWaterLevel_callee["GetWaterLevel"]
    Update -->|"call"| GetWaterLevel_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Update -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Update -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    Update -->|"call"| UpdateRwFrame_callee
    Remove_callee["Remove"]
    Update -->|"call"| Remove_callee
    Add_callee["Add"]
    Update -->|"call"| Add_callee
    TryToExitGroup_callee["TryToExitGroup"]
    Update -->|"call"| TryToExitGroup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `WaterCreatureManager_c` | `0x7b8098` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NormaliseAndMag` | `CVector` | `0x3280f0` | `0x7b75a0` | No | Yes | NormaliseAndMag |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x7b75bc` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x7b75c0` | No | Yes | LimitRadianAngle |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x7b75d0` | No | Yes | SetRotateZOnly |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b75f4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b7614` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b766c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b76dc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b7718` | No | Yes | rand |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7b77b8` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7b77f4` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7b7800` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7b783c` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7b7848` | No | Yes | cosf |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x7b789c` | No | Yes | ProcessLineOfSight |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x7b78b4` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x7b78b8` | No | Yes | LimitRadianAngle |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7b78dc` | No | Yes | atan2f |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x7b7954` | No | Yes | SetRotateZOnly |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b796c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b799c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b79c4` | No | Yes | rand |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7b7a0c` | No | Yes | FindPlayerPed |
| `NormaliseAndMag` | `CVector` | `0x3280f0` | `0x7b7a4c` | No | Yes | NormaliseAndMag |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b7a5c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7b7a90` | No | Yes | rand |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x7b7ac4` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x7b7ac8` | No | Yes | LimitRadianAngle |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x7b7ae8` | No | Yes | SetRotateZOnly |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7b7b90` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7b7b9c` | No | Yes | cosf |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x7b7c3c` | No | Yes | GetWaterLevel |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x7b7c98` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x7b7ca4` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x7b7cac` | No | Yes | UpdateRwFrame |
| `Remove` | `CWorld` | `0x32e6a0` | `0x7b7cb4` | No | Yes | Remove |
| `Add` | `CWorld` | `0x32b1e0` | `0x7b7cbc` | No | Yes | Add |
| `TryToExitGroup` | `WaterCreatureManager_c` | `0x7b7d74` | `0x7b7d38` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885d18` | — | — | INDIRECTION | No | Yes |
| `0x907ee8` | — | — | DATA | No | Yes |
| `0x7b83d0` | WaterCreatureManager_c::Update | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `WaterCreature_c`

```mermaid
classDiagram
    class WaterCreature_c {
        ListItem_c super_ListItem_c
        CObject * m_pObject
        uint8 m_id
        bool8 m_delete
        int8 m_speedBurstMult
        WaterCreature_c()
        ~WaterCreature_c()
        Init()
        Exit()
        Update()
    }
    note "No inheritance relations found"
```

