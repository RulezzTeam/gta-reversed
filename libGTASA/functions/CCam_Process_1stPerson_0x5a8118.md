# Function: `Process_1stPerson`

> **Qualified Name:** `CCam::Process_1stPerson`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a8118` |
| **Signature** | `void Process_1stPerson(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 370 |
| **Body Range** | `0x5a8118` .. `0x5a86df` |

## Function Metadata

**Comment:**

Camera.cpp:4779
DWARF DIE: 95b7b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process_1stPerson(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5a8118
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void Process_1stPerson(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: Process_WheelCam @ 0x5a73e0 | CCam
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: CalculateLeanMatrix @ 0x32bb80 | CBike
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: IsUpsideDown @ 0x32d260 | CVehicle
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: CCam * | CCam
 * TYPE: CEntity * | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPad * | CPad
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: long | long
 * TYPE: undefined8 * | undefined8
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
 * TYPE: CBike * | CBike
 * TYPE: CMatrix * | CMatrix
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:4779
   DWARF DIE: 95b7b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process_1stPerson(CCam * this, CVector * ThisCamsTarget, float
   TargetOrientation, float SpeedVar, float SpeedVarDesired) */

void __thiscall
CCam::Process_1stPerson
          (CCam *this,CVector *ThisCamsTarget,float TargetOrientation,float SpeedVar,
          float SpeedVarDesired)

{
  CEntity **ppCVar1;
  CVector *this_00;
  CVector *this_01;
  undefined8 *puVar2;
  long lVar3;
  CSimpleTransform *pCVar4;
  int iVar5;
  byte bVar6;
  RwReal RVar7;
  bool bVar8;
  Bool8 BVar9;
  CPad *pCVar10;
  CVehicle *this_02;
  CVector *ThisCamsTarget_00;
  CEntity *pCVar11;
  CBaseModelInfo *pCVar12;
  CMatrix *pCVar13;
  CMatrix *m;
  CBike *this_03;
  float fVar14;
  float TargetOrientation_00;
  float fVar15;
  float SpeedVarDesired_00;
  CVector CVar16;
  CVector local_80;
  CVector local_70;
  CVector local_60;
  RwV3d local_50;
  
                    /* Unresolved local var: float timeMinimumForWheelieWheelCam@[???]
                       Unresolved local var: float scaleSideVec@[???]
                       Unresolved local var: float AlphaStep@[???]
                       Unresolved local var: float AlphaMultiplier@[???]
                       Unresolved local var: float BetaStep@[???]
                       Unresolved local var: float BetaMultiplier@[???]
                       Unresolved local var: float ReqSpeed@[???]
                       Unresolved local var: float DeltaAlpha@[???]
                       Unresolved local var: float DeltaBeta@[???]
                       Unresolved local var: float DistToNose@[???]
                       Unresolved local var: float HeightToNose@[???]
                       Unresolved local var: float DistBack@[???]
                       Unresolved local var: float StickAlphaOffset@[???]
                       Unresolved local var: float StickBetaOffset@[???]
                       Unresolved local var: float fStickY@[???]
                       Unresolved local var: float fStickX@[???]
                       Unresolved local var: float MaxRotationDown@[???]
                       Unresolved local var: float MaxRotationUp@[???]
                       Unresolved local var: float MaxVerticalRotation@[???]
                       Unresolved local var: float MaxHorizontalAngle@[???]
                       Unresolved local var: CVector TargetCoors@[???] */
  gbFirstPersonRunThisFrame = true;
  pCVar11 = this->CamTargetEntity;
  this->FOV = 70.0;
  if (pCVar11->m_pRwObject == (RwObject *)0x0) {
    return;
  }
  if (this->ResetStatics != false) {
    this->Beta = TargetOrientation;
    this->Alpha = 0.0;
    this->m_fInitialPlayerOrientation = TargetOrientation;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if (((byte)pCVar11->m_info & 7) == 3) {
      fVar14 = *(float *)((long)&pCVar11[0x12].super_CPlaceable._vptr_CPlaceable + 4);
      this->Alpha = 0.0;
      this->Beta = fVar14 + 1.5707964;
      this->m_fInitialPlayerOrientation =
           *(float *)((long)&pCVar11[0x12].super_CPlaceable._vptr_CPlaceable + 4) + 1.5707964;
    }
    Process_1stPerson::DontLookThroughWorldFixer = 0.0;
    TheCamera.m_fAvoidTheGeometryProbsTimer = 0.0;
  }
  if (((byte)pCVar11->m_info & 7) == 3) goto LAB_005a86b0;
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: float time@[???]
                       Unresolved local var: float dTime@[???]
                       Unresolved local var: float HeightOffSet@[???]
                       Unresolved local var: float DoorDepthOffSet@[???]
                       Unresolved local var: CMatrix * pTargetMatrix@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CVector vecDoorPosition@[???]
                       Unresolved local var: CVector TempRight@[???]
                       Unresolved local var: float fCamWaterLevel@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
  fVar14 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
  if (fVar14 < Process_1stPerson::timeLastWheelieWheelCam) {
    Process_1stPerson::timeLastWheelieWheelCam = 0.0;
  }
  fVar15 = 3000.0;
  SpeedVarDesired_00 = fVar14 - Process_1stPerson::timeLastWheelieWheelCam;
  ppCVar1 = &this->CamTargetEntity;
  if ((SpeedVarDesired_00 < 3000.0) ||
     ((pCVar11[0x13].super_CPlaceable.m_transform.m_heading == 1.26117e-44 &&
      ((*(char *)&pCVar11[0x15].m_pRwObject < '\0' ||
       (0.0 < TheCamera.m_fAvoidTheGeometryProbsTimer)))))) {
    if (3000.0 <= SpeedVarDesired_00) {
      Process_1stPerson::timeLastWheelieWheelCam = fVar14;
    }
    pCVar10 = CPad::GetPad(0);
    if (((pCVar10->NewState).LeftShoulder2 == 0) &&
       (pCVar10 = CPad::GetPad(0), (pCVar10->NewState).RightShoulder2 == 0)) {
      bVar8 = Process_WheelCam(this,ThisCamsTarget_00,TargetOrientation_00,fVar15,SpeedVarDesired_00
                              );
      if (bVar8) {
        bVar6 = *(byte *)&(*ppCVar1)[0x15].m_pRwObject;
        if (-1 < (char)bVar6) {
                    /* Begin: inline float GetTimeStep(void) */
          TheCamera.m_fAvoidTheGeometryProbsTimer =
               TheCamera.m_fAvoidTheGeometryProbsTimer - CTimer::ms_fTimeStep;
          *(byte *)&(*ppCVar1)[0x15].m_pRwObject = bVar6 | 0x80;
          return;
        }
        TheCamera.m_fAvoidTheGeometryProbsTimer = 50.0;
        return;
      }
      Process_1stPerson::timeLastWheelieWheelCam = 0.0;
      TheCamera.m_fAvoidTheGeometryProbsTimer = 0.0;
      *(byte *)&(*ppCVar1)[0x15].m_pRwObject = *(byte *)&(*ppCVar1)[0x15].m_pRwObject & 0x7f;
    }
  }
  this_03 = (CBike *)*ppCVar1;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  m = (this_03->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  if (m == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix((CPlaceable *)this_03);
    CSimpleTransform::UpdateMatrix
              (&(this_03->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform
               ,(this_03->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat);
    m = (this_03->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    this_03 = (CBike *)*ppCVar1;
  }
  if ((this_03->super_CVehicle).m_baseVehicleType == 9) {
    CBike::CalculateLeanMatrix(this_03);
    this_03 = (CBike *)*ppCVar1;
    m = &this_03->m_LeanMatrix;
  }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar12 = CModelInfo::ms_modelInfoPtrs
            [(this_03->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex];
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
  iVar5._0_2_ = pCVar12[1].m_txdIndex;
  iVar5._2_1_ = pCVar12[1].m_alpha;
  iVar5._3_1_ = pCVar12[1].m_num2dEffects;
  lVar3 = 0;
  if (iVar5 != 5) {
    lVar3 = 0x30;
  }
  puVar2 = (undefined8 *)((long)pCVar12[2]._vptr_CBaseModelInfo + lVar3);
  local_60.super_RwV3d.y = (RwReal)((ulong)*puVar2 >> 0x20);
  local_60.super_RwV3d._0_8_ = (ulong)(uint)(local_60.super_RwV3d.y + 0.08) << 0x20;
  local_60.super_RwV3d.z = *(float *)(puVar2 + 1) + 0.62;
  this->FOV = 60.0;
  CVar16 = Multiply3x3(m,&local_60);
  this_02 = (CVehicle *)this->CamTargetEntity;
  (this->Source).super_RwV3d.x = CVar16.super_RwV3d.x;
  (this->Source).super_RwV3d.y = CVar16.super_RwV3d.y;
  (this->Source).super_RwV3d.z = CVar16.super_RwV3d.z;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar13 = (this_02->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar4 = &(this_02->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar13 != (CMatrix *)0x0) {
    pCVar4 = (CSimpleTransform *)&pCVar13->tx;
  }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  (this->Source).super_RwV3d.x = (pCVar4->m_translate).super_RwV3d.x + CVar16.super_RwV3d.x;
  (this->Source).super_RwV3d.y = (pCVar4->m_translate).super_RwV3d.y + CVar16.super_RwV3d.y;
  fVar14 = (pCVar4->m_translate).super_RwV3d.z + CVar16.super_RwV3d.z;
  (this->Source).super_RwV3d.z = fVar14;
  if (this_02->m_baseVehicleType == 9) {
    if (this_02->pDriver != (CPed *)0x0) {
                    /* Begin: lexical_block_3_12 - Disjoint
                       Unresolved local var: CVector vecShoulderHeight@[???]
                       Unresolved local var: CVector b@[???]
                       Unresolved local var: CVector a@[???]
                       Unresolved local var: CVector right@[???] */
      local_50.x = 0.0;
      local_50.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_50.z = 0.0;
      CPed::GetBonePosition(this_02->pDriver,&local_50,4,true);
                    /* Begin: inline float GetTimeStep(void) */
      pCVar11 = this->CamTargetEntity;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      local_50.y = local_50.y +
                   pCVar11[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y *
                   CTimer::ms_fTimeStep;
      local_50.x = local_50.x +
                   pCVar11[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x *
                   CTimer::ms_fTimeStep;
      local_50.z = local_50.z +
                   pCVar11[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z *
                   CTimer::ms_fTimeStep;
      (this->Source).super_RwV3d.z = local_50.z + fBike1stPersonOffsetZ;
      CVar16 = CrossProduct(&this->Front,&this->Up);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      local_80.super_RwV3d.x = (this->Source).super_RwV3d.x;
      local_80.super_RwV3d.y = (this->Source).super_RwV3d.y;
      local_80.super_RwV3d.z = (this->Source).super_RwV3d.z;
      local_70.super_RwV3d.x = local_80.super_RwV3d.x + CVar16.super_RwV3d.x;
      local_70.super_RwV3d.y = CVar16.super_RwV3d.y + local_80.super_RwV3d.y;
      local_70.super_RwV3d.z = CVar16.super_RwV3d.z + local_80.super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_80.super_RwV3d.x = local_80.super_RwV3d.x - CVar16.super_RwV3d.x;
      local_80.super_RwV3d.y = local_80.super_RwV3d.y - CVar16.super_RwV3d.y;
      local_80.super_RwV3d.z = local_80.super_RwV3d.z - CVar16.super_RwV3d.z;
      bVar8 = CWorld::GetIsLineOfSightClear
                        (&local_70,&local_80,true,false,false,false,false,false,false);
      if (!bVar8) {
        this_02 = (CVehicle *)this->CamTargetEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar13 = (this_02->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar4 = &(this_02->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar13 != (CMatrix *)0x0) {
          pCVar4 = (CSimpleTransform *)&pCVar13->tx;
        }
        RVar7 = (pCVar4->m_translate).super_RwV3d.y;
        (this->Source).super_RwV3d.x = (pCVar4->m_translate).super_RwV3d.x;
        (this->Source).super_RwV3d.y = RVar7;
        fVar14 = local_50.z + 0.62;
        fVar15 = fBike1stPersonOffsetZ;
        goto LAB_005a8504;
      }
      this_02 = (CVehicle *)*ppCVar1;
    }
  }
  else if (this_02->m_baseVehicleType == 5) {
    fVar15 = 0.5;
LAB_005a8504:
    (this->Source).super_RwV3d.z = fVar14 + fVar15;
  }
  BVar9 = CVehicle::IsUpsideDown(this_02);
  fVar14 = 0.0;
  if (BVar9 != '\0') {
    fVar14 = 0.5;
  }
  bVar8 = fVar14 <= Process_1stPerson::DontLookThroughWorldFixer;
  Process_1stPerson::DontLookThroughWorldFixer =
       Process_1stPerson::DontLookThroughWorldFixer +
       *(float *)(&DAT_0084f460 + (ulong)(BVar9 == '\0') * 4);
  if (bVar8) {
    Process_1stPerson::DontLookThroughWorldFixer = fVar14;
  }
  this_00 = &this->Front;
  (this->Source).super_RwV3d.z =
       (this->Source).super_RwV3d.z + Process_1stPerson::DontLookThroughWorldFixer;
  (this->Front).super_RwV3d.z = m->zy;
  fVar14 = m->yy;
  (this->Front).super_RwV3d.x = m->xy;
  (this->Front).super_RwV3d.y = fVar14;
  CVector::Normalise(this_00);
  (this->Up).super_RwV3d.z = m->zz;
  fVar14 = m->yz;
  this_01 = &this->Up;
  (this_01->super_RwV3d).x = m->xz;
  (this_01->super_RwV3d).y = fVar14;
  CVector::Normalise(this_01);
  CVar16 = CrossProduct(this_00,this_01);
  local_50.z = CVar16.super_RwV3d.z;
  local_50._0_8_ = CVar16.super_RwV3d._0_8_;
  CVector::Normalise((CVector *)&local_50);
  CVar16 = CrossProduct((CVector *)&local_50,this_00);
  (this->Up).super_RwV3d.x = CVar16.super_RwV3d.x;
  (this->Up).super_RwV3d.y = CVar16.super_RwV3d.y;
  (this->Up).super_RwV3d.z = CVar16.super_RwV3d.z;
  CVector::Normalise(this_01);
  local_70.super_RwV3d.x = 0.0;
  bVar8 = CWaterLevel::GetWaterLevel
                    ((this->Source).super_RwV3d.x,(this->Source).super_RwV3d.y,
                     (this->Source).super_RwV3d.z,(float *)&local_70,true,(CVector *)0x0);
  if ((bVar8) && ((this->Source).super_RwV3d.z < local_70.super_RwV3d.x + -0.3)) {
                    /* Begin: lexical_block_3_13
                       Unresolved local var: float fWaterColourMag@[???]
                       Begin: inline float GetWaterRed(void) */
    fVar14 = SQRT(CTimeCycle::m_CurrentColours.m_fWaterGreen *
                  CTimeCycle::m_CurrentColours.m_fWaterGreen +
                  CTimeCycle::m_CurrentColours.m_fWaterRed *
                  CTimeCycle::m_CurrentColours.m_fWaterRed +
                  CTimeCycle::m_CurrentColours.m_fWaterBlue *
                  CTimeCycle::m_CurrentColours.m_fWaterBlue);
    if (fVar14 <= BOAT_UNDERWATER_CAM_COLORMAG_LIMIT) {
                    /* Begin: inline void SetMotionBlur(CCamera * this, int Red, int Green, int
                       Blue, int blur, int Type) */
      TheCamera.m_BlurGreen = (int)CTimeCycle::m_CurrentColours.m_fWaterGreen;
      TheCamera.m_BlurBlue = (int)CTimeCycle::m_CurrentColours.m_fWaterBlue;
      TheCamera.m_BlurRed = (int)CTimeCycle::m_CurrentColours.m_fWaterRed;
      TheCamera.m_BlurType = 2;
      TheCamera.m_motionBlur = BOAT_UNDERWATER_CAM_BLUR;
    }
    else {
                    /* Begin: inline void SetMotionBlur(CCamera * this, int Red, int Green, int
                       Blue, int blur, int Type) */
      fVar14 = BOAT_UNDERWATER_CAM_COLORMAG_LIMIT / fVar14;
      TheCamera.m_BlurRed = (int)(CTimeCycle::m_CurrentColours.m_fWaterRed * fVar14);
      TheCamera.m_BlurGreen = (int)(CTimeCycle::m_CurrentColours.m_fWaterGreen * fVar14);
      TheCamera.m_BlurBlue = (int)(CTimeCycle::m_CurrentColours.m_fWaterBlue * fVar14);
      TheCamera.m_BlurType = 2;
      TheCamera.m_motionBlur = BOAT_UNDERWATER_CAM_BLUR;
    }
  }
LAB_005a86b0:
  this->ResetStatics = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a8140` | **COPY** | `(ram, 0xcba4f0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x5a8144` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x5a8144` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5a814c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4)` | Store value to memory address |
| 4 | `0x5a814c` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5a814c` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5a814c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5a814c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5a814c` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5a814c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5a814c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5a814c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5a814c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5a814c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5a814c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5a814c` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5a814c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5a814c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5a814c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5a814c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5a814c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5a814c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5a8150` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x5a8150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5a8154` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x5a8154` | **CBRANCH** | `` | `(ram, 0x5a86b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5a8158` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x5a8158` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5a815c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x5a815c` | **CBRANCH** | `` | `(ram, 0x5a81bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5a8160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 31 | `0x5a8160` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5a8160` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5a8160` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5a8160` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5a8160` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5a8160` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5a8160` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5a8160` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5a8160` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5a8160` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5a8160` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5a8160` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5a8160` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5a8160` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5a8160` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5a8160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5a8164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x5a8164` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5a8164` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5a8164` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5a8164` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5a8164` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5a8164` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5a8164` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5a8164` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5a8164` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5a8164` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5a8164` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5a8164` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5a8164` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5a8164` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5a8164` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5a8164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5a8168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 65 | `0x5a8168` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5a8168` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5a8168` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5a8168` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5a8168` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5a8168` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5a8168` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5a8168` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5a8168` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5a8168` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5a8168` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5a8168` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5a8168` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5a8168` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5a8168` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5a8168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5a8170` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 82 | `0x5a8170` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5a8174` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000c2b, 1), (const, 0x7, 1)` | Bitwise AND |
| 84 | `0x5a8174` | **CAST** | `(unique, 0x10000c2b, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 85 | `0x5a8178` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 86 | `0x5a817c` | **CBRANCH** | `` | `(ram, 0x5a81a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5a8184` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x5a8184` | **PTRADD** | `(unique, 0x100001ad, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x5a8184` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5a8184` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5a8184` | **INT_ADD** | `(unique, 0x10000c34, 8)` | `(unique, 0x10000c2c, 8), (const, 0x4, 8)` | Integer addition |
| 92 | `0x5a8184` | **CAST** | `(unique, 0x10000c2c, 8)` | `(unique, 0x10000616, 8)` | Type cast without changing bit representation |
| 93 | `0x5a8184` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c34, 8)` | Type cast without changing bit representation |
| 94 | `0x5a818c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 95 | `0x5a818c` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5a818c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5a818c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5a818c` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5a818c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5a818c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5a818c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5a818c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5a818c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5a818c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5a818c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5a818c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5a818c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5a818c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5a818c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5a818c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5a8190` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 112 | `0x5a8194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 113 | `0x5a8194` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5a8194` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5a8194` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5a8194` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5a8194` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5a8194` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5a8194` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5a8194` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5a8194` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5a8194` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5a8194` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5a8194` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5a8194` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5a8194` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5a8194` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5a8194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5a8198` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x5a8198` | **PTRADD** | `(unique, 0x100001d5, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x5a8198` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5a8198` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5a8198` | **INT_ADD** | `(unique, 0x10000c44, 8)` | `(unique, 0x10000c3c, 8), (const, 0x4, 8)` | Integer addition |
| 134 | `0x5a8198` | **CAST** | `(unique, 0x10000c3c, 8)` | `(unique, 0x10000626, 8)` | Type cast without changing bit representation |
| 135 | `0x5a8198` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c44, 8)` | Type cast without changing bit representation |
| 136 | `0x5a819c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 137 | `0x5a81a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 138 | `0x5a81a0` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5a81a0` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5a81a0` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5a81a0` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5a81a0` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5a81a0` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5a81a0` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5a81a0` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5a81a0` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5a81a0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5a81a0` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5a81a0` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5a81a0` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5a81a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5a81a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5a81a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5a81a4` | **MULTIEQUAL** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (ram, 0x985860, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5a81a4` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5a81a4` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5a81a4` | **MULTIEQUAL** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (ram, 0x985854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5a81a4` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5a81a4` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5a81a4` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x5a81a4` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5a81a4` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x5a81a4` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5a81a4` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5a81a4` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x5a81a4` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5a81a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5a81a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5a81b0` | **COPY** | `(ram, 0xcbb858, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 170 | `0x5a81b4` | **COPY** | `(ram, 0xcbaa38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 171 | `0x5a81b8` | **BRANCH** | `` | `(ram, 0x5a81c0, 1)` | Unconditional jump to target address |
| 172 | `0x5a81c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 173 | `0x5a81c0` | **MULTIEQUAL** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (ram, 0x985860, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5a81c0` | **MULTIEQUAL** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (ram, 0xcbb858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5a81c0` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5a81c0` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5a81c0` | **MULTIEQUAL** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (ram, 0x985854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5a81c0` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5a81c0` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5a81c0` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5a81c0` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5a81c0` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5a81c0` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5a81c0` | **MULTIEQUAL** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (ram, 0xcbaa38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5a81c0` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5a81c0` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5a81c0` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5a81c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5a81c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5a81c0` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5a81c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000c4c, 1), (const, 0x7, 1)` | Bitwise AND |
| 192 | `0x5a81c4` | **CAST** | `(unique, 0x10000c4c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 193 | `0x5a81c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 194 | `0x5a81cc` | **CBRANCH** | `` | `(ram, 0x5a86b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x5a81e4` | **CALLOTHER** | `(unique, 0x10000c4d, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 196 | `0x5a81e4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c4d, 4)` | Type cast without changing bit representation |
| 197 | `0x5a81ec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (ram, 0x985860, 4)` | Floating-point less-than |
| 198 | `0x5a81ec` | **CBRANCH** | `` | `(ram, 0x5a81f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 199 | `0x5a81f4` | **COPY** | `(ram, 0x985860, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 200 | `0x5a81f8` | **MULTIEQUAL** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (ram, 0x985860, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x5a81fc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x453b8000, 4)` | Direct copy/assignment of a value |
| 202 | `0x5a8200` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (ram, 0x985860, 4)` | Floating-point subtraction |
| 203 | `0x5a8204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5a8208` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x453b8000, 4)` | Floating-point less-than |
| 205 | `0x5a820c` | **CBRANCH** | `` | `(ram, 0x5a8280, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 206 | `0x5a8210` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x453b8000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 207 | `0x5a8214` | **CBRANCH** | `` | `(ram, 0x5a821c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 208 | `0x5a8214` | **COPY** | `(unique, 0x10000c23, 4)` | `(ram, 0x985860, 4)` | Direct copy/assignment of a value |
| 209 | `0x5a8218` | **COPY** | `(unique, 0x10000c27, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 210 | `0x5a821c` | **MULTIEQUAL** | `(ram, 0x985860, 4)` | `(unique, 0x10000c23, 4), (unique, 0x10000c27, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5a8220` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 212 | `0x5a8220` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5a8220` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5a8220` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5a8220` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5a8220` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5a8220` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5a8220` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5a8220` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5a8220` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5a8220` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5a8220` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5a8220` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5a8220` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5a8220` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5a8220` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5a8220` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5a8220` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5a8220` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5a8220` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5a8220` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5a8220` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5a8220` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5a8220` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5a8220` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5a8220` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5a8220` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5a8220` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5a8224` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 240 | `0x5a8224` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5a8224` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000205, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5a8228` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 243 | `0x5a8228` | **CBRANCH** | `` | `(ram, 0x5a82cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 244 | `0x5a8230` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 245 | `0x5a8230` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5a8230` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5a8230` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5a8230` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5a8230` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5a8230` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5a8230` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5a8230` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5a8230` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5a8230` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5a8230` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5a8230` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5a8230` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5a8230` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5a8230` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5a8230` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5a8230` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5a8230` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5a8230` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5a8230` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5a8230` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5a8230` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5a8230` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5a8230` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5a8230` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5a8230` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5a8230` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5a8230` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5a8230` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5a8234` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 275 | `0x5a8234` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5a8234` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000215, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5a8238` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 278 | `0x5a8238` | **CBRANCH** | `` | `(ram, 0x5a82cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 279 | `0x5a8240` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5a73e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 280 | `0x5a8240` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5a8240` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5a8240` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5a8240` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5a8240` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5a8240` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5a8240` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5a8240` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5a8240` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5a8240` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5a8240` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5a8240` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5a8240` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5a8240` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5a8240` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5a8240` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5a8240` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5a8240` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5a8240` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5a8240` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5a8240` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5a8240` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5a8240` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5a8240` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5a8240` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5a8244` | **CBRANCH** | `` | `(ram, 0x5a82ac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 306 | `0x5a8248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 307 | `0x5a824c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c59, 8)` | Load value from memory address |
| 308 | `0x5a824c` | **PTRADD** | `(unique, 0x10000225, 8)` | `(register, 0x4040, 8), (const, 0x15, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x5a824c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000225, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x5a824c` | **CAST** | `(unique, 0x10000c59, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 311 | `0x5a8250` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000c61, 1)` | Signed integer less-than (<) |
| 312 | `0x5a8250` | **CBRANCH** | `` | `(ram, 0x5a86cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 313 | `0x5a8250` | **CAST** | `(unique, 0x10000c61, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 314 | `0x5a8264` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4ab00, 1), (const, 0x80, 1)` | Bitwise OR |
| 315 | `0x5a8270` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xcbaa38, 4), (ram, 0xcdc580, 4)` | Floating-point subtraction |
| 316 | `0x5a8278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c62, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 317 | `0x5a8278` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5a8278` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5a8278` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5a8278` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5a8278` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5a8278` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5a8278` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5a8278` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5a8278` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5a8278` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5a8278` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5a8278` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(register, 0x5000, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5a8278` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5a8278` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5a8278` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5a8278` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5a8278` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5a8278` | **PTRADD** | `(unique, 0x10000235, 8)` | `(register, 0x4040, 8), (const, 0x15, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x5a8278` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000235, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x5a8278` | **CAST** | `(unique, 0x10000c62, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 337 | `0x5a8280` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 338 | `0x5a8280` | **PTRADD** | `(unique, 0x10000245, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x5a8280` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5a8280` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x1000024d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x5a8280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000646, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5a8284` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 343 | `0x5a8288` | **CBRANCH** | `` | `(ram, 0x5a82cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 344 | `0x5a828c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c51, 8)` | Load value from memory address |
| 345 | `0x5a828c` | **PTRADD** | `(unique, 0x1000025d, 8)` | `(register, 0x4040, 8), (const, 0x15, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x5a828c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000025d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x5a828c` | **CAST** | `(unique, 0x10000c51, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 348 | `0x5a8290` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 349 | `0x5a8290` | **CBRANCH** | `` | `(ram, 0x5a8210, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 350 | `0x5a82a4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xcbaa38, 4)` | Floating-point less-than |
| 351 | `0x5a82a4` | **CBRANCH** | `` | `(ram, 0x5a82cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 352 | `0x5a82ac` | **COPY** | `(ram, 0x985860, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 353 | `0x5a82b8` | **COPY** | `(ram, 0xcbaa38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 354 | `0x5a82bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 355 | `0x5a82c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c6a, 8)` | Load value from memory address |
| 356 | `0x5a82c0` | **PTRADD** | `(unique, 0x1000026d, 8)` | `(register, 0x4040, 8), (const, 0x15, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x5a82c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000026d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x5a82c0` | **CAST** | `(unique, 0x10000c6a, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 359 | `0x5a82c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7f, 1)` | Bitwise AND |
| 360 | `0x5a82c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c72, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 361 | `0x5a82c8` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5a82c8` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5a82c8` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5a82c8` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5a82c8` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5a82c8` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5a82c8` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5a82c8` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5a82c8` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5a82c8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5a82c8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5a82c8` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5a82c8` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5a82c8` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5a82c8` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5a82c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5a82c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5a82c8` | **PTRADD** | `(unique, 0x1000027d, 8)` | `(register, 0x4040, 8), (const, 0x15, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x5a82c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x5a82c8` | **CAST** | `(unique, 0x10000c72, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 381 | `0x5a82cc` | **LOAD** | `(unique, 0x10000c7a, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 382 | `0x5a82cc` | **MULTIEQUAL** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (ram, 0x985860, 4), (ram, 0x985860, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5a82cc` | **MULTIEQUAL** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (ram, 0xcbb858, 4), (ram, 0xcbb858, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5a82cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x5a82cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x5a82cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x5a82cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x5a82cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5a82cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x5a82cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x5a82cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x5a82cc` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4), (ram, 0x985844, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x5a82cc` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4), (ram, 0x985848, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x5a82cc` | **MULTIEQUAL** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (ram, 0x985854, 4), (ram, 0x985854, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x5a82cc` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x5a82cc` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4), (ram, 0xcba958, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x5a82cc` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4), (ram, 0xcba95c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x5a82cc` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4), (ram, 0xcba960, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x5a82cc` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x5a82cc` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x5a82cc` | **MULTIEQUAL** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (ram, 0xcbaa38, 4), (ram, 0xcbaa38, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x5a82cc` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4), (ram, 0xcd7630, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x5a82cc` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4), (ram, 0xcd7634, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x5a82cc` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4), (ram, 0xcd7638, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x5a82cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x5a82cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x5a82cc` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000c7a, 8)` | Type cast without changing bit representation |
| 408 | `0x5a82d0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x5a82d0` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x5a82d0` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x5a82d0` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0x10000656, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x5a82d0` | **PTRSUB** | `(unique, 0x10000a09, 8)` | `(unique, 0x100008b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x5a82d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a09, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x5a82d4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 415 | `0x5a82d4` | **CBRANCH** | `` | `(ram, 0x5a82f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 416 | `0x5a82dc` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000c82, 8)` | Direct function call |
| 417 | `0x5a82dc` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5a82dc` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5a82dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5a82dc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5a82dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5a82dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5a82dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5a82dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5a82dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5a82dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5a82dc` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5a82dc` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5a82dc` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5a82dc` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5a82dc` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5a82dc` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5a82dc` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5a82dc` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5a82dc` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5a82dc` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5a82dc` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5a82dc` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5a82dc` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5a82dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5a82dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5a82dc` | **CAST** | `(unique, 0x10000c82, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 443 | `0x5a82e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 444 | `0x5a82e0` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5a82e0` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x1000029d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x5a82e0` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(unique, 0x10000666, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x5a82e0` | **PTRSUB** | `(unique, 0x10000a19, 8)` | `(unique, 0x100008c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x5a82e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a19, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x5a82e4` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x5a82e4` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x5a82e4` | **PTRSUB** | `(unique, 0x100008d1, 8)` | `(unique, 0x10000676, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x5a82e4` | **PTRSUB** | `(unique, 0x10000a29, 8)` | `(unique, 0x100008d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x5a82e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a29, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x5a82e8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 455 | `0x5a82e8` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5a82e8` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5a82e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5a82e8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5a82e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5a82e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5a82e8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5a82e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5a82e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5a82e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5a82e8` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5a82e8` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5a82e8` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5a82e8` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5a82e8` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5a82e8` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5a82e8` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5a82e8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5a82e8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5a82e8` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5a82e8` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5a82e8` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5a82e8` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5a82e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5a82e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5a82ec` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 481 | `0x5a82ec` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x5a82ec` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x5a82ec` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(unique, 0x10000686, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x5a82ec` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(unique, 0x100008e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x5a82ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a39, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x5a82f0` | **LOAD** | `(unique, 0x10000c8a, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 487 | `0x5a82f0` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000c8a, 8)` | Type cast without changing bit representation |
| 488 | `0x5a82f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 489 | `0x5a82f4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x5a82f4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x5a82f4` | **MULTIEQUAL** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (ram, 0x985860, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x5a82f4` | **MULTIEQUAL** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (ram, 0xcbb858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x5a82f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x5a82f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x5a82f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x5a82f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x5a82f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x5a82f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x5a82f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x5a82f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x5a82f4` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x5a82f4` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x5a82f4` | **MULTIEQUAL** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (ram, 0x985854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x5a82f4` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x5a82f4` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x5a82f4` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x5a82f4` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x5a82f4` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x5a82f4` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x5a82f4` | **MULTIEQUAL** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (ram, 0xcbaa38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x5a82f4` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x5a82f4` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x5a82f4` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x5a82f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x5a82f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x5a82f4` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x5a82f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cd, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x5a82f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 519 | `0x5a82fc` | **CBRANCH** | `` | `(ram, 0x5a8310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 520 | `0x5a8304` | **CALL** | `` | `(ram, 0x32bb80, 8), (register, 0x40a8, 8)` | Direct function call |
| 521 | `0x5a8304` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5a8304` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5a8304` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5a8304` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5a8304` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5a8304` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5a8304` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5a8304` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5a8304` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5a8304` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5a8304` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5a8304` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5a8304` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5a8304` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5a8304` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5a8304` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5a8304` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5a8304` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5a8304` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5a8304` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5a8304` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5a8304` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5a8304` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5a8304` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5a8304` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5a8308` | **LOAD** | `(unique, 0x10000c92, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 547 | `0x5a8308` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000c92, 8)` | Type cast without changing bit representation |
| 548 | `0x5a830c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x7b0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x5a8310` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x5a8310` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x5a8310` | **MULTIEQUAL** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (ram, 0x985860, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x5a8310` | **MULTIEQUAL** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (ram, 0xcbb858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x5a8310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x5a8310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x5a8310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x5a8310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x5a8310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x5a8310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x5a8310` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x5a8310` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x5a8310` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x5a8310` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x5a8310` | **MULTIEQUAL** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (ram, 0x985854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x5a8310` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x5a8310` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x5a8310` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x5a8310` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x5a8310` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x5a8310` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x5a8310` | **MULTIEQUAL** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (ram, 0xcbaa38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x5a8310` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x5a8310` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x5a8310` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x5a8310` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x5a8310` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x5a8314` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 577 | `0x5a8314` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 578 | `0x5a8314` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x5a8314` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x5a8314` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(unique, 0x1000069e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x5a8314` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008f1, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x5a831c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x5a8324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 584 | `0x5a8324` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x5a8324` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000165, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x5a8328` | **PTRADD** | `(unique, 0x10000ac3, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 587 | `0x5a8328` | **PTRSUB** | `(unique, 0x10000acb, 8)` | `(unique, 0x10000ac3, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x5a8328` | **PTRADD** | `(unique, 0x10000ad3, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x5a8328` | **PTRSUB** | `(unique, 0x10000adb, 8)` | `(unique, 0x10000ad3, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x5a8328` | **PTRADD** | `(unique, 0x10000ae3, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x5a8328` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(unique, 0x10000ae3, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x5a8328` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 593 | `0x5a8328` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 594 | `0x5a8328` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000acb, 8)` | Load value from memory address |
| 595 | `0x5a8328` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x10000adb, 8)` | Load value from memory address |
| 596 | `0x5a8328` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x10000aeb, 8)` | Load value from memory address |
| 597 | `0x5a832c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006c6, 8)` | Load value from memory address |
| 598 | `0x5a832c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x5a832c` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x5a8330` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 601 | `0x5a8334` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 602 | `0x5a8338` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 603 | `0x5a8338` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 604 | `0x5a8338` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c03, 8), (unique, 0x10000c0b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x5a8338` | **COPY** | `(unique, 0x10000c03, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 606 | `0x5a8338` | **COPY** | `(unique, 0x10000c0b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 607 | `0x5a833c` | **INT_ADD** | `(unique, 0x10000ca2, 8)` | `(unique, 0x10000c9a, 8), (unique, 0x3b500, 8)` | Integer addition |
| 608 | `0x5a833c` | **CAST** | `(unique, 0x10000c9a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 609 | `0x5a833c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000ca2, 8)` | Type cast without changing bit representation |
| 610 | `0x5a8340` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 611 | `0x5a834c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000caa, 8)` | Load value from memory address |
| 612 | `0x5a834c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x5a834c` | **CAST** | `(unique, 0x10000caa, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 614 | `0x5a8354` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000af3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 615 | `0x5a8354` | **INT_RIGHT** | `(unique, 0x10000af3, 8)` | `(unique, 0x10000cb2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 616 | `0x5a8354` | **CAST** | `(unique, 0x10000cb2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 617 | `0x5a8364` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3da3d70a, 4)` | Floating-point addition |
| 618 | `0x5a836c` | **INT_LEFT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000155, 8), (const, 0x20, 4)` | Left bit shift |
| 619 | `0x5a836c` | **INT_ZEXT** | `(unique, 0x10000155, 8)` | `(unique, 0x10000cba, 4)` | Zero-extend integer to a larger bit-width |
| 620 | `0x5a836c` | **CAST** | `(unique, 0x10000cba, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 621 | `0x5a8378` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (const, 0x3f1eb852, 4)` | Floating-point addition |
| 622 | `0x5a8380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42700000, 4)` | Store value to memory address |
| 623 | `0x5a8380` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5a8380` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5a8380` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5a8380` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5a8380` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5a8380` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5a8380` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5a8380` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5a8380` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5a8380` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5a8380` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5a8380` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5a8380` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5a8380` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5a8380` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5a8380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5a8380` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5a8380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x5a8384` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x40a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 642 | `0x5a8384` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 643 | `0x5a8384` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 644 | `0x5a8384` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 645 | `0x5a8384` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5a8384` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5a8384` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5a8384` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5a8384` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5a8384` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5a8384` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5a8384` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5a8384` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5a8384` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5a8384` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5a8384` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5a8384` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5a8384` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5a8384` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5a8384` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5a8384` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5a8384` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5a8384` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5a8384` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5a8384` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5a8384` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5a8384` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5a8384` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5a8384` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5a8384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5a8384` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5a8388` | **LOAD** | `(unique, 0x10000cbe, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 673 | `0x5a8388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x5a8388` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000cbe, 8)` | Type cast without changing bit representation |
| 675 | `0x5a838c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ce, 8), (register, 0x5000, 4)` | Store value to memory address |
| 676 | `0x5a838c` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5a838c` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5a838c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5a838c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5a838c` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5a838c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5a838c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5a838c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5a838c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5a838c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5a838c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5a838c` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5a838c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5a838c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5a838c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x5a838c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5a838c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5a838c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x5a838c` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x5a838c` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x5a8390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 697 | `0x5a8390` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5a8390` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5a8390` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5a8390` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5a8390` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5a8390` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5a8390` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5a8390` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5a8390` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5a8390` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5a8390` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5a8390` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5a8390` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5a8390` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5a8390` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5a8390` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5a8390` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5a8390` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x5a8390` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(unique, 0x1000032d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x5a8390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x5a8394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 718 | `0x5a8394` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5a8394` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5a8394` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5a8394` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5a8394` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5a8394` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5a8394` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5a8394` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5a8394` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5a8394` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5a8394` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5a8394` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5a8394` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5a8394` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5a8394` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5a8394` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5a8394` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5a8394` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x5a8394` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(unique, 0x1000033d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x5a8394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x5a8398` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 739 | `0x5a8398` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x5a8398` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(unique, 0x1000034d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x5a8398` | **PTRSUB** | `(unique, 0x10000911, 8)` | `(unique, 0x100006f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x5a8398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000911, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x5a839c` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x5a839c` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x5a839c` | **PTRSUB** | `(unique, 0x10000921, 8)` | `(unique, 0x10000706, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x5a839c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000921, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x5a83a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x5a83a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 749 | `0x5a83a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 750 | `0x5a83a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bf3, 8), (unique, 0x10000bfb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x5a83a8` | **COPY** | `(unique, 0x10000bf3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 752 | `0x5a83a8` | **COPY** | `(unique, 0x10000bfb, 8)` | `(unique, 0x10000cc6, 8)` | Direct copy/assignment of a value |
| 753 | `0x5a83a8` | **CAST** | `(unique, 0x10000cc6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 754 | `0x5a83ac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000931, 8)` | Load value from memory address |
| 755 | `0x5a83ac` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x5a83ac` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(unique, 0x10000375, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x5a83ac` | **PTRSUB** | `(unique, 0x10000931, 8)` | `(unique, 0x10000716, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x5a83b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 759 | `0x5a83b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 760 | `0x5a83b4` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5a83b4` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5a83b4` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5a83b4` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5a83b4` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5a83b4` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5a83b4` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5a83b4` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5a83b4` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5a83b4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5a83b4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5a83b4` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5a83b4` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5a83b4` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5a83b4` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5a83b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5a83b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5a83b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x5a83b4` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x5a83b4` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x5a83b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 781 | `0x5a83b8` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x5a83b8` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(unique, 0x1000038d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x5a83b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000726, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x5a83bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 785 | `0x5a83c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 786 | `0x5a83c0` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5a83c0` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5a83c0` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5a83c0` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5a83c0` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5a83c0` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5a83c0` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5a83c0` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5a83c0` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5a83c0` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5a83c0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5a83c0` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5a83c0` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5a83c0` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5a83c0` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5a83c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x5a83c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5a83c0` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x5a83c0` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(unique, 0x1000039d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x5a83c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000736, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x5a83c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 807 | `0x5a83c4` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x5a83c4` | **PTRSUB** | `(unique, 0x10000746, 8)` | `(unique, 0x100003ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x5a83c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000746, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x5a83c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 811 | `0x5a83cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 812 | `0x5a83cc` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x5a83cc` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x5a83cc` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x5a83cc` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x5a83cc` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5a83cc` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x5a83cc` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5a83cc` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x5a83cc` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x5a83cc` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x5a83cc` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x5a83cc` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x5a83cc` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5a83cc` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5a83cc` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5a83cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5a83cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5a83cc` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x5a83cc` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(unique, 0x100003bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x5a83cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000756, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x5a83d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 833 | `0x5a83d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x5a83d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 835 | `0x5a83d8` | **CBRANCH** | `` | `(ram, 0x5a83ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 836 | `0x5a83dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 837 | `0x5a83e0` | **CBRANCH** | `` | `(ram, 0x5a850c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 838 | `0x5a83e4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 839 | `0x5a83e8` | **BRANCH** | `` | `(ram, 0x5a8504, 1)` | Unconditional jump to target address |
| 840 | `0x5a83e8` | **COPY** | `(unique, 0x10000c1b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 841 | `0x5a83ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 842 | `0x5a83ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x5a83f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 844 | `0x5a83f0` | **CBRANCH** | `` | `(ram, 0x5a850c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 845 | `0x5a83f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x5a8404` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 847 | `0x5a8404` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 848 | `0x5a8404` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 849 | `0x5a8408` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 850 | `0x5a840c` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 851 | `0x5a840c` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5a840c` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5a840c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5a840c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5a840c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5a840c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5a840c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5a840c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5a840c` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5a840c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5a840c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5a840c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5a840c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5a840c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5a840c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5a840c` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5a840c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5a840c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5a840c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5a840c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5a840c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5a8414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 873 | `0x5a8414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x5a841c` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 875 | `0x5a8424` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000959, 8)` | Load value from memory address |
| 876 | `0x5a8424` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 877 | `0x5a8424` | **PTRADD** | `(unique, 0x100003f5, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 878 | `0x5a8424` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100003f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x5a8424` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x5a8424` | **PTRADD** | `(unique, 0x10000415, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 881 | `0x5a8424` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(unique, 0x10000415, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x5a8424` | **PTRSUB** | `(unique, 0x10000766, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x5a8424` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x5a8424` | **PTRSUB** | `(unique, 0x10000776, 8)` | `(unique, 0x1000041d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x5a8424` | **PTRSUB** | `(unique, 0x10000959, 8)` | `(unique, 0x10000766, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x5a8424` | **PTRSUB** | `(unique, 0x10000961, 8)` | `(unique, 0x10000776, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x5a8424` | **PTRSUB** | `(unique, 0x10000a61, 8)` | `(unique, 0x10000961, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x5a8424` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a61, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x5a842c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 890 | `0x5a842c` | **PTRADD** | `(unique, 0x1000042d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 891 | `0x5a842c` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x1000042d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x5a842c` | **PTRSUB** | `(unique, 0x10000786, 8)` | `(unique, 0x10000435, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x5a842c` | **PTRSUB** | `(unique, 0x10000971, 8)` | `(unique, 0x10000786, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x5a842c` | **PTRSUB** | `(unique, 0x10000a71, 8)` | `(unique, 0x10000971, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x5a842c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a71, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x5a8430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x5a8434` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x5a8438` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 899 | `0x5a8438` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 900 | `0x5a843c` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 901 | `0x5a8444` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 902 | `0x5a8444` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 903 | `0x5a8448` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 904 | `0x5a8448` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 905 | `0x5a8448` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 906 | `0x5a8454` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 907 | `0x5a8454` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 908 | `0x5a8460` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x985854, 4)` | Floating-point addition |
| 909 | `0x5a8464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 910 | `0x5a8464` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5a8464` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5a8464` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5a8464` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5a8464` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5a8464` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5a8464` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5a8464` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5a8464` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5a8464` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5a8464` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5a8464` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5a8464` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5a8464` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5a8464` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5a8464` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5a8464` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5a8464` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x5a8464` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(unique, 0x10000455, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x5a8464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000796, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x5a8468` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 931 | `0x5a8468` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 932 | `0x5a8468` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 933 | `0x5a8468` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 934 | `0x5a8468` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5a8468` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5a8468` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5a8468` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5a8468` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5a8468` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5a8468` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5a8468` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5a8468` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5a8468` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5a8468` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5a8468` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5a8468` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5a8468` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5a8468` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5a8468` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5a8468` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5a8468` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5a8468` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5a8468` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5a8468` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5a846c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a6, 8)` | Load value from memory address |
| 956 | `0x5a846c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x5a846c` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x5a846c` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(unique, 0x1000046d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x5a8470` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 960 | `0x5a8470` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x5a8470` | **PTRSUB** | `(unique, 0x100007ae, 8)` | `(unique, 0x10000475, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x5a8470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x5a8474` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 964 | `0x5a8474` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x5a8474` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(unique, 0x10000485, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x5a8474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x5a8478` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x5a847c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 969 | `0x5a8480` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 970 | `0x5a8484` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 971 | `0x5a8488` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 972 | `0x5a848c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 973 | `0x5a8490` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 974 | `0x5a8494` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x5a84c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 976 | `0x5a84c4` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5a84c4` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5a84c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5a84c4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5a84c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5a84c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x50c0, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5a84c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x50e0, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5a84c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5200, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5a84c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5a84c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5a84c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5a84c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5a84c4` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5a84c4` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5a84c4` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5a84c4` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5a84c4` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5a84c4` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5a84c4` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5a84c4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5a84c4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5a84c4` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5a84c4` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5a84c4` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5a84c4` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5a84c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5a84c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5a84c8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1004 | `0x5a84c8` | **CBRANCH** | `` | `(ram, 0x5a84d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1005 | `0x5a84cc` | **LOAD** | `(unique, 0x10000cde, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1006 | `0x5a84cc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000cde, 8)` | Type cast without changing bit representation |
| 1007 | `0x5a84d0` | **BRANCH** | `` | `(ram, 0x5a850c, 1)` | Unconditional jump to target address |
| 1008 | `0x5a84d4` | **LOAD** | `(unique, 0x10000cce, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1009 | `0x5a84d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x5a84d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000cce, 8)` | Type cast without changing bit representation |
| 1011 | `0x5a84d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1012 | `0x5a84d8` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x5a84d8` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x100004ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x5a84d8` | **PTRSUB** | `(unique, 0x10000999, 8)` | `(unique, 0x100007ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x5a84d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000999, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x5a84dc` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x5a84dc` | **PTRSUB** | `(unique, 0x100007de, 8)` | `(unique, 0x100004bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x5a84dc` | **PTRSUB** | `(unique, 0x100009a9, 8)` | `(unique, 0x100007de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x5a84dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x5a84e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x5a84e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1022 | `0x5a84e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1023 | `0x5a84e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000be3, 8), (unique, 0x10000beb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x5a84e8` | **COPY** | `(unique, 0x10000be3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1025 | `0x5a84e8` | **COPY** | `(unique, 0x10000beb, 8)` | `(unique, 0x10000cd6, 8)` | Direct copy/assignment of a value |
| 1026 | `0x5a84e8` | **CAST** | `(unique, 0x10000cd6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1027 | `0x5a84ec` | **PTRSUB** | `(unique, 0x10000afb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x5a84ec` | **PTRSUB** | `(unique, 0x10000b03, 8)` | `(unique, 0x10000afb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x5a84ec` | **PTRSUB** | `(unique, 0x10000b0b, 8)` | `(unique, 0x10000b03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x5a84ec` | **PTRSUB** | `(unique, 0x10000b13, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x5a84ec` | **PTRSUB** | `(unique, 0x10000b1b, 8)` | `(unique, 0x10000b13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x5a84ec` | **PTRSUB** | `(unique, 0x10000b23, 8)` | `(unique, 0x10000b1b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x5a84ec` | **LOAD** | `(unique, 0x10000b2b, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b0b, 8)` | Load value from memory address |
| 1034 | `0x5a84ec` | **LOAD** | `(unique, 0x10000b2f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b23, 8)` | Load value from memory address |
| 1035 | `0x5a84f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b43, 8), (unique, 0x10000b2b, 4)` | Store value to memory address |
| 1036 | `0x5a84f4` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5a84f4` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x5a84f4` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x5a84f4` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5a84f4` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5a84f4` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5a84f4` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x5a84f4` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5a84f4` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5a84f4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5a84f4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5a84f4` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5a84f4` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5a84f4` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5a84f4` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5a84f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5a84f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5a84f4` | **PTRSUB** | `(unique, 0x10000b33, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x5a84f4` | **PTRSUB** | `(unique, 0x10000b3b, 8)` | `(unique, 0x10000b33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x5a84f4` | **PTRSUB** | `(unique, 0x10000b43, 8)` | `(unique, 0x10000b3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x5a84f4` | **PTRSUB** | `(unique, 0x10000b4b, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x5a84f4` | **PTRSUB** | `(unique, 0x10000b53, 8)` | `(unique, 0x10000b4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x5a84f4` | **PTRSUB** | `(unique, 0x10000b5b, 8)` | `(unique, 0x10000b53, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x5a84f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b5b, 8), (unique, 0x10000b2f, 4)` | Store value to memory address |
| 1060 | `0x5a8500` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f1eb852, 4)` | Floating-point addition |
| 1061 | `0x5a8500` | **COPY** | `(unique, 0x10000c1f, 4)` | `(ram, 0x985854, 4)` | Direct copy/assignment of a value |
| 1062 | `0x5a8504` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1063 | `0x5a8504` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x5a8504` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x5a8504` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000c1b, 4), (unique, 0x10000c1f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x5a8504` | **MULTIEQUAL** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (ram, 0x985860, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x5a8504` | **MULTIEQUAL** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (ram, 0xcbb858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x5a8504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x5a8504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x5a8504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x5a8504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x5a8504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x5a8504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x5a8504` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x5a8504` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x5a8504` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x5a8504` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x5a8504` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x5a8504` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x5a8504` | **MULTIEQUAL** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (ram, 0x985854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x5a8504` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x5a8504` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x5a8504` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x5a8504` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x5a8504` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x5a8504` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x5a8504` | **MULTIEQUAL** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (ram, 0xcbaa38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x5a8504` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x5a8504` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x5a8504` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x5a8504` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x5a8504` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x5a8508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1094 | `0x5a8508` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5a8508` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5a8508` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5a8508` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5a8508` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5a8508` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5a8508` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5a8508` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5a8508` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5a8508` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5a8508` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5a8508` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5a8508` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5a8508` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5a8508` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5a8508` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5a8508` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5a8508` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x5a8508` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(unique, 0x100004ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x5a8508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x5a850c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d260, 8), (register, 0x4000, 8)` | Direct function call |
| 1115 | `0x5a850c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x5a850c` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5a850c` | **MULTIEQUAL** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (ram, 0x985860, 4), (ram, 0x985860, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x5a850c` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5a850c` | **MULTIEQUAL** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (ram, 0xcbb858, 4), (ram, 0xcbb858, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x5a850c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5a850c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x5a850c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5a850c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x5a850c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5a850c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x5a850c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5a850c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x5a850c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5a850c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x5a850c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5a850c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x5a850c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x5a850c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x5a850c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x5a850c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x5a850c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x5a850c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x5a850c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x5a850c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x5a850c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5a850c` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4), (ram, 0x985844, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x5a850c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5a850c` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4), (ram, 0x985848, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x5a850c` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x5a850c` | **MULTIEQUAL** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (ram, 0x985854, 4), (ram, 0x985854, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x5a850c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x5a850c` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x5a850c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x5a850c` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4), (ram, 0xcba958, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x5a850c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x5a850c` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4), (ram, 0xcba95c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x5a850c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x5a850c` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4), (ram, 0xcba960, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x5a850c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5a850c` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x5a850c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5a850c` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x5a850c` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5a850c` | **MULTIEQUAL** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (ram, 0xcbaa38, 4), (ram, 0xcbaa38, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x5a850c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x5a850c` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4), (ram, 0xcd7630, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x5a850c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x5a850c` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4), (ram, 0xcd7634, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x5a850c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x5a850c` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4), (ram, 0xcd7638, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x5a850c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5a850c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x5a850c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5a850c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x5a8510` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1171 | `0x5a8520` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1172 | `0x5a8528` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 1173 | `0x5a8528` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000015d, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1174 | `0x5a8528` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ce6, 8)` | Load value from memory address |
| 1175 | `0x5a8528` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(const, 0x0, 8), (const, 0x84f460, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x5a8528` | **CAST** | `(unique, 0x10000ce6, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 1177 | `0x5a8534` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1178 | `0x5a8534` | **CBRANCH** | `` | `(ram, 0x5a8538, 1), (unique, 0x10000144, 1)` | Conditional branch based on boolean condition |
| 1179 | `0x5a8534` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 1180 | `0x5a8534` | **BOOL_NEGATE** | `(unique, 0x10000144, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 1181 | `0x5a8538` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xcbb858, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1182 | `0x5a8538` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x5a853c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (ram, 0xcbb858, 4)` | Floating-point less-than-or-equal |
| 1184 | `0x5a8540` | **CBRANCH** | `` | `(ram, 0x5a8544, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1185 | `0x5a8540` | **COPY** | `(unique, 0x10000c13, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1186 | `0x5a8540` | **COPY** | `(unique, 0x10000c17, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1187 | `0x5a8544` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000c13, 4), (unique, 0x10000c17, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x5a8548` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1189 | `0x5a8548` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x5a8548` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(unique, 0x100004fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x5a8548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000806, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x5a854c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x5a8554` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1194 | `0x5a8558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1195 | `0x5a8558` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x5a8558` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(register, 0x5000, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x5a8558` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x5a8558` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x5a8558` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x5a8558` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x5a8558` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5a8558` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5a8558` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5a8558` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5a8558` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5a8558` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5a8558` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5a8558` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5a8558` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5a8558` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5a8558` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5a8558` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x5a8558` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(unique, 0x10000515, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x5a8558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000816, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x5a855c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1216 | `0x5a855c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x5a8560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1218 | `0x5a8560` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5a8560` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x5a8560` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x5a8560` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x5a8560` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x5a8560` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x5a8560` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x5a8560` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x5a8560` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x5a8560` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x5a8560` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x5a8560` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x5a8560` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x5a8560` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x5a8560` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x5a8560` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x5a8560` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5a8560` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x5a8560` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(unique, 0x1000052d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x5a8560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000826, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x5a8564` | **PTRSUB** | `(unique, 0x10000b63, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x5a8564` | **PTRSUB** | `(unique, 0x10000b6b, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x5a8564` | **LOAD** | `(unique, 0x10000b73, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b63, 8)` | Load value from memory address |
| 1241 | `0x5a8564` | **LOAD** | `(unique, 0x10000b77, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b6b, 8)` | Load value from memory address |
| 1242 | `0x5a8568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b8b, 8), (unique, 0x10000b73, 4)` | Store value to memory address |
| 1243 | `0x5a8568` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x5a8568` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x5a8568` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x5a8568` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x5a8568` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x5a8568` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5a8568` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x5a8568` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5a8568` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x5a8568` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x5a8568` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x5a8568` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x5a8568` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x5a8568` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x5a8568` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x5a8568` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5a8568` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5a8568` | **PTRSUB** | `(unique, 0x10000b7b, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x5a8568` | **PTRSUB** | `(unique, 0x10000b83, 8)` | `(unique, 0x10000b7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x5a8568` | **PTRSUB** | `(unique, 0x10000b8b, 8)` | `(unique, 0x10000b83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x5a8568` | **PTRSUB** | `(unique, 0x10000b93, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x5a8568` | **PTRSUB** | `(unique, 0x10000b9b, 8)` | `(unique, 0x10000b93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x5a8568` | **PTRSUB** | `(unique, 0x10000ba3, 8)` | `(unique, 0x10000b9b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x5a8568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ba3, 8), (unique, 0x10000b77, 4)` | Store value to memory address |
| 1267 | `0x5a856c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1268 | `0x5a856c` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5a856c` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5a856c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5a856c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5a856c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5a856c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5a856c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5a856c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x5a856c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5a856c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5a856c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5a856c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5a856c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5a856c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5a856c` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5a856c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5a856c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5a856c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5a856c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5a856c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5a856c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5a856c` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x5a856c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5a856c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5a856c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5a856c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x5a856c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x5a8570` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1296 | `0x5a8570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x5a8574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1298 | `0x5a8574` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x5a8574` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x5a8574` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5a8574` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x5a8574` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5a8574` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5a8574` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5a8574` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5a8574` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5a8574` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5a8574` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5a8574` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5a8574` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5a8574` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5a8574` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5a8574` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5a8574` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x5a8574` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x5a8574` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(unique, 0x1000055d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x5a8574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000836, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x5a8578` | **PTRSUB** | `(unique, 0x10000bab, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x5a8578` | **PTRSUB** | `(unique, 0x10000bb3, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x5a8578` | **LOAD** | `(unique, 0x10000bbb, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bab, 8)` | Load value from memory address |
| 1321 | `0x5a8578` | **LOAD** | `(unique, 0x10000bbf, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bb3, 8)` | Load value from memory address |
| 1322 | `0x5a857c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1323 | `0x5a8584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bcb, 8), (unique, 0x10000bbb, 4)` | Store value to memory address |
| 1324 | `0x5a8584` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5a8584` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5a8584` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5a8584` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5a8584` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5a8584` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5a8584` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5a8584` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5a8584` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5a8584` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x5a8584` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x5a8584` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x5a8584` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x5a8584` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x5a8584` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5a8584` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5a8584` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5a8584` | **PTRSUB** | `(unique, 0x10000bc3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x5a8584` | **PTRSUB** | `(unique, 0x10000bcb, 8)` | `(unique, 0x10000bc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x5a8584` | **PTRSUB** | `(unique, 0x10000bd3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x5a8584` | **PTRSUB** | `(unique, 0x10000bdb, 8)` | `(unique, 0x10000bd3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x5a8584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bdb, 8), (unique, 0x10000bbf, 4)` | Store value to memory address |
| 1346 | `0x5a8588` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1347 | `0x5a8588` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x5a8588` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x5a8588` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x5a8588` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x5a8588` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x5a8588` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x5a8588` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x5a8588` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x5a8588` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x5a8588` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x5a8588` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x5a8588` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x5a8588` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x5a8588` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x5a8588` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x5a8588` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x5a8588` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x5a8588` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x5a8588` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x5a8588` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x5a8588` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x5a8588` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x5a8588` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x5a8588` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x5a8588` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x5a8588` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x5a8588` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x5a8594` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1375 | `0x5a8594` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1376 | `0x5a8594` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5a8594` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5a8594` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x5a8594` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5a8594` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5a8594` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x5a8594` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5a8594` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5a8594` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5a8594` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5a8594` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5a8594` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5a8594` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5a8594` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5a8594` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x5a8594` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5a8594` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5a8594` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5a8594` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5a8594` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5a8594` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5a8594` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5a8594` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x5a8594` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x5a8594` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x5a8594` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x5a8594` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x5a8598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x5a859c` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1405 | `0x5a85a4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000cee, 8)` | Direct function call |
| 1406 | `0x5a85a4` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x5a85a4` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x5a85a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x5a85a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x5a85a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x5a85a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x5a85a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x5a85a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x5a85a4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x5a85a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x5a85a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x5a85a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x5a85a4` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x5a85a4` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x5a85a4` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x5a85a4` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x5a85a4` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x5a85a4` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5a85a4` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5a85a4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5a85a4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5a85a4` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5a85a4` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5a85a4` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5a85a4` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x5a85a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5a85a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5a85a4` | **CAST** | `(unique, 0x10000cee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1434 | `0x5a85a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x5a85b0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10000cf6, 8), (unique, 0x23700, 8)` | Direct function call |
| 1436 | `0x5a85b0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1437 | `0x5a85b0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1438 | `0x5a85b0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1439 | `0x5a85b0` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x5a85b0` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x5a85b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x5a85b0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x5a85b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x5a85b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x5a85b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x5a85b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x5a85b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x5a85b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x5a85b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x5a85b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x5a85b0` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x5a85b0` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5a85b0` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5a85b0` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5a85b0` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5a85b0` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5a85b0` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x5a85b0` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x5a85b0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5a85b0` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x5a85b0` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x5a85b0` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x5a85b0` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x5a85b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5a85b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5a85b0` | **CAST** | `(unique, 0x10000cf6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1467 | `0x5a85b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000846, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1468 | `0x5a85b8` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5a85b8` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5a85b8` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5a85b8` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x5a85b8` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x5a85b8` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x5a85b8` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x5a85b8` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x5a85b8` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x5a85b8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x5a85b8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x5a85b8` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x5a85b8` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x5a85b8` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x5a85b8` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x5a85b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x5a85b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x5a85b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x5a85b8` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x5a85b8` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(unique, 0x1000059d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x5a85bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1489 | `0x5a85bc` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x5a85bc` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x5a85bc` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x5a85bc` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x5a85bc` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x5a85bc` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x5a85bc` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x5a85bc` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x5a85bc` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x5a85bc` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x5a85bc` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x5a85bc` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x5a85bc` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x5a85bc` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x5a85bc` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x5a85bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x5a85bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x5a85bc` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x5a85bc` | **PTRSUB** | `(unique, 0x1000084e, 8)` | `(unique, 0x100005a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x5a85bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000084e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1509 | `0x5a85c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1510 | `0x5a85c0` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x5a85c0` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x5a85c0` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x5a85c0` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x5a85c0` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x5a85c0` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x5a85c0` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x5a85c0` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x5a85c0` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x5a85c0` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x5a85c0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x5a85c0` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x5a85c0` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x5a85c0` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x5a85c0` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x5a85c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x5a85c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x5a85c0` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1528 | `0x5a85c0` | **PTRSUB** | `(unique, 0x1000085e, 8)` | `(unique, 0x100005b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x5a85c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000085e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x5a85c4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1531 | `0x5a85c4` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x5a85c4` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x5a85c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x5a85c4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x5a85c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x5a85c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x5a85c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x5a85c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x5a85c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x5a85c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x5a85c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x5a85c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x5a85c4` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x5a85c4` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x5a85c4` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x5a85c4` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x5a85c4` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x5a85c4` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x5a85c4` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x5a85c4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x5a85c4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x5a85c4` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x5a85c4` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x5a85c4` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x5a85c4` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x5a85c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x5a85c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x5a85c8` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1559 | `0x5a85cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000086e, 8)` | Load value from memory address |
| 1560 | `0x5a85cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x5a85cc` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1562 | `0x5a85cc` | **PTRSUB** | `(unique, 0x1000086e, 8)` | `(unique, 0x100005cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1563 | `0x5a85d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1564 | `0x5a85d0` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1565 | `0x5a85d0` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(unique, 0x100005d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1566 | `0x5a85d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000876, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1567 | `0x5a85d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1568 | `0x5a85d4` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1569 | `0x5a85d4` | **PTRSUB** | `(unique, 0x10000886, 8)` | `(unique, 0x100005e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1570 | `0x5a85d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000886, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1571 | `0x5a85d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1572 | `0x5a85e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1573 | `0x5a85e4` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x5a85e4` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x5a85e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x5a85e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x5a85e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x5a85e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x5a85e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x5a85e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x5a85e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x5a85e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x5a85e4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x5a85e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x5a85e4` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x5a85e4` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x5a85e4` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x5a85e4` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x5a85e4` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x5a85e4` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x5a85e4` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x5a85e4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x5a85e4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x5a85e4` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x5a85e4` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x5a85e4` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x5a85e4` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x5a85e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x5a85e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x5a85e4` | **CAST** | `(unique, 0x10000cfe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1601 | `0x5a85e8` | **CBRANCH** | `` | `(ram, 0x5a86b0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1602 | `0x5a85f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1603 | `0x5a85f8` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1604 | `0x5a85f8` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(unique, 0x100005fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1605 | `0x5a85f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000896, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1606 | `0x5a85fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbe99999a, 4)` | Floating-point addition |
| 1607 | `0x5a8600` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1608 | `0x5a8604` | **CBRANCH** | `` | `(ram, 0x5a86b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1609 | `0x5a8620` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | Floating-point multiplication |
| 1610 | `0x5a8628` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | Floating-point multiplication |
| 1611 | `0x5a8628` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1612 | `0x5a862c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | Floating-point multiplication |
| 1613 | `0x5a862c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1614 | `0x5a8630` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 1615 | `0x5a8638` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (ram, 0x985848, 4)` | Floating-point less-than-or-equal |
| 1616 | `0x5a8638` | **CBRANCH** | `` | `(ram, 0x5a8680, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1617 | `0x5a864c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(ram, 0x985848, 4), (register, 0x5080, 4)` | Floating-point division |
| 1618 | `0x5a8654` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcd7630, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1619 | `0x5a8658` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcd7634, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1620 | `0x5a865c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcd7638, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1621 | `0x5a8664` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1622 | `0x5a8668` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1623 | `0x5a866c` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 1624 | `0x5a8674` | **COPY** | `(ram, 0xcba964, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1625 | `0x5a8678` | **COPY** | `(ram, 0xcba974, 4)` | `(ram, 0x985844, 4)` | Direct copy/assignment of a value |
| 1626 | `0x5a867c` | **BRANCH** | `` | `(ram, 0x5a86b0, 1)` | Unconditional jump to target address |
| 1627 | `0x5a8690` | **TRUNC** | `(register, 0x4048, 4)` | `(ram, 0xcd7634, 4)` | P-code operation |
| 1628 | `0x5a8698` | **TRUNC** | `(register, 0x4050, 4)` | `(ram, 0xcd7638, 4)` | P-code operation |
| 1629 | `0x5a869c` | **TRUNC** | `(register, 0x4040, 4)` | `(ram, 0xcd7630, 4)` | P-code operation |
| 1630 | `0x5a86a8` | **COPY** | `(ram, 0xcba964, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1631 | `0x5a86ac` | **COPY** | `(ram, 0xcba974, 4)` | `(ram, 0x985844, 4)` | Direct copy/assignment of a value |
| 1632 | `0x5a86b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1633 | `0x5a86b0` | **INDIRECT** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x5a86b0` | **MULTIEQUAL** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4), (ram, 0x985860, 4), (ram, 0x985860, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x5a86b0` | **INDIRECT** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x5a86b0` | **MULTIEQUAL** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4), (ram, 0xcbb858, 4), (ram, 0xcbb858, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x5a86b0` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x5a86b0` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4), (ram, 0x985844, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x5a86b0` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x5a86b0` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4), (ram, 0x985848, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x5a86b0` | **INDIRECT** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x5a86b0` | **MULTIEQUAL** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4), (ram, 0x985854, 4), (ram, 0x985854, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x5a86b0` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x5a86b0` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x5a86b0` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x5a86b0` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4), (ram, 0xcba958, 4), (register...` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x5a86b0` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x5a86b0` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4), (ram, 0xcba95c, 4), (register...` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x5a86b0` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x5a86b0` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4), (ram, 0xcba960, 4), (register...` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x5a86b0` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x5a86b0` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x5a86b0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x5a86b0` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x5a86b0` | **INDIRECT** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x5a86b0` | **MULTIEQUAL** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4), (ram, 0xcbaa38, 4), (ram, 0xcbaa38, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x5a86b0` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x5a86b0` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4), (ram, 0xcd7630, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x5a86b0` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x5a86b0` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4), (ram, 0xcd7634, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x5a86b0` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x5a86b0` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4), (ram, 0xcd7638, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x5a86b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x5a86b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x5a86b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x5a86b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x5a86b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 1668 | `0x5a86b4` | **COPY** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4)` | Direct copy/assignment of a value |
| 1669 | `0x5a86b4` | **COPY** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4)` | Direct copy/assignment of a value |
| 1670 | `0x5a86b4` | **COPY** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4)` | Direct copy/assignment of a value |
| 1671 | `0x5a86b4` | **COPY** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4)` | Direct copy/assignment of a value |
| 1672 | `0x5a86b4` | **COPY** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4)` | Direct copy/assignment of a value |
| 1673 | `0x5a86b4` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 1674 | `0x5a86b4` | **COPY** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4)` | Direct copy/assignment of a value |
| 1675 | `0x5a86b4` | **COPY** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4)` | Direct copy/assignment of a value |
| 1676 | `0x5a86b4` | **COPY** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4)` | Direct copy/assignment of a value |
| 1677 | `0x5a86b4` | **COPY** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4)` | Direct copy/assignment of a value |
| 1678 | `0x5a86b4` | **COPY** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4)` | Direct copy/assignment of a value |
| 1679 | `0x5a86b4` | **COPY** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4)` | Direct copy/assignment of a value |
| 1680 | `0x5a86b4` | **COPY** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4)` | Direct copy/assignment of a value |
| 1681 | `0x5a86b4` | **COPY** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4)` | Direct copy/assignment of a value |
| 1682 | `0x5a86b4` | **COPY** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4)` | Direct copy/assignment of a value |
| 1683 | `0x5a86b4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1684 | `0x5a86b4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1685 | `0x5a86c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1686 | `0x5a86c8` | **COPY** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4)` | Direct copy/assignment of a value |
| 1687 | `0x5a86c8` | **COPY** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4)` | Direct copy/assignment of a value |
| 1688 | `0x5a86c8` | **COPY** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4)` | Direct copy/assignment of a value |
| 1689 | `0x5a86c8` | **COPY** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4)` | Direct copy/assignment of a value |
| 1690 | `0x5a86c8` | **COPY** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4)` | Direct copy/assignment of a value |
| 1691 | `0x5a86c8` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 1692 | `0x5a86c8` | **COPY** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4)` | Direct copy/assignment of a value |
| 1693 | `0x5a86c8` | **COPY** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4)` | Direct copy/assignment of a value |
| 1694 | `0x5a86c8` | **COPY** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4)` | Direct copy/assignment of a value |
| 1695 | `0x5a86c8` | **COPY** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4)` | Direct copy/assignment of a value |
| 1696 | `0x5a86c8` | **COPY** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4)` | Direct copy/assignment of a value |
| 1697 | `0x5a86c8` | **COPY** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4)` | Direct copy/assignment of a value |
| 1698 | `0x5a86c8` | **COPY** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4)` | Direct copy/assignment of a value |
| 1699 | `0x5a86c8` | **COPY** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4)` | Direct copy/assignment of a value |
| 1700 | `0x5a86c8` | **COPY** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4)` | Direct copy/assignment of a value |
| 1701 | `0x5a86c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1702 | `0x5a86c8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1703 | `0x5a86c8` | **COPY** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4)` | Direct copy/assignment of a value |
| 1704 | `0x5a86c8` | **COPY** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4)` | Direct copy/assignment of a value |
| 1705 | `0x5a86c8` | **COPY** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4)` | Direct copy/assignment of a value |
| 1706 | `0x5a86c8` | **COPY** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4)` | Direct copy/assignment of a value |
| 1707 | `0x5a86c8` | **COPY** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4)` | Direct copy/assignment of a value |
| 1708 | `0x5a86c8` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 1709 | `0x5a86c8` | **COPY** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4)` | Direct copy/assignment of a value |
| 1710 | `0x5a86c8` | **COPY** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4)` | Direct copy/assignment of a value |
| 1711 | `0x5a86c8` | **COPY** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4)` | Direct copy/assignment of a value |
| 1712 | `0x5a86c8` | **COPY** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4)` | Direct copy/assignment of a value |
| 1713 | `0x5a86c8` | **COPY** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4)` | Direct copy/assignment of a value |
| 1714 | `0x5a86c8` | **COPY** | `(ram, 0xcbaa38, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| 1715 | `0x5a86c8` | **COPY** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4)` | Direct copy/assignment of a value |
| 1716 | `0x5a86c8` | **COPY** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4)` | Direct copy/assignment of a value |
| 1717 | `0x5a86c8` | **COPY** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4)` | Direct copy/assignment of a value |
| 1718 | `0x5a86c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1719 | `0x5a86c8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1720 | `0x5a86c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1721 | `0x5a86c8` | **COPY** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4)` | Direct copy/assignment of a value |
| 1722 | `0x5a86c8` | **COPY** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4)` | Direct copy/assignment of a value |
| 1723 | `0x5a86c8` | **COPY** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4)` | Direct copy/assignment of a value |
| 1724 | `0x5a86c8` | **COPY** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4)` | Direct copy/assignment of a value |
| 1725 | `0x5a86c8` | **COPY** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4)` | Direct copy/assignment of a value |
| 1726 | `0x5a86c8` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 1727 | `0x5a86c8` | **COPY** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4)` | Direct copy/assignment of a value |
| 1728 | `0x5a86c8` | **COPY** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4)` | Direct copy/assignment of a value |
| 1729 | `0x5a86c8` | **COPY** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4)` | Direct copy/assignment of a value |
| 1730 | `0x5a86c8` | **COPY** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4)` | Direct copy/assignment of a value |
| 1731 | `0x5a86c8` | **COPY** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4)` | Direct copy/assignment of a value |
| 1732 | `0x5a86c8` | **COPY** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4)` | Direct copy/assignment of a value |
| 1733 | `0x5a86c8` | **COPY** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4)` | Direct copy/assignment of a value |
| 1734 | `0x5a86c8` | **COPY** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4)` | Direct copy/assignment of a value |
| 1735 | `0x5a86c8` | **COPY** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4)` | Direct copy/assignment of a value |
| 1736 | `0x5a86c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1737 | `0x5a86c8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1738 | `0x5a86c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1739 | `0x5a86c8` | **COPY** | `(ram, 0x985860, 4)` | `(ram, 0x985860, 4)` | Direct copy/assignment of a value |
| 1740 | `0x5a86c8` | **COPY** | `(ram, 0xcbb858, 4)` | `(ram, 0xcbb858, 4)` | Direct copy/assignment of a value |
| 1741 | `0x5a86c8` | **COPY** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4)` | Direct copy/assignment of a value |
| 1742 | `0x5a86c8` | **COPY** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4)` | Direct copy/assignment of a value |
| 1743 | `0x5a86c8` | **COPY** | `(ram, 0x985854, 4)` | `(ram, 0x985854, 4)` | Direct copy/assignment of a value |
| 1744 | `0x5a86c8` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 1745 | `0x5a86c8` | **COPY** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4)` | Direct copy/assignment of a value |
| 1746 | `0x5a86c8` | **COPY** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4)` | Direct copy/assignment of a value |
| 1747 | `0x5a86c8` | **COPY** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4)` | Direct copy/assignment of a value |
| 1748 | `0x5a86c8` | **COPY** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4)` | Direct copy/assignment of a value |
| 1749 | `0x5a86c8` | **COPY** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4)` | Direct copy/assignment of a value |
| 1750 | `0x5a86c8` | **COPY** | `(ram, 0xcbaa38, 4)` | `(ram, 0xcbaa38, 4)` | Direct copy/assignment of a value |
| 1751 | `0x5a86c8` | **COPY** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4)` | Direct copy/assignment of a value |
| 1752 | `0x5a86c8` | **COPY** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4)` | Direct copy/assignment of a value |
| 1753 | `0x5a86c8` | **COPY** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4)` | Direct copy/assignment of a value |
| 1754 | `0x5a86c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1755 | `0x5a86c8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1756 | `0x5a86c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_MULT | Integer multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ThisCamsTarget | (register, 0x4008, 8) | ? | — | — | — | — |
| SpeedVar | (register, 0x5020, 4) | ? | — | — | — | — |
| TargetOrientation | (register, 0x5000, 4) | ? | — | 51 | 56 | 5 |
| SpeedVarDesired | (register, 0x5040, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 248 | 5714 | 5466 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 37 | 5296 | 5259 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1046 | 5354 | 4308 |
| ThisCamsTarget_00 | (register, 0x4008, 8) | ? | — | 248 | 1971 | 1723 |
| this_02 | (register, 0x4000, 8) | ? | — | 627 | 1964 | 1337 |
| this_02 | (register, 0x4000, 8) | ? | — | 1963 | 1964 | 1 |
| this_02 | (register, 0x4000, 8) | ? | — | 1963 | 5761 | 3798 |
| this_02 | (register, 0x4000, 8) | ? | — | 1963 | 5763 | 3800 |
| this_02 | (register, 0x4000, 8) | ? | — | 1964 | 5765 | 3801 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 231 | 5285 | 5054 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 240 | 5287 | 5047 |
| BVar9 | (register, 0x4000, 1) | ? | — | 627 | 630 | 3 |
| bVar8 | (register, 0x100, 1) | ? | — | 706 | 3732 | 3026 |
| bVar8 | (register, 0x4000, 1) | ? | — | 248 | 253 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1225 | 1228 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 834 | 839 | 5 |
| RVar7 | (unique, 0x10000b2f, 4) | ? | — | 5699 | 5706 | 7 |
| bVar6 | (unique, 0x4ab00, 1) | ? | — | 257 | 5748 | 5491 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 433 | 5682 | 5249 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1592 | 5338 | 3746 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1588 | 5695 | 4107 |
| pCVar4 | (unique, 0x10000be3, 8) | ? | — | 1588 | 5727 | 4139 |
| pCVar4 | (unique, 0x10000beb, 8) | ? | — | 1588 | 5728 | 4140 |
| pCVar4 | (unique, 0x10000bf3, 8) | ? | — | 1592 | 5729 | 4137 |
| pCVar4 | (unique, 0x10000bfb, 8) | ? | — | 1592 | 5730 | 4138 |
| lVar3 | (unique, 0x3b500, 8) | ? | — | 449 | 1593 | 1144 |
| lVar3 | (unique, 0x10000c03, 8) | ? | — | 1593 | 5731 | 4138 |
| lVar3 | (unique, 0x10000c0b, 8) | ? | — | 1593 | 5732 | 4139 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 454 | 5757 | 5303 |
| this_01 | (unique, 0x23700, 8) | ? | — | 764 | 5724 | 4960 |
| this_00 | (unique, 0x23700, 8) | ? | — | 745 | 5382 | 4637 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 255 | 5284 | 5029 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 509 | 1393 | 884 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 1134 | 1397 | 263 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 768 | 4151 | 3383 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 793 | 1405 | 612 |
| SpeedVarDesired_00 | (register, 0x5040, 4) | ? | — | 248 | 2698 | 2450 |
| SpeedVarDesired_00 | (register, 0x5040, 4) | ? | — | 2697 | 2698 | 1 |
| SpeedVarDesired_00 | (register, 0x5040, 4) | ? | — | 186 | 3691 | 3505 |
| local_70 | (register, 0x50c0, 4) | ? | — | 1160 | 4021 | 2861 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4012 | 4034 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4012 | 4034 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4013 | 4034 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4014 | 4034 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4015 | 4036 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4015 | 4016 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4016 | 4036 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4017 | 4036 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4017 | 4035 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4018 | 4035 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4018 | 4032 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4021 | 4032 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4031 | 4032 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4022 | 4023 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4022 | 4032 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4023 | 4024 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4024 | 4025 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4025 | 4026 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4026 | 4027 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4027 | 4028 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4028 | 4028 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 805 | 4029 | 3224 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 859 | 4029 | 3170 |
| fVar15 | (unique, 0x10000c1b, 4) | ? | — | 2581 | 5735 | 3154 |
| fVar15 | (unique, 0x10000c1f, 4) | ? | — | 2581 | 5736 | 3155 |
| fVar15 | (register, 0x5020, 4) | ? | — | 248 | 2563 | 2315 |
| fVar15 | (register, 0x5020, 4) | ? | — | 2562 | 2563 | 1 |
| fVar15 | (register, 0x5020, 4) | ? | — | 181 | 2562 | 2381 |
| fVar15 | (register, 0x5020, 4) | ? | — | 619 | 2581 | 1962 |
| TargetOrientation_00 | (register, 0x5000, 4) | ? | — | 248 | 2423 | 2175 |
| local_80 | (register, 0x5000, 4) | ? | — | 1175 | 3946 | 2771 |
| local_80 | (register, 0x5060, 4) | ? | — | 1136 | 1175 | 39 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3937 | 3959 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3937 | 3959 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3938 | 3959 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3939 | 3959 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3940 | 3961 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3940 | 3941 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3941 | 3961 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3942 | 3961 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3942 | 3960 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3943 | 3960 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3943 | 3957 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3946 | 3957 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3956 | 3957 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3947 | 3948 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3947 | 3957 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3948 | 3949 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3949 | 3950 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3950 | 3951 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3951 | 3952 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3952 | 3953 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3953 | 3954 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3954 | 3954 | 0 |
| fVar14 | (unique, 0x10000b77, 4) | ? | — | 5710 | 5717 | 7 |
| fVar14 | (unique, 0x10000bbf, 4) | ? | — | 5721 | 5726 | 5 |
| fVar14 | (register, 0x5000, 4) | ? | — | 77 | 91 | 14 |
| fVar14 | (register, 0x5000, 4) | ? | — | 168 | 5745 | 5577 |
| fVar14 | (register, 0x5000, 4) | ? | — | 619 | 2442 | 1823 |
| fVar14 | (register, 0x5000, 4) | ? | — | 580 | 2442 | 1862 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1289 | 2442 | 1153 |
| fVar14 | (register, 0x5040, 4) | ? | — | 2716 | 5734 | 3018 |
| fVar14 | (register, 0x5040, 4) | ? | — | 671 | 2716 | 2045 |
| fVar14 | (register, 0x5040, 4) | ? | — | 677 | 2716 | 2039 |
| fVar14 | (register, 0x5060, 4) | ? | — | 943 | 961 | 18 |
| fVar14 | (register, 0x5080, 4) | ? | — | 917 | 943 | 26 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4152 | 4174 | 22 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4152 | 4174 | 22 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4153 | 4174 | 21 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4154 | 4174 | 20 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4155 | 4176 | 21 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4155 | 4156 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4156 | 4176 | 20 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4157 | 4176 | 19 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4157 | 4175 | 18 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4158 | 4175 | 17 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4158 | 4172 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4159 | 5687 | 1528 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4142 | 4159 | 17 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4149 | 4160 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4160 | 4161 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4161 | 4172 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4171 | 4172 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4162 | 4163 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4162 | 4172 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4163 | 4164 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4164 | 4165 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4165 | 4165 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4151 | 4166 | 15 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4166 | 4167 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4167 | 4168 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4168 | 4169 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4169 | 4169 | 0 |
| this_03 | (register, 0x40a8, 8) | ? | — | 2410 | 5313 | 2903 |
| this_03 | (register, 0x40a8, 8) | ? | — | 394 | 5310 | 4916 |
| this_03 | (register, 0x40a8, 8) | ? | — | 2410 | 5755 | 3345 |
| this_03 | (register, 0x40a8, 8) | ? | — | 2411 | 5753 | 3342 |
| this_03 | (register, 0x40a8, 8) | ? | — | 2411 | 5754 | 3343 |
| m | (unique, 0x23700, 8) | ? | — | 2404 | 5312 | 2908 |
| m | (register, 0x40a0, 8) | ? | — | 509 | 5719 | 5210 |
| m | (register, 0x40a0, 8) | ? | — | 2404 | 2405 | 1 |
| m | (register, 0x40a0, 8) | ? | — | 356 | 2405 | 2049 |
| m | (register, 0x40a0, 8) | ? | — | 374 | 2405 | 2031 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4091 | 4098 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4098 | 4112 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4099 | 4100 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4100 | 4101 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4101 | 4112 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4111 | 4112 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4102 | 4103 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4102 | 4112 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4103 | 4104 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4104 | 4105 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4105 | 4106 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4106 | 4107 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4107 | 4108 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4108 | 4109 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4109 | 4109 | 0 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 519 | 5330 | 4811 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1237 | 5374 | 4137 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 422 | 5679 | 5257 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ThisCamsTarget | CVector * | 1 |
| SpeedVar | float | 1 |
| TargetOrientation | float | 1 |
| SpeedVarDesired | float | 1 |
| this | CCam * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_02 | (register, 0x4000, 8) | 0x5a850c | CALL@0x5a850c |
| this_02 | (register, 0x4000, 8) | 0x5a8504 | MULTIEQUAL@0x5a850c |
| pCVar4 | (unique, 0x3b500, 8) | 0x5a83a8 | PTRSUB@0x5a83ac, PTRSUB@0x5a83b8, PTRSUB@0x5a83c4 |
| pCVar4 | (unique, 0x3b500, 8) | 0x5a84e8 | PTRSUB@0x5a84ec, PTRSUB@0x5a84ec |
| lVar3 | (unique, 0x3b500, 8) | 0x5a8338 | INT_ADD@0x5a833c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x5a82cc | INDIRECT@0x5a82dc, MULTIEQUAL@0x5a82f4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x5a82f4 | INDIRECT@0x5a8304, MULTIEQUAL@0x5a8310 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x5a8310 | INDIRECT@0x5a8384 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x5a8504 | MULTIEQUAL@0x5a850c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x5a850c | INDIRECT@0x5a850c |
| fVar15 | (register, 0x5020, 4) | 0x5a8504 | FLOAT_ADD@0x5a8504 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5a82cc | INDIRECT@0x5a82dc, MULTIEQUAL@0x5a82f4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5a82f4 | INDIRECT@0x5a8304, MULTIEQUAL@0x5a8310 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5a8310 | INDIRECT@0x5a8384 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5a8504 | MULTIEQUAL@0x5a850c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x5a850c | INDIRECT@0x5a850c |
| fVar14 | (register, 0x5000, 4) | 0x5a8504 | FLOAT_ADD@0x5a8504 |
| fVar14 | (register, 0x5040, 4) | 0x5a8538 | FLOAT_LESSEQUAL@0x5a853c, COPY@0x5a8540 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5a82cc | INDIRECT@0x5a82dc, MULTIEQUAL@0x5a82f4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5a82f4 | INDIRECT@0x5a8304, MULTIEQUAL@0x5a8310 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5a8310 | INDIRECT@0x5a8384 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5a8504 | MULTIEQUAL@0x5a850c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5a850c | INDIRECT@0x5a850c |
| this_03 | (register, 0x40a8, 8) | 0x5a8310 | PTRSUB@0x5a8314 |
| this_03 | (register, 0x40a8, 8) | 0x5a82f4 | PTRSUB@0x5a82f4, CALL@0x5a8304, MULTIEQUAL@0x5a8310 |
| m | (register, 0x40a0, 8) | 0x5a8310 | CALL@0x5a8384, PTRSUB@0x5a855c, PTRSUB@0x5a8564, PTRSUB@0x5a8564, PTRSUB@0x5a8570, PTRS... |
| m | (register, 0x40a0, 8) | 0x5a82f4 | MULTIEQUAL@0x5a8310 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x5a8504 | MULTIEQUAL@0x5a850c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x5a850c | INDIRECT@0x5a850c |

### SSA Def-Use Graph

Nodes: 165 | Edges: 461

## Decompiler AST

Nodes: 3565 | Edges: 3564

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5a8118 | — |
| block_1 | BlockNode | B1 | 0x5a86b4 | — |
| block_2 | BlockNode | B2 | 0x5a8158 | — |
| block_3 | BlockNode | B3 | 0x5a8160 | — |
| block_4 | BlockNode | B4 | 0x5a8180 | — |
| block_5 | BlockNode | B5 | 0x5a81a4 | — |
| block_6 | BlockNode | B6 | 0x5a81c0 | — |
| block_7 | BlockNode | B7 | 0x5a81d0 | — |
| block_8 | BlockNode | B8 | 0x5a81f0 | — |
| block_9 | BlockNode | B9 | 0x5a81f8 | — |
| block_10 | BlockNode | B10 | 0x5a8280 | — |
| block_11 | BlockNode | B11 | 0x5a828c | — |
| block_12 | BlockNode | B12 | 0x5a8294 | — |
| block_13 | BlockNode | B13 | 0x5a8210 | — |
| block_14 | BlockNode | B14 | 0x5a8218 | — |
| block_15 | BlockNode | B15 | 0x5a821c | — |
| block_16 | BlockNode | B16 | 0x5a822c | — |
| block_17 | BlockNode | B17 | 0x5a823c | — |
| block_18 | BlockNode | B18 | 0x5a8248 | — |
| block_19 | BlockNode | B19 | 0x5a86b4 | — |
| block_20 | BlockNode | B20 | 0x5a8254 | — |
| block_21 | BlockNode | B21 | 0x5a82ac | — |
| block_22 | BlockNode | B22 | 0x5a82cc | — |
| block_23 | BlockNode | B23 | 0x5a82d8 | — |
| block_24 | BlockNode | B24 | 0x5a82f4 | — |
| block_25 | BlockNode | B25 | 0x5a8300 | — |
| block_26 | BlockNode | B26 | 0x5a8310 | — |
| block_27 | BlockNode | B27 | 0x5a8338 | — |
| block_28 | BlockNode | B28 | 0x5a8338 | — |
| block_29 | BlockNode | B29 | 0x5a83a8 | — |
| block_30 | BlockNode | B30 | 0x5a83a8 | — |
| block_31 | BlockNode | B31 | 0x5a83ec | — |
| block_32 | BlockNode | B32 | 0x5a83f4 | — |
| block_33 | BlockNode | B33 | 0x5a84d4 | — |
| block_34 | BlockNode | B34 | 0x5a84e8 | — |
| block_35 | BlockNode | B35 | 0x5a84e8 | — |
| block_36 | BlockNode | B36 | 0x5a84cc | — |
| block_37 | BlockNode | B37 | 0x5a83dc | — |
| block_38 | BlockNode | B38 | 0x5a83e4 | — |
| block_39 | BlockNode | B39 | 0x5a8504 | — |
| block_40 | BlockNode | B40 | 0x5a850c | — |
| block_41 | BlockNode | B41 | 0x5a8534 | — |
| block_42 | BlockNode | B42 | 0x5a8538 | — |
| block_43 | BlockNode | B43 | 0x5a8540 | — |
| block_44 | BlockNode | B44 | 0x5a8544 | — |
| block_45 | BlockNode | B45 | 0x5a85ec | — |
| block_46 | BlockNode | B46 | 0x5a8608 | — |
| block_47 | BlockNode | B47 | 0x5a8680 | — |
| block_48 | BlockNode | B48 | 0x5a863c | — |
| block_49 | BlockNode | B49 | 0x5a86b0 | — |
| stmt_0 | StmtNode | assignment | 0x5a8140 | 0 |
| expr_1 | ExprNode | (ram, 0xcba4f0, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | load | 0x5a8144 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5a8144 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5a814c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5a814c | 4 |
| expr_9 | ExprNode | (ram, 0x985860, 4) (ram, 0x985860, 4), (const, 0x28, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5a814c | 5 |
| expr_11 | ExprNode | (ram, 0xcbb858, 4) (ram, 0xcbb858, 4), (const, 0x28, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5a814c | 6 |
| expr_13 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x28, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5a814c | 7 |
| expr_15 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x28, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5a814c | 8 |
| expr_17 | ExprNode | (ram, 0x985854, 4) (ram, 0x985854, 4), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5a814c | 9 |
| expr_19 | ExprNode | (ram, 0xcba4f0, 1) (ram, 0xcba4f0, 1), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5a814c | 10 |
| expr_21 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x28, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5a814c | 11 |
| expr_23 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x28, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5a814c | 12 |
| expr_25 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x28, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5a814c | 13 |
| expr_27 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x28, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5a814c | 14 |
| expr_29 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x28, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5a814c | 15 |
| expr_31 | ExprNode | (ram, 0xcbaa38, 4) (ram, 0xcbaa38, 4), (const, 0x28, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5a814c | 16 |
| expr_33 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x28, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5a814c | 17 |
| expr_35 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x28, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5a814c | 18 |
| expr_37 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x28, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5a814c | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5a814c | 20 |
| expr_41 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x28, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5a814c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5a8150 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5a8150 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5a8154 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x5a8154 | 25 |
| expr_51 | ExprNode | None (ram, 0x5a86b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x5a8158 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5a8158 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5a815c | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x5a815c | 29 |
| expr_59 | ExprNode | None (ram, 0x5a81bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | store | 0x5a8160 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5a8160 | 31 |
| expr_63 | ExprNode | (ram, 0x985860, 4) (ram, 0x985860, 4), (const, 0x33, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5a8160 | 32 |
| expr_65 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x33, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5a8160 | 33 |
| expr_67 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x33, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5a8160 | 34 |
| expr_69 | ExprNode | (ram, 0x985854, 4) (ram, 0x985854, 4), (const, 0x33, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5a8160 | 35 |
| expr_71 | ExprNode | (ram, 0xcba4f0, 1) (ram, 0xcba4f0, 1), (const, 0x33, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5a8160 | 36 |
| expr_73 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x33, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5a8160 | 37 |
| expr_75 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x33, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5a8160 | 38 |
| expr_77 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x33, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5a8160 | 39 |
| expr_79 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x33, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5a8160 | 40 |
| expr_81 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x33, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5a8160 | 41 |
| expr_83 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x33, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5a8160 | 42 |
| expr_85 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x33, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5a8160 | 43 |
| expr_87 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x33, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5a8160 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5a8160 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x33, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5a8160 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_94 | StmtNode | store | 0x5a8164 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5a8164 | 48 |
| expr_97 | ExprNode | (ram, 0x985860, 4) (ram, 0x985860, 4), (const, 0x36, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5a8164 | 49 |
| expr_99 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x36, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5a8164 | 50 |
| expr_101 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x36, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5a8164 | 51 |
| expr_103 | ExprNode | (ram, 0x985854, 4) (ram, 0x985854, 4), (const, 0x36, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5a8164 | 52 |
| expr_105 | ExprNode | (ram, 0xcba4f0, 1) (ram, 0xcba4f0, 1), (const, 0x36, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5a8164 | 53 |
| expr_107 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x36, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5a8164 | 54 |
| expr_109 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x36, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5a8164 | 55 |
| expr_111 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x36, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5a8164 | 56 |
| expr_113 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x36, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5a8164 | 57 |
| expr_115 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x36, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5a8164 | 58 |
| expr_117 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x36, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5a8164 | 59 |
| expr_119 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x36, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5a8164 | 60 |
| expr_121 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x36, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5a8164 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5a8164 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x36, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5a8164 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_128 | StmtNode | store | 0x5a8168 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5a8168 | 65 |
| expr_131 | ExprNode | (ram, 0x985860, 4) (ram, 0x985860, 4), (const, 0x38, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5a8168 | 66 |
| expr_133 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x38, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5a8168 | 67 |
| expr_135 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x38, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5a8168 | 68 |
| expr_137 | ExprNode | (ram, 0x985854, 4) (ram, 0x985854, 4), (const, 0x38, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5a8168 | 69 |
| expr_139 | ExprNode | (ram, 0xcba4f0, 1) (ram, 0xcba4f0, 1), (const, 0x38, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5a8168 | 70 |
| expr_141 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x38, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5a8168 | 71 |
| expr_143 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x38, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5a8168 | 72 |
| expr_145 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x38, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5a8168 | 73 |
| expr_147 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x38, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5a8168 | 74 |
| expr_149 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x38, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5a8168 | 75 |
| expr_151 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x38, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5a8168 | 76 |
| expr_153 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x38, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5a8168 | 77 |
| expr_155 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x38, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5a8168 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5a8168 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x38, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5a8168 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_162 | StmtNode | load | 0x5a8170 | 81 |
| expr_163 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5a8170 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5a8174 | 83 |
| expr_167 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000c2b, 1), (const, 0x7, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5a8174 | 84 |
| expr_169 | ExprNode | (unique, 0x10000c2b, 1) (unique, 0x49f00, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5a8178 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x5a817c | 86 |
| expr_173 | ExprNode | None (ram, 0x5a81a4, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | load | 0x5a8184 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5a8184 | 88 |
| expr_177 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4040, 8), (const, 0x12, 8), (const, 0x60... | — | — |
| stmt_178 | StmtNode | assignment | 0x5a8184 | 89 |
| expr_179 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5a8184 | 90 |
| expr_181 | ExprNode | (unique, 0x10000616, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5a8184 | 91 |
| expr_183 | ExprNode | (unique, 0x10000c34, 8) (unique, 0x10000c2c, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5a8184 | 92 |
| expr_185 | ExprNode | (unique, 0x10000c2c, 8) (unique, 0x10000616, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5a8184 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c34, 8) | — | — |
| stmt_188 | StmtNode | store | 0x5a818c | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5a818c | 95 |
| expr_191 | ExprNode | (ram, 0x985860, 4) (ram, 0x985860, 4), (const, 0x5a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5a818c | 96 |
| expr_193 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x5a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5a818c | 97 |
| expr_195 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x5a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5a818c | 98 |
| expr_197 | ExprNode | (ram, 0x985854, 4) (ram, 0x985854, 4), (const, 0x5a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5a818c | 99 |
| expr_199 | ExprNode | (ram, 0xcba4f0, 1) (ram, 0xcba4f0, 1), (const, 0x5a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5a818c | 100 |
| expr_201 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x5a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5a818c | 101 |
| expr_203 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x5a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5a818c | 102 |
| expr_205 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x5a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5a818c | 103 |
| expr_207 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x5a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5a818c | 104 |
| expr_209 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x5a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5a818c | 105 |
| expr_211 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x5a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5a818c | 106 |
| expr_213 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x5a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5a818c | 107 |
| expr_215 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x5a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5a818c | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5a818c | 109 |
| expr_219 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5a818c | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5a8190 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_224 | StmtNode | store | 0x5a8194 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5a8194 | 113 |
| expr_227 | ExprNode | (ram, 0x985860, 4) (ram, 0x985860, 4), (const, 0x61, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5a8194 | 114 |
| expr_229 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x61, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5a8194 | 115 |
| expr_231 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x61, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5a8194 | 116 |
| expr_233 | ExprNode | (ram, 0x985854, 4) (ram, 0x985854, 4), (const, 0x61, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5a8194 | 117 |
| expr_235 | ExprNode | (ram, 0xcba4f0, 1) (ram, 0xcba4f0, 1), (const, 0x61, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5a8194 | 118 |
| expr_237 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x61, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5a8194 | 119 |
| expr_239 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x61, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5a8194 | 120 |
| expr_241 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x61, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5a8194 | 121 |
| expr_243 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x61, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5a8194 | 122 |
| expr_245 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x61, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5a8194 | 123 |
| expr_247 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x61, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5a8194 | 124 |
| expr_249 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x61, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5a8194 | 125 |
| expr_251 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x61, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5a8194 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x61, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5a8194 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x61, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5a8194 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_258 | StmtNode | load | 0x5a8198 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5a8198 | 130 |
| expr_261 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4040, 8), (const, 0x12, 8), (const, 0x60... | — | — |
| stmt_262 | StmtNode | assignment | 0x5a8198 | 131 |
| expr_263 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5a8198 | 132 |
| expr_265 | ExprNode | (unique, 0x10000626, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5a8198 | 133 |
| expr_267 | ExprNode | (unique, 0x10000c44, 8) (unique, 0x10000c3c, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5a8198 | 134 |
| expr_269 | ExprNode | (unique, 0x10000c3c, 8) (unique, 0x10000626, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5a8198 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c44, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5a819c | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_274 | StmtNode | store | 0x5a81a0 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5a81a0 | 138 |
| expr_277 | ExprNode | (ram, 0x985860, 4) (ram, 0x985860, 4), (const, 0x6e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5a81a0 | 139 |
| expr_279 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x6e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5a81a0 | 140 |
| expr_281 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x6e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5a81a0 | 141 |
| expr_283 | ExprNode | (ram, 0x985854, 4) (ram, 0x985854, 4), (const, 0x6e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5a81a0 | 142 |
| expr_285 | ExprNode | (ram, 0xcba4f0, 1) (ram, 0xcba4f0, 1), (const, 0x6e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5a81a0 | 143 |
| expr_287 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x6e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5a81a0 | 144 |
| expr_289 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x6e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5a81a0 | 145 |
| expr_291 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x6e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5a81a0 | 146 |
| expr_293 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x6e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5a81a0 | 147 |
| expr_295 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x6e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5a81a0 | 148 |
| expr_297 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x6e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5a81a0 | 149 |
| expr_299 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x6e, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5a81a0 | 150 |
| expr_301 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x6e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5a81a0 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5a81a0 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6e, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5a81a0 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5a81a4 | 154 |
| expr_309 | ExprNode | (ram, 0x985860, 4) (ram, 0x985860, 4), (ram, 0x985860, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5a81a4 | 155 |
| expr_311 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (ram, 0x985844, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5a81a4 | 156 |
| expr_313 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (ram, 0x985848, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5a81a4 | 157 |
| expr_315 | ExprNode | (ram, 0x985854, 4) (ram, 0x985854, 4), (ram, 0x985854, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5a81a4 | 158 |
| expr_317 | ExprNode | (ram, 0xcba4f0, 1) (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x5a81a4 | 159 |
| expr_319 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (ram, 0xcba958, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5a81a4 | 160 |
| expr_321 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (ram, 0xcba95c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5a81a4 | 161 |
| expr_323 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (ram, 0xcba960, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5a81a4 | 162 |
| expr_325 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (ram, 0xcba964, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5a81a4 | 163 |
| expr_327 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (ram, 0xcba974, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5a81a4 | 164 |
| expr_329 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (ram, 0xcd7630, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5a81a4 | 165 |
| expr_331 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (ram, 0xcd7634, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5a81a4 | 166 |
| expr_333 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (ram, 0xcd7638, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5a81a4 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5a81a4 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5a81b0 | 169 |
| expr_339 | ExprNode | (ram, 0xcbb858, 4) (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5a81b4 | 170 |
| expr_341 | ExprNode | (ram, 0xcbaa38, 4) (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x5a81b8 | 171 |
| expr_343 | ExprNode | None (ram, 0x5a81c0, 1) | — | — |
| stmt_344 | StmtNode | load | 0x5a81c0 | 172 |
| expr_345 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5a81c0 | 173 |
| expr_347 | ExprNode | (ram, 0x985860, 4) (ram, 0x985860, 4), (ram, 0x985860, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5a81c0 | 174 |
| expr_349 | ExprNode | (ram, 0xcbb858, 4) (ram, 0xcbb858, 4), (ram, 0xcbb858, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5a81c0 | 175 |
| expr_351 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (ram, 0x985844, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5a81c0 | 176 |
| expr_353 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (ram, 0x985848, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5a81c0 | 177 |
| expr_355 | ExprNode | (ram, 0x985854, 4) (ram, 0x985854, 4), (ram, 0x985854, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5a81c0 | 178 |
| expr_357 | ExprNode | (ram, 0xcba4f0, 1) (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x5a81c0 | 179 |
| expr_359 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (ram, 0xcba958, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5a81c0 | 180 |
| expr_361 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (ram, 0xcba95c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5a81c0 | 181 |
| expr_363 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (ram, 0xcba960, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5a81c0 | 182 |
| expr_365 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (ram, 0xcba964, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5a81c0 | 183 |
| expr_367 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (ram, 0xcba974, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5a81c0 | 184 |
| expr_369 | ExprNode | (ram, 0xcbaa38, 4) (ram, 0xcbaa38, 4), (ram, 0xcbaa38, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5a81c0 | 185 |
| expr_371 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (ram, 0xcd7630, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5a81c0 | 186 |
| expr_373 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (ram, 0xcd7634, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5a81c0 | 187 |
| expr_375 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (ram, 0xcd7638, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5a81c0 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5a81c0 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5a81c0 | 190 |
| expr_381 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5a81c4 | 191 |
| expr_383 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000c4c, 1), (const, 0x7, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x5a81c4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000c4c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x5a81c8 | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_388 | StmtNode | branch | 0x5a81cc | 194 |
| expr_389 | ExprNode | None (ram, 0x5a86b0, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | call | 0x5a81e4 | 195 |
| expr_391 | ExprNode | (unique, 0x10000c4d, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5a81e4 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (unique, 0x10000c4d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5a81ec | 197 |
| expr_395 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (ram, 0x985860, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x5a81ec | 198 |
| expr_397 | ExprNode | None (ram, 0x5a81f8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x5a81f4 | 199 |
| expr_399 | ExprNode | (ram, 0x985860, 4) (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5a81f8 | 200 |
| expr_401 | ExprNode | (ram, 0x985860, 4) (ram, 0x985860, 4), (ram, 0x985860, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5a81fc | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (const, 0x453b8000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5a8200 | 202 |
| expr_405 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (ram, 0x985860, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5a8204 | 203 |
| expr_407 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5a8208 | 204 |
| expr_409 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x453b8000, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x5a820c | 205 |
| expr_411 | ExprNode | None (ram, 0x5a8280, 1), (register, 0x100, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x5a8210 | 206 |
| expr_413 | ExprNode | (register, 0x100, 1) (const, 0x453b8000, 4), (register, 0x5040, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x5a8214 | 207 |
| expr_415 | ExprNode | None (ram, 0x5a821c, 1), (register, 0x100, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x5a8214 | 208 |
| expr_417 | ExprNode | (unique, 0x10000c23, 4) (ram, 0x985860, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5a8218 | 209 |
| expr_419 | ExprNode | (unique, 0x10000c27, 4) (register, 0x5000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5a821c | 210 |
| expr_421 | ExprNode | (ram, 0x985860, 4) (unique, 0x10000c23, 4), (unique, 0x10000c27, 4) | — | — |
| stmt_422 | StmtNode | call | 0x5a8220 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5a8220 | 212 |
| expr_425 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xe7, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5a8220 | 213 |
| expr_427 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xe7, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5a8220 | 214 |
| expr_429 | ExprNode | (ram, 0x985860, 4) (ram, 0x985860, 4), (const, 0xe7, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5a8220 | 215 |
| expr_431 | ExprNode | (ram, 0xcbb858, 4) (ram, 0xcbb858, 4), (const, 0xe7, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5a8220 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xe7, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5a8220 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xe7, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5a8220 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xe7, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5a8220 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xe7, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5a8220 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xe7, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5a8220 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xe7, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5a8220 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xe7, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5a8220 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe7, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5a8220 | 224 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5a8140 | (ram, 0xcba4f0, 1) = copy((const, 0x1, 1)) | (ram, 0xcba4f0, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x5a8144 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x5a8144 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 3 | 0x5a814c | *((unique, 0xc000, 8)) = (const, 0x428c0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4) | exact |
| 4 | 0x5a814c | (ram, 0x985860, 4) = indirect((ram, 0x985860, 4), (const, 0x28, 4)) | (ram, 0x985860, 4) | (ram, 0x985860, 4), (const, 0x28, 4) | inferred |
| 5 | 0x5a814c | (ram, 0xcbb858, 4) = indirect((ram, 0xcbb858, 4), (const, 0x28, 4)) | (ram, 0xcbb858, 4) | (ram, 0xcbb858, 4), (const, 0x28, 4) | inferred |
| 6 | 0x5a814c | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x28, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x28, 4) | inferred |
| 7 | 0x5a814c | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x28, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x28, 4) | inferred |
| 8 | 0x5a814c | (ram, 0x985854, 4) = indirect((ram, 0x985854, 4), (const, 0x28, 4)) | (ram, 0x985854, 4) | (ram, 0x985854, 4), (const, 0x28, 4) | inferred |
| 9 | 0x5a814c | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x28, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x28, 4) | inferred |
| 10 | 0x5a814c | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x28, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x28, 4) | inferred |
| 11 | 0x5a814c | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x28, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x28, 4) | inferred |
| 12 | 0x5a814c | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x28, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x28, 4) | inferred |
| 13 | 0x5a814c | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x28, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x28, 4) | inferred |
| 14 | 0x5a814c | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x28, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x28, 4) | inferred |
| 15 | 0x5a814c | (ram, 0xcbaa38, 4) = indirect((ram, 0xcbaa38, 4), (const, 0x28, 4)) | (ram, 0xcbaa38, 4) | (ram, 0xcbaa38, 4), (const, 0x28, 4) | inferred |
| 16 | 0x5a814c | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x28, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x28, 4) | inferred |
| 17 | 0x5a814c | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x28, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x28, 4) | inferred |
| 18 | 0x5a814c | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x28, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x28, 4) | inferred |
| 19 | 0x5a814c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28, 4) | inferred |
| 20 | 0x5a814c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x28, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x28, 4) | inferred |
| 21 | 0x5a814c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 22 | 0x5a8150 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x5a8150 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 24 | 0x5a8154 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5a8154 | if ((unique, 0x31600, 1)) goto (ram, 0x5a86b4, 1) |  | (ram, 0x5a86b4, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x5a8158 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x5a8158 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 28 | 0x5a815c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 29 | 0x5a815c | if ((unique, 0x31500, 1)) goto (ram, 0x5a81bc, 1) |  | (ram, 0x5a81bc, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x5a8160 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 31 | 0x5a8160 | (ram, 0x985860, 4) = indirect((ram, 0x985860, 4), (const, 0x33, 4)) | (ram, 0x985860, 4) | (ram, 0x985860, 4), (const, 0x33, 4) | inferred |
| 32 | 0x5a8160 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x33, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x33, 4) | inferred |
| 33 | 0x5a8160 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x33, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x33, 4) | inferred |
| 34 | 0x5a8160 | (ram, 0x985854, 4) = indirect((ram, 0x985854, 4), (const, 0x33, 4)) | (ram, 0x985854, 4) | (ram, 0x985854, 4), (const, 0x33, 4) | inferred |
| 35 | 0x5a8160 | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x33, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x33, 4) | inferred |
| 36 | 0x5a8160 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x33, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x33, 4) | inferred |
| 37 | 0x5a8160 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x33, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x33, 4) | inferred |
| 38 | 0x5a8160 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x33, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x33, 4) | inferred |
| 39 | 0x5a8160 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x33, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x33, 4) | inferred |
| 40 | 0x5a8160 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x33, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x33, 4) | inferred |
| 41 | 0x5a8160 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x33, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x33, 4) | inferred |
| 42 | 0x5a8160 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x33, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x33, 4) | inferred |
| 43 | 0x5a8160 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x33, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x33, 4) | inferred |
| 44 | 0x5a8160 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33, 4) | inferred |
| 45 | 0x5a8160 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x33, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x33, 4) | inferred |
| 46 | 0x5a8160 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 47 | 0x5a8164 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 48 | 0x5a8164 | (ram, 0x985860, 4) = indirect((ram, 0x985860, 4), (const, 0x36, 4)) | (ram, 0x985860, 4) | (ram, 0x985860, 4), (const, 0x36, 4) | inferred |
| 49 | 0x5a8164 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x36, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x36, 4) | inferred |
| 50 | 0x5a8164 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x36, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x36, 4) | inferred |
| 51 | 0x5a8164 | (ram, 0x985854, 4) = indirect((ram, 0x985854, 4), (const, 0x36, 4)) | (ram, 0x985854, 4) | (ram, 0x985854, 4), (const, 0x36, 4) | inferred |
| 52 | 0x5a8164 | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x36, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x36, 4) | inferred |
| 53 | 0x5a8164 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x36, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x36, 4) | inferred |
| 54 | 0x5a8164 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x36, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x36, 4) | inferred |
| 55 | 0x5a8164 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x36, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x36, 4) | inferred |
| 56 | 0x5a8164 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x36, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x36, 4) | inferred |
| 57 | 0x5a8164 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x36, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x36, 4) | inferred |
| 58 | 0x5a8164 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x36, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x36, 4) | inferred |
| 59 | 0x5a8164 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x36, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x36, 4) | inferred |
| 60 | 0x5a8164 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x36, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x36, 4) | inferred |
| 61 | 0x5a8164 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36, 4) | inferred |
| 62 | 0x5a8164 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x36, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x36, 4) | inferred |
| 63 | 0x5a8164 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 64 | 0x5a8168 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 65 | 0x5a8168 | (ram, 0x985860, 4) = indirect((ram, 0x985860, 4), (const, 0x38, 4)) | (ram, 0x985860, 4) | (ram, 0x985860, 4), (const, 0x38, 4) | inferred |
| 66 | 0x5a8168 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x38, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x38, 4) | inferred |
| 67 | 0x5a8168 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x38, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x38, 4) | inferred |
| 68 | 0x5a8168 | (ram, 0x985854, 4) = indirect((ram, 0x985854, 4), (const, 0x38, 4)) | (ram, 0x985854, 4) | (ram, 0x985854, 4), (const, 0x38, 4) | inferred |
| 69 | 0x5a8168 | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x38, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x38, 4) | inferred |
| 70 | 0x5a8168 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x38, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x38, 4) | inferred |
| 71 | 0x5a8168 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x38, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x38, 4) | inferred |
| 72 | 0x5a8168 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x38, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x38, 4) | inferred |
| 73 | 0x5a8168 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x38, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x38, 4) | inferred |
| 74 | 0x5a8168 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x38, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x38, 4) | inferred |
| 75 | 0x5a8168 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x38, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x38, 4) | inferred |
| 76 | 0x5a8168 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x38, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x38, 4) | inferred |
| 77 | 0x5a8168 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x38, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x38, 4) | inferred |
| 78 | 0x5a8168 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38, 4) | inferred |
| 79 | 0x5a8168 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x38, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x38, 4) | inferred |
| 80 | 0x5a8168 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 81 | 0x5a8170 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 82 | 0x5a8170 | (register, 0x4048, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 83 | 0x5a8174 | (unique, 0x24300, 1) = int_and((unique, 0x10000c2b, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000c2b, 1), (const, 0x7, 1) | inferred |
| 84 | 0x5a8174 | (unique, 0x10000c2b, 1) = cast((unique, 0x49f00, 1)) | (unique, 0x10000c2b, 1) | (unique, 0x49f00, 1) | inferred |
| 85 | 0x5a8178 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 86 | 0x5a817c | if ((register, 0x108, 1)) goto (ram, 0x5a81a4, 1) |  | (ram, 0x5a81a4, 1), (register, 0x108, 1) | inferred |
| 87 | 0x5a8184 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x5a8184 | (unique, 0x100001ad, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)) | (unique, 0x100001ad, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8) | inferred |
| 89 | 0x5a8184 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5a8184 | (unique, 0x10000616, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5a8184 | (unique, 0x10000c34, 8) = (unique, 0x10000c2c, 8) + (const, 0x4, 8) | (unique, 0x10000c34, 8) | (unique, 0x10000c2c, 8), (const, 0x4, 8) | exact |
| 92 | 0x5a8184 | (unique, 0x10000c2c, 8) = cast((unique, 0x10000616, 8)) | (unique, 0x10000c2c, 8) | (unique, 0x10000616, 8) | inferred |
| 93 | 0x5a8184 | (unique, 0xc000, 8) = cast((unique, 0x10000c34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c34, 8) | inferred |
| 94 | 0x5a818c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 95 | 0x5a818c | (ram, 0x985860, 4) = indirect((ram, 0x985860, 4), (const, 0x5a, 4)) | (ram, 0x985860, 4) | (ram, 0x985860, 4), (const, 0x5a, 4) | inferred |
| 96 | 0x5a818c | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x5a, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x5a, 4) | inferred |
| 97 | 0x5a818c | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x5a, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x5a, 4) | inferred |
| 98 | 0x5a818c | (ram, 0x985854, 4) = indirect((ram, 0x985854, 4), (const, 0x5a, 4)) | (ram, 0x985854, 4) | (ram, 0x985854, 4), (const, 0x5a, 4) | inferred |
| 99 | 0x5a818c | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x5a, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x5a, 4) | inferred |
| 100 | 0x5a818c | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x5a, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x5a, 4) | inferred |
| 101 | 0x5a818c | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x5a, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x5a, 4) | inferred |
| 102 | 0x5a818c | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x5a, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x5a, 4) | inferred |
| 103 | 0x5a818c | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x5a, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x5a, 4) | inferred |
| 104 | 0x5a818c | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x5a, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x5a, 4) | inferred |
| 105 | 0x5a818c | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x5a, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x5a, 4) | inferred |
| 106 | 0x5a818c | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x5a, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x5a, 4) | inferred |
| 107 | 0x5a818c | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x5a, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x5a, 4) | inferred |
| 108 | 0x5a818c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a, 4) | inferred |
| 109 | 0x5a818c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5a, 4) | inferred |
| 110 | 0x5a818c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 111 | 0x5a8190 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 112 | 0x5a8194 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 113 | 0x5a8194 | (ram, 0x985860, 4) = indirect((ram, 0x985860, 4), (const, 0x61, 4)) | (ram, 0x985860, 4) | (ram, 0x985860, 4), (const, 0x61, 4) | inferred |
| 114 | 0x5a8194 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x61, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x61, 4) | inferred |
| 115 | 0x5a8194 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x61, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x61, 4) | inferred |
| 116 | 0x5a8194 | (ram, 0x985854, 4) = indirect((ram, 0x985854, 4), (const, 0x61, 4)) | (ram, 0x985854, 4) | (ram, 0x985854, 4), (const, 0x61, 4) | inferred |
| 117 | 0x5a8194 | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x61, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x61, 4) | inferred |
| 118 | 0x5a8194 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x61, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x61, 4) | inferred |
| 119 | 0x5a8194 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x61, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x61, 4) | inferred |
| 120 | 0x5a8194 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x61, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x61, 4) | inferred |
| 121 | 0x5a8194 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x61, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x61, 4) | inferred |
| 122 | 0x5a8194 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x61, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x61, 4) | inferred |
| 123 | 0x5a8194 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x61, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x61, 4) | inferred |
| 124 | 0x5a8194 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x61, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x61, 4) | inferred |
| 125 | 0x5a8194 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x61, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x61, 4) | inferred |
| 126 | 0x5a8194 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x61, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x61, 4) | inferred |
| 127 | 0x5a8194 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x61, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x61, 4) | inferred |
| 128 | 0x5a8194 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 129 | 0x5a8198 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x5a8198 | (unique, 0x100001d5, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)) | (unique, 0x100001d5, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8) | inferred |
| 131 | 0x5a8198 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 132 | 0x5a8198 | (unique, 0x10000626, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x10000626, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 133 | 0x5a8198 | (unique, 0x10000c44, 8) = (unique, 0x10000c3c, 8) + (const, 0x4, 8) | (unique, 0x10000c44, 8) | (unique, 0x10000c3c, 8), (const, 0x4, 8) | exact |
| 134 | 0x5a8198 | (unique, 0x10000c3c, 8) = cast((unique, 0x10000626, 8)) | (unique, 0x10000c3c, 8) | (unique, 0x10000626, 8) | inferred |
| 135 | 0x5a8198 | (unique, 0xc000, 8) = cast((unique, 0x10000c44, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c44, 8) | inferred |
| 136 | 0x5a819c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 137 | 0x5a81a0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 138 | 0x5a81a0 | (ram, 0x985860, 4) = indirect((ram, 0x985860, 4), (const, 0x6e, 4)) | (ram, 0x985860, 4) | (ram, 0x985860, 4), (const, 0x6e, 4) | inferred |
| 139 | 0x5a81a0 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x6e, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x6e, 4) | inferred |
| 140 | 0x5a81a0 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x6e, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x6e, 4) | inferred |
| 141 | 0x5a81a0 | (ram, 0x985854, 4) = indirect((ram, 0x985854, 4), (const, 0x6e, 4)) | (ram, 0x985854, 4) | (ram, 0x985854, 4), (const, 0x6e, 4) | inferred |
| 142 | 0x5a81a0 | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x6e, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x6e, 4) | inferred |
| 143 | 0x5a81a0 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x6e, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x6e, 4) | inferred |
| 144 | 0x5a81a0 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x6e, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x6e, 4) | inferred |
| 145 | 0x5a81a0 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x6e, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x6e, 4) | inferred |
| 146 | 0x5a81a0 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x6e, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x6e, 4) | inferred |
| 147 | 0x5a81a0 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x6e, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x6e, 4) | inferred |
| 148 | 0x5a81a0 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x6e, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x6e, 4) | inferred |
| 149 | 0x5a81a0 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x6e, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x6e, 4) | inferred |
| 150 | 0x5a81a0 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x6e, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x6e, 4) | inferred |
| 151 | 0x5a81a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e, 4) | inferred |
| 152 | 0x5a81a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6e, 4) | inferred |
| 153 | 0x5a81a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 154 | 0x5a81a4 | (ram, 0x985860, 4) = phi((ram, 0x985860, 4), (ram, 0x985860, 4)) | (ram, 0x985860, 4) | (ram, 0x985860, 4), (ram, 0x985860, 4) | inferred |
| 155 | 0x5a81a4 | (ram, 0x985844, 4) = phi((ram, 0x985844, 4), (ram, 0x985844, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (ram, 0x985844, 4) | inferred |
| 156 | 0x5a81a4 | (ram, 0x985848, 4) = phi((ram, 0x985848, 4), (ram, 0x985848, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (ram, 0x985848, 4) | inferred |
| 157 | 0x5a81a4 | (ram, 0x985854, 4) = phi((ram, 0x985854, 4), (ram, 0x985854, 4)) | (ram, 0x985854, 4) | (ram, 0x985854, 4), (ram, 0x985854, 4) | inferred |
| 158 | 0x5a81a4 | (ram, 0xcba4f0, 1) = phi((ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1) | inferred |
| 159 | 0x5a81a4 | (ram, 0xcba958, 4) = phi((ram, 0xcba958, 4), (ram, 0xcba958, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (ram, 0xcba958, 4) | inferred |
| 160 | 0x5a81a4 | (ram, 0xcba95c, 4) = phi((ram, 0xcba95c, 4), (ram, 0xcba95c, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (ram, 0xcba95c, 4) | inferred |
| 161 | 0x5a81a4 | (ram, 0xcba960, 4) = phi((ram, 0xcba960, 4), (ram, 0xcba960, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (ram, 0xcba960, 4) | inferred |
| 162 | 0x5a81a4 | (ram, 0xcba964, 4) = phi((ram, 0xcba964, 4), (ram, 0xcba964, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (ram, 0xcba964, 4) | inferred |
| 163 | 0x5a81a4 | (ram, 0xcba974, 4) = phi((ram, 0xcba974, 4), (ram, 0xcba974, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (ram, 0xcba974, 4) | inferred |
| 164 | 0x5a81a4 | (ram, 0xcd7630, 4) = phi((ram, 0xcd7630, 4), (ram, 0xcd7630, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (ram, 0xcd7630, 4) | inferred |
| 165 | 0x5a81a4 | (ram, 0xcd7634, 4) = phi((ram, 0xcd7634, 4), (ram, 0xcd7634, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (ram, 0xcd7634, 4) | inferred |
| 166 | 0x5a81a4 | (ram, 0xcd7638, 4) = phi((ram, 0xcd7638, 4), (ram, 0xcd7638, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (ram, 0xcd7638, 4) | inferred |
| 167 | 0x5a81a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 168 | 0x5a81a4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 169 | 0x5a81b0 | (ram, 0xcbb858, 4) = copy((const, 0x0, 4)) | (ram, 0xcbb858, 4) | (const, 0x0, 4) | inferred |
| 170 | 0x5a81b4 | (ram, 0xcbaa38, 4) = copy((const, 0x0, 4)) | (ram, 0xcbaa38, 4) | (const, 0x0, 4) | inferred |
| 171 | 0x5a81b8 | branch((ram, 0x5a81c0, 1)) |  | (ram, 0x5a81c0, 1) | inferred |
| 172 | 0x5a81c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 173 | 0x5a81c0 | (ram, 0x985860, 4) = phi((ram, 0x985860, 4), (ram, 0x985860, 4)) | (ram, 0x985860, 4) | (ram, 0x985860, 4), (ram, 0x985860, 4) | inferred |
| 174 | 0x5a81c0 | (ram, 0xcbb858, 4) = phi((ram, 0xcbb858, 4), (ram, 0xcbb858, 4)) | (ram, 0xcbb858, 4) | (ram, 0xcbb858, 4), (ram, 0xcbb858, 4) | inferred |
| 175 | 0x5a81c0 | (ram, 0x985844, 4) = phi((ram, 0x985844, 4), (ram, 0x985844, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (ram, 0x985844, 4) | inferred |
| 176 | 0x5a81c0 | (ram, 0x985848, 4) = phi((ram, 0x985848, 4), (ram, 0x985848, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (ram, 0x985848, 4) | inferred |
| 177 | 0x5a81c0 | (ram, 0x985854, 4) = phi((ram, 0x985854, 4), (ram, 0x985854, 4)) | (ram, 0x985854, 4) | (ram, 0x985854, 4), (ram, 0x985854, 4) | inferred |
| 178 | 0x5a81c0 | (ram, 0xcba4f0, 1) = phi((ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1) | inferred |
| 179 | 0x5a81c0 | (ram, 0xcba958, 4) = phi((ram, 0xcba958, 4), (ram, 0xcba958, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (ram, 0xcba958, 4) | inferred |
| 180 | 0x5a81c0 | (ram, 0xcba95c, 4) = phi((ram, 0xcba95c, 4), (ram, 0xcba95c, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (ram, 0xcba95c, 4) | inferred |
| 181 | 0x5a81c0 | (ram, 0xcba960, 4) = phi((ram, 0xcba960, 4), (ram, 0xcba960, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (ram, 0xcba960, 4) | inferred |
| 182 | 0x5a81c0 | (ram, 0xcba964, 4) = phi((ram, 0xcba964, 4), (ram, 0xcba964, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (ram, 0xcba964, 4) | inferred |
| 183 | 0x5a81c0 | (ram, 0xcba974, 4) = phi((ram, 0xcba974, 4), (ram, 0xcba974, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (ram, 0xcba974, 4) | inferred |
| 184 | 0x5a81c0 | (ram, 0xcbaa38, 4) = phi((ram, 0xcbaa38, 4), (ram, 0xcbaa38, 4)) | (ram, 0xcbaa38, 4) | (ram, 0xcbaa38, 4), (ram, 0xcbaa38, 4) | inferred |
| 185 | 0x5a81c0 | (ram, 0xcd7630, 4) = phi((ram, 0xcd7630, 4), (ram, 0xcd7630, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (ram, 0xcd7630, 4) | inferred |
| 186 | 0x5a81c0 | (ram, 0xcd7634, 4) = phi((ram, 0xcd7634, 4), (ram, 0xcd7634, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (ram, 0xcd7634, 4) | inferred |
| 187 | 0x5a81c0 | (ram, 0xcd7638, 4) = phi((ram, 0xcd7638, 4), (ram, 0xcd7638, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (ram, 0xcd7638, 4) | inferred |
| 188 | 0x5a81c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 189 | 0x5a81c0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 190 | 0x5a81c0 | (register, 0x4048, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 191 | 0x5a81c4 | (unique, 0x24300, 1) = int_and((unique, 0x10000c4c, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000c4c, 1), (const, 0x7, 1) | inferred |
| 192 | 0x5a81c4 | (unique, 0x10000c4c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000c4c, 1) | (unique, 0x4a100, 1) | inferred |
| 193 | 0x5a81c8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 194 | 0x5a81cc | if ((register, 0x108, 1)) goto (ram, 0x5a86b0, 1) |  | (ram, 0x5a86b0, 1), (register, 0x108, 1) | inferred |
| 195 | 0x5a81e4 | (unique, 0x10000c4d, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x10000c4d, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 196 | 0x5a81e4 | (register, 0x5000, 4) = cast((unique, 0x10000c4d, 4)) | (register, 0x5000, 4) | (unique, 0x10000c4d, 4) | inferred |
| 197 | 0x5a81ec | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (ram, 0x985860, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (ram, 0x985860, 4) | inferred |
| 198 | 0x5a81ec | if ((unique, 0x2b00, 1)) goto (ram, 0x5a81f8, 1) |  | (ram, 0x5a81f8, 1), (unique, 0x2b00, 1) | inferred |
| 199 | 0x5a81f4 | (ram, 0x985860, 4) = copy((const, 0x0, 4)) | (ram, 0x985860, 4) | (const, 0x0, 4) | inferred |
| 200 | 0x5a81f8 | (ram, 0x985860, 4) = phi((ram, 0x985860, 4), (ram, 0x985860, 4)) | (ram, 0x985860, 4) | (ram, 0x985860, 4), (ram, 0x985860, 4) | inferred |
| 201 | 0x5a81fc | (register, 0x5020, 4) = copy((const, 0x453b8000, 4)) | (register, 0x5020, 4) | (const, 0x453b8000, 4) | inferred |
| 202 | 0x5a8200 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (ram, 0x985860, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (ram, 0x985860, 4) | inferred |
| 203 | 0x5a8204 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 204 | 0x5a8208 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x453b8000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x453b8000, 4) | inferred |
| 205 | 0x5a820c | if ((register, 0x100, 1)) goto (ram, 0x5a8280, 1) |  | (ram, 0x5a8280, 1), (register, 0x100, 1) | inferred |
| 206 | 0x5a8210 | (register, 0x100, 1) = float_lessequal((const, 0x453b8000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x453b8000, 4), (register, 0x5040, 4) | inferred |
| 207 | 0x5a8214 | if ((register, 0x100, 1)) goto (ram, 0x5a821c, 1) |  | (ram, 0x5a821c, 1), (register, 0x100, 1) | inferred |
| 208 | 0x5a8214 | (unique, 0x10000c23, 4) = copy((ram, 0x985860, 4)) | (unique, 0x10000c23, 4) | (ram, 0x985860, 4) | inferred |
| 209 | 0x5a8218 | (unique, 0x10000c27, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000c27, 4) | (register, 0x5000, 4) | inferred |
| 210 | 0x5a821c | (ram, 0x985860, 4) = phi((unique, 0x10000c23, 4), (unique, 0x10000c27, 4)) | (ram, 0x985860, 4) | (unique, 0x10000c23, 4), (unique, 0x10000c27, 4) | inferred |
| 211 | 0x5a8220 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 212 | 0x5a8220 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0xe7, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xe7, 4) | inferred |
| 213 | 0x5a8220 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0xe7, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xe7, 4) | inferred |
| 214 | 0x5a8220 | (ram, 0x985860, 4) = indirect((ram, 0x985860, 4), (const, 0xe7, 4)) | (ram, 0x985860, 4) | (ram, 0x985860, 4), (const, 0xe7, 4) | inferred |
| 215 | 0x5a8220 | (ram, 0xcbb858, 4) = indirect((ram, 0xcbb858, 4), (const, 0xe7, 4)) | (ram, 0xcbb858, 4) | (ram, 0xcbb858, 4), (const, 0xe7, 4) | inferred |
| 216 | 0x5a8220 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xe7, 4) | inferred |
| 217 | 0x5a8220 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xe7, 4) | inferred |
| 218 | 0x5a8220 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xe7, 4) | inferred |
| 219 | 0x5a8220 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xe7, 4) | inferred |
| 220 | 0x5a8220 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xe7, 4) | inferred |
| 221 | 0x5a8220 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xe7, 4) | inferred |
| 222 | 0x5a8220 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xe7, 4) | inferred |
| 223 | 0x5a8220 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe7, 4) | inferred |
| 224 | 0x5a8220 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xe7, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xe7, 4) | inferred |
| 225 | 0x5a8220 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xe7, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xe7, 4) | inferred |
| 226 | 0x5a8220 | (ram, 0x985854, 4) = indirect((ram, 0x985854, 4), (const, 0xe7, 4)) | (ram, 0x985854, 4) | (ram, 0x985854, 4), (const, 0xe7, 4) | inferred |
| 227 | 0x5a8220 | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0xe7, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0xe7, 4) | inferred |
| 228 | 0x5a8220 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xe7, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xe7, 4) | inferred |
| 229 | 0x5a8220 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xe7, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xe7, 4) | inferred |
| 230 | 0x5a8220 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xe7, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xe7, 4) | inferred |
| 231 | 0x5a8220 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xe7, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xe7, 4) | inferred |
| 232 | 0x5a8220 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xe7, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xe7, 4) | inferred |
| 233 | 0x5a8220 | (ram, 0xcbaa38, 4) = indirect((ram, 0xcbaa38, 4), (const, 0xe7, 4)) | (ram, 0xcbaa38, 4) | (ram, 0xcbaa38, 4), (const, 0xe7, 4) | inferred |
| 234 | 0x5a8220 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xe7, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xe7, 4) | inferred |
| 235 | 0x5a8220 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xe7, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xe7, 4) | inferred |
| 236 | 0x5a8220 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xe7, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xe7, 4) | inferred |
| 237 | 0x5a8220 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe7, 4) | inferred |
| 238 | 0x5a8220 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe7, 4) | inferred |
| 239 | 0x5a8224 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 240 | 0x5a8224 | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x5a8224 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000205, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000205, 8), (const, 0xa, 8) | inferred |
| 242 | 0x5a8228 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 243 | 0x5a8228 | if ((unique, 0x31300, 1)) goto (ram, 0x5a82cc, 1) |  | (ram, 0x5a82cc, 1), (unique, 0x31300, 1) | inferred |
| 244 | 0x5a8230 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 245 | 0x5a8230 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0xf0, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0xf0, 4) | inferred |
| 246 | 0x5a8230 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xf0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xf0, 4) | inferred |
| 247 | 0x5a8230 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0xf0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xf0, 4) | inferred |
| 248 | 0x5a8230 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0xf0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xf0, 4) | inferred |
| 249 | 0x5a8230 | (ram, 0x985860, 4) = indirect((ram, 0x985860, 4), (const, 0xf0, 4)) | (ram, 0x985860, 4) | (ram, 0x985860, 4), (const, 0xf0, 4) | inferred |
| 250 | 0x5a8230 | (ram, 0xcbb858, 4) = indirect((ram, 0xcbb858, 4), (const, 0xf0, 4)) | (ram, 0xcbb858, 4) | (ram, 0xcbb858, 4), (const, 0xf0, 4) | inferred |
| 251 | 0x5a8230 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xf0, 4) | inferred |
| 252 | 0x5a8230 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xf0, 4) | inferred |
| 253 | 0x5a8230 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf0, 4) | inferred |
| 254 | 0x5a8230 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xf0, 4) | inferred |
| 255 | 0x5a8230 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xf0, 4) | inferred |
| 256 | 0x5a8230 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf0, 4) | inferred |
| 257 | 0x5a8230 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xf0, 4) | inferred |
| 258 | 0x5a8230 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf0, 4) | inferred |
| 259 | 0x5a8230 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xf0, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xf0, 4) | inferred |
| 260 | 0x5a8230 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xf0, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xf0, 4) | inferred |
| 261 | 0x5a8230 | (ram, 0x985854, 4) = indirect((ram, 0x985854, 4), (const, 0xf0, 4)) | (ram, 0x985854, 4) | (ram, 0x985854, 4), (const, 0xf0, 4) | inferred |
| 262 | 0x5a8230 | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0xf0, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0xf0, 4) | inferred |
| 263 | 0x5a8230 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xf0, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xf0, 4) | inferred |
| 264 | 0x5a8230 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xf0, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xf0, 4) | inferred |
| 265 | 0x5a8230 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xf0, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xf0, 4) | inferred |
| 266 | 0x5a8230 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xf0, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xf0, 4) | inferred |
| 267 | 0x5a8230 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xf0, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xf0, 4) | inferred |
| 268 | 0x5a8230 | (ram, 0xcbaa38, 4) = indirect((ram, 0xcbaa38, 4), (const, 0xf0, 4)) | (ram, 0xcbaa38, 4) | (ram, 0xcbaa38, 4), (const, 0xf0, 4) | inferred |
| 269 | 0x5a8230 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xf0, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xf0, 4) | inferred |
| 270 | 0x5a8230 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xf0, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xf0, 4) | inferred |
| 271 | 0x5a8230 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xf0, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xf0, 4) | inferred |
| 272 | 0x5a8230 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf0, 4) | inferred |
| 273 | 0x5a8230 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf0, 4) | inferred |
| 274 | 0x5a8234 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 275 | 0x5a8234 | (unique, 0x10000215, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 276 | 0x5a8234 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000215, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000215, 8), (const, 0xe, 8) | inferred |
| 277 | 0x5a8238 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 278 | 0x5a8238 | if ((unique, 0x31300, 1)) goto (ram, 0x5a82cc, 1) |  | (ram, 0x5a82cc, 1), (unique, 0x31300, 1) | inferred |
| 279 | 0x5a8240 | (register, 0x4000, 1) = (ram, 0x5a73e0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x4000, 1) | (ram, 0x5a73e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 280 | 0x5a8240 | (ram, 0x985860, 4) = indirect((ram, 0x985860, 4), (const, 0xf8, 4)) | (ram, 0x985860, 4) | (ram, 0x985860, 4), (const, 0xf8, 4) | inferred |
| 281 | 0x5a8240 | (ram, 0xcbb858, 4) = indirect((ram, 0xcbb858, 4), (const, 0xf8, 4)) | (ram, 0xcbb858, 4) | (ram, 0xcbb858, 4), (const, 0xf8, 4) | inferred |
| 282 | 0x5a8240 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xf8, 4) | inferred |
| 283 | 0x5a8240 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xf8, 4) | inferred |
| 284 | 0x5a8240 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf8, 4) | inferred |
| 285 | 0x5a8240 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xf8, 4) | inferred |
| 286 | 0x5a8240 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xf8, 4) | inferred |
| 287 | 0x5a8240 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf8, 4) | inferred |
| 288 | 0x5a8240 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xf8, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xf8, 4) | inferred |
| 289 | 0x5a8240 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf8, 4) | inferred |
| 290 | 0x5a8240 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xf8, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xf8, 4) | inferred |
| 291 | 0x5a8240 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xf8, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xf8, 4) | inferred |
| 292 | 0x5a8240 | (ram, 0x985854, 4) = indirect((ram, 0x985854, 4), (const, 0xf8, 4)) | (ram, 0x985854, 4) | (ram, 0x985854, 4), (const, 0xf8, 4) | inferred |
| 293 | 0x5a8240 | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0xf8, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0xf8, 4) | inferred |
| 294 | 0x5a8240 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xf8, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xf8, 4) | inferred |
| 295 | 0x5a8240 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xf8, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xf8, 4) | inferred |
| 296 | 0x5a8240 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xf8, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xf8, 4) | inferred |
| 297 | 0x5a8240 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xf8, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xf8, 4) | inferred |
| 298 | 0x5a8240 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xf8, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xf8, 4) | inferred |
| 299 | 0x5a8240 | (ram, 0xcbaa38, 4) = indirect((ram, 0xcbaa38, 4), (const, 0xf8, 4)) | (ram, 0xcbaa38, 4) | (ram, 0xcbaa38, 4), (const, 0xf8, 4) | inferred |
| 300 | 0x5a8240 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xf8, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xf8, 4) | inferred |
| 301 | 0x5a8240 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xf8, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xf8, 4) | inferred |
| 302 | 0x5a8240 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xf8, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xf8, 4) | inferred |
| 303 | 0x5a8240 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf8, 4) | inferred |
| 304 | 0x5a8240 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf8, 4) | inferred |
| 305 | 0x5a8244 | if ((register, 0x4000, 1)) goto (ram, 0x5a82ac, 1) |  | (ram, 0x5a82ac, 1), (register, 0x4000, 1) | inferred |
| 306 | 0x5a8248 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 307 | 0x5a824c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x10000c59, 8) | exact |
| 308 | 0x5a824c | (unique, 0x10000225, 8) = ptradd((register, 0x4040, 8), (const, 0x15, 8), (const, 0x60, 8)) | (unique, 0x10000225, 8) | (register, 0x4040, 8), (const, 0x15, 8), (const, 0x60, 8) | inferred |
| 309 | 0x5a824c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000225, 8), (const, 0x20, 8) | inferred |
| 310 | 0x5a824c | (unique, 0x10000c59, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000c59, 8) | (unique, 0xbc00, 8) | inferred |
| 311 | 0x5a8250 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000c61, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000c61, 1) | inferred |
| 312 | 0x5a8250 | if ((unique, 0x30c00, 1)) goto (ram, 0x5a86cc, 1) |  | (ram, 0x5a86cc, 1), (unique, 0x30c00, 1) | inferred |
| 313 | 0x5a8250 | (unique, 0x10000c61, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000c61, 1) | (unique, 0x4ab00, 1) | inferred |
| 314 | 0x5a8264 | (unique, 0x74700, 1) = int_or((unique, 0x4ab00, 1), (const, 0x80, 1)) | (unique, 0x74700, 1) | (unique, 0x4ab00, 1), (const, 0x80, 1) | inferred |
| 315 | 0x5a8270 | (register, 0x5000, 4) = float_sub((ram, 0xcbaa38, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (ram, 0xcbaa38, 4), (ram, 0xcdc580, 4) | inferred |
| 316 | 0x5a8278 | *((unique, 0x10000c62, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c62, 8), (unique, 0x74700, 1) | exact |
| 317 | 0x5a8278 | (ram, 0x985860, 4) = indirect((ram, 0x985860, 4), (const, 0x125, 4)) | (ram, 0x985860, 4) | (ram, 0x985860, 4), (const, 0x125, 4) | inferred |
| 318 | 0x5a8278 | (ram, 0xcbb858, 4) = indirect((ram, 0xcbb858, 4), (const, 0x125, 4)) | (ram, 0xcbb858, 4) | (ram, 0xcbb858, 4), (const, 0x125, 4) | inferred |
| 319 | 0x5a8278 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x125, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x125, 4) | inferred |
| 320 | 0x5a8278 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x125, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x125, 4) | inferred |
| 321 | 0x5a8278 | (ram, 0x985854, 4) = indirect((ram, 0x985854, 4), (const, 0x125, 4)) | (ram, 0x985854, 4) | (ram, 0x985854, 4), (const, 0x125, 4) | inferred |
| 322 | 0x5a8278 | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x125, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x125, 4) | inferred |
| 323 | 0x5a8278 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x125, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x125, 4) | inferred |
| 324 | 0x5a8278 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x125, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x125, 4) | inferred |
| 325 | 0x5a8278 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x125, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x125, 4) | inferred |
| 326 | 0x5a8278 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x125, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x125, 4) | inferred |
| 327 | 0x5a8278 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x125, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x125, 4) | inferred |
| 328 | 0x5a8278 | (ram, 0xcbaa38, 4) = indirect((register, 0x5000, 4), (const, 0x125, 4)) | (ram, 0xcbaa38, 4) | (register, 0x5000, 4), (const, 0x125, 4) | inferred |
| 329 | 0x5a8278 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x125, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x125, 4) | inferred |
| 330 | 0x5a8278 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x125, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x125, 4) | inferred |
| 331 | 0x5a8278 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x125, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x125, 4) | inferred |
| 332 | 0x5a8278 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x125, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x125, 4) | inferred |
| 333 | 0x5a8278 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x125, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x125, 4) | inferred |
| 334 | 0x5a8278 | (unique, 0x10000235, 8) = ptradd((register, 0x4040, 8), (const, 0x15, 8), (const, 0x60, 8)) | (unique, 0x10000235, 8) | (register, 0x4040, 8), (const, 0x15, 8), (const, 0x60, 8) | inferred |
| 335 | 0x5a8278 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000235, 8), (const, 0x20, 8) | inferred |
| 336 | 0x5a8278 | (unique, 0x10000c62, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000c62, 8) | (unique, 0xbc00, 8) | inferred |
| 337 | 0x5a8280 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 338 | 0x5a8280 | (unique, 0x10000245, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x10000245, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 339 | 0x5a8280 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 340 | 0x5a8280 | (unique, 0x10000646, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x8, 8)) | (unique, 0x10000646, 8) | (unique, 0x1000024d, 8), (const, 0x8, 8) | inferred |
| 341 | 0x5a8280 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000646, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000646, 8), (const, 0xc, 8) | inferred |
| 342 | 0x5a8284 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 343 | 0x5a8288 | if ((register, 0x108, 1)) goto (ram, 0x5a82cc, 1) |  | (ram, 0x5a82cc, 1), (register, 0x108, 1) | inferred |
| 344 | 0x5a828c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x10000c51, 8) | exact |
| 345 | 0x5a828c | (unique, 0x1000025d, 8) = ptradd((register, 0x4040, 8), (const, 0x15, 8), (const, 0x60, 8)) | (unique, 0x1000025d, 8) | (register, 0x4040, 8), (const, 0x15, 8), (const, 0x60, 8) | inferred |
| 346 | 0x5a828c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000025d, 8), (const, 0x20, 8) | inferred |
| 347 | 0x5a828c | (unique, 0x10000c51, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000c51, 8) | (unique, 0xbc00, 8) | inferred |
| 348 | 0x5a8290 | (unique, 0x30c00, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 349 | 0x5a8290 | if ((unique, 0x30c00, 1)) goto (ram, 0x5a8210, 1) |  | (ram, 0x5a8210, 1), (unique, 0x30c00, 1) | inferred |
| 350 | 0x5a82a4 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (ram, 0xcbaa38, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0xcbaa38, 4) | inferred |
| 351 | 0x5a82a4 | if ((unique, 0x2b00, 1)) goto (ram, 0x5a82cc, 1) |  | (ram, 0x5a82cc, 1), (unique, 0x2b00, 1) | inferred |
| 352 | 0x5a82ac | (ram, 0x985860, 4) = copy((const, 0x0, 4)) | (ram, 0x985860, 4) | (const, 0x0, 4) | inferred |
| 353 | 0x5a82b8 | (ram, 0xcbaa38, 4) = copy((const, 0x0, 4)) | (ram, 0xcbaa38, 4) | (const, 0x0, 4) | inferred |
| 354 | 0x5a82bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 355 | 0x5a82c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000c6a, 8) | exact |
| 356 | 0x5a82c0 | (unique, 0x1000026d, 8) = ptradd((register, 0x4040, 8), (const, 0x15, 8), (const, 0x60, 8)) | (unique, 0x1000026d, 8) | (register, 0x4040, 8), (const, 0x15, 8), (const, 0x60, 8) | inferred |
| 357 | 0x5a82c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000026d, 8), (const, 0x20, 8) | inferred |
| 358 | 0x5a82c0 | (unique, 0x10000c6a, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000c6a, 8) | (unique, 0xbc00, 8) | inferred |
| 359 | 0x5a82c4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7f, 1) | inferred |
| 360 | 0x5a82c8 | *((unique, 0x10000c72, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c72, 8), (unique, 0x24300, 1) | exact |
| 361 | 0x5a82c8 | (ram, 0x985860, 4) = indirect((ram, 0x985860, 4), (const, 0x160, 4)) | (ram, 0x985860, 4) | (ram, 0x985860, 4), (const, 0x160, 4) | inferred |
| 362 | 0x5a82c8 | (ram, 0xcbb858, 4) = indirect((ram, 0xcbb858, 4), (const, 0x160, 4)) | (ram, 0xcbb858, 4) | (ram, 0xcbb858, 4), (const, 0x160, 4) | inferred |
| 363 | 0x5a82c8 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x160, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x160, 4) | inferred |
| 364 | 0x5a82c8 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x160, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x160, 4) | inferred |
| 365 | 0x5a82c8 | (ram, 0x985854, 4) = indirect((ram, 0x985854, 4), (const, 0x160, 4)) | (ram, 0x985854, 4) | (ram, 0x985854, 4), (const, 0x160, 4) | inferred |
| 366 | 0x5a82c8 | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x160, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x160, 4) | inferred |
| 367 | 0x5a82c8 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x160, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x160, 4) | inferred |
| 368 | 0x5a82c8 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x160, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x160, 4) | inferred |
| 369 | 0x5a82c8 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x160, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x160, 4) | inferred |
| 370 | 0x5a82c8 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x160, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x160, 4) | inferred |
| 371 | 0x5a82c8 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x160, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x160, 4) | inferred |
| 372 | 0x5a82c8 | (ram, 0xcbaa38, 4) = indirect((ram, 0xcbaa38, 4), (const, 0x160, 4)) | (ram, 0xcbaa38, 4) | (ram, 0xcbaa38, 4), (const, 0x160, 4) | inferred |
| 373 | 0x5a82c8 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x160, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x160, 4) | inferred |
| 374 | 0x5a82c8 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x160, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x160, 4) | inferred |
| 375 | 0x5a82c8 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x160, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x160, 4) | inferred |
| 376 | 0x5a82c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x160, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x160, 4) | inferred |
| 377 | 0x5a82c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x160, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x160, 4) | inferred |
| 378 | 0x5a82c8 | (unique, 0x1000027d, 8) = ptradd((register, 0x4040, 8), (const, 0x15, 8), (const, 0x60, 8)) | (unique, 0x1000027d, 8) | (register, 0x4040, 8), (const, 0x15, 8), (const, 0x60, 8) | inferred |
| 379 | 0x5a82c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027d, 8), (const, 0x20, 8) | inferred |
| 380 | 0x5a82c8 | (unique, 0x10000c72, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000c72, 8) | (unique, 0xbc00, 8) | inferred |
| 381 | 0x5a82cc | (unique, 0x10000c7a, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000c7a, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 382 | 0x5a82cc | (ram, 0x985860, 4) = phi((ram, 0x985860, 4), (ram, 0x985860, 4), (ram, 0x985860, 4), (ram, 0x985860, 4), (ram, 0x985860, 4)) | (ram, 0x985860, 4) | (ram, 0x985860, 4), (ram, 0x985860, 4), (ram, 0x985860, 4), (ram, 0... | inferred |
| 383 | 0x5a82cc | (ram, 0xcbb858, 4) = phi((ram, 0xcbb858, 4), (ram, 0xcbb858, 4), (ram, 0xcbb858, 4), (ram, 0xcbb858, 4), (ram, 0xcbb858, 4)) | (ram, 0xcbb858, 4) | (ram, 0xcbb858, 4), (ram, 0xcbb858, 4), (ram, 0xcbb858, 4), (ram, 0... | inferred |
| 384 | 0x5a82cc | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 385 | 0x5a82cc | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 386 | 0x5a82cc | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 387 | 0x5a82cc | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 388 | 0x5a82cc | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 389 | 0x5a82cc | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 390 | 0x5a82cc | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 391 | 0x5a82cc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 392 | 0x5a82cc | (ram, 0x985844, 4) = phi((ram, 0x985844, 4), (ram, 0x985844, 4), (ram, 0x985844, 4), (ram, 0x985844, 4), (ram, 0x985844, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (ram, 0x985844, 4), (ram, 0x985844, 4), (ram, 0... | inferred |
| 393 | 0x5a82cc | (ram, 0x985848, 4) = phi((ram, 0x985848, 4), (ram, 0x985848, 4), (ram, 0x985848, 4), (ram, 0x985848, 4), (ram, 0x985848, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (ram, 0x985848, 4), (ram, 0x985848, 4), (ram, 0... | inferred |
| 394 | 0x5a82cc | (ram, 0x985854, 4) = phi((ram, 0x985854, 4), (ram, 0x985854, 4), (ram, 0x985854, 4), (ram, 0x985854, 4), (ram, 0x985854, 4)) | (ram, 0x985854, 4) | (ram, 0x985854, 4), (ram, 0x985854, 4), (ram, 0x985854, 4), (ram, 0... | inferred |
| 395 | 0x5a82cc | (ram, 0xcba4f0, 1) = phi((ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0... | inferred |
| 396 | 0x5a82cc | (ram, 0xcba958, 4) = phi((ram, 0xcba958, 4), (ram, 0xcba958, 4), (ram, 0xcba958, 4), (ram, 0xcba958, 4), (ram, 0xcba958, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (ram, 0xcba958, 4), (ram, 0xcba958, 4), (ram, 0... | inferred |
| 397 | 0x5a82cc | (ram, 0xcba95c, 4) = phi((ram, 0xcba95c, 4), (ram, 0xcba95c, 4), (ram, 0xcba95c, 4), (ram, 0xcba95c, 4), (ram, 0xcba95c, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (ram, 0xcba95c, 4), (ram, 0xcba95c, 4), (ram, 0... | inferred |
| 398 | 0x5a82cc | (ram, 0xcba960, 4) = phi((ram, 0xcba960, 4), (ram, 0xcba960, 4), (ram, 0xcba960, 4), (ram, 0xcba960, 4), (ram, 0xcba960, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (ram, 0xcba960, 4), (ram, 0xcba960, 4), (ram, 0... | inferred |
| 399 | 0x5a82cc | (ram, 0xcba964, 4) = phi((ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xcba964, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0... | inferred |
| 400 | 0x5a82cc | (ram, 0xcba974, 4) = phi((ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0... | inferred |
| 401 | 0x5a82cc | (ram, 0xcbaa38, 4) = phi((ram, 0xcbaa38, 4), (ram, 0xcbaa38, 4), (ram, 0xcbaa38, 4), (ram, 0xcbaa38, 4), (ram, 0xcbaa38, 4)) | (ram, 0xcbaa38, 4) | (ram, 0xcbaa38, 4), (ram, 0xcbaa38, 4), (ram, 0xcbaa38, 4), (ram, 0... | inferred |
| 402 | 0x5a82cc | (ram, 0xcd7630, 4) = phi((ram, 0xcd7630, 4), (ram, 0xcd7630, 4), (ram, 0xcd7630, 4), (ram, 0xcd7630, 4), (ram, 0xcd7630, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (ram, 0xcd7630, 4), (ram, 0xcd7630, 4), (ram, 0... | inferred |
| 403 | 0x5a82cc | (ram, 0xcd7634, 4) = phi((ram, 0xcd7634, 4), (ram, 0xcd7634, 4), (ram, 0xcd7634, 4), (ram, 0xcd7634, 4), (ram, 0xcd7634, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (ram, 0xcd7634, 4), (ram, 0xcd7634, 4), (ram, 0... | inferred |
| 404 | 0x5a82cc | (ram, 0xcd7638, 4) = phi((ram, 0xcd7638, 4), (ram, 0xcd7638, 4), (ram, 0xcd7638, 4), (ram, 0xcd7638, 4), (ram, 0xcd7638, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (ram, 0xcd7638, 4), (ram, 0xcd7638, 4), (ram, 0... | inferred |
| 405 | 0x5a82cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 406 | 0x5a82cc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 407 | 0x5a82cc | (register, 0x40a8, 8) = cast((unique, 0x10000c7a, 8)) | (register, 0x40a8, 8) | (unique, 0x10000c7a, 8) | inferred |
| 408 | 0x5a82d0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x5a82d0 | (unique, 0x1000028d, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 410 | 0x5a82d0 | (unique, 0x10000656, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 411 | 0x5a82d0 | (unique, 0x100008b1, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x0, 8)) | (unique, 0x100008b1, 8) | (unique, 0x10000656, 8), (const, 0x0, 8) | inferred |
| 412 | 0x5a82d0 | (unique, 0x10000a09, 8) = ptrsub((unique, 0x100008b1, 8), (const, 0x0, 8)) | (unique, 0x10000a09, 8) | (unique, 0x100008b1, 8), (const, 0x0, 8) | inferred |
| 413 | 0x5a82d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a09, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a09, 8), (const, 0x18, 8) | inferred |
| 414 | 0x5a82d4 | (unique, 0x31400, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 415 | 0x5a82d4 | if ((unique, 0x31400, 1)) goto (ram, 0x5a82f4, 1) |  | (ram, 0x5a82f4, 1), (unique, 0x31400, 1) | inferred |
| 416 | 0x5a82dc | (ram, 0x325610, 8)((unique, 0x10000c82, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000c82, 8) | inferred |
| 417 | 0x5a82dc | (ram, 0x985860, 4) = indirect((ram, 0x985860, 4), (const, 0x169, 4)) | (ram, 0x985860, 4) | (ram, 0x985860, 4), (const, 0x169, 4) | inferred |
| 418 | 0x5a82dc | (ram, 0xcbb858, 4) = indirect((ram, 0xcbb858, 4), (const, 0x169, 4)) | (ram, 0xcbb858, 4) | (ram, 0xcbb858, 4), (const, 0x169, 4) | inferred |
| 419 | 0x5a82dc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x169, 4) | inferred |
| 420 | 0x5a82dc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x169, 4) | inferred |
| 421 | 0x5a82dc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x169, 4) | inferred |
| 422 | 0x5a82dc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x169, 4) | inferred |
| 423 | 0x5a82dc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x169, 4) | inferred |
| 424 | 0x5a82dc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x169, 4) | inferred |
| 425 | 0x5a82dc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x169, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x169, 4) | inferred |
| 426 | 0x5a82dc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x169, 4) | inferred |
| 427 | 0x5a82dc | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x169, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x169, 4) | inferred |
| 428 | 0x5a82dc | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x169, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x169, 4) | inferred |
| 429 | 0x5a82dc | (ram, 0x985854, 4) = indirect((ram, 0x985854, 4), (const, 0x169, 4)) | (ram, 0x985854, 4) | (ram, 0x985854, 4), (const, 0x169, 4) | inferred |
| 430 | 0x5a82dc | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x169, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x169, 4) | inferred |
| 431 | 0x5a82dc | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x169, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x169, 4) | inferred |
| 432 | 0x5a82dc | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x169, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x169, 4) | inferred |
| 433 | 0x5a82dc | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x169, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x169, 4) | inferred |
| 434 | 0x5a82dc | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x169, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x169, 4) | inferred |
| 435 | 0x5a82dc | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x169, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x169, 4) | inferred |
| 436 | 0x5a82dc | (ram, 0xcbaa38, 4) = indirect((ram, 0xcbaa38, 4), (const, 0x169, 4)) | (ram, 0xcbaa38, 4) | (ram, 0xcbaa38, 4), (const, 0x169, 4) | inferred |
| 437 | 0x5a82dc | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x169, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x169, 4) | inferred |
| 438 | 0x5a82dc | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x169, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x169, 4) | inferred |
| 439 | 0x5a82dc | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x169, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x169, 4) | inferred |
| 440 | 0x5a82dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x169, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x169, 4) | inferred |
| 441 | 0x5a82dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x169, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x169, 4) | inferred |
| 442 | 0x5a82dc | (unique, 0x10000c82, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000c82, 8) | (register, 0x40a8, 8) | inferred |
| 443 | 0x5a82e0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 444 | 0x5a82e0 | (unique, 0x1000029d, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 445 | 0x5a82e0 | (unique, 0x10000666, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x0, 8)) | (unique, 0x10000666, 8) | (unique, 0x1000029d, 8), (const, 0x0, 8) | inferred |
| 446 | 0x5a82e0 | (unique, 0x100008c1, 8) = ptrsub((unique, 0x10000666, 8), (const, 0x0, 8)) | (unique, 0x100008c1, 8) | (unique, 0x10000666, 8), (const, 0x0, 8) | inferred |
| 447 | 0x5a82e0 | (unique, 0x10000a19, 8) = ptrsub((unique, 0x100008c1, 8), (const, 0x0, 8)) | (unique, 0x10000a19, 8) | (unique, 0x100008c1, 8), (const, 0x0, 8) | inferred |
| 448 | 0x5a82e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a19, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a19, 8), (const, 0x18, 8) | inferred |
| 449 | 0x5a82e4 | (unique, 0x100002ad, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 450 | 0x5a82e4 | (unique, 0x10000676, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 8)) | (unique, 0x10000676, 8) | (unique, 0x100002ad, 8), (const, 0x0, 8) | inferred |
| 451 | 0x5a82e4 | (unique, 0x100008d1, 8) = ptrsub((unique, 0x10000676, 8), (const, 0x0, 8)) | (unique, 0x100008d1, 8) | (unique, 0x10000676, 8), (const, 0x0, 8) | inferred |
| 452 | 0x5a82e4 | (unique, 0x10000a29, 8) = ptrsub((unique, 0x100008d1, 8), (const, 0x0, 8)) | (unique, 0x10000a29, 8) | (unique, 0x100008d1, 8), (const, 0x0, 8) | inferred |
| 453 | 0x5a82e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000a29, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a29, 8), (const, 0x8, 8) | inferred |
| 454 | 0x5a82e8 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 455 | 0x5a82e8 | (ram, 0x985860, 4) = indirect((ram, 0x985860, 4), (const, 0x174, 4)) | (ram, 0x985860, 4) | (ram, 0x985860, 4), (const, 0x174, 4) | inferred |
| 456 | 0x5a82e8 | (ram, 0xcbb858, 4) = indirect((ram, 0xcbb858, 4), (const, 0x174, 4)) | (ram, 0xcbb858, 4) | (ram, 0xcbb858, 4), (const, 0x174, 4) | inferred |
| 457 | 0x5a82e8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x174, 4) | inferred |
| 458 | 0x5a82e8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x174, 4) | inferred |
| 459 | 0x5a82e8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x174, 4) | inferred |
| 460 | 0x5a82e8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x174, 4) | inferred |
| 461 | 0x5a82e8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x174, 4) | inferred |
| 462 | 0x5a82e8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x174, 4) | inferred |
| 463 | 0x5a82e8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x174, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x174, 4) | inferred |
| 464 | 0x5a82e8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x174, 4) | inferred |
| 465 | 0x5a82e8 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x174, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x174, 4) | inferred |
| 466 | 0x5a82e8 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x174, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x174, 4) | inferred |
| 467 | 0x5a82e8 | (ram, 0x985854, 4) = indirect((ram, 0x985854, 4), (const, 0x174, 4)) | (ram, 0x985854, 4) | (ram, 0x985854, 4), (const, 0x174, 4) | inferred |
| 468 | 0x5a82e8 | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x174, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x174, 4) | inferred |
| 469 | 0x5a82e8 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x174, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x174, 4) | inferred |
| 470 | 0x5a82e8 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x174, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x174, 4) | inferred |
| 471 | 0x5a82e8 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x174, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x174, 4) | inferred |
| 472 | 0x5a82e8 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x174, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x174, 4) | inferred |
| 473 | 0x5a82e8 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x174, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x174, 4) | inferred |
| 474 | 0x5a82e8 | (ram, 0xcbaa38, 4) = indirect((ram, 0xcbaa38, 4), (const, 0x174, 4)) | (ram, 0xcbaa38, 4) | (ram, 0xcbaa38, 4), (const, 0x174, 4) | inferred |
| 475 | 0x5a82e8 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x174, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x174, 4) | inferred |
| 476 | 0x5a82e8 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x174, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x174, 4) | inferred |
| 477 | 0x5a82e8 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x174, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x174, 4) | inferred |
| 478 | 0x5a82e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x174, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x174, 4) | inferred |
| 479 | 0x5a82e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x174, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x174, 4) | inferred |
| 480 | 0x5a82ec | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 481 | 0x5a82ec | (unique, 0x100002bd, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 482 | 0x5a82ec | (unique, 0x10000686, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x10000686, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 483 | 0x5a82ec | (unique, 0x100008e1, 8) = ptrsub((unique, 0x10000686, 8), (const, 0x0, 8)) | (unique, 0x100008e1, 8) | (unique, 0x10000686, 8), (const, 0x0, 8) | inferred |
| 484 | 0x5a82ec | (unique, 0x10000a39, 8) = ptrsub((unique, 0x100008e1, 8), (const, 0x0, 8)) | (unique, 0x10000a39, 8) | (unique, 0x100008e1, 8), (const, 0x0, 8) | inferred |
| 485 | 0x5a82ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a39, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a39, 8), (const, 0x18, 8) | inferred |
| 486 | 0x5a82f0 | (unique, 0x10000c8a, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000c8a, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 487 | 0x5a82f0 | (register, 0x40a8, 8) = cast((unique, 0x10000c8a, 8)) | (register, 0x40a8, 8) | (unique, 0x10000c8a, 8) | inferred |
| 488 | 0x5a82f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 489 | 0x5a82f4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 490 | 0x5a82f4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 491 | 0x5a82f4 | (ram, 0x985860, 4) = phi((ram, 0x985860, 4), (ram, 0x985860, 4)) | (ram, 0x985860, 4) | (ram, 0x985860, 4), (ram, 0x985860, 4) | inferred |
| 492 | 0x5a82f4 | (ram, 0xcbb858, 4) = phi((ram, 0xcbb858, 4), (ram, 0xcbb858, 4)) | (ram, 0xcbb858, 4) | (ram, 0xcbb858, 4), (ram, 0xcbb858, 4) | inferred |
| 493 | 0x5a82f4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 494 | 0x5a82f4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 495 | 0x5a82f4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 496 | 0x5a82f4 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 497 | 0x5a82f4 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 498 | 0x5a82f4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 499 | 0x5a82f4 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x5a8118\n0x5a8154"]
    BB1["Block 1\n0x5a86b4\n0x5a86c8"]
    BB2["Block 2\n0x5a8158\n0x5a815c"]
    BB3["Block 3\n0x5a8160\n0x5a817c"]
    BB4["Block 4\n0x5a8180\n0x5a81a0"]
    BB5["Block 5\n0x5a81a4\n0x5a81b8"]
    BB6["Block 6\n0x5a81c0\n0x5a81cc"]
    BB7["Block 7\n0x5a81d0\n0x5a81ec"]
    BB8["Block 8\n0x5a81f0\n0x5a81f4"]
    BB9["Block 9\n0x5a81f8\n0x5a820c"]
    BB10["Block 10\n0x5a8280\n0x5a8288"]
    BB11["Block 11\n0x5a828c\n0x5a8290"]
    BB12["Block 12\n0x5a8294\n0x5a82a4"]
    BB13["Block 13\n0x5a8210\n0x5a8214"]
    BB14["Block 14\n0x5a8218\n0x5a8218"]
    BB15["Block 15\n0x5a821c\n0x5a8228"]
    BB16["Block 16\n0x5a822c\n0x5a8238"]
    BB17["Block 17\n0x5a823c\n0x5a8244"]
    BB18["Block 18\n0x5a8248\n0x5a8250"]
    BB19["Block 19\n0x5a86b4\n0x5a86dc"]
    BB20["Block 20\n0x5a8254\n0x5a86c8"]
    BB21["Block 21\n0x5a82ac\n0x5a82c8"]
    BB22["Block 22\n0x5a82cc\n0x5a82d4"]
    BB23["Block 23\n0x5a82d8\n0x5a82f0"]
    BB24["Block 24\n0x5a82f4\n0x5a82fc"]
    BB25["Block 25\n0x5a8300\n0x5a830c"]
    BB26["Block 26\n0x5a8310\n0x5a8338"]
    BB27["Block 27\n0x5a8338\n0x5a8338"]
    BB28["Block 28\n0x5a8338\n0x5a83a8"]
    BB29["Block 29\n0x5a83a8\n0x5a83a8"]
    BB30["Block 30\n0x5a83a8\n0x5a83d8"]
    BB31["Block 31\n0x5a83ec\n0x5a83f0"]
    BB32["Block 32\n0x5a83f4\n0x5a84c8"]
    BB33["Block 33\n0x5a84d4\n0x5a84e8"]
    BB34["Block 34\n0x5a84e8\n0x5a84e8"]
    BB35["Block 35\n0x5a84e8\n0x5a8500"]
    BB36["Block 36\n0x5a84cc\n0x5a84d0"]
    BB37["Block 37\n0x5a83dc\n0x5a83e0"]
    BB38["Block 38\n0x5a83e4\n0x5a83e8"]
    BB39["Block 39\n0x5a8504\n0x5a8508"]
    BB40["Block 40\n0x5a850c\n0x5a8534"]
    BB41["Block 41\n0x5a8534\n0x5a8534"]
    BB42["Block 42\n0x5a8538\n0x5a8540"]
    BB43["Block 43\n0x5a8540\n0x5a8540"]
    BB44["Block 44\n0x5a8544\n0x5a85e8"]
    BB45["Block 45\n0x5a85ec\n0x5a8604"]
    BB46["Block 46\n0x5a8608\n0x5a8638"]
    BB47["Block 47\n0x5a8680\n0x5a86ac"]
    BB48["Block 48\n0x5a863c\n0x5a867c"]
    BB49["Block 49\n0x5a86b0\n0x5a86c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB19
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB49
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB40
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"fallthrough"| BB40
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a8118 | 0x5a8154 | 0 | 2 |
| 1 | 0x5a86b4 | 0x5a86c8 | 1 | 0 |
| 2 | 0x5a8158 | 0x5a815c | 1 | 2 |
| 3 | 0x5a8160 | 0x5a817c | 1 | 2 |
| 4 | 0x5a8180 | 0x5a81a0 | 1 | 1 |
| 5 | 0x5a81a4 | 0x5a81b8 | 2 | 1 |
| 6 | 0x5a81c0 | 0x5a81cc | 2 | 2 |
| 7 | 0x5a81d0 | 0x5a81ec | 1 | 2 |
| 8 | 0x5a81f0 | 0x5a81f4 | 1 | 1 |
| 9 | 0x5a81f8 | 0x5a820c | 2 | 2 |
| 10 | 0x5a8280 | 0x5a8288 | 1 | 2 |
| 11 | 0x5a828c | 0x5a8290 | 1 | 2 |
| 12 | 0x5a8294 | 0x5a82a4 | 1 | 2 |
| 13 | 0x5a8210 | 0x5a8214 | 3 | 2 |
| 14 | 0x5a8218 | 0x5a8218 | 1 | 1 |
| 15 | 0x5a821c | 0x5a8228 | 2 | 2 |
| 16 | 0x5a822c | 0x5a8238 | 1 | 2 |
| 17 | 0x5a823c | 0x5a8244 | 1 | 2 |
| 18 | 0x5a8248 | 0x5a8250 | 1 | 2 |
| 19 | 0x5a86b4 | 0x5a86dc | 1 | 0 |
| 20 | 0x5a8254 | 0x5a86c8 | 1 | 0 |
| 21 | 0x5a82ac | 0x5a82c8 | 1 | 1 |
| 22 | 0x5a82cc | 0x5a82d4 | 5 | 2 |
| 23 | 0x5a82d8 | 0x5a82f0 | 1 | 1 |
| 24 | 0x5a82f4 | 0x5a82fc | 2 | 2 |
| 25 | 0x5a8300 | 0x5a830c | 1 | 1 |
| 26 | 0x5a8310 | 0x5a8338 | 2 | 2 |
| 27 | 0x5a8338 | 0x5a8338 | 1 | 1 |
| 28 | 0x5a8338 | 0x5a83a8 | 2 | 2 |
| 29 | 0x5a83a8 | 0x5a83a8 | 1 | 1 |
| 30 | 0x5a83a8 | 0x5a83d8 | 2 | 2 |
| 31 | 0x5a83ec | 0x5a83f0 | 1 | 2 |
| 32 | 0x5a83f4 | 0x5a84c8 | 1 | 2 |
| 33 | 0x5a84d4 | 0x5a84e8 | 1 | 2 |
| 34 | 0x5a84e8 | 0x5a84e8 | 1 | 1 |
| 35 | 0x5a84e8 | 0x5a8500 | 2 | 1 |
| 36 | 0x5a84cc | 0x5a84d0 | 1 | 1 |
| 37 | 0x5a83dc | 0x5a83e0 | 1 | 2 |
| 38 | 0x5a83e4 | 0x5a83e8 | 1 | 1 |
| 39 | 0x5a8504 | 0x5a8508 | 2 | 1 |
| 40 | 0x5a850c | 0x5a8534 | 4 | 2 |
| 41 | 0x5a8534 | 0x5a8534 | 1 | 1 |
| 42 | 0x5a8538 | 0x5a8540 | 2 | 2 |
| 43 | 0x5a8540 | 0x5a8540 | 1 | 1 |
| 44 | 0x5a8544 | 0x5a85e8 | 2 | 2 |
| 45 | 0x5a85ec | 0x5a8604 | 1 | 2 |
| 46 | 0x5a8608 | 0x5a8638 | 1 | 2 |
| 47 | 0x5a8680 | 0x5a86ac | 1 | 1 |
| 48 | 0x5a863c | 0x5a867c | 1 | 1 |
| 49 | 0x5a86b0 | 0x5a86c8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x5a8118\n0x5a8157"]
    BB1["Block 1\n0x5a8158\n0x5a815f"]
    BB2["Block 2\n0x5a8160\n0x5a817f"]
    BB3["Block 3\n0x5a8180\n0x5a81a3"]
    BB4["Block 4\n0x5a81a4\n0x5a81bb"]
    BB5["Block 5\n0x5a81bc\n0x5a81bf"]
    BB6["Block 6\n0x5a81c0\n0x5a81cf"]
    BB7["Block 7\n0x5a81d0\n0x5a81ef"]
    BB8["Block 8\n0x5a81f0\n0x5a81f7"]
    BB9["Block 9\n0x5a81f8\n0x5a820f"]
    BB10["Block 10\n0x5a8210\n0x5a8217"]
    BB11["Block 11\n0x5a8218\n0x5a821b"]
    BB12["Block 12\n0x5a821c\n0x5a822b"]
    BB13["Block 13\n0x5a822c\n0x5a823b"]
    BB14["Block 14\n0x5a823c\n0x5a8247"]
    BB15["Block 15\n0x5a8248\n0x5a8253"]
    BB16["Block 16\n0x5a8254\n0x5a827f"]
    BB17["Block 17\n0x5a8280\n0x5a828b"]
    BB18["Block 18\n0x5a828c\n0x5a8293"]
    BB19["Block 19\n0x5a8294\n0x5a82a7"]
    BB20["Block 20\n0x5a82a8\n0x5a82ab"]
    BB21["Block 21\n0x5a82ac\n0x5a82cb"]
    BB22["Block 22\n0x5a82cc\n0x5a82d7"]
    BB23["Block 23\n0x5a82d8\n0x5a82f3"]
    BB24["Block 24\n0x5a82f4\n0x5a82ff"]
    BB25["Block 25\n0x5a8300\n0x5a830f"]
    BB26["Block 26\n0x5a8310\n0x5a83db"]
    BB27["Block 27\n0x5a83dc\n0x5a83e3"]
    BB28["Block 28\n0x5a83e4\n0x5a83eb"]
    BB29["Block 29\n0x5a83ec\n0x5a83f3"]
    BB30["Block 30\n0x5a83f4\n0x5a84cb"]
    BB31["Block 31\n0x5a84cc\n0x5a84d3"]
    BB32["Block 32\n0x5a84d4\n0x5a8503"]
    BB33["Block 33\n0x5a8504\n0x5a850b"]
    BB34["Block 34\n0x5a850c\n0x5a85eb"]
    BB35["Block 35\n0x5a85ec\n0x5a8607"]
    BB36["Block 36\n0x5a8608\n0x5a863b"]
    BB37["Block 37\n0x5a863c\n0x5a867f"]
    BB38["Block 38\n0x5a8680\n0x5a86af"]
    BB39["Block 39\n0x5a86b0\n0x5a86b3"]
    BB40["Block 40\n0x5a86b4\n0x5a86cb"]
    BB41["Block 41\n0x5a86cc\n0x5a86df"]
    BB0 -->|"CONDITIONAL JUMP"| BB40
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB39
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB41
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB40
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB10
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB10
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB34
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB33
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB39
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB41 -->|"UNCONDITIONAL JUMP"| BB40
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5a8118 | 0x5a8157 | 16 |
| 1 | 0x5a8158 | 0x5a815f | 2 |
| 2 | 0x5a8160 | 0x5a817f | 8 |
| 3 | 0x5a8180 | 0x5a81a3 | 9 |
| 4 | 0x5a81a4 | 0x5a81bb | 6 |
| 5 | 0x5a81bc | 0x5a81bf | 1 |
| 6 | 0x5a81c0 | 0x5a81cf | 4 |
| 7 | 0x5a81d0 | 0x5a81ef | 8 |
| 8 | 0x5a81f0 | 0x5a81f7 | 2 |
| 9 | 0x5a81f8 | 0x5a820f | 6 |
| 10 | 0x5a8210 | 0x5a8217 | 2 |
| 11 | 0x5a8218 | 0x5a821b | 1 |
| 12 | 0x5a821c | 0x5a822b | 4 |
| 13 | 0x5a822c | 0x5a823b | 4 |
| 14 | 0x5a823c | 0x5a8247 | 3 |
| 15 | 0x5a8248 | 0x5a8253 | 3 |
| 16 | 0x5a8254 | 0x5a827f | 11 |
| 17 | 0x5a8280 | 0x5a828b | 3 |
| 18 | 0x5a828c | 0x5a8293 | 2 |
| 19 | 0x5a8294 | 0x5a82a7 | 5 |
| 20 | 0x5a82a8 | 0x5a82ab | 1 |
| 21 | 0x5a82ac | 0x5a82cb | 8 |
| 22 | 0x5a82cc | 0x5a82d7 | 3 |
| 23 | 0x5a82d8 | 0x5a82f3 | 7 |
| 24 | 0x5a82f4 | 0x5a82ff | 3 |
| 25 | 0x5a8300 | 0x5a830f | 4 |
| 26 | 0x5a8310 | 0x5a83db | 51 |
| 27 | 0x5a83dc | 0x5a83e3 | 2 |
| 28 | 0x5a83e4 | 0x5a83eb | 2 |
| 29 | 0x5a83ec | 0x5a83f3 | 2 |
| 30 | 0x5a83f4 | 0x5a84cb | 54 |
| 31 | 0x5a84cc | 0x5a84d3 | 2 |
| 32 | 0x5a84d4 | 0x5a8503 | 12 |
| 33 | 0x5a8504 | 0x5a850b | 2 |
| 34 | 0x5a850c | 0x5a85eb | 56 |
| 35 | 0x5a85ec | 0x5a8607 | 7 |
| 36 | 0x5a8608 | 0x5a863b | 13 |
| 37 | 0x5a863c | 0x5a867f | 17 |
| 38 | 0x5a8680 | 0x5a86af | 12 |
| 39 | 0x5a86b0 | 0x5a86b3 | 1 |
| 40 | 0x5a86b4 | 0x5a86cb | 6 |
| 41 | 0x5a86cc | 0x5a86df | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 0 | 19 |
| 18 | 20 |
| 17 | 21 |
| 9 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 36 |
| 30 | 37 |
| 37 | 38 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ThisCamsTarget | CVector * |
| parameter | SpeedVar | float |
| parameter | TargetOrientation | float |
| parameter | SpeedVarDesired | float |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x5a73e0, 8) |
| global_write | addr: (unique, 0x10000c62, 8) |
| global_write | addr: (unique, 0x10000c72, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32bb80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| global_write | addr: (unique, 0x100006ce, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000071e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| global_write | addr: (unique, 0x10000b43, 8) |
| global_write | addr: (unique, 0x10000b5b, 8) |

## Call Graph

```mermaid
flowchart LR
    Process_1stPerson["Process_1stPerson"]
    Process_caller["Process"]
    Process_caller --> Process_1stPerson
    None_callee[""]
    Process_1stPerson -->|"call"| None_callee
    GetPad_callee["GetPad"]
    Process_1stPerson -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    Process_1stPerson -->|"call"| GetPad_callee
    Process_WheelCam_callee["Process_WheelCam"]
    Process_1stPerson -->|"call"| Process_WheelCam_callee
    AllocateMatrix_callee["AllocateMatrix"]
    Process_1stPerson -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Process_1stPerson -->|"call"| UpdateMatrix_callee
    CalculateLeanMatrix_callee["CalculateLeanMatrix"]
    Process_1stPerson -->|"call"| CalculateLeanMatrix_callee
    Multiply3x3_callee["Multiply3x3"]
    Process_1stPerson -->|"call"| Multiply3x3_callee
    GetBonePosition_callee["GetBonePosition"]
    Process_1stPerson -->|"call"| GetBonePosition_callee
    CrossProduct_callee["CrossProduct"]
    Process_1stPerson -->|"call"| CrossProduct_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    Process_1stPerson -->|"call"| GetIsLineOfSightClear_callee
    IsUpsideDown_callee["IsUpsideDown"]
    Process_1stPerson -->|"call"| IsUpsideDown_callee
    Normalise_callee["Normalise"]
    Process_1stPerson -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    Process_1stPerson -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Process_1stPerson -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Process_1stPerson -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Process_1stPerson -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Process_1stPerson -->|"call"| Normalise_callee
    GetWaterLevel_callee["GetWaterLevel"]
    Process_1stPerson -->|"call"| GetWaterLevel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCam` | `0x59eebc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5a81e4` | No | No |  |
| `GetPad` | `CPad` | `0x32fa20` | `0x5a8220` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5a8230` | No | Yes | GetPad |
| `Process_WheelCam` | `CCam` | `0x5a73e0` | `0x5a8240` | No | No |  |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5a82dc` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5a82e8` | No | Yes | UpdateMatrix |
| `CalculateLeanMatrix` | `CBike` | `0x32bb80` | `0x5a8304` | No | Yes | CalculateLeanMatrix |
| `Multiply3x3` | `—` | `0x31b400` | `0x5a8384` | No | Yes | Multiply3x3 |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x5a840c` | No | Yes | GetBonePosition |
| `CrossProduct` | `—` | `0x31aad0` | `0x5a8468` | No | Yes | CrossProduct |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5a84c4` | No | Yes | GetIsLineOfSightClear |
| `IsUpsideDown` | `CVehicle` | `0x32d260` | `0x5a850c` | No | Yes | IsUpsideDown |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a856c` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a8588` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5a8594` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a85a4` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5a85b0` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a85c4` | No | Yes | Normalise |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x5a85e4` | No | Yes | GetWaterLevel |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877958` | — | — | INDIRECTION | No | Yes |
| `0x8cc3d8` | — | — | DATA | No | Yes |
| `0x59f854` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

