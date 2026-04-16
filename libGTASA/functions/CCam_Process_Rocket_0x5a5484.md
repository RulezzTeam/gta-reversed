# Function: `Process_Rocket`

> **Qualified Name:** `CCam::Process_Rocket`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a5484` |
| **Signature** | `void Process_Rocket(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired, bool bHeatSeeking)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 416 |
| **Body Range** | `0x5a5484` .. `0x5a5b03` |

## Function Metadata

**Comment:**

Camera.cpp:6490
DWARF DIE: 95db59
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process_Rocket(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired, bool bHeatSeeking)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5a5484
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void Process_Rocket(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired, bool bHeatSeeking)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * CALLEE: UpdateRpHAnim @ 0x31fad0 | CEntity
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: GetVectorsReadyForRW @ 0x5b02b4 | CCam
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: PickTargetForHeatSeekingMissile @ 0x31f7f0 | CWeapon
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: MarkTarget @ 0x31f180 | CWeaponEffects
 * CALLEE: RwCameraSetNearClipPlane @ 0x320f10 | (global)
 * TYPE: CCam * | CCam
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: HIDInputType | HIDInputType
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CEntity * | CEntity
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
 * TYPE: float | float
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwV3d * | RwV3d
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:6490
   DWARF DIE: 95db59
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process_Rocket(CCam * this, CVector * ThisCamsTarget, float
   TargetOrientation, float SpeedVar, float SpeedVarDesired, bool bHeatSeeking) */

void __thiscall
CCam::Process_Rocket
          (CCam *this,CVector *ThisCamsTarget,float TargetOrientation,float SpeedVar,
          float SpeedVarDesired,bool bHeatSeeking)

{
  RwMatrix *pMatrix;
  CSimpleTransform *vecStart;
  CSimpleTransform *vecEnd;
  RwV3d *pRVar1;
  RwReal RVar2;
  RwReal RVar3;
  bool bVar4;
  HIDInputType HVar5;
  uint uVar6;
  CMatrix *pCVar7;
  CPlayerPed *pException;
  uint32 uVar8;
  CEntity *pCVar9;
  uint32 uVar10;
  CMatrix *pCVar11;
  CPlayerPedData *pCVar12;
  CFlags CVar13;
  CFlags CVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  RwV3d local_70;
  CVector2D local_38;
  
                    /* Unresolved local var: bool FailedTestTwelveFramesAgo@[???]
                       Unresolved local var: float rocketNearClip@[???] */
  pCVar9 = this->CamTargetEntity;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((byte)pCVar9->m_info & 7) != 3) goto LAB_005a5acc;
                    /* Begin: lexical_block_1
                       Unresolved local var: CVector posn@[???]
                       Unresolved local var: float StickAlphaOffset@[???]
                       Unresolved local var: float StickBetaOffset@[???]
                       Unresolved local var: CVector2D vecTouch@[???]
                       Unresolved local var: float MaxRotationUp@[???]
                       Unresolved local var: float MaxRotationDown@[???]
                       Unresolved local var: float CamDirection@[???] */
  this->FOV = 70.0;
  if (this->ResetStatics != false) {
    HVar5 = CHID::GetInputType();
    pCVar9 = this->CamTargetEntity;
    if ((HVar5 == HID_INPUT_TYPE_KEYBOARD) &&
       (pCVar9[0x17].m_pLastRenderedLink == (CLink<CEntity_*> *)0x0)) {
      fVar15 = this->Beta;
    }
    else {
      fVar15 = *(float *)((long)&pCVar9[0x12].super_CPlaceable._vptr_CPlaceable + 4);
      this->Alpha = 0.0;
      fVar15 = fVar15 + -1.5707964;
      this->Beta = fVar15;
    }
    this->m_fInitialPlayerOrientation = fVar15;
    this->ResetStatics = false;
    this->m_bCollisionChecksOn = true;
  }
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
  if (pCVar9->m_pRwObject != (RwObject *)0x0) {
                    /* Begin: lexical_block_1_1_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
    pCVar7 = (pCVar9->super_CPlaceable).m_pMat;
    pMatrix = (RwMatrix *)((long)pCVar9->m_pRwObject->parent + 0x20);
    if (pCVar7 == (CMatrix *)0x0) {
      CSimpleTransform::UpdateRwMatrix(&(pCVar9->super_CPlaceable).m_transform,pMatrix);
    }
    else {
      CMatrix::UpdateRwMatrix(pCVar7,pMatrix);
    }
  }
  CEntity::UpdateRwFrame(this->CamTargetEntity);
  CEntity::UpdateRpHAnim(this->CamTargetEntity);
  CPed::GetBonePosition((CPed *)this->CamTargetEntity,&local_70,5,true);
  (this->Source).super_RwV3d.z = local_70.z;
  (this->Source).super_RwV3d.x = local_70.x;
  (this->Source).super_RwV3d.y = local_70.y;
  (this->Source).super_RwV3d.z = (this->Source).super_RwV3d.z + 0.1;
  local_38.x = 0.0;
  local_38.y = 0.0;
  HVar5 = CHID::GetInputType();
  if (HVar5 == HID_INPUT_TYPE_TOUCH) {
    bVar4 = CTouchInterface::IsTouched(WIDGET_LOOK,&local_38,1);
    fVar15 = 0.0;
    fVar18 = 0.0;
    if (bVar4) {
                    /* Begin: lexical_block_1_5
                       Unresolved local var: float fStickX@[???]
                       Unresolved local var: float fStickY@[???] */
                    /* Begin: inline int32 Get(MobileSetting setting) */
                    /* Begin: inline float GetTimeStep(void) */
      fVar15 = this->FOV / 80.0;
      fVar16 = local_38.y * -0.0007;
      if (MobileSettings::settings[0xf].value != 0) {
        fVar16 = -(local_38.y * -0.0007);
      }
      fVar18 = CTimer::ms_fTimeStep * local_38.x * -0.001 * fVar15;
      fVar16 = fVar16 * fVar15;
      fVar15 = CTimer::ms_fTimeStep;
      goto LAB_005a57d8;
    }
  }
  else {
    HVar5 = CHID::GetInputType();
    if (HVar5 == HID_INPUT_TYPE_JOYPAD) {
                    /* Begin: lexical_block_1_3
                       Unresolved local var: float fStickX@[???]
                       Unresolved local var: float fStickY@[???]
                       Unresolved local var: float fSensitivityX@[???]
                       Unresolved local var: float fSensitivityY@[???] */
      bVar4 = CTouchInterface::IsTouched(WIDGET_LOOK,&local_38,1);
      fVar15 = 0.0;
      fVar18 = 0.0;
      if (bVar4) {
        fVar18 = -local_38.x;
        fVar15 = -local_38.y;
      }
      bVar4 = CTouchInterface::IsTouched(WIDGET_PED_MOVE,&local_38,1);
      if (bVar4) {
        fVar18 = -local_38.x;
        fVar15 = -local_38.y;
      }
                    /* Begin: inline int32 Get(MobileSetting setting) */
                    /* Begin: inline float GetTimeStep(void) */
      fVar17 = this->FOV / 80.0;
      if (MobileSettings::settings[0xf].value != 0) {
        fVar15 = -fVar15;
      }
      fVar16 = fVar17 * fVar15 * (((float)MobileSettings::settings[0x1a].value / 100.0) * 0.0003 +
                                 0.0002);
      fVar18 = CTimer::ms_fTimeStep *
               fVar17 * fVar18 * (((float)MobileSettings::settings[0x19].value / 100.0) * 0.0004 +
                                 0.0002);
      fVar15 = CTimer::ms_fTimeStep;
    }
    else {
      HVar5 = CHID::GetInputType();
      fVar15 = 0.0;
      fVar18 = 0.0;
      if (HVar5 != HID_INPUT_TYPE_KEYBOARD) goto LAB_005a57dc;
                    /* Begin: lexical_block_1_4
                       Unresolved local var: RwV2d vecMouseMovement@[???]
                       Unresolved local var: float fStickX@[???]
                       Unresolved local var: float fStickY@[???]
                       Unresolved local var: float fSensitivityX@[???]
                       Unresolved local var: float fSensitivityY@[???] */
      CPad::GetPad(0);
      RVar3 = CPad::NewMouseControllerState.m_AmountMoved.y;
      RVar2 = CPad::NewMouseControllerState.m_AmountMoved.x;
                    /* Begin: inline RwV2d GetAmountMouseMoved(CPad * this) */
      bVar4 = CTouchInterface::IsTouched(WIDGET_PED_MOVE,&local_38,1);
      if (bVar4) {
        fVar18 = local_38.x * -0.075;
        fVar16 = local_38.y * -0.075;
      }
      else {
        fVar18 = -RVar2;
        fVar16 = -RVar3;
      }
                    /* Begin: inline int32 Get(MobileSetting setting) */
      fVar15 = this->FOV / 80.0;
      if (MobileSettings::settings[0xf].value != 0) {
        fVar16 = -fVar16;
      }
      fVar18 = fVar15 * fVar18 * (((float)MobileSettings::settings[0x1f].value / 100.0) * 0.01 +
                                 0.0005);
      fVar16 = fVar16 * (((float)MobileSettings::settings[0x20].value / 100.0) * 0.0075 + 0.0005);
    }
LAB_005a57d8:
    fVar15 = fVar15 * fVar16;
  }
LAB_005a57dc:
                    /* Begin: inline void ClipBeta(CCam * this) */
  fVar18 = fVar18 + this->Beta;
  this->Beta = fVar18;
  fVar15 = fVar15 + this->Alpha;
  this->Alpha = fVar15;
  if (fVar18 <= 3.1415927) {
    if (fVar18 < -3.1415927) {
      fVar16 = 6.2831855;
      goto LAB_005a5828;
    }
  }
  else {
    fVar16 = -6.2831855;
LAB_005a5828:
    fVar18 = fVar18 + fVar16;
    this->Beta = fVar18;
  }
  fVar16 = 1.0471976;
  if ((1.0471976 < fVar15) || (fVar16 = -1.5620697, fVar15 < -1.5620697)) {
    fVar15 = fVar16;
    this->Alpha = fVar15;
  }
                    /* Begin: inline float Cos(float f) */
  fVar16 = cosf(fVar18);
                    /* Begin: inline float Cos(float f) */
  fVar17 = cosf(fVar15);
                    /* Begin: inline float Sin(float f) */
  fVar18 = sinf(fVar18);
                    /* Begin: inline float Sin(float f) */
  fVar15 = sinf(fVar15);
  (this->Front).super_RwV3d.x = -(fVar16 * fVar17);
  (this->Front).super_RwV3d.y = -(fVar17 * fVar18);
  (this->Front).super_RwV3d.z = fVar15;
  GetVectorsReadyForRW(this);
  fVar15 = CGeneral::GetATanOfXY((this->Front).super_RwV3d.x,(this->Front).super_RwV3d.y);
  *(float *)((long)&TheCamera.pTargetEntity[0x12].super_CPlaceable._vptr_CPlaceable + 4) =
       fVar15 + -1.5707964;
  TheCamera.pTargetEntity[0x12].super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
       fVar15 + -1.5707964;
  if (!bHeatSeeking) goto LAB_005a5acc;
                    /* Begin: lexical_block_1_11
                       Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: CPlayerPedData * pPlayerPedData@[???]
                       Unresolved local var: CEntity * pTargetEntity@[???]
                       Unresolved local var: uint32 delta_ms@[???]
                       Unresolved local var: bool bLOS@[???] */
  pException = FindPlayerPed(-1);
  pCVar12 = (pException->super_CPed).m_pPlayerData;
  if (pCVar12->m_FireHSMissilePressedTime == 0) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    pCVar12->m_FireHSMissilePressedTime = CTimer::m_snTimeInMilliseconds;
  }
  pCVar9 = CWeapon::PickTargetForHeatSeekingMissile
                     ((CVector)(this->Source).super_RwV3d,(CVector)(this->Front).super_RwV3d,1.2,
                      (CEntity *)pException,false,pCVar12->m_LastHSMissileTarget);
  if (pCVar9 == (CEntity *)0x0) {
    uVar6 = *(uint *)&pCVar12->field_0xc4;
LAB_005a59f8:
    uVar6 = uVar6 >> 0x1f;
  }
  else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    uVar6 = *(uint *)&pCVar12->field_0xc4;
    if (CTimer::m_snTimeInMilliseconds - ((uVar6 & 0x7fffffff) == 0) < 0x3e9) goto LAB_005a59f8;
                    /* Begin: lexical_block_1_11_3
                       Unresolved local var: bool bThisUsesCollision@[???]
                       Unresolved local var: bool bTargetUsesCollision@[???] */
    *(uint *)&pCVar12->field_0xc4 = uVar6 & 0x80000000 | (uint)(1 < CTimer::m_snTimeInMilliseconds);
    CVar13 = (pException->super_CPed).super_CPhysical.super_CEntity.m_nFlags;
    CVar14 = pCVar9->m_nFlags;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    (pException->super_CPed).super_CPhysical.super_CEntity.m_nFlags =
         (CFlags)((ulong)CVar13 & 0xfffffffffffffffe);
    pCVar11 = (pCVar9->super_CPlaceable).m_pMat;
    pCVar9->m_nFlags = (CFlags)((ulong)pCVar9->m_nFlags & 0xfffffffffffffffe);
    pCVar7 = (pException->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    vecStart = &(pException->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      vecStart = (CSimpleTransform *)&pCVar7->tx;
    }
    vecEnd = &(pCVar9->super_CPlaceable).m_transform;
    if (pCVar11 != (CMatrix *)0x0) {
      vecEnd = (CSimpleTransform *)&pCVar11->tx;
    }
    bVar4 = CWorld::GetIsLineOfSightClear
                      (&vecStart->m_translate,&vecEnd->m_translate,true,true,false,true,false,true,
                       false);
    uVar6 = (uint)bVar4;
    (pException->super_CPed).super_CPhysical.super_CEntity.m_nFlags =
         (CFlags)((ulong)(pException->super_CPed).super_CPhysical.super_CEntity.m_nFlags &
                  0xfffffffffffffffe | (ulong)CVar13 & 1);
    pCVar9->m_nFlags = (CFlags)((ulong)pCVar9->m_nFlags & 0xfffffffffffffffe | (ulong)CVar14 & 1);
    *(uint *)&pCVar12->field_0xc4 = *(uint *)&pCVar12->field_0xc4 & 0x7fffffff | (uint)bVar4 << 0x1f
    ;
  }
  uVar10 = CTimer::m_snTimeInMilliseconds;
  if (uVar6 == 0) {
    pCVar9 = (CEntity *)0x0;
  }
  if (pCVar9 == (CEntity *)0x0) {
    pCVar12->m_FireHSMissilePressedTime = CTimer::m_snTimeInMilliseconds;
    uVar8 = uVar10;
  }
  else {
    if (pCVar9 != pCVar12->m_LastHSMissileTarget) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      pCVar12->m_FireHSMissilePressedTime = CTimer::m_snTimeInMilliseconds;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pCVar9->super_CPlaceable).m_pMat;
    pRVar1 = (RwV3d *)&(pCVar9->super_CPlaceable).m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar7->tx;
    }
    CWeaponEffects::MarkTarget(0,(CVector)*pRVar1,0xff,0xff,0xff,'d',1.3,'\x01');
    uVar10 = CTimer::m_snTimeInMilliseconds;
    uVar8 = pCVar12->m_FireHSMissilePressedTime;
  }
  gCrossHair[0].m_red = 0xff;
  gCrossHair[0].m_green = -(uVar10 - uVar8 < 0x5dd);
  gCrossHair[0].m_bLockedOn = 1.0;
  if (uVar10 - uVar8 < 0x5dd) {
    gCrossHair[0].m_bLockedOn = 0.0;
  }
  gCrossHair[0].clearTargetTimer = 0;
  gCrossHair[0].m_blue = gCrossHair[0].m_green;
  pCVar12->m_LastHSMissileTarget = pCVar9;
LAB_005a5acc:
  RwCameraSetNearClipPlane(Scene.camera,0.15);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a54a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5a54a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5a54b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x5a54b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5a54b4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100008ad, 1), (const, 0x7, 1)` | Bitwise AND |
| 5 | `0x5a54b4` | **CAST** | `(unique, 0x100008ad, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 6 | `0x5a54b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 7 | `0x5a54bc` | **CBRANCH** | `` | `(ram, 0x5a5acc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5a54c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x5a54c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5a54c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4)` | Store value to memory address |
| 11 | `0x5a54c8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5a54c8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5a54c8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5a54c8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5a54c8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5a54c8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5a54c8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5a54c8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5a54c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5a54c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5a54c8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5a54c8` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5a54c8` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5a54c8` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5a54c8` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5a54c8` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5a54c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5a54cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x5a54cc` | **CBRANCH** | `` | `(ram, 0x5a5514, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5a54d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 31 | `0x5a54d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5a54d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5a54d0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5a54d0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5a54d0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5a54d0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5a54d0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5a54d0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5a54d0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5a54d0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5a54d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5a54d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5a54d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5a54d0` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5a54d0` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5a54d0` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5a54d0` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5a54d0` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5a54d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x5a54d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5a54d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 52 | `0x5a54dc` | **CBRANCH** | `` | `(ram, 0x5a54e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5a54e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x5a54e0` | **PTRADD** | `(unique, 0x10000294, 8)` | `(register, 0x4040, 8), (const, 0x17, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5a54e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000294, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5a54e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 57 | `0x5a54e4` | **CBRANCH** | `` | `(ram, 0x5a5744, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5a54ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x5a54ec` | **PTRADD** | `(unique, 0x100002a4, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x5a54ec` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5a54ec` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x100002ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5a54ec` | **INT_ADD** | `(unique, 0x100008b6, 8)` | `(unique, 0x100008ae, 8), (const, 0x4, 8)` | Integer addition |
| 63 | `0x5a54ec` | **CAST** | `(unique, 0x100008ae, 8)` | `(unique, 0x100005d4, 8)` | Type cast without changing bit representation |
| 64 | `0x5a54ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008b6, 8)` | Type cast without changing bit representation |
| 65 | `0x5a54f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x5a54f4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5a54f4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5a54f4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5a54f4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5a54f4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5a54f4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5a54f4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5a54f4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5a54f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5a54f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5a54f4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5a54f4` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5a54f4` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5a54f4` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5a54f4` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5a54f4` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5a54f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5a54f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 84 | `0x5a5500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 85 | `0x5a5500` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5a5500` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5a5500` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5a5500` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5a5500` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5a5500` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5a5500` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5a5500` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5a5500` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5a5500` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5a5500` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5a5500` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5a5500` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5a5500` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5a5500` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5a5500` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5a5500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5a5504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 103 | `0x5a5504` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5a5504` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5a5504` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5a5504` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5a5504` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5a5504` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5a5504` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5a5504` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5a5504` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5a5504` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5a5504` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5a5504` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5a5504` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5a5504` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5a5504` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5a5504` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5a5504` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5a5504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5a5504` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5a5504` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5a5504` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5a5504` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5a5504` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5a5504` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5a5504` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5a5504` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5a5504` | **MULTIEQUAL** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (ram, 0xe2b084, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5a5504` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5a5504` | **MULTIEQUAL** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (ram, 0xe2b085, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5a5504` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5a5504` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5a5504` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5a5504` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5a5504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5a550c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 138 | `0x5a550c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5a550c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5a550c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5a550c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5a550c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5a550c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5a550c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5a550c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5a550c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5a550c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5a550c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5a550c` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5a550c` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5a550c` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5a550c` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5a550c` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5a550c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5a5510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 156 | `0x5a5510` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5a5510` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5a5510` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5a5510` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5a5510` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5a5510` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5a5510` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5a5510` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5a5510` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5a5510` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5a5510` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5a5510` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5a5510` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5a5510` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5a5510` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5a5510` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5a5510` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5a5514` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x5a5514` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5a5514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5a5514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5a5514` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5a5514` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5a5514` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5a5514` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5a5514` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5a5514` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5a5514` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5a5514` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5a5514` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5a5514` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5a5514` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5a5514` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5a5514` | **MULTIEQUAL** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (ram, 0xe2b084, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5a5514` | **MULTIEQUAL** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (ram, 0xe2b085, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5a5514` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5a5514` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5a5514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5a5518` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 195 | `0x5a5518` | **CBRANCH** | `` | `(ram, 0x5a553c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 196 | `0x5a551c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x5a551c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5a5520` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x5a5520` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5a5520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5a5524` | **INT_ADD** | `(unique, 0x100008c6, 8)` | `(unique, 0x100008be, 8), (const, 0x20, 8)` | Integer addition |
| 202 | `0x5a5524` | **CAST** | `(unique, 0x100008be, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 203 | `0x5a5524` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100008c6, 8)` | Type cast without changing bit representation |
| 204 | `0x5a5528` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 205 | `0x5a5528` | **CBRANCH** | `` | `(ram, 0x5a5534, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 206 | `0x5a552c` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 207 | `0x5a552c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5a552c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5a552c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5a552c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5a552c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5a552c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5a552c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5a552c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5a552c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5a552c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5a552c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5a552c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5a552c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5a552c` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5a552c` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5a552c` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5a552c` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5a552c` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5a5530` | **BRANCH** | `` | `(ram, 0x5a553c, 1)` | Unconditional jump to target address |
| 226 | `0x5a5534` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5a5534` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000304, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5a5538` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 229 | `0x5a5538` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5a5538` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5a5538` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5a5538` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5a5538` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5a5538` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5a5538` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5a5538` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5a5538` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5a5538` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5a5538` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5a5538` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5a5538` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5a5538` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5a5538` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5a5538` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5a5538` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5a5538` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5a553c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 248 | `0x5a553c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x5a553c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x5a553c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x5a553c` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x5a553c` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5a553c` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x5a553c` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x5a553c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x5a553c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x5a553c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x5a553c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x5a553c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x5a553c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x5a553c` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x5a553c` | **MULTIEQUAL** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (ram, 0xe2b084, 1), (ram, 0xe2b084, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x5a553c` | **MULTIEQUAL** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (ram, 0xe2b085, 1), (ram, 0xe2b085, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x5a553c` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x5a553c` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x5a553c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5a5540` | **CALL** | `` | `(ram, 0x329750, 8), (register, 0x4000, 8)` | Direct function call |
| 268 | `0x5a5540` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5a5540` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5a5540` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5a5540` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5a5540` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5a5540` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5a5540` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5a5540` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5a5540` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5a5540` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5a5540` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5a5540` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5a5540` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5a5540` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5a5540` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5a5540` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5a5540` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5a5540` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5a5544` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 287 | `0x5a5544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5a5548` | **CALL** | `` | `(ram, 0x31fad0, 8), (register, 0x4000, 8)` | Direct function call |
| 289 | `0x5a5548` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5a5548` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5a5548` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5a5548` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5a5548` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5a5548` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5a5548` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5a5548` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5a5548` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5a5548` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5a5548` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5a5548` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5a5548` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5a5548` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5a5548` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5a5548` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5a5548` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5a5548` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5a554c` | **LOAD** | `(unique, 0x100008ce, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x5a554c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x5a554c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100008ce, 8)` | Type cast without changing bit representation |
| 310 | `0x5a5550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x5a555c` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 312 | `0x5a555c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5a555c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5a555c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5a555c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5a555c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5a555c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5a555c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5a555c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5a555c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5a555c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5a555c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5a555c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5a555c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5a555c` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5a555c` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5a555c` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5a555c` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5a555c` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5a5570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4)` | Store value to memory address |
| 331 | `0x5a5570` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5a5570` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5a5570` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5a5570` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5a5570` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5a5570` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5a5570` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5a5570` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5a5570` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5a5570` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5a5570` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5a5570` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5a5570` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5a5570` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5a5570` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5a5570` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5a5570` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x5a5570` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0x1000033c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x5a5570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5a5578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000814, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 351 | `0x5a5578` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5a5578` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5a5578` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5a5578` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5a5578` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5a5578` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5a5578` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5a5578` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5a5578` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5a5578` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5a5578` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5a5578` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5a5578` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5a5578` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5a5578` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5a5578` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5a5578` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 368 | `0x5a5578` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 369 | `0x5a5578` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x5a5578` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(unique, 0x10000804, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x5a5578` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(unique, 0x1000080c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5a5578` | **PTRSUB** | `(unique, 0x1000081c, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x5a5578` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(unique, 0x1000081c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x5a5578` | **PTRSUB** | `(unique, 0x1000082c, 8)` | `(unique, 0x10000824, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5a5578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000082c, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 376 | `0x5a557c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 377 | `0x5a557c` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x5a557c` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(unique, 0x10000354, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x5a557c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000604, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x5a5580` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 381 | `0x5a5584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 382 | `0x5a5584` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5a5584` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5a5584` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5a5584` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5a5584` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5a5584` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5a5584` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5a5584` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5a5584` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5a5584` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5a5584` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5a5584` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5a5584` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5a5584` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5a5584` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5a5584` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5a5584` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x5a5584` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(unique, 0x10000364, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x5a5584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000614, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x5a5588` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 402 | `0x5a5588` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 403 | `0x5a5588` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 404 | `0x5a558c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 405 | `0x5a558c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5a558c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5a558c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5a558c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5a558c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5a558c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5a558c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5a558c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5a558c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5a558c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5a558c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5a558c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5a558c` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5a558c` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5a558c` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5a558c` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5a558c` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5a5590` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 423 | `0x5a5590` | **CBRANCH** | `` | `(ram, 0x5a5674, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 424 | `0x5a5594` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 425 | `0x5a5594` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5a5594` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5a5594` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5a5594` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5a5594` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5a5594` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5a5594` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5a5594` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5a5594` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5a5594` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5a5594` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5a5594` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5a5594` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5a5594` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5a5594` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5a5594` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5a5594` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5a5598` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 443 | `0x5a559c` | **CBRANCH** | `` | `(ram, 0x5a56f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 444 | `0x5a55a4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5a55ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0xaf, 4), (register, 0x4008, 8), (const, ...` | Direct function call |
| 446 | `0x5a55ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5a55ac` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5a55ac` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5a55ac` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5a55ac` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5a55ac` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5a55ac` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5a55ac` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5a55ac` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5a55ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5a55ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5a55ac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5a55ac` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5a55ac` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5a55ac` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5a55ac` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5a55ac` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5a55b0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 464 | `0x5a55b4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 465 | `0x5a55b8` | **CBRANCH** | `` | `(ram, 0x5a55c8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 466 | `0x5a55bc` | **SUBPIECE** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 467 | `0x5a55bc` | **SUBPIECE** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 468 | `0x5a55c0` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Floating-point negation (unary minus) |
| 469 | `0x5a55c4` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Floating-point negation (unary minus) |
| 470 | `0x5a55c8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x5a55c8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x5a55cc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x5a55d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0xa7, 4), (register, 0x4008, 8), (const, ...` | Direct function call |
| 474 | `0x5a55d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5a55d4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5a55d4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5a55d4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5a55d4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5a55d4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5a55d4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5a55d4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5a55d4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5a55d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5a55d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5a55d4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5a55d4` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5a55d4` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5a55d4` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5a55d4` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5a55d4` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5a55d8` | **CBRANCH** | `` | `(ram, 0x5a55e8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 492 | `0x5a55dc` | **SUBPIECE** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 493 | `0x5a55dc` | **SUBPIECE** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 494 | `0x5a55e0` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Floating-point negation (unary minus) |
| 495 | `0x5a55e4` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Floating-point negation (unary minus) |
| 496 | `0x5a55e8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x5a55e8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x5a561c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0x9bef30, 4)` | P-code operation |
| 499 | `0x5a5620` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(ram, 0x9bef58, 4)` | P-code operation |
| 500 | `0x5a5624` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 501 | `0x5a5628` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 502 | `0x5a5634` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 503 | `0x5a5634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x5a5640` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x39d1b717, 4)` | Floating-point multiplication |
| 505 | `0x5a5640` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3951b717, 4)` | Floating-point addition |
| 506 | `0x5a5644` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x399d4952, 4)` | Floating-point multiplication |
| 507 | `0x5a5644` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3951b717, 4)` | Floating-point addition |
| 508 | `0x5a5648` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x42a00000, 4)` | Floating-point division |
| 509 | `0x5a5650` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 510 | `0x5a5654` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beda0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 511 | `0x5a5658` | **CBRANCH** | `` | `(ram, 0x5a565c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 512 | `0x5a5658` | **COPY** | `(unique, 0x10000870, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 513 | `0x5a5658` | **COPY** | `(unique, 0x10000874, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 514 | `0x5a565c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 515 | `0x5a565c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000870, 4), (unique, 0x10000874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x5a5660` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 517 | `0x5a5664` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 518 | `0x5a5668` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 519 | `0x5a566c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 520 | `0x5a5670` | **BRANCH** | `` | `(ram, 0x5a57d8, 1)` | Unconditional jump to target address |
| 521 | `0x5a5670` | **COPY** | `(unique, 0x10000878, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 522 | `0x5a5678` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x5a5680` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0xaf, 4), (register, 0x4008, 8), (const, ...` | Direct function call |
| 524 | `0x5a5680` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5a5680` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5a5680` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5a5680` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5a5680` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5a5680` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5a5680` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5a5680` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5a5680` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5a5680` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5a5680` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5a5680` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5a5680` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5a5680` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5a5680` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5a5680` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5a5680` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5a5684` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 542 | `0x5a5688` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 543 | `0x5a568c` | **CBRANCH** | `` | `(ram, 0x5a57dc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 544 | `0x5a5698` | **SUBPIECE** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 545 | `0x5a5698` | **SUBPIECE** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 546 | `0x5a56a8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 547 | `0x5a56a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x5a56ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xba83126f, 4)` | Floating-point multiplication |
| 549 | `0x5a56b0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xba378034, 4)` | Floating-point multiplication |
| 550 | `0x5a56b4` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xba378034, 4)` | Floating-point multiplication |
| 551 | `0x5a56b4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 552 | `0x5a56c8` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x42a00000, 4)` | Floating-point division |
| 553 | `0x5a56cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 554 | `0x5a56d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beda0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 555 | `0x5a56e0` | **CBRANCH** | `` | `(ram, 0x5a56e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 556 | `0x5a56e0` | **COPY** | `(unique, 0x10000884, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 557 | `0x5a56e0` | **COPY** | `(unique, 0x10000888, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 558 | `0x5a56e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 559 | `0x5a56e4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000884, 4), (unique, 0x10000888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x5a56e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 561 | `0x5a56ec` | **BRANCH** | `` | `(ram, 0x5a57d8, 1)` | Unconditional jump to target address |
| 562 | `0x5a56ec` | **COPY** | `(unique, 0x10000880, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 563 | `0x5a56f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 564 | `0x5a56f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5a56f0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5a56f0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5a56f0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5a56f0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5a56f0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5a56f0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5a56f0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5a56f0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5a56f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5a56f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5a56f0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5a56f0` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5a56f0` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5a56f0` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5a56f0` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5a56f0` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5a56f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 582 | `0x5a56f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 583 | `0x5a56fc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 584 | `0x5a5700` | **CBRANCH** | `` | `(ram, 0x5a57dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 585 | `0x5a5708` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 586 | `0x5a5708` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5a5708` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5a5708` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5a5708` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5a5708` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5a5708` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5a5708` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5a5708` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5a5708` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5a5708` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5a5708` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5a5708` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5a5708` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5a5708` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5a5708` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5a5708` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5a5708` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5a5708` | **COPY** | `(unique, 0x10000834, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 604 | `0x5a5708` | **COPY** | `(unique, 0x10000838, 4)` | `(ram, 0xcc29c8, 4)` | Direct copy/assignment of a value |
| 605 | `0x5a5718` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x5a5724` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0xa7, 4), (register, 0x4008, 8), (const, ...` | Direct function call |
| 607 | `0x5a5724` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5a5724` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5a5724` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5a5724` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5a5724` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5a5724` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5a5724` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5a5724` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5a5724` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5a5724` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5a5724` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5a5724` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5a5724` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5a5724` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5a5724` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5a5724` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5a5724` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5a5728` | **CBRANCH** | `` | `(ram, 0x5a574c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 625 | `0x5a5730` | **SUBPIECE** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 626 | `0x5a5730` | **SUBPIECE** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 627 | `0x5a5738` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbd99999a, 4)` | Floating-point multiplication |
| 628 | `0x5a573c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbd99999a, 4)` | Floating-point multiplication |
| 629 | `0x5a5740` | **BRANCH** | `` | `(ram, 0x5a5754, 1)` | Unconditional jump to target address |
| 630 | `0x5a5744` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 631 | `0x5a5744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x5a5748` | **BRANCH** | `` | `(ram, 0x5a5504, 1)` | Unconditional jump to target address |
| 633 | `0x5a574c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10000834, 4)` | Floating-point negation (unary minus) |
| 634 | `0x5a5750` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x10000838, 4)` | Floating-point negation (unary minus) |
| 635 | `0x5a5754` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x5a5754` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x5a5780` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(ram, 0x9bf020, 4)` | P-code operation |
| 638 | `0x5a578c` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 639 | `0x5a5790` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 640 | `0x5a5790` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3a03126f, 4)` | Floating-point addition |
| 641 | `0x5a579c` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(ram, 0x9bf048, 4)` | P-code operation |
| 642 | `0x5a57a4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 643 | `0x5a57a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x5a57a8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 645 | `0x5a57b4` | **FLOAT_MULT** | `(unique, 0x10000246, 4)` | `(register, 0x5040, 4), (const, 0x3bf5c28f, 4)` | Floating-point multiplication |
| 646 | `0x5a57b4` | **FLOAT_ADD** | `(unique, 0x1000024a, 4)` | `(unique, 0x10000246, 4), (const, 0x3a03126f, 4)` | Floating-point addition |
| 647 | `0x5a57b8` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 648 | `0x5a57bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beda0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 649 | `0x5a57c0` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42a00000, 4)` | Floating-point division |
| 650 | `0x5a57c4` | **CBRANCH** | `` | `(ram, 0x5a57c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 651 | `0x5a57c4` | **COPY** | `(unique, 0x1000088c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 652 | `0x5a57c4` | **COPY** | `(unique, 0x10000890, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 653 | `0x5a57c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 654 | `0x5a57c8` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x1000088c, 4), (unique, 0x10000890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x5a57d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 656 | `0x5a57d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x1000024a, 4)` | Floating-point multiplication |
| 657 | `0x5a57d4` | **COPY** | `(unique, 0x1000087c, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 658 | `0x5a57d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 659 | `0x5a57d8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x5a57d8` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000878, 4), (unique, 0x1000087c, 4), (unique, 0x10000880...` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x5a57d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x5a57d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x5a57d8` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x5a57d8` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x5a57d8` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x5a57d8` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x5a57d8` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x5a57d8` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x5a57d8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x5a57d8` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x5a57d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x5a57d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x5a57d8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x5a57d8` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x5a57d8` | **MULTIEQUAL** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (ram, 0xe2b084, 1), (ram, 0xe2b084, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x5a57d8` | **MULTIEQUAL** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (ram, 0xe2b085, 1), (ram, 0xe2b085, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x5a57d8` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x5a57d8` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x5a57dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 680 | `0x5a57dc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x5a57dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x5a57dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x5a57dc` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x5a57dc` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x5a57dc` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x5a57dc` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x5a57dc` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x5a57dc` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x5a57dc` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x5a57dc` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x5a57dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x5a57dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x5a57dc` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x5a57dc` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x5a57dc` | **MULTIEQUAL** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (ram, 0xe2b084, 1), (ram, 0xe2b084, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x5a57dc` | **MULTIEQUAL** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (ram, 0xe2b085, 1), (ram, 0xe2b085, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x5a57dc` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x5a57dc` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x5a57dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x5a57e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 701 | `0x5a57e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x5a57ec` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 703 | `0x5a57f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 704 | `0x5a57f0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5a57f0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5a57f0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5a57f0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5a57f0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5a57f0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5a57f0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5a57f0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5a57f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5a57f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5a57f0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5a57f0` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5a57f0` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5a57f0` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5a57f0` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5a57f0` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5a57f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x5a57f4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 722 | `0x5a57fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 723 | `0x5a57fc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5a57fc` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5a57fc` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5a57fc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5a57fc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5a57fc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5a57fc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5a57fc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5a57fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5a57fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5a57fc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5a57fc` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5a57fc` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5a57fc` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5a57fc` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5a57fc` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5a57fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x5a5800` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 741 | `0x5a5800` | **CBRANCH** | `` | `(ram, 0x5a5810, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 742 | `0x5a5808` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 743 | `0x5a580c` | **BRANCH** | `` | `(ram, 0x5a5828, 1)` | Unconditional jump to target address |
| 744 | `0x5a5818` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 745 | `0x5a581c` | **CBRANCH** | `` | `(ram, 0x5a5830, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 746 | `0x5a5824` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 747 | `0x5a5828` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 748 | `0x5a5828` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x5a582c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 750 | `0x5a582c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5a582c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5a582c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5a582c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5a582c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5a582c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5a582c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5a582c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5a582c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5a582c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5a582c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5a582c` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5a582c` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5a582c` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5a582c` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5a582c` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5a582c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x5a5830` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x5a5830` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x5a5830` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x5a5830` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x5a5830` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x5a5830` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x5a5830` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x5a5830` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x5a5830` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x5a5830` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x5a5830` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x5a5830` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x5a5830` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x5a5830` | **MULTIEQUAL** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (ram, 0xe2b084, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x5a5830` | **MULTIEQUAL** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (ram, 0xe2b085, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x5a5830` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x5a5830` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x5a5834` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f860a92, 4)` | Direct copy/assignment of a value |
| 785 | `0x5a583c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f860a92, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 786 | `0x5a583c` | **CBRANCH** | `` | `(ram, 0x5a5850, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 787 | `0x5a583c` | **COPY** | `(unique, 0x10000894, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 788 | `0x5a5844` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbfc7f1e6, 4)` | Direct copy/assignment of a value |
| 789 | `0x5a5848` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0xbfc7f1e6, 4)` | Floating-point less-than |
| 790 | `0x5a584c` | **CBRANCH** | `` | `(ram, 0x5a5858, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 791 | `0x5a584c` | **COPY** | `(unique, 0x10000898, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 792 | `0x5a5850` | **MULTIEQUAL** | `(unique, 0x1000089c, 4)` | `(unique, 0x10000894, 4), (unique, 0x10000898, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x5a5850` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x1000089c, 4)` | Direct copy/assignment of a value |
| 794 | `0x5a5854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 795 | `0x5a5854` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5a5854` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5a5854` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5a5854` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5a5854` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5a5854` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5a5854` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x5a5854` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5a5854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5a5854` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5a5854` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x5a5854` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5a5854` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x5a5854` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5a5854` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x5a5854` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x5a5854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x5a5858` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x5a5858` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x5a5858` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x5a5858` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x5a5858` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x5a5858` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x5a5858` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x5a5858` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x5a5858` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x5a5858` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x5a5858` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x5a5858` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x5a5858` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x5a5858` | **MULTIEQUAL** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (ram, 0xe2b084, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x5a5858` | **MULTIEQUAL** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (ram, 0xe2b085, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x5a5858` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x5a5858` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x5a585c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 830 | `0x5a585c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5a585c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5a585c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5a585c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5a585c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5a585c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5a585c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5a585c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5a585c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5a585c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5a585c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5a585c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5a585c` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5a585c` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5a585c` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5a585c` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5a585c` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5a5868` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 848 | `0x5a5868` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5a5868` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5a5868` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5a5868` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5a5868` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5a5868` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5a5868` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5a5868` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5a5868` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5a5868` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5a5868` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5a5868` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5a5868` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5a5868` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5a5868` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5a5868` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5a5868` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5a5874` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 866 | `0x5a5874` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 867 | `0x5a5878` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 868 | `0x5a5878` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5a5878` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5a5878` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5a5878` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5a5878` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5a5878` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5a5878` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5a5878` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5a5878` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5a5878` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5a5878` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5a5878` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5a5878` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5a5878` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5a5878` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5a5878` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5a5878` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5a587c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 886 | `0x5a587c` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 887 | `0x5a5884` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 888 | `0x5a5884` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5a5884` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5a5884` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5a5884` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5a5884` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5a5884` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5a5884` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5a5884` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5a5884` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5a5884` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5a5884` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5a5884` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5a5884` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5a5884` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5a5884` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5a5884` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5a5884` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5a588c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000624, 8), (register, 0x5140, 4)` | Store value to memory address |
| 906 | `0x5a588c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5a588c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5a588c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x5a588c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5a588c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5a588c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5a588c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5a588c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5a588c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5a588c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5a588c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5a588c` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5a588c` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5a588c` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5a588c` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5a588c` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5a588c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x5a588c` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x5a588c` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x5a5890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 926 | `0x5a5890` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5a5890` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5a5890` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5a5890` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5a5890` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5a5890` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5a5890` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5a5890` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5a5890` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5a5890` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5a5890` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5a5890` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5a5890` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5a5890` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5a5890` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5a5890` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5a5890` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x5a5890` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(unique, 0x100003f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x5a5890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000062c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x5a5894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 946 | `0x5a5894` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5a5894` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5a5894` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5a5894` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5a5894` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5a5894` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5a5894` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5a5894` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5a5894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5a5894` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5a5894` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5a5894` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5a5894` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5a5894` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5a5894` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5a5894` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5a5894` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x5a5894` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(unique, 0x10000404, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x5a5894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000063c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x5a5898` | **CALL** | `` | `(ram, 0x5b02b4, 8), (register, 0x4000, 8)` | Direct function call |
| 966 | `0x5a5898` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x5a5898` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5a5898` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5a5898` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5a5898` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5a5898` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5a5898` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x5a5898` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x5a5898` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x5a5898` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x5a5898` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5a5898` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5a5898` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5a5898` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5a5898` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5a5898` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5a5898` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5a589c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000064c, 8)` | Load value from memory address |
| 984 | `0x5a589c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x5a589c` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x5a589c` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(unique, 0x1000041c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x5a58a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 988 | `0x5a58a0` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x5a58a0` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(unique, 0x10000424, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x5a58a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000654, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x5a58a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 992 | `0x5a58a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5a58a4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5a58a4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5a58a4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5a58a4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5a58a4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5a58a4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5a58a4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5a58a4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5a58a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5a58a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5a58a4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5a58a4` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5a58a4` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5a58a4` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5a58a4` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5a58a4` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5a58b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 1010 | `0x5a58c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1011 | `0x5a58c0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5a58c0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5a58c0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5a58c0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5a58c0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5a58c0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5a58c0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5a58c0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5a58c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5a58c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5a58c0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5a58c0` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x5a58c0` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x5a58c0` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5a58c0` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5a58c0` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5a58c0` | **PTRADD** | `(unique, 0x10000434, 8)` | `(ram, 0xcbb208, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1028 | `0x5a58c0` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x10000434, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x5a58c0` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(unique, 0x1000043c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x5a58c0` | **INT_ADD** | `(unique, 0x100008de, 8)` | `(unique, 0x100008d6, 8), (const, 0x4, 8)` | Integer addition |
| 1031 | `0x5a58c0` | **CAST** | `(unique, 0x100008d6, 8)` | `(unique, 0x10000664, 8)` | Type cast without changing bit representation |
| 1032 | `0x5a58c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008de, 8)` | Type cast without changing bit representation |
| 1033 | `0x5a58c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1034 | `0x5a58c8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x5a58c8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x5a58c8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5a58c8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x5a58c8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x5a58c8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5a58c8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5a58c8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5a58c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x5a58c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5a58c8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5a58c8` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5a58c8` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5a58c8` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5a58c8` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5a58c8` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5a58c8` | **PTRADD** | `(unique, 0x1000044c, 8)` | `(ram, 0xcbb208, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1051 | `0x5a58c8` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x1000044c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x5a58c8` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x5a58c8` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(unique, 0x10000464, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x5a58c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000454, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x5a58c8` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(unique, 0x10000674, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x5a58cc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 1057 | `0x5a58cc` | **CBRANCH** | `` | `(ram, 0x5a5acc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1058 | `0x5a58d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1059 | `0x5a58d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5a58d4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5a58d4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5a58d4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5a58d4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5a58d4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5a58d4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5a58d4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5a58d4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5a58d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5a58d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5a58d4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5a58d4` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5a58d4` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5a58d4` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5a58d4` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5a58d4` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5a58dc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1077 | `0x5a58dc` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x5a58dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000046c, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x5a58e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1080 | `0x5a58e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x5a58e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1082 | `0x5a58e4` | **CBRANCH** | `` | `(ram, 0x5a58f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1083 | `0x5a58f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 1084 | `0x5a58f4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5a58f4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5a58f4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5a58f4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5a58f4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5a58f4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5a58f4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5a58f4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5a58f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5a58f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5a58f4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5a58f4` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5a58f4` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5a58f4` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5a58f4` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5a58f4` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5a58f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x5a58f8` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x5a58f8` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x5a58f8` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x5a58f8` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x5a58f8` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x5a58f8` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x5a58f8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x5a58f8` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x5a58f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x5a58f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x5a58f8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x5a58f8` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x5a58f8` | **MULTIEQUAL** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (ram, 0xe2b084, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x5a58f8` | **MULTIEQUAL** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (ram, 0xe2b085, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x5a58f8` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x5a58f8` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x5a58fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x5a5904` | **LOAD** | `(unique, 0x1000020c, 12)` | `(const, 0x1b1, 4), (unique, 0x1000068c, 8)` | Load value from memory address |
| 1119 | `0x5a5904` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x5a5908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x5a5910` | **LOAD** | `(unique, 0x10000218, 12)` | `(const, 0x1b1, 4), (unique, 0x10000694, 8)` | Load value from memory address |
| 1122 | `0x5a5910` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x5a5914` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1124 | `0x5a5914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x5a5924` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7f0, 8), (unique, 0x100008e6, 12), (unique, 0x100008f2, 12...` | Direct function call |
| 1126 | `0x5a5924` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5a5924` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5a5924` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5a5924` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5a5924` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5a5924` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5a5924` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x5a5924` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x5a5924` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x5a5924` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x5a5924` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x5a5924` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x5a5924` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x5a5924` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x5a5924` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5a5924` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5a5924` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5a5924` | **CAST** | `(unique, 0x100008e6, 12)` | `(unique, 0x1000020c, 12)` | Type cast without changing bit representation |
| 1144 | `0x5a5924` | **CAST** | `(unique, 0x100008f2, 12)` | `(unique, 0x10000218, 12)` | Type cast without changing bit representation |
| 1145 | `0x5a5924` | **CAST** | `(unique, 0x100008fe, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1146 | `0x5a592c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1147 | `0x5a592c` | **CBRANCH** | `` | `(ram, 0x5a59f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1148 | `0x5a5934` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000090e, 8)` | Load value from memory address |
| 1149 | `0x5a5934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x5a5934` | **CAST** | `(unique, 0x1000090e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1151 | `0x5a593c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 1152 | `0x5a593c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1153 | `0x5a5948` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4050, 4)` | Integer subtraction |
| 1154 | `0x5a5948` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1155 | `0x5a594c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0x3e9, 4)` | Unsigned integer less-than (<) |
| 1156 | `0x5a5950` | **CBRANCH** | `` | `(ram, 0x5a59f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1157 | `0x5a5958` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x80000000, 4)` | Bitwise AND |
| 1158 | `0x5a595c` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0x1, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 1159 | `0x5a5960` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (register, 0x4048, 4)` | Bitwise OR |
| 1160 | `0x5a5960` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4f00, 1)` | Zero-extend integer to a larger bit-width |
| 1161 | `0x5a5964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000916, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 1162 | `0x5a5964` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x5a5964` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x5a5964` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x5a5964` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x5a5964` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5a5964` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5a5964` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5a5964` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5a5964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5a5964` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5a5964` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5a5964` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x5a5964` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5a5964` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5a5964` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x5a5964` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5a5964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x5a5964` | **CAST** | `(unique, 0x10000916, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1180 | `0x5a5968` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1181 | `0x5a5968` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x5a5968` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(unique, 0x100004b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x5a5968` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(unique, 0x1000069c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x5a5968` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000754, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x5a596c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1186 | `0x5a596c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x5a5970` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x5a5970` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(unique, 0x100004cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x5a5970` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(unique, 0x100006ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x5a5970` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(unique, 0x10000764, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x5a5970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x5a5974` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x5a5974` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x5a5978` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000091e, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 1195 | `0x5a5978` | **CAST** | `(unique, 0x1000091e, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1196 | `0x5a597c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000926, 8)` | Store value to memory address |
| 1197 | `0x5a597c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x5a597c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x5a597c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x5a597c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x5a597c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5a597c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5a597c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5a597c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5a597c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5a597c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5a597c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5a597c` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5a597c` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5a597c` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5a597c` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5a597c` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x5a597c` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x5a597c` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(unique, 0x100004ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x5a597c` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(unique, 0x100006c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x5a597c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000774, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x5a597c` | **CAST** | `(unique, 0x10000926, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1218 | `0x5a5980` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1219 | `0x5a5980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1220 | `0x5a5984` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1221 | `0x5a5984` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x5a5984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000504, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x5a5990` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000092e, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 1224 | `0x5a5990` | **CAST** | `(unique, 0x1000092e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1225 | `0x5a5994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000936, 8)` | Store value to memory address |
| 1226 | `0x5a5994` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x5a5994` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x5a5994` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x5a5994` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x5a5994` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x5a5994` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x5a5994` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x5a5994` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x5a5994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5a5994` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5a5994` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5a5994` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5a5994` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5a5994` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x5a5994` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x5a5994` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x5a5994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x5a5994` | **CAST** | `(unique, 0x10000936, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1244 | `0x5a5998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1245 | `0x5a5998` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x5a5998` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(unique, 0x1000051c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x5a5998` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(unique, 0x100006dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x5a5998` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(unique, 0x10000784, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x5a5998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x5a59a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1251 | `0x5a59ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x5a59b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1253 | `0x5a59b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000860, 8), (unique, 0x10000868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x5a59b0` | **COPY** | `(unique, 0x10000860, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1255 | `0x5a59b0` | **COPY** | `(unique, 0x10000868, 8)` | `(unique, 0x1000093e, 8)` | Direct copy/assignment of a value |
| 1256 | `0x5a59b0` | **CAST** | `(unique, 0x1000093e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1257 | `0x5a59b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x5a59b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1259 | `0x5a59bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1260 | `0x5a59bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000850, 8), (unique, 0x10000858, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x5a59bc` | **COPY** | `(unique, 0x10000850, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1262 | `0x5a59bc` | **COPY** | `(unique, 0x10000858, 8)` | `(unique, 0x10000946, 8)` | Direct copy/assignment of a value |
| 1263 | `0x5a59bc` | **CAST** | `(unique, 0x10000946, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1264 | `0x5a59c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x1000094e, 8), (unique, 0x10000956, 8),...` | Direct function call |
| 1265 | `0x5a59c8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1266 | `0x5a59c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5a59c8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5a59c8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5a59c8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5a59c8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5a59c8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5a59c8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5a59c8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5a59c8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5a59c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x5a59c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5a59c8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5a59c8` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5a59c8` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5a59c8` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5a59c8` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5a59c8` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5a59c8` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1284 | `0x5a59c8` | **PTRSUB** | `(unique, 0x10000956, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1285 | `0x5a59cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1286 | `0x5a59cc` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x5a59cc` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(unique, 0x1000053c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x5a59cc` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(unique, 0x100006ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x5a59cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000794, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x5a59d0` | **INT_AND** | `(unique, 0x2b000, 8)` | `(unique, 0x1000095e, 8), (const, 0x1, 8)` | Bitwise AND |
| 1291 | `0x5a59d0` | **INT_AND** | `(unique, 0x2b200, 8)` | `(unique, 0x10000966, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 1292 | `0x5a59d0` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x2b200, 8), (unique, 0x2b000, 8)` | Bitwise OR |
| 1293 | `0x5a59d0` | **CAST** | `(unique, 0x1000095e, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1294 | `0x5a59d0` | **CAST** | `(unique, 0x10000966, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1295 | `0x5a59d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000096e, 8)` | Store value to memory address |
| 1296 | `0x5a59d4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x5a59d4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x5a59d4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x5a59d4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x5a59d4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5a59d4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x5a59d4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5a59d4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5a59d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5a59d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5a59d4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5a59d4` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5a59d4` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5a59d4` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5a59d4` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5a59d4` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5a59d4` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1313 | `0x5a59d4` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(unique, 0x1000054c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1314 | `0x5a59d4` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(unique, 0x100006fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1315 | `0x5a59d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x5a59d4` | **CAST** | `(unique, 0x1000096e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1317 | `0x5a59d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1318 | `0x5a59d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x5a59dc` | **INT_AND** | `(unique, 0x2b000, 8)` | `(unique, 0x10000976, 8), (const, 0x1, 8)` | Bitwise AND |
| 1320 | `0x5a59dc` | **INT_AND** | `(unique, 0x2b200, 8)` | `(unique, 0x1000097e, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 1321 | `0x5a59dc` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x2b200, 8), (unique, 0x2b000, 8)` | Bitwise OR |
| 1322 | `0x5a59dc` | **CAST** | `(unique, 0x10000976, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 1323 | `0x5a59dc` | **CAST** | `(unique, 0x1000097e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1324 | `0x5a59e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000986, 8)` | Store value to memory address |
| 1325 | `0x5a59e0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5a59e0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5a59e0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5a59e0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5a59e0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5a59e0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5a59e0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5a59e0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5a59e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x5a59e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x5a59e0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x5a59e0` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x5a59e0` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x5a59e0` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5a59e0` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5a59e0` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5a59e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x5a59e0` | **CAST** | `(unique, 0x10000986, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1343 | `0x5a59e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000098e, 8)` | Load value from memory address |
| 1344 | `0x5a59e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x5a59e4` | **CAST** | `(unique, 0x1000098e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1346 | `0x5a59e8` | **INT_AND** | `(unique, 0x27d00, 4)` | `(unique, 0x48f00, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 1347 | `0x5a59e8` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Left bit shift |
| 1348 | `0x5a59e8` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x27d00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 1349 | `0x5a59e8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1350 | `0x5a59ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000996, 8), (unique, 0x28400, 4)` | Store value to memory address |
| 1351 | `0x5a59ec` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x5a59ec` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x5a59ec` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x5a59ec` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x5a59ec` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x5a59ec` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x5a59ec` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x5a59ec` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x5a59ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x5a59ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x5a59ec` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x5a59ec` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x5a59ec` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x5a59ec` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x5a59ec` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x5a59ec` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x5a59ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x5a59ec` | **CAST** | `(unique, 0x10000996, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1369 | `0x5a59f0` | **BRANCH** | `` | `(ram, 0x5a59fc, 1)` | Unconditional jump to target address |
| 1370 | `0x5a59f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000906, 8)` | Load value from memory address |
| 1371 | `0x5a59f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x5a59f4` | **CAST** | `(unique, 0x10000906, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1373 | `0x5a59f8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 1374 | `0x5a59f8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x5a59fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1376 | `0x5a59fc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x5a59fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x5a59fc` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x5a59fc` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x5a59fc` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x5a59fc` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x5a59fc` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x5a59fc` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x5a59fc` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x5a59fc` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x5a59fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x5a59fc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x5a59fc` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x5a59fc` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x5a59fc` | **MULTIEQUAL** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (ram, 0xe2b084, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x5a59fc` | **MULTIEQUAL** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (ram, 0xe2b085, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x5a59fc` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x5a59fc` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x5a59fc` | **COPY** | `(unique, 0x1000083c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1395 | `0x5a5a00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1396 | `0x5a5a00` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1397 | `0x5a5a00` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4000, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x5a5a04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1399 | `0x5a5a04` | **CBRANCH** | `` | `(ram, 0x5a5a78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1400 | `0x5a5a08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1401 | `0x5a5a08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x5a5a0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b500, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 1403 | `0x5a5a10` | **CBRANCH** | `` | `(ram, 0x5a5a24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1404 | `0x5a5a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 1405 | `0x5a5a20` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x5a5a20` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x5a5a20` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x5a5a20` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x5a5a20` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x5a5a20` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x5a5a20` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x5a5a20` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x5a5a20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x5a5a20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x5a5a20` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x5a5a20` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x5a5a20` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x5a5a20` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x5a5a20` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x5a5a20` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x5a5a20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x5a5a24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1423 | `0x5a5a24` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x5a5a24` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x5a5a24` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x5a5a24` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x5a5a24` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x5a5a24` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x5a5a24` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x5a5a24` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x5a5a24` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x5a5a24` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x5a5a24` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x5a5a24` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x5a5a24` | **MULTIEQUAL** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (ram, 0xe2b084, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x5a5a24` | **MULTIEQUAL** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (ram, 0xe2b085, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x5a5a24` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x5a5a24` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x5a5a24` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x5a5a24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000594, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x5a5a28` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1442 | `0x5a5a28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x5a5a34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1444 | `0x5a5a38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1445 | `0x5a5a3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1446 | `0x5a5a3c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000840, 8), (unique, 0x10000848, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x5a5a3c` | **COPY** | `(unique, 0x10000840, 8)` | `(unique, 0x1000099e, 8)` | Direct copy/assignment of a value |
| 1448 | `0x5a5a3c` | **COPY** | `(unique, 0x10000848, 8)` | `(unique, 0x100009a6, 8)` | Direct copy/assignment of a value |
| 1449 | `0x5a5a3c` | **CAST** | `(unique, 0x1000099e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1450 | `0x5a5a3c` | **CAST** | `(unique, 0x100009a6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1451 | `0x5a5a44` | **LOAD** | `(unique, 0x1000022c, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 1452 | `0x5a5a60` | **CALL** | `` | `(ram, 0x31f180, 8), (const, 0x0, 4), (unique, 0x100009ae, 12), (const...` | Direct function call |
| 1453 | `0x5a5a60` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5a5a60` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5a5a60` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5a5a60` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5a5a60` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x5a5a60` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x5a5a60` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5a5a60` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x5a5a60` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x5a5a60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x5a5a60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x5a5a60` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5a5a60` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5a5a60` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5a5a60` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5a5a60` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5a5a60` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5a5a60` | **CAST** | `(unique, 0x100009ae, 12)` | `(unique, 0x1000022c, 12)` | Type cast without changing bit representation |
| 1471 | `0x5a5a70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1472 | `0x5a5a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x5a5a74` | **BRANCH** | `` | `(ram, 0x5a5a8c, 1)` | Unconditional jump to target address |
| 1474 | `0x5a5a74` | **COPY** | `(unique, 0x100008a0, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1475 | `0x5a5a74` | **COPY** | `(unique, 0x100008a4, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1476 | `0x5a5a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 1477 | `0x5a5a84` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x5a5a84` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x5a5a84` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x5a5a84` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x5a5a84` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x5a5a84` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x5a5a84` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x5a5a84` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x5a5a84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x5a5a84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x5a5a84` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x5a5a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1489 | `0x5a5a88` | **COPY** | `(unique, 0x100008a8, 4)` | `(unique, 0x1000083c, 4)` | Direct copy/assignment of a value |
| 1490 | `0x5a5a8c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer subtraction |
| 1491 | `0x5a5a8c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100008a0, 4), (unique, 0x1000083c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x5a5a8c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100008a4, 4), (unique, 0x100008a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x5a5a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x5a5a8c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x5a5a8c` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x5a5a8c` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x5a5a8c` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x5a5a8c` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x5a5a8c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x5a5a8c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x5a5a8c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x5a5a8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x5a5a8c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x5a5a8c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x5a5a9c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0x5dd, 4)` | Unsigned integer less-than (<) |
| 1506 | `0x5a5aa8` | **COPY** | `(ram, 0xe2b084, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 1507 | `0x5a5aac` | **INT_2COMP** | `(unique, 0x74700, 1)` | `(register, 0x105, 1)` | Two's complement negation (unary minus) |
| 1508 | `0x5a5ab4` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x79a00, 4), (const, 0x5dd, 4)` | Unsigned integer less-than (<) |
| 1509 | `0x5a5ab4` | **CBRANCH** | `` | `(ram, 0x5a5ab8, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1510 | `0x5a5ab4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1511 | `0x5a5ab4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1512 | `0x5a5ab8` | **COPY** | `(ram, 0xe2b074, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1513 | `0x5a5ab8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x5a5ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 1515 | `0x5a5ac8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x5a5ac8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x5a5ac8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x5a5ac8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x5a5ac8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x5a5ac8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x5a5ac8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x5a5ac8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x5a5ac8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x5a5ac8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x5a5ac8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x5a5ac8` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x5a5ac8` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x5a5ac8` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(unique, 0x74700, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x5a5ac8` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(unique, 0x100008ac, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x5a5ac8` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(register, 0x5000, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x5a5ac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x5a5ac8` | **COPY** | `(unique, 0x100008ac, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1533 | `0x5a5acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x5a5acc` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x5a5acc` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x5a5acc` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x5a5acc` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x5a5acc` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x5a5acc` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x5a5acc` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x5a5acc` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x5a5acc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x5a5acc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x5a5acc` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x5a5acc` | **MULTIEQUAL** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x5a5acc` | **MULTIEQUAL** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (ram, 0xe2b084, 1), (ram, 0xe2b084, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x5a5acc` | **MULTIEQUAL** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (ram, 0xe2b085, 1), (ram, 0xe2b085, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x5a5acc` | **MULTIEQUAL** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x5a5acc` | **MULTIEQUAL** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x5a5ae0` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (const, 0x3e19999a, 4)` | Direct function call |
| 1551 | `0x5a5ae0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x5a5ae0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x5a5ae0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x5a5ae0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x5a5ae0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x5a5ae0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x5a5ae0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x5a5ae0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x5a5ae0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x5a5ae0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x5a5ae0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x5a5ae0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x5a5ae0` | **INDIRECT** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x5a5ae0` | **INDIRECT** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x5a5ae0` | **INDIRECT** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x5a5ae0` | **INDIRECT** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x5a5ae0` | **INDIRECT** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x5a5b00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1569 | `0x5a5b00` | **COPY** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4)` | Direct copy/assignment of a value |
| 1570 | `0x5a5b00` | **COPY** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4)` | Direct copy/assignment of a value |
| 1571 | `0x5a5b00` | **COPY** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4)` | Direct copy/assignment of a value |
| 1572 | `0x5a5b00` | **COPY** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4)` | Direct copy/assignment of a value |
| 1573 | `0x5a5b00` | **COPY** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4)` | Direct copy/assignment of a value |
| 1574 | `0x5a5b00` | **COPY** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8)` | Direct copy/assignment of a value |
| 1575 | `0x5a5b00` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 1576 | `0x5a5b00` | **COPY** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4)` | Direct copy/assignment of a value |
| 1577 | `0x5a5b00` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1578 | `0x5a5b00` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1579 | `0x5a5b00` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 1580 | `0x5a5b00` | **COPY** | `(ram, 0xe2b074, 4)` | `(ram, 0xe2b074, 4)` | Direct copy/assignment of a value |
| 1581 | `0x5a5b00` | **COPY** | `(ram, 0xe2b084, 1)` | `(ram, 0xe2b084, 1)` | Direct copy/assignment of a value |
| 1582 | `0x5a5b00` | **COPY** | `(ram, 0xe2b085, 1)` | `(ram, 0xe2b085, 1)` | Direct copy/assignment of a value |
| 1583 | `0x5a5b00` | **COPY** | `(ram, 0xe2b086, 1)` | `(ram, 0xe2b086, 1)` | Direct copy/assignment of a value |
| 1584 | `0x5a5b00` | **COPY** | `(ram, 0xe2b094, 4)` | `(ram, 0xe2b094, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 608 | 6932 | 6324 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5199 | 5230 | 31 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5199 | 5230 | 31 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5200 | 5230 | 30 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5201 | 5229 | 28 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5200 | 5229 | 29 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5202 | 5229 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5202 | 5203 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5203 | 5204 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 5204 | 6928 | 1724 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5458 | 5458 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5437 | 6936 | 1499 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5437 | 5439 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5439 | 5443 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5423 | 5444 | 21 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5424 | 5459 | 35 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5425 | 5460 | 35 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5440 | 5460 | 20 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5441 | 5442 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5426 | 5459 | 33 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5459 | 5460 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5445 | 5460 | 15 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5445 | 5446 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5446 | 5447 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5447 | 5448 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5448 | 5449 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5449 | 5450 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5450 | 5458 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5451 | 5452 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5452 | 5457 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5453 | 5457 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5454 | 5457 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5454 | 5456 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5456 | 5458 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5455 | 5458 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 5455 | 5455 | 0 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 127 | 138 | 11 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 804 | 6836 | 6032 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 939 | 6853 | 5914 |
| pException | (register, 0x4000, 8) | ? | — | 653 | 6974 | 6321 |
| HVar5 | (register, 0x4000, 4) | ? | — | 66 | 74 | 8 |
| HVar5 | (register, 0x4000, 4) | ? | — | 202 | 203 | 1 |
| HVar5 | (register, 0x4000, 4) | ? | — | 206 | 212 | 6 |
| HVar5 | (register, 0x4000, 4) | ? | — | 1200 | 1212 | 12 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 725 | 5101 | 4376 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 1169 | 5101 | 3932 |
| uVar6 | (unique, 0x50c00, 4) | ? | — | 1166 | 5120 | 3954 |
| uVar6 | (register, 0x4000, 4) | ? | — | 906 | 5120 | 4214 |
| uVar6 | (register, 0x4000, 4) | ? | — | 2305 | 5120 | 2815 |
| uVar6 | (register, 0x4040, 4) | ? | — | 1166 | 5101 | 3935 |
| uVar10 | (unique, 0x1000083c, 4) | ? | — | 5134 | 6962 | 1828 |
| uVar10 | (unique, 0x100008a0, 4) | ? | — | 5134 | 6960 | 1826 |
| uVar10 | (register, 0x4048, 4) | ? | — | 1018 | 5134 | 4116 |
| pCVar11 | (register, 0x4058, 8) | ? | — | 797 | 6837 | 6040 |
| uVar8 | (unique, 0x100008a4, 4) | ? | — | 5137 | 6961 | 1824 |
| uVar8 | (unique, 0x100008a8, 4) | ? | — | 5137 | 6962 | 1825 |
| uVar8 | (register, 0x4040, 4) | ? | — | 1018 | 5137 | 4119 |
| pCVar9 | (unique, 0x3b500, 8) | ? | — | 916 | 6851 | 5935 |
| pCVar9 | (unique, 0x3b500, 8) | ? | — | 914 | 1877 | 963 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 719 | 6843 | 6124 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 2654 | 6767 | 4113 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 38 | 6749 | 6711 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 68 | 6755 | 6687 |
| CVar14 | (register, 0x40b8, 8) | ? | — | 776 | 6989 | 6213 |
| fVar15 | (unique, 0x48f00, 4) | ? | — | 1583 | 4875 | 3292 |
| fVar15 | (unique, 0x10000870, 4) | ? | — | 3587 | 6948 | 3361 |
| fVar15 | (unique, 0x10000874, 4) | ? | — | 3587 | 6949 | 3362 |
| fVar15 | (unique, 0x10000878, 4) | ? | — | 3752 | 6950 | 3198 |
| fVar15 | (unique, 0x1000087c, 4) | ? | — | 3752 | 6951 | 3199 |
| fVar15 | (unique, 0x10000880, 4) | ? | — | 3752 | 6952 | 3200 |
| fVar15 | (register, 0x4048, 4) | ? | — | 111 | 4875 | 4764 |
| fVar15 | (register, 0x5000, 4) | ? | — | 101 | 4875 | 4774 |
| fVar15 | (register, 0x5000, 4) | ? | — | 87 | 101 | 14 |
| fVar15 | (register, 0x5000, 4) | ? | — | 561 | 6959 | 6398 |
| fVar15 | (register, 0x5000, 4) | ? | — | 476 | 4949 | 4473 |
| fVar15 | (register, 0x5000, 4) | ? | — | 445 | 4949 | 4504 |
| fVar15 | (register, 0x5000, 4) | ? | — | 4949 | 4950 | 1 |
| fVar15 | (register, 0x5000, 4) | ? | — | 4948 | 4949 | 1 |
| fVar15 | (register, 0x5000, 4) | ? | — | 599 | 606 | 7 |
| fVar15 | (register, 0x5000, 4) | ? | — | 622 | 633 | 11 |
| fVar15 | (register, 0x5060, 4) | ? | — | 1519 | 1567 | 48 |
| fVar15 | (register, 0x5060, 4) | ? | — | 424 | 3587 | 3163 |
| fVar15 | (register, 0x5080, 4) | ? | — | 445 | 3752 | 3307 |
| fVar15 | (register, 0x5080, 4) | ? | — | 1391 | 6951 | 5560 |
| fVar15 | (register, 0x5100, 4) | ? | — | 574 | 5025 | 4451 |
| fVar15 | (register, 0x5100, 4) | ? | — | 476 | 5068 | 4592 |
| fVar15 | (register, 0x5100, 4) | ? | — | 392 | 6948 | 6556 |
| fVar15 | (register, 0x5100, 4) | ? | — | 4895 | 4909 | 14 |
| fVar15 | (register, 0x5100, 4) | ? | — | 290 | 4895 | 4605 |
| fVar15 | (register, 0x5100, 4) | ? | — | 4378 | 4909 | 531 |
| fVar15 | (register, 0x5100, 4) | ? | — | 258 | 4909 | 4651 |
| TargetOrientation | (register, 0x5000, 4) | ? | — | — | — | — |
| pCVar12 | (register, 0x40a8, 8) | ? | — | 656 | 6856 | 6200 |
| CVar13 | (register, 0x40b0, 8) | ? | — | 774 | 6986 | 6212 |
| ThisCamsTarget | (register, 0x4008, 8) | ? | — | — | — | — |
| SpeedVarDesired | (register, 0x5040, 4) | ? | — | — | — | — |
| fVar18 | (register, 0x5000, 4) | ? | — | 1408 | 4987 | 3579 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1273 | 4987 | 3714 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1428 | 4987 | 3559 |
| fVar18 | (register, 0x5000, 4) | ? | — | 588 | 589 | 1 |
| fVar18 | (register, 0x5020, 4) | ? | — | 469 | 3197 | 2728 |
| fVar18 | (register, 0x5020, 4) | ? | — | 3193 | 3197 | 4 |
| fVar18 | (register, 0x5020, 4) | ? | — | 439 | 3193 | 2754 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1418 | 3193 | 1775 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1562 | 3193 | 1631 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1218 | 3197 | 1979 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1450 | 3197 | 1747 |
| fVar18 | (register, 0x5120, 4) | ? | — | 566 | 5053 | 4487 |
| fVar18 | (register, 0x5120, 4) | ? | — | 506 | 5053 | 4547 |
| fVar18 | (register, 0x5120, 4) | ? | — | 469 | 5053 | 4584 |
| fVar18 | (register, 0x5120, 4) | ? | — | 419 | 4902 | 4483 |
| fVar18 | (register, 0x5120, 4) | ? | — | 4902 | 4910 | 8 |
| fVar18 | (register, 0x5120, 4) | ? | — | 285 | 4902 | 4617 |
| fVar18 | (register, 0x5120, 4) | ? | — | 4523 | 4910 | 387 |
| fVar18 | (register, 0x5120, 4) | ? | — | 253 | 4910 | 4657 |
| SpeedVar | (register, 0x5020, 4) | ? | — | — | — | — |
| fVar16 | (unique, 0x10000884, 4) | ? | — | 4967 | 6953 | 1986 |
| fVar16 | (unique, 0x10000888, 4) | ? | — | 4967 | 6954 | 1987 |
| fVar16 | (unique, 0x1000088c, 4) | ? | — | 5007 | 6955 | 1948 |
| fVar16 | (unique, 0x10000890, 4) | ? | — | 5007 | 6956 | 1949 |
| fVar16 | (unique, 0x10000894, 4) | ? | — | 5071 | 6957 | 1886 |
| fVar16 | (unique, 0x10000898, 4) | ? | — | 5071 | 6958 | 1887 |
| fVar16 | (unique, 0x1000089c, 4) | ? | — | 5071 | 6959 | 1888 |
| fVar16 | (register, 0x5000, 4) | ? | — | 445 | 4942 | 4497 |
| fVar16 | (register, 0x5000, 4) | ? | — | 434 | 4942 | 4508 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1423 | 4942 | 3519 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1567 | 4942 | 3375 |
| fVar16 | (register, 0x5000, 4) | ? | — | 506 | 5042 | 4536 |
| fVar16 | (register, 0x5000, 4) | ? | — | 500 | 5042 | 4542 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1194 | 5042 | 3848 |
| fVar16 | (register, 0x5000, 4) | ? | — | 566 | 581 | 15 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1376 | 6955 | 5579 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1278 | 3194 | 1916 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1433 | 3194 | 1761 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1567 | 4967 | 3400 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 1423 | 5007 | 3584 |
| bHeatSeeking | (register, 0x4010, 1) | ? | — | 648 | 648 | 0 |
| fVar17 | (register, 0x5000, 4) | ? | — | 574 | 589 | 15 |
| fVar17 | (register, 0x5020, 4) | ? | — | 381 | 434 | 53 |
| vecStart | (unique, 0x3b500, 8) | ? | — | 1876 | 6984 | 5108 |
| vecStart | (unique, 0x10000860, 8) | ? | — | 1876 | 6946 | 5070 |
| vecStart | (unique, 0x10000868, 8) | ? | — | 1876 | 6947 | 5071 |
| vecEnd | (unique, 0x3b500, 8) | ? | — | 1873 | 6985 | 5112 |
| vecEnd | (unique, 0x10000850, 8) | ? | — | 1873 | 6944 | 5071 |
| vecEnd | (unique, 0x10000858, 8) | ? | — | 1873 | 6945 | 5072 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 138 | 6968 | 6830 |
| RVar3 | (unique, 0x10000838, 4) | ? | — | 1433 | 6940 | 5507 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1442 | 1459 | 17 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1248 | 1253 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 223 | 240 | 17 |
| bVar4 | (register, 0x4000, 1) | ? | — | 267 | 272 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 858 | 2305 | 1447 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 1871 | 5164 | 3293 |
| pRVar1 | (unique, 0x10000840, 8) | ? | — | 1871 | 6942 | 5071 |
| pRVar1 | (unique, 0x10000848, 8) | ? | — | 1871 | 6943 | 5072 |
| RVar2 | (unique, 0x10000834, 4) | ? | — | 1428 | 6939 | 5511 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |
| TargetOrientation | float | 1 |
| ThisCamsTarget | CVector * | 1 |
| SpeedVarDesired | float | 1 |
| SpeedVar | float | 1 |
| bHeatSeeking | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5a5514 | INDIRECT@0x5a5538, INDIRECT@0x5a552c, MULTIEQUAL@0x5a553c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5a553c | INDIRECT@0x5a5540 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x5a57d8 | MULTIEQUAL@0x5a57dc |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x5a57dc | INDIRECT@0x5a585c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x5a59fc | INDIRECT@0x5a5a60, MULTIEQUAL@0x5a5a8c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x5a5a8c | MULTIEQUAL@0x5a5acc |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x5a5acc | INDIRECT@0x5a5ae0 |
| uVar6 | (register, 0x4000, 4) | 0x5a59fc | INT_EQUAL@0x5a59fc |
| uVar6 | (register, 0x4040, 4) | 0x5a59f8 | INT_RIGHT@0x5a59f8 |
| uVar10 | (register, 0x4048, 4) | 0x5a5a8c | INT_SUB@0x5a5a8c |
| uVar8 | (register, 0x4040, 4) | 0x5a5a8c | INT_SUB@0x5a5a8c |
| pCVar9 | (unique, 0x3b500, 8) | 0x5a5a00 | INT_EQUAL@0x5a5a04, INT_NOTEQUAL@0x5a5a0c, PTRSUB@0x5a5a24, PTRSUB@0x5a5a28, STORE@0x5a... |
| pCVar9 | (register, 0x4040, 8) | 0x5a5514 | PTRSUB@0x5a5514, PTRSUB@0x5a5520, PTRSUB@0x5a5534 |
| fVar15 | (register, 0x4048, 4) | 0x5a5504 | STORE@0x5a5504 |
| fVar15 | (register, 0x5000, 4) | 0x5a57dc | FLOAT_ADD@0x5a57f4 |
| fVar15 | (register, 0x5060, 4) | 0x5a565c | FLOAT_MULT@0x5a5660 |
| fVar15 | (register, 0x5080, 4) | 0x5a57d8 | FLOAT_MULT@0x5a57d8 |
| fVar15 | (register, 0x5100, 4) | 0x5a5858 | CALL@0x5a5868, CALL@0x5a5884 |
| fVar15 | (register, 0x5100, 4) | 0x5a55e8 | FLOAT_NEG@0x5a5650, COPY@0x5a5658 |
| fVar15 | (register, 0x5100, 4) | 0x5a55c8 | MULTIEQUAL@0x5a55e8 |
| fVar18 | (register, 0x5000, 4) | 0x5a5754 | FLOAT_MULT@0x5a57c8 |
| fVar18 | (register, 0x5020, 4) | 0x5a57dc | FLOAT_ADD@0x5a57ec |
| fVar18 | (register, 0x5020, 4) | 0x5a57d8 | MULTIEQUAL@0x5a57dc |
| fVar18 | (register, 0x5120, 4) | 0x5a5830 | CALL@0x5a585c, CALL@0x5a5878 |
| fVar18 | (register, 0x5120, 4) | 0x5a55e8 | FLOAT_MULT@0x5a565c |
| fVar18 | (register, 0x5120, 4) | 0x5a55c8 | MULTIEQUAL@0x5a55e8 |
| fVar16 | (unique, 0x1000089c, 4) | 0x5a5850 | COPY@0x5a5850 |
| fVar16 | (register, 0x5000, 4) | 0x5a57d8 | FLOAT_MULT@0x5a57d8 |
| fVar16 | (register, 0x5000, 4) | 0x5a5828 | FLOAT_ADD@0x5a5828 |
| fVar16 | (register, 0x5020, 4) | 0x5a5754 | FLOAT_NEG@0x5a57b8, COPY@0x5a57c4 |
| fVar16 | (register, 0x5040, 4) | 0x5a56e4 | FLOAT_MULT@0x5a56e8 |
| fVar16 | (register, 0x50a0, 4) | 0x5a57c8 | FLOAT_MULT@0x5a57d4 |
| vecStart | (unique, 0x3b500, 8) | 0x5a59b0 | PTRSUB@0x5a59c8 |
| vecEnd | (unique, 0x3b500, 8) | 0x5a59bc | PTRSUB@0x5a59c8 |
| pRVar1 | (unique, 0x3b500, 8) | 0x5a5a3c | LOAD@0x5a5a44 |

### SSA Def-Use Graph

Nodes: 156 | Edges: 416

## Decompiler AST

Nodes: 3236 | Edges: 3235

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5a5484 | — |
| block_1 | BlockNode | B1 | 0x5a54c0 | — |
| block_2 | BlockNode | B2 | 0x5a54d0 | — |
| block_3 | BlockNode | B3 | 0x5a54e0 | — |
| block_4 | BlockNode | B4 | 0x5a54e8 | — |
| block_5 | BlockNode | B5 | 0x5a5744 | — |
| block_6 | BlockNode | B6 | 0x5a5504 | — |
| block_7 | BlockNode | B7 | 0x5a5514 | — |
| block_8 | BlockNode | B8 | 0x5a551c | — |
| block_9 | BlockNode | B9 | 0x5a5534 | — |
| block_10 | BlockNode | B10 | 0x5a552c | — |
| block_11 | BlockNode | B11 | 0x5a553c | — |
| block_12 | BlockNode | B12 | 0x5a5674 | — |
| block_13 | BlockNode | B13 | 0x5a5690 | — |
| block_14 | BlockNode | B14 | 0x5a56e0 | — |
| block_15 | BlockNode | B15 | 0x5a56e4 | — |
| block_16 | BlockNode | B16 | 0x5a5594 | — |
| block_17 | BlockNode | B17 | 0x5a56f0 | — |
| block_18 | BlockNode | B18 | 0x5a5704 | — |
| block_19 | BlockNode | B19 | 0x5a574c | — |
| block_20 | BlockNode | B20 | 0x5a572c | — |
| block_21 | BlockNode | B21 | 0x5a5754 | — |
| block_22 | BlockNode | B22 | 0x5a57c4 | — |
| block_23 | BlockNode | B23 | 0x5a57c8 | — |
| block_24 | BlockNode | B24 | 0x5a55a0 | — |
| block_25 | BlockNode | B25 | 0x5a55bc | — |
| block_26 | BlockNode | B26 | 0x5a55c8 | — |
| block_27 | BlockNode | B27 | 0x5a55dc | — |
| block_28 | BlockNode | B28 | 0x5a55e8 | — |
| block_29 | BlockNode | B29 | 0x5a5658 | — |
| block_30 | BlockNode | B30 | 0x5a565c | — |
| block_31 | BlockNode | B31 | 0x5a57d8 | — |
| block_32 | BlockNode | B32 | 0x5a57dc | — |
| block_33 | BlockNode | B33 | 0x5a5810 | — |
| block_34 | BlockNode | B34 | 0x5a5820 | — |
| block_35 | BlockNode | B35 | 0x5a5804 | — |
| block_36 | BlockNode | B36 | 0x5a5828 | — |
| block_37 | BlockNode | B37 | 0x5a5830 | — |
| block_38 | BlockNode | B38 | 0x5a5840 | — |
| block_39 | BlockNode | B39 | 0x5a5850 | — |
| block_40 | BlockNode | B40 | 0x5a5858 | — |
| block_41 | BlockNode | B41 | 0x5a58d0 | — |
| block_42 | BlockNode | B42 | 0x5a58e8 | — |
| block_43 | BlockNode | B43 | 0x5a58f8 | — |
| block_44 | BlockNode | B44 | 0x5a59f4 | — |
| block_45 | BlockNode | B45 | 0x5a5930 | — |
| block_46 | BlockNode | B46 | 0x5a59f8 | — |
| block_47 | BlockNode | B47 | 0x5a5954 | — |
| block_48 | BlockNode | B48 | 0x5a59b0 | — |
| block_49 | BlockNode | B49 | 0x5a59b0 | — |
| block_50 | BlockNode | B50 | 0x5a59bc | — |
| block_51 | BlockNode | B51 | 0x5a59bc | — |
| block_52 | BlockNode | B52 | 0x5a59fc | — |
| block_53 | BlockNode | B53 | 0x5a5a00 | — |
| block_54 | BlockNode | B54 | 0x5a5a00 | — |
| block_55 | BlockNode | B55 | 0x5a5a78 | — |
| block_56 | BlockNode | B56 | 0x5a5a08 | — |
| block_57 | BlockNode | B57 | 0x5a5a14 | — |
| block_58 | BlockNode | B58 | 0x5a5a24 | — |
| block_59 | BlockNode | B59 | 0x5a5a3c | — |
| block_60 | BlockNode | B60 | 0x5a5a3c | — |
| block_61 | BlockNode | B61 | 0x5a5a8c | — |
| block_62 | BlockNode | B62 | 0x5a5ab4 | — |
| block_63 | BlockNode | B63 | 0x5a5ab8 | — |
| block_64 | BlockNode | B64 | 0x5a5acc | — |
| stmt_0 | StmtNode | load | 0x5a54a8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5a54a8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5a54b0 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5a54b0 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5a54b4 | 4 |
| expr_9 | ExprNode | (unique, 0x24300, 1) (unique, 0x100008ad, 1), (const, 0x7, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5a54b4 | 5 |
| expr_11 | ExprNode | (unique, 0x100008ad, 1) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5a54b8 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5a54bc | 7 |
| expr_15 | ExprNode | None (ram, 0x5a5acc, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x5a54c0 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5a54c0 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5a54c8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5a54c8 | 11 |
| expr_23 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5a54c8 | 12 |
| expr_25 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5a54c8 | 13 |
| expr_27 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0x3e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5a54c8 | 14 |
| expr_29 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x3e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5a54c8 | 15 |
| expr_31 | ExprNode | (ram, 0x9bf048, 4) (ram, 0x9bf048, 4), (const, 0x3e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5a54c8 | 16 |
| expr_33 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5a54c8 | 17 |
| expr_35 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x3e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5a54c8 | 18 |
| expr_37 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x3e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5a54c8 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5a54c8 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5a54c8 | 21 |
| expr_43 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x3e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5a54c8 | 22 |
| expr_45 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0x3e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5a54c8 | 23 |
| expr_47 | ExprNode | (ram, 0xe2b084, 1) (ram, 0xe2b084, 1), (const, 0x3e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5a54c8 | 24 |
| expr_49 | ExprNode | (ram, 0xe2b085, 1) (ram, 0xe2b085, 1), (const, 0x3e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5a54c8 | 25 |
| expr_51 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0x3e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5a54c8 | 26 |
| expr_53 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x3e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5a54c8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5a54cc | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x5a54cc | 29 |
| expr_59 | ExprNode | None (ram, 0x5a5514, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | call | 0x5a54d0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5a54d0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x42, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5a54d0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x42, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5a54d0 | 33 |
| expr_67 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x42, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5a54d0 | 34 |
| expr_69 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0x42, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5a54d0 | 35 |
| expr_71 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0x42, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5a54d0 | 36 |
| expr_73 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x42, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5a54d0 | 37 |
| expr_75 | ExprNode | (ram, 0x9bf048, 4) (ram, 0x9bf048, 4), (const, 0x42, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5a54d0 | 38 |
| expr_77 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x42, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5a54d0 | 39 |
| expr_79 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x42, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5a54d0 | 40 |
| expr_81 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x42, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5a54d0 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5a54d0 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x42, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5a54d0 | 43 |
| expr_87 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x42, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5a54d0 | 44 |
| expr_89 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0x42, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5a54d0 | 45 |
| expr_91 | ExprNode | (ram, 0xe2b084, 1) (ram, 0xe2b084, 1), (const, 0x42, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5a54d0 | 46 |
| expr_93 | ExprNode | (ram, 0xe2b085, 1) (ram, 0xe2b085, 1), (const, 0x42, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5a54d0 | 47 |
| expr_95 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0x42, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5a54d0 | 48 |
| expr_97 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x42, 4) | — | — |
| stmt_98 | StmtNode | load | 0x5a54d4 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5a54d4 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5a54d8 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x5a54dc | 52 |
| expr_105 | ExprNode | None (ram, 0x5a54e8, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x5a54e0 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5a54e0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000294, 8) (register, 0x4040, 8), (const, 0x17, 8), (const, 0x60... | — | — |
| stmt_110 | StmtNode | assignment | 0x5a54e0 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000294, 8), (const, 0x40, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5a54e4 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x5a54e4 | 57 |
| expr_115 | ExprNode | None (ram, 0x5a5744, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | load | 0x5a54ec | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5a54ec | 59 |
| expr_119 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4040, 8), (const, 0x12, 8), (const, 0x60... | — | — |
| stmt_120 | StmtNode | assignment | 0x5a54ec | 60 |
| expr_121 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100002a4, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5a54ec | 61 |
| expr_123 | ExprNode | (unique, 0x100005d4, 8) (unique, 0x100002ac, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5a54ec | 62 |
| expr_125 | ExprNode | (unique, 0x100008b6, 8) (unique, 0x100008ae, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5a54ec | 63 |
| expr_127 | ExprNode | (unique, 0x100008ae, 8) (unique, 0x100005d4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5a54ec | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008b6, 8) | — | — |
| stmt_130 | StmtNode | store | 0x5a54f4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5a54f4 | 66 |
| expr_133 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x64, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5a54f4 | 67 |
| expr_135 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0x64, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5a54f4 | 68 |
| expr_137 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0x64, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5a54f4 | 69 |
| expr_139 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x64, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5a54f4 | 70 |
| expr_141 | ExprNode | (ram, 0x9bf048, 4) (ram, 0x9bf048, 4), (const, 0x64, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5a54f4 | 71 |
| expr_143 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x64, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5a54f4 | 72 |
| expr_145 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x64, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5a54f4 | 73 |
| expr_147 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x64, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5a54f4 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x64, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5a54f4 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x64, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5a54f4 | 76 |
| expr_153 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x64, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5a54f4 | 77 |
| expr_155 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0x64, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5a54f4 | 78 |
| expr_157 | ExprNode | (ram, 0xe2b084, 1) (ram, 0xe2b084, 1), (const, 0x64, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5a54f4 | 79 |
| expr_159 | ExprNode | (ram, 0xe2b085, 1) (ram, 0xe2b085, 1), (const, 0x64, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5a54f4 | 80 |
| expr_161 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0x64, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5a54f4 | 81 |
| expr_163 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x64, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5a54f4 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5a54f8 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | — | — |
| stmt_168 | StmtNode | store | 0x5a5500 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5a5500 | 85 |
| expr_171 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x6d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5a5500 | 86 |
| expr_173 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0x6d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5a5500 | 87 |
| expr_175 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0x6d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5a5500 | 88 |
| expr_177 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x6d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5a5500 | 89 |
| expr_179 | ExprNode | (ram, 0x9bf048, 4) (ram, 0x9bf048, 4), (const, 0x6d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5a5500 | 90 |
| expr_181 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x6d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5a5500 | 91 |
| expr_183 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x6d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5a5500 | 92 |
| expr_185 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x6d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5a5500 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5a5500 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5a5500 | 95 |
| expr_191 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x6d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5a5500 | 96 |
| expr_193 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0x6d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5a5500 | 97 |
| expr_195 | ExprNode | (ram, 0xe2b084, 1) (ram, 0xe2b084, 1), (const, 0x6d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5a5500 | 98 |
| expr_197 | ExprNode | (ram, 0xe2b085, 1) (ram, 0xe2b085, 1), (const, 0x6d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5a5500 | 99 |
| expr_199 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0x6d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5a5500 | 100 |
| expr_201 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x6d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5a5500 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_204 | StmtNode | store | 0x5a5504 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5a5504 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5a5504 | 104 |
| expr_209 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x6f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5a5504 | 105 |
| expr_211 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5a5504 | 106 |
| expr_213 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0x6f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5a5504 | 107 |
| expr_215 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (ram, 0x9bef30, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5a5504 | 108 |
| expr_217 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0x6f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5a5504 | 109 |
| expr_219 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (ram, 0x9bef58, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5a5504 | 110 |
| expr_221 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x6f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5a5504 | 111 |
| expr_223 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (ram, 0x9bf020, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5a5504 | 112 |
| expr_225 | ExprNode | (ram, 0x9bf048, 4) (ram, 0x9bf048, 4), (const, 0x6f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5a5504 | 113 |
| expr_227 | ExprNode | (ram, 0x9bf048, 4) (ram, 0x9bf048, 4), (ram, 0x9bf048, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5a5504 | 114 |
| expr_229 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x6f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5a5504 | 115 |
| expr_231 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5a5504 | 116 |
| expr_233 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x6f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5a5504 | 117 |
| expr_235 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5a5504 | 118 |
| expr_237 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x6f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5a5504 | 119 |
| expr_239 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5a5504 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5a5504 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5a5504 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6f, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5a5504 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5a5504 | 124 |
| expr_249 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x6f, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5a5504 | 125 |
| expr_251 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5a5504 | 126 |
| expr_253 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0x6f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5a5504 | 127 |
| expr_255 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (ram, 0xe2b074, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5a5504 | 128 |
| expr_257 | ExprNode | (ram, 0xe2b084, 1) (ram, 0xe2b084, 1), (const, 0x6f, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5a5504 | 129 |
| expr_259 | ExprNode | (ram, 0xe2b084, 1) (ram, 0xe2b084, 1), (ram, 0xe2b084, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x5a5504 | 130 |
| expr_261 | ExprNode | (ram, 0xe2b085, 1) (ram, 0xe2b085, 1), (const, 0x6f, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5a5504 | 131 |
| expr_263 | ExprNode | (ram, 0xe2b085, 1) (ram, 0xe2b085, 1), (ram, 0xe2b085, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x5a5504 | 132 |
| expr_265 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0x6f, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5a5504 | 133 |
| expr_267 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (ram, 0xe2b086, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x5a5504 | 134 |
| expr_269 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x6f, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5a5504 | 135 |
| expr_271 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (ram, 0xe2b094, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5a5504 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_274 | StmtNode | store | 0x5a550c | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5a550c | 138 |
| expr_277 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x74, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5a550c | 139 |
| expr_279 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0x74, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5a550c | 140 |
| expr_281 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0x74, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5a550c | 141 |
| expr_283 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x74, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5a550c | 142 |
| expr_285 | ExprNode | (ram, 0x9bf048, 4) (ram, 0x9bf048, 4), (const, 0x74, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5a550c | 143 |
| expr_287 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x74, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5a550c | 144 |
| expr_289 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x74, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5a550c | 145 |
| expr_291 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x74, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5a550c | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x74, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5a550c | 147 |
| expr_295 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x74, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5a550c | 148 |
| expr_297 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x74, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5a550c | 149 |
| expr_299 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0x74, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5a550c | 150 |
| expr_301 | ExprNode | (ram, 0xe2b084, 1) (ram, 0xe2b084, 1), (const, 0x74, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5a550c | 151 |
| expr_303 | ExprNode | (ram, 0xe2b085, 1) (ram, 0xe2b085, 1), (const, 0x74, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5a550c | 152 |
| expr_305 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0x74, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5a550c | 153 |
| expr_307 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x74, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5a550c | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_310 | StmtNode | store | 0x5a5510 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x5a5510 | 156 |
| expr_313 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x77, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5a5510 | 157 |
| expr_315 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0x77, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5a5510 | 158 |
| expr_317 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0x77, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5a5510 | 159 |
| expr_319 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x77, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5a5510 | 160 |
| expr_321 | ExprNode | (ram, 0x9bf048, 4) (ram, 0x9bf048, 4), (const, 0x77, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5a5510 | 161 |
| expr_323 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x77, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5a5510 | 162 |
| expr_325 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x77, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5a5510 | 163 |
| expr_327 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x77, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5a5510 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5a5510 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x77, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5a5510 | 166 |
| expr_333 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x77, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5a5510 | 167 |
| expr_335 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (const, 0x77, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5a5510 | 168 |
| expr_337 | ExprNode | (ram, 0xe2b084, 1) (ram, 0xe2b084, 1), (const, 0x77, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5a5510 | 169 |
| expr_339 | ExprNode | (ram, 0xe2b085, 1) (ram, 0xe2b085, 1), (const, 0x77, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5a5510 | 170 |
| expr_341 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (const, 0x77, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5a5510 | 171 |
| expr_343 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (const, 0x77, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5a5510 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_346 | StmtNode | load | 0x5a5514 | 173 |
| expr_347 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5a5514 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5a5514 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x5a5514 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x5a5514 | 177 |
| expr_355 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5a5514 | 178 |
| expr_357 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (ram, 0x9bef30, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5a5514 | 179 |
| expr_359 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (ram, 0x9bef58, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5a5514 | 180 |
| expr_361 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (ram, 0x9bf020, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5a5514 | 181 |
| expr_363 | ExprNode | (ram, 0x9bf048, 4) (ram, 0x9bf048, 4), (ram, 0x9bf048, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5a5514 | 182 |
| expr_365 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5a5514 | 183 |
| expr_367 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5a5514 | 184 |
| expr_369 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5a5514 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5a5514 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5a5514 | 187 |
| expr_375 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5a5514 | 188 |
| expr_377 | ExprNode | (ram, 0xe2b074, 4) (ram, 0xe2b074, 4), (ram, 0xe2b074, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5a5514 | 189 |
| expr_379 | ExprNode | (ram, 0xe2b084, 1) (ram, 0xe2b084, 1), (ram, 0xe2b084, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x5a5514 | 190 |
| expr_381 | ExprNode | (ram, 0xe2b085, 1) (ram, 0xe2b085, 1), (ram, 0xe2b085, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x5a5514 | 191 |
| expr_383 | ExprNode | (ram, 0xe2b086, 1) (ram, 0xe2b086, 1), (ram, 0xe2b086, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x5a5514 | 192 |
| expr_385 | ExprNode | (ram, 0xe2b094, 4) (ram, 0xe2b094, 4), (ram, 0xe2b094, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5a5514 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5a5518 | 194 |
| expr_389 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x5a5518 | 195 |
| expr_391 | ExprNode | None (ram, 0x5a553c, 1), (unique, 0x31600, 1) | — | — |
| stmt_392 | StmtNode | load | 0x5a551c | 196 |
| expr_393 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5a551c | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | load | 0x5a5520 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5a5520 | 199 |
| expr_399 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5a5520 | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f4, 8), (const, 0x18, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5a5524 | 201 |
| expr_403 | ExprNode | (unique, 0x100008c6, 8) (unique, 0x100008be, 8), (const, 0x20, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5a5524 | 202 |
| expr_405 | ExprNode | (unique, 0x100008be, 8) (register, 0x4048, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5a5524 | 203 |
| expr_407 | ExprNode | (unique, 0x23700, 8) (unique, 0x100008c6, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5a5528 | 204 |
| expr_409 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x5a5528 | 205 |
| expr_411 | ExprNode | None (ram, 0x5a5534, 1), (unique, 0x31600, 1) | — | — |
| stmt_412 | StmtNode | call | 0x5a552c | 206 |
| expr_413 | ExprNode | None (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5a552c | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x8a, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5a552c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x8a, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5a552c | 209 |
| expr_419 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x8a, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5a552c | 210 |
| expr_421 | ExprNode | (ram, 0x9bef30, 4) (ram, 0x9bef30, 4), (const, 0x8a, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5a552c | 211 |
| expr_423 | ExprNode | (ram, 0x9bef58, 4) (ram, 0x9bef58, 4), (const, 0x8a, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5a552c | 212 |
| expr_425 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x8a, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5a552c | 213 |
| expr_427 | ExprNode | (ram, 0x9bf048, 4) (ram, 0x9bf048, 4), (const, 0x8a, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5a552c | 214 |
| expr_429 | ExprNode | (ram, 0xcbb208, 8) (ram, 0xcbb208, 8), (const, 0x8a, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5a552c | 215 |
| expr_431 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x8a, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5a552c | 216 |
| expr_433 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x8a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5a54a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5a54a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 2 | 0x5a54b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x5a54b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 4 | 0x5a54b4 | (unique, 0x24300, 1) = int_and((unique, 0x100008ad, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100008ad, 1), (const, 0x7, 1) | inferred |
| 5 | 0x5a54b4 | (unique, 0x100008ad, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008ad, 1) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x5a54b8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 7 | 0x5a54bc | if ((register, 0x108, 1)) goto (ram, 0x5a5acc, 1) |  | (ram, 0x5a5acc, 1), (register, 0x108, 1) | inferred |
| 8 | 0x5a54c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x5a54c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 10 | 0x5a54c8 | *((unique, 0xc000, 8)) = (const, 0x428c0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4) | exact |
| 11 | 0x5a54c8 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x3e, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x3e, 4) | inferred |
| 12 | 0x5a54c8 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0x3e, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0x3e, 4) | inferred |
| 13 | 0x5a54c8 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0x3e, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0x3e, 4) | inferred |
| 14 | 0x5a54c8 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x3e, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x3e, 4) | inferred |
| 15 | 0x5a54c8 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x3e, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x3e, 4) | inferred |
| 16 | 0x5a54c8 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x3e, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x3e, 4) | inferred |
| 17 | 0x5a54c8 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x3e, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x3e, 4) | inferred |
| 18 | 0x5a54c8 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x3e, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x3e, 4) | inferred |
| 19 | 0x5a54c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e, 4) | inferred |
| 20 | 0x5a54c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3e, 4) | inferred |
| 21 | 0x5a54c8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x3e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x3e, 4) | inferred |
| 22 | 0x5a54c8 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x3e, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x3e, 4) | inferred |
| 23 | 0x5a54c8 | (ram, 0xe2b084, 1) = indirect((ram, 0xe2b084, 1), (const, 0x3e, 4)) | (ram, 0xe2b084, 1) | (ram, 0xe2b084, 1), (const, 0x3e, 4) | inferred |
| 24 | 0x5a54c8 | (ram, 0xe2b085, 1) = indirect((ram, 0xe2b085, 1), (const, 0x3e, 4)) | (ram, 0xe2b085, 1) | (ram, 0xe2b085, 1), (const, 0x3e, 4) | inferred |
| 25 | 0x5a54c8 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x3e, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x3e, 4) | inferred |
| 26 | 0x5a54c8 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x3e, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x3e, 4) | inferred |
| 27 | 0x5a54c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 28 | 0x5a54cc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 29 | 0x5a54cc | if ((unique, 0x31500, 1)) goto (ram, 0x5a5514, 1) |  | (ram, 0x5a5514, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x5a54d0 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 31 | 0x5a54d0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x42, 4) | inferred |
| 32 | 0x5a54d0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x42, 4) | inferred |
| 33 | 0x5a54d0 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x42, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x42, 4) | inferred |
| 34 | 0x5a54d0 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0x42, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0x42, 4) | inferred |
| 35 | 0x5a54d0 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0x42, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0x42, 4) | inferred |
| 36 | 0x5a54d0 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x42, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x42, 4) | inferred |
| 37 | 0x5a54d0 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x42, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x42, 4) | inferred |
| 38 | 0x5a54d0 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x42, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x42, 4) | inferred |
| 39 | 0x5a54d0 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x42, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x42, 4) | inferred |
| 40 | 0x5a54d0 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x42, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x42, 4) | inferred |
| 41 | 0x5a54d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 42 | 0x5a54d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x42, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x42, 4) | inferred |
| 43 | 0x5a54d0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x42, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x42, 4) | inferred |
| 44 | 0x5a54d0 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x42, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x42, 4) | inferred |
| 45 | 0x5a54d0 | (ram, 0xe2b084, 1) = indirect((ram, 0xe2b084, 1), (const, 0x42, 4)) | (ram, 0xe2b084, 1) | (ram, 0xe2b084, 1), (const, 0x42, 4) | inferred |
| 46 | 0x5a54d0 | (ram, 0xe2b085, 1) = indirect((ram, 0xe2b085, 1), (const, 0x42, 4)) | (ram, 0xe2b085, 1) | (ram, 0xe2b085, 1), (const, 0x42, 4) | inferred |
| 47 | 0x5a54d0 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x42, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x42, 4) | inferred |
| 48 | 0x5a54d0 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x42, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x42, 4) | inferred |
| 49 | 0x5a54d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x5a54d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 51 | 0x5a54d8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 52 | 0x5a54dc | if ((register, 0x108, 1)) goto (ram, 0x5a54e8, 1) |  | (ram, 0x5a54e8, 1), (register, 0x108, 1) | inferred |
| 53 | 0x5a54e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x5a54e0 | (unique, 0x10000294, 8) = ptradd((register, 0x4040, 8), (const, 0x17, 8), (const, 0x60, 8)) | (unique, 0x10000294, 8) | (register, 0x4040, 8), (const, 0x17, 8), (const, 0x60, 8) | inferred |
| 55 | 0x5a54e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000294, 8), (const, 0x40, 8) | inferred |
| 56 | 0x5a54e4 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5a54e4 | if ((unique, 0x31600, 1)) goto (ram, 0x5a5744, 1) |  | (ram, 0x5a5744, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x5a54ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x5a54ec | (unique, 0x100002a4, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)) | (unique, 0x100002a4, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8) | inferred |
| 60 | 0x5a54ec | (unique, 0x100002ac, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5a54ec | (unique, 0x100005d4, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x0, 8)) | (unique, 0x100005d4, 8) | (unique, 0x100002ac, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5a54ec | (unique, 0x100008b6, 8) = (unique, 0x100008ae, 8) + (const, 0x4, 8) | (unique, 0x100008b6, 8) | (unique, 0x100008ae, 8), (const, 0x4, 8) | exact |
| 63 | 0x5a54ec | (unique, 0x100008ae, 8) = cast((unique, 0x100005d4, 8)) | (unique, 0x100008ae, 8) | (unique, 0x100005d4, 8) | inferred |
| 64 | 0x5a54ec | (unique, 0xc000, 8) = cast((unique, 0x100008b6, 8)) | (unique, 0xc000, 8) | (unique, 0x100008b6, 8) | inferred |
| 65 | 0x5a54f4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 66 | 0x5a54f4 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x64, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x64, 4) | inferred |
| 67 | 0x5a54f4 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0x64, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0x64, 4) | inferred |
| 68 | 0x5a54f4 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0x64, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0x64, 4) | inferred |
| 69 | 0x5a54f4 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x64, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x64, 4) | inferred |
| 70 | 0x5a54f4 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x64, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x64, 4) | inferred |
| 71 | 0x5a54f4 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x64, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x64, 4) | inferred |
| 72 | 0x5a54f4 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x64, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x64, 4) | inferred |
| 73 | 0x5a54f4 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x64, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x64, 4) | inferred |
| 74 | 0x5a54f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x64, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | inferred |
| 75 | 0x5a54f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x64, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x64, 4) | inferred |
| 76 | 0x5a54f4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x64, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x64, 4) | inferred |
| 77 | 0x5a54f4 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x64, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x64, 4) | inferred |
| 78 | 0x5a54f4 | (ram, 0xe2b084, 1) = indirect((ram, 0xe2b084, 1), (const, 0x64, 4)) | (ram, 0xe2b084, 1) | (ram, 0xe2b084, 1), (const, 0x64, 4) | inferred |
| 79 | 0x5a54f4 | (ram, 0xe2b085, 1) = indirect((ram, 0xe2b085, 1), (const, 0x64, 4)) | (ram, 0xe2b085, 1) | (ram, 0xe2b085, 1), (const, 0x64, 4) | inferred |
| 80 | 0x5a54f4 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x64, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x64, 4) | inferred |
| 81 | 0x5a54f4 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x64, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x64, 4) | inferred |
| 82 | 0x5a54f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 83 | 0x5a54f8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbfc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | inferred |
| 84 | 0x5a5500 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 85 | 0x5a5500 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x6d, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x6d, 4) | inferred |
| 86 | 0x5a5500 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0x6d, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0x6d, 4) | inferred |
| 87 | 0x5a5500 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0x6d, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0x6d, 4) | inferred |
| 88 | 0x5a5500 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x6d, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x6d, 4) | inferred |
| 89 | 0x5a5500 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x6d, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x6d, 4) | inferred |
| 90 | 0x5a5500 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x6d, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x6d, 4) | inferred |
| 91 | 0x5a5500 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x6d, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x6d, 4) | inferred |
| 92 | 0x5a5500 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x6d, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x6d, 4) | inferred |
| 93 | 0x5a5500 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 94 | 0x5a5500 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6d, 4) | inferred |
| 95 | 0x5a5500 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x6d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x6d, 4) | inferred |
| 96 | 0x5a5500 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x6d, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x6d, 4) | inferred |
| 97 | 0x5a5500 | (ram, 0xe2b084, 1) = indirect((ram, 0xe2b084, 1), (const, 0x6d, 4)) | (ram, 0xe2b084, 1) | (ram, 0xe2b084, 1), (const, 0x6d, 4) | inferred |
| 98 | 0x5a5500 | (ram, 0xe2b085, 1) = indirect((ram, 0xe2b085, 1), (const, 0x6d, 4)) | (ram, 0xe2b085, 1) | (ram, 0xe2b085, 1), (const, 0x6d, 4) | inferred |
| 99 | 0x5a5500 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x6d, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x6d, 4) | inferred |
| 100 | 0x5a5500 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x6d, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x6d, 4) | inferred |
| 101 | 0x5a5500 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 102 | 0x5a5504 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 103 | 0x5a5504 | (register, 0x4048, 4) = phi((register, 0x5000, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4), (unique, 0x48f00, 4) | inferred |
| 104 | 0x5a5504 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x6f, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x6f, 4) | inferred |
| 105 | 0x5a5504 | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | inferred |
| 106 | 0x5a5504 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0x6f, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0x6f, 4) | inferred |
| 107 | 0x5a5504 | (ram, 0x9bef30, 4) = phi((ram, 0x9bef30, 4), (ram, 0x9bef30, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (ram, 0x9bef30, 4) | inferred |
| 108 | 0x5a5504 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0x6f, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0x6f, 4) | inferred |
| 109 | 0x5a5504 | (ram, 0x9bef58, 4) = phi((ram, 0x9bef58, 4), (ram, 0x9bef58, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (ram, 0x9bef58, 4) | inferred |
| 110 | 0x5a5504 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x6f, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x6f, 4) | inferred |
| 111 | 0x5a5504 | (ram, 0x9bf020, 4) = phi((ram, 0x9bf020, 4), (ram, 0x9bf020, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (ram, 0x9bf020, 4) | inferred |
| 112 | 0x5a5504 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x6f, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x6f, 4) | inferred |
| 113 | 0x5a5504 | (ram, 0x9bf048, 4) = phi((ram, 0x9bf048, 4), (ram, 0x9bf048, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (ram, 0x9bf048, 4) | inferred |
| 114 | 0x5a5504 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x6f, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x6f, 4) | inferred |
| 115 | 0x5a5504 | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 116 | 0x5a5504 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x6f, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x6f, 4) | inferred |
| 117 | 0x5a5504 | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | inferred |
| 118 | 0x5a5504 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x6f, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x6f, 4) | inferred |
| 119 | 0x5a5504 | (ram, 0xcc29c8, 4) = phi((ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4) | inferred |
| 120 | 0x5a5504 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 121 | 0x5a5504 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 122 | 0x5a5504 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6f, 4) | inferred |
| 123 | 0x5a5504 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 124 | 0x5a5504 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x6f, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x6f, 4) | inferred |
| 125 | 0x5a5504 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 126 | 0x5a5504 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x6f, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x6f, 4) | inferred |
| 127 | 0x5a5504 | (ram, 0xe2b074, 4) = phi((ram, 0xe2b074, 4), (ram, 0xe2b074, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (ram, 0xe2b074, 4) | inferred |
| 128 | 0x5a5504 | (ram, 0xe2b084, 1) = indirect((ram, 0xe2b084, 1), (const, 0x6f, 4)) | (ram, 0xe2b084, 1) | (ram, 0xe2b084, 1), (const, 0x6f, 4) | inferred |
| 129 | 0x5a5504 | (ram, 0xe2b084, 1) = phi((ram, 0xe2b084, 1), (ram, 0xe2b084, 1)) | (ram, 0xe2b084, 1) | (ram, 0xe2b084, 1), (ram, 0xe2b084, 1) | inferred |
| 130 | 0x5a5504 | (ram, 0xe2b085, 1) = indirect((ram, 0xe2b085, 1), (const, 0x6f, 4)) | (ram, 0xe2b085, 1) | (ram, 0xe2b085, 1), (const, 0x6f, 4) | inferred |
| 131 | 0x5a5504 | (ram, 0xe2b085, 1) = phi((ram, 0xe2b085, 1), (ram, 0xe2b085, 1)) | (ram, 0xe2b085, 1) | (ram, 0xe2b085, 1), (ram, 0xe2b085, 1) | inferred |
| 132 | 0x5a5504 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x6f, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x6f, 4) | inferred |
| 133 | 0x5a5504 | (ram, 0xe2b086, 1) = phi((ram, 0xe2b086, 1), (ram, 0xe2b086, 1)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (ram, 0xe2b086, 1) | inferred |
| 134 | 0x5a5504 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x6f, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x6f, 4) | inferred |
| 135 | 0x5a5504 | (ram, 0xe2b094, 4) = phi((ram, 0xe2b094, 4), (ram, 0xe2b094, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (ram, 0xe2b094, 4) | inferred |
| 136 | 0x5a5504 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 137 | 0x5a550c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 138 | 0x5a550c | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x74, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x74, 4) | inferred |
| 139 | 0x5a550c | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0x74, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0x74, 4) | inferred |
| 140 | 0x5a550c | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0x74, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0x74, 4) | inferred |
| 141 | 0x5a550c | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x74, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x74, 4) | inferred |
| 142 | 0x5a550c | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x74, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x74, 4) | inferred |
| 143 | 0x5a550c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x74, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x74, 4) | inferred |
| 144 | 0x5a550c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x74, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x74, 4) | inferred |
| 145 | 0x5a550c | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x74, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x74, 4) | inferred |
| 146 | 0x5a550c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x74, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x74, 4) | inferred |
| 147 | 0x5a550c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x74, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x74, 4) | inferred |
| 148 | 0x5a550c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x74, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x74, 4) | inferred |
| 149 | 0x5a550c | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x74, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x74, 4) | inferred |
| 150 | 0x5a550c | (ram, 0xe2b084, 1) = indirect((ram, 0xe2b084, 1), (const, 0x74, 4)) | (ram, 0xe2b084, 1) | (ram, 0xe2b084, 1), (const, 0x74, 4) | inferred |
| 151 | 0x5a550c | (ram, 0xe2b085, 1) = indirect((ram, 0xe2b085, 1), (const, 0x74, 4)) | (ram, 0xe2b085, 1) | (ram, 0xe2b085, 1), (const, 0x74, 4) | inferred |
| 152 | 0x5a550c | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x74, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x74, 4) | inferred |
| 153 | 0x5a550c | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x74, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x74, 4) | inferred |
| 154 | 0x5a550c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 155 | 0x5a5510 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 156 | 0x5a5510 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x77, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x77, 4) | inferred |
| 157 | 0x5a5510 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0x77, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0x77, 4) | inferred |
| 158 | 0x5a5510 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0x77, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0x77, 4) | inferred |
| 159 | 0x5a5510 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x77, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x77, 4) | inferred |
| 160 | 0x5a5510 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x77, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x77, 4) | inferred |
| 161 | 0x5a5510 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x77, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x77, 4) | inferred |
| 162 | 0x5a5510 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x77, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x77, 4) | inferred |
| 163 | 0x5a5510 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x77, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x77, 4) | inferred |
| 164 | 0x5a5510 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 165 | 0x5a5510 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x77, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x77, 4) | inferred |
| 166 | 0x5a5510 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x77, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x77, 4) | inferred |
| 167 | 0x5a5510 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x77, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x77, 4) | inferred |
| 168 | 0x5a5510 | (ram, 0xe2b084, 1) = indirect((ram, 0xe2b084, 1), (const, 0x77, 4)) | (ram, 0xe2b084, 1) | (ram, 0xe2b084, 1), (const, 0x77, 4) | inferred |
| 169 | 0x5a5510 | (ram, 0xe2b085, 1) = indirect((ram, 0xe2b085, 1), (const, 0x77, 4)) | (ram, 0xe2b085, 1) | (ram, 0xe2b085, 1), (const, 0x77, 4) | inferred |
| 170 | 0x5a5510 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x77, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x77, 4) | inferred |
| 171 | 0x5a5510 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x77, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x77, 4) | inferred |
| 172 | 0x5a5510 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 173 | 0x5a5514 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x5a5514 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 175 | 0x5a5514 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 176 | 0x5a5514 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 177 | 0x5a5514 | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | inferred |
| 178 | 0x5a5514 | (ram, 0x9bef30, 4) = phi((ram, 0x9bef30, 4), (ram, 0x9bef30, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (ram, 0x9bef30, 4) | inferred |
| 179 | 0x5a5514 | (ram, 0x9bef58, 4) = phi((ram, 0x9bef58, 4), (ram, 0x9bef58, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (ram, 0x9bef58, 4) | inferred |
| 180 | 0x5a5514 | (ram, 0x9bf020, 4) = phi((ram, 0x9bf020, 4), (ram, 0x9bf020, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (ram, 0x9bf020, 4) | inferred |
| 181 | 0x5a5514 | (ram, 0x9bf048, 4) = phi((ram, 0x9bf048, 4), (ram, 0x9bf048, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (ram, 0x9bf048, 4) | inferred |
| 182 | 0x5a5514 | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 183 | 0x5a5514 | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | inferred |
| 184 | 0x5a5514 | (ram, 0xcc29c8, 4) = phi((ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4) | inferred |
| 185 | 0x5a5514 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 186 | 0x5a5514 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 187 | 0x5a5514 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 188 | 0x5a5514 | (ram, 0xe2b074, 4) = phi((ram, 0xe2b074, 4), (ram, 0xe2b074, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (ram, 0xe2b074, 4) | inferred |
| 189 | 0x5a5514 | (ram, 0xe2b084, 1) = phi((ram, 0xe2b084, 1), (ram, 0xe2b084, 1)) | (ram, 0xe2b084, 1) | (ram, 0xe2b084, 1), (ram, 0xe2b084, 1) | inferred |
| 190 | 0x5a5514 | (ram, 0xe2b085, 1) = phi((ram, 0xe2b085, 1), (ram, 0xe2b085, 1)) | (ram, 0xe2b085, 1) | (ram, 0xe2b085, 1), (ram, 0xe2b085, 1) | inferred |
| 191 | 0x5a5514 | (ram, 0xe2b086, 1) = phi((ram, 0xe2b086, 1), (ram, 0xe2b086, 1)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (ram, 0xe2b086, 1) | inferred |
| 192 | 0x5a5514 | (ram, 0xe2b094, 4) = phi((ram, 0xe2b094, 4), (ram, 0xe2b094, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (ram, 0xe2b094, 4) | inferred |
| 193 | 0x5a5514 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 194 | 0x5a5518 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 195 | 0x5a5518 | if ((unique, 0x31600, 1)) goto (ram, 0x5a553c, 1) |  | (ram, 0x5a553c, 1), (unique, 0x31600, 1) | inferred |
| 196 | 0x5a551c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x5a551c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 198 | 0x5a5520 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x5a5520 | (unique, 0x100002f4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 200 | 0x5a5520 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f4, 8), (const, 0x18, 8) | inferred |
| 201 | 0x5a5524 | (unique, 0x100008c6, 8) = (unique, 0x100008be, 8) + (const, 0x20, 8) | (unique, 0x100008c6, 8) | (unique, 0x100008be, 8), (const, 0x20, 8) | exact |
| 202 | 0x5a5524 | (unique, 0x100008be, 8) = cast((register, 0x4048, 8)) | (unique, 0x100008be, 8) | (register, 0x4048, 8) | inferred |
| 203 | 0x5a5524 | (unique, 0x23700, 8) = cast((unique, 0x100008c6, 8)) | (unique, 0x23700, 8) | (unique, 0x100008c6, 8) | inferred |
| 204 | 0x5a5528 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x5a5528 | if ((unique, 0x31600, 1)) goto (ram, 0x5a5534, 1) |  | (ram, 0x5a5534, 1), (unique, 0x31600, 1) | inferred |
| 206 | 0x5a552c | (ram, 0x323af0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 207 | 0x5a552c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x8a, 4) | inferred |
| 208 | 0x5a552c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x8a, 4) | inferred |
| 209 | 0x5a552c | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x8a, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x8a, 4) | inferred |
| 210 | 0x5a552c | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0x8a, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0x8a, 4) | inferred |
| 211 | 0x5a552c | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0x8a, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0x8a, 4) | inferred |
| 212 | 0x5a552c | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x8a, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x8a, 4) | inferred |
| 213 | 0x5a552c | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x8a, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x8a, 4) | inferred |
| 214 | 0x5a552c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x8a, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x8a, 4) | inferred |
| 215 | 0x5a552c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x8a, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x8a, 4) | inferred |
| 216 | 0x5a552c | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x8a, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x8a, 4) | inferred |
| 217 | 0x5a552c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 218 | 0x5a552c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8a, 4) | inferred |
| 219 | 0x5a552c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x8a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x8a, 4) | inferred |
| 220 | 0x5a552c | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x8a, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x8a, 4) | inferred |
| 221 | 0x5a552c | (ram, 0xe2b084, 1) = indirect((ram, 0xe2b084, 1), (const, 0x8a, 4)) | (ram, 0xe2b084, 1) | (ram, 0xe2b084, 1), (const, 0x8a, 4) | inferred |
| 222 | 0x5a552c | (ram, 0xe2b085, 1) = indirect((ram, 0xe2b085, 1), (const, 0x8a, 4)) | (ram, 0xe2b085, 1) | (ram, 0xe2b085, 1), (const, 0x8a, 4) | inferred |
| 223 | 0x5a552c | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x8a, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x8a, 4) | inferred |
| 224 | 0x5a552c | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x8a, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x8a, 4) | inferred |
| 225 | 0x5a5530 | branch((ram, 0x5a553c, 1)) |  | (ram, 0x5a553c, 1) | inferred |
| 226 | 0x5a5534 | (unique, 0x10000304, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 227 | 0x5a5534 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000304, 8), (const, 0x8, 8) | inferred |
| 228 | 0x5a5538 | (ram, 0x326c20, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 229 | 0x5a5538 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x62d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x62d, 4) | inferred |
| 230 | 0x5a5538 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x62d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x62d, 4) | inferred |
| 231 | 0x5a5538 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x62d, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x62d, 4) | inferred |
| 232 | 0x5a5538 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0x62d, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0x62d, 4) | inferred |
| 233 | 0x5a5538 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0x62d, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0x62d, 4) | inferred |
| 234 | 0x5a5538 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x62d, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x62d, 4) | inferred |
| 235 | 0x5a5538 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x62d, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x62d, 4) | inferred |
| 236 | 0x5a5538 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x62d, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x62d, 4) | inferred |
| 237 | 0x5a5538 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x62d, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x62d, 4) | inferred |
| 238 | 0x5a5538 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x62d, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x62d, 4) | inferred |
| 239 | 0x5a5538 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x62d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x62d, 4) | inferred |
| 240 | 0x5a5538 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x62d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x62d, 4) | inferred |
| 241 | 0x5a5538 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x62d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x62d, 4) | inferred |
| 242 | 0x5a5538 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x62d, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x62d, 4) | inferred |
| 243 | 0x5a5538 | (ram, 0xe2b084, 1) = indirect((ram, 0xe2b084, 1), (const, 0x62d, 4)) | (ram, 0xe2b084, 1) | (ram, 0xe2b084, 1), (const, 0x62d, 4) | inferred |
| 244 | 0x5a5538 | (ram, 0xe2b085, 1) = indirect((ram, 0xe2b085, 1), (const, 0x62d, 4)) | (ram, 0xe2b085, 1) | (ram, 0xe2b085, 1), (const, 0x62d, 4) | inferred |
| 245 | 0x5a5538 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x62d, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x62d, 4) | inferred |
| 246 | 0x5a5538 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x62d, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x62d, 4) | inferred |
| 247 | 0x5a553c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 248 | 0x5a553c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 249 | 0x5a553c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 250 | 0x5a553c | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | inferred |
| 251 | 0x5a553c | (ram, 0x9bef30, 4) = phi((ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4) | inferred |
| 252 | 0x5a553c | (ram, 0x9bef58, 4) = phi((ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4) | inferred |
| 253 | 0x5a553c | (ram, 0x9bf020, 4) = phi((ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4) | inferred |
| 254 | 0x5a553c | (ram, 0x9bf048, 4) = phi((ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4) | inferred |
| 255 | 0x5a553c | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 256 | 0x5a553c | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | inferred |
| 257 | 0x5a553c | (ram, 0xcc29c8, 4) = phi((ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4) | inferred |
| 258 | 0x5a553c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 259 | 0x5a553c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 260 | 0x5a553c | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 261 | 0x5a553c | (ram, 0xe2b074, 4) = phi((ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (ram, 0xe2b074, 4), (ram, 0xe2b074, 4) | inferred |
| 262 | 0x5a553c | (ram, 0xe2b084, 1) = phi((ram, 0xe2b084, 1), (ram, 0xe2b084, 1), (ram, 0xe2b084, 1)) | (ram, 0xe2b084, 1) | (ram, 0xe2b084, 1), (ram, 0xe2b084, 1), (ram, 0xe2b084, 1) | inferred |
| 263 | 0x5a553c | (ram, 0xe2b085, 1) = phi((ram, 0xe2b085, 1), (ram, 0xe2b085, 1), (ram, 0xe2b085, 1)) | (ram, 0xe2b085, 1) | (ram, 0xe2b085, 1), (ram, 0xe2b085, 1), (ram, 0xe2b085, 1) | inferred |
| 264 | 0x5a553c | (ram, 0xe2b086, 1) = phi((ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (ram, 0xe2b086, 1), (ram, 0xe2b086, 1) | inferred |
| 265 | 0x5a553c | (ram, 0xe2b094, 4) = phi((ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (ram, 0xe2b094, 4), (ram, 0xe2b094, 4) | inferred |
| 266 | 0x5a553c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 267 | 0x5a5540 | (ram, 0x329750, 8)((register, 0x4000, 8)) |  | (ram, 0x329750, 8), (register, 0x4000, 8) | inferred |
| 268 | 0x5a5540 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x8f, 4) | inferred |
| 269 | 0x5a5540 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x8f, 4) | inferred |
| 270 | 0x5a5540 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x8f, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x8f, 4) | inferred |
| 271 | 0x5a5540 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0x8f, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0x8f, 4) | inferred |
| 272 | 0x5a5540 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0x8f, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0x8f, 4) | inferred |
| 273 | 0x5a5540 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x8f, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x8f, 4) | inferred |
| 274 | 0x5a5540 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x8f, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x8f, 4) | inferred |
| 275 | 0x5a5540 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x8f, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x8f, 4) | inferred |
| 276 | 0x5a5540 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x8f, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x8f, 4) | inferred |
| 277 | 0x5a5540 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x8f, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x8f, 4) | inferred |
| 278 | 0x5a5540 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 279 | 0x5a5540 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8f, 4) | inferred |
| 280 | 0x5a5540 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x8f, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x8f, 4) | inferred |
| 281 | 0x5a5540 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x8f, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x8f, 4) | inferred |
| 282 | 0x5a5540 | (ram, 0xe2b084, 1) = indirect((ram, 0xe2b084, 1), (const, 0x8f, 4)) | (ram, 0xe2b084, 1) | (ram, 0xe2b084, 1), (const, 0x8f, 4) | inferred |
| 283 | 0x5a5540 | (ram, 0xe2b085, 1) = indirect((ram, 0xe2b085, 1), (const, 0x8f, 4)) | (ram, 0xe2b085, 1) | (ram, 0xe2b085, 1), (const, 0x8f, 4) | inferred |
| 284 | 0x5a5540 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x8f, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x8f, 4) | inferred |
| 285 | 0x5a5540 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x8f, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x8f, 4) | inferred |
| 286 | 0x5a5544 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 287 | 0x5a5544 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 288 | 0x5a5548 | (ram, 0x31fad0, 8)((register, 0x4000, 8)) |  | (ram, 0x31fad0, 8), (register, 0x4000, 8) | inferred |
| 289 | 0x5a5548 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x93, 4) | inferred |
| 290 | 0x5a5548 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x93, 4) | inferred |
| 291 | 0x5a5548 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x93, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x93, 4) | inferred |
| 292 | 0x5a5548 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0x93, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0x93, 4) | inferred |
| 293 | 0x5a5548 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0x93, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0x93, 4) | inferred |
| 294 | 0x5a5548 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x93, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x93, 4) | inferred |
| 295 | 0x5a5548 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x93, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x93, 4) | inferred |
| 296 | 0x5a5548 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x93, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x93, 4) | inferred |
| 297 | 0x5a5548 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x93, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x93, 4) | inferred |
| 298 | 0x5a5548 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x93, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x93, 4) | inferred |
| 299 | 0x5a5548 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x93, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x93, 4) | inferred |
| 300 | 0x5a5548 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x93, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x93, 4) | inferred |
| 301 | 0x5a5548 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x93, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x93, 4) | inferred |
| 302 | 0x5a5548 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x93, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x93, 4) | inferred |
| 303 | 0x5a5548 | (ram, 0xe2b084, 1) = indirect((ram, 0xe2b084, 1), (const, 0x93, 4)) | (ram, 0xe2b084, 1) | (ram, 0xe2b084, 1), (const, 0x93, 4) | inferred |
| 304 | 0x5a5548 | (ram, 0xe2b085, 1) = indirect((ram, 0xe2b085, 1), (const, 0x93, 4)) | (ram, 0xe2b085, 1) | (ram, 0xe2b085, 1), (const, 0x93, 4) | inferred |
| 305 | 0x5a5548 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x93, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x93, 4) | inferred |
| 306 | 0x5a5548 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x93, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x93, 4) | inferred |
| 307 | 0x5a554c | (unique, 0x100008ce, 8) = *((const, 0x1b1, 4)) | (unique, 0x100008ce, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x5a554c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 309 | 0x5a554c | (register, 0x4000, 8) = cast((unique, 0x100008ce, 8)) | (register, 0x4000, 8) | (unique, 0x100008ce, 8) | inferred |
| 310 | 0x5a5550 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 311 | 0x5a555c | (ram, 0x31c100, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x5, 4), (const, 0x1, 1)) |  | (ram, 0x31c100, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 312 | 0x5a555c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xa0, 4) | inferred |
| 313 | 0x5a555c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa0, 4) | inferred |
| 314 | 0x5a555c | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0xa0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0xa0, 4) | inferred |
| 315 | 0x5a555c | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0xa0, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0xa0, 4) | inferred |
| 316 | 0x5a555c | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0xa0, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0xa0, 4) | inferred |
| 317 | 0x5a555c | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0xa0, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0xa0, 4) | inferred |
| 318 | 0x5a555c | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0xa0, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0xa0, 4) | inferred |
| 319 | 0x5a555c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xa0, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xa0, 4) | inferred |
| 320 | 0x5a555c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xa0, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xa0, 4) | inferred |
| 321 | 0x5a555c | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xa0, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xa0, 4) | inferred |
| 322 | 0x5a555c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa0, 4) | inferred |
| 323 | 0x5a555c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa0, 4) | inferred |
| 324 | 0x5a555c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa0, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa0, 4) | inferred |
| 325 | 0x5a555c | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0xa0, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0xa0, 4) | inferred |
| 326 | 0x5a555c | (ram, 0xe2b084, 1) = indirect((ram, 0xe2b084, 1), (const, 0xa0, 4)) | (ram, 0xe2b084, 1) | (ram, 0xe2b084, 1), (const, 0xa0, 4) | inferred |
| 327 | 0x5a555c | (ram, 0xe2b085, 1) = indirect((ram, 0xe2b085, 1), (const, 0xa0, 4)) | (ram, 0xe2b085, 1) | (ram, 0xe2b085, 1), (const, 0xa0, 4) | inferred |
| 328 | 0x5a555c | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0xa0, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0xa0, 4) | inferred |
| 329 | 0x5a555c | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0xa0, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0xa0, 4) | inferred |
| 330 | 0x5a5570 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4) | exact |
| 331 | 0x5a5570 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0xb3, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0xb3, 4) | inferred |
| 332 | 0x5a5570 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0xb3, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0xb3, 4) | inferred |
| 333 | 0x5a5570 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0xb3, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0xb3, 4) | inferred |
| 334 | 0x5a5570 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0xb3, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0xb3, 4) | inferred |
| 335 | 0x5a5570 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0xb3, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0xb3, 4) | inferred |
| 336 | 0x5a5570 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xb3, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xb3, 4) | inferred |
| 337 | 0x5a5570 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xb3, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xb3, 4) | inferred |
| 338 | 0x5a5570 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xb3, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xb3, 4) | inferred |
| 339 | 0x5a5570 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb3, 4) | inferred |
| 340 | 0x5a5570 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb3, 4) | inferred |
| 341 | 0x5a5570 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xb3, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xb3, 4) | inferred |
| 342 | 0x5a5570 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0xb3, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0xb3, 4) | inferred |
| 343 | 0x5a5570 | (ram, 0xe2b084, 1) = indirect((ram, 0xe2b084, 1), (const, 0xb3, 4)) | (ram, 0xe2b084, 1) | (ram, 0xe2b084, 1), (const, 0xb3, 4) | inferred |
| 344 | 0x5a5570 | (ram, 0xe2b085, 1) = indirect((ram, 0xe2b085, 1), (const, 0xb3, 4)) | (ram, 0xe2b085, 1) | (ram, 0xe2b085, 1), (const, 0xb3, 4) | inferred |
| 345 | 0x5a5570 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0xb3, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0xb3, 4) | inferred |
| 346 | 0x5a5570 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0xb3, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0xb3, 4) | inferred |
| 347 | 0x5a5570 | (unique, 0x1000033c, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000033c, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 348 | 0x5a5570 | (unique, 0x100005f4, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x0, 8)) | (unique, 0x100005f4, 8) | (unique, 0x1000033c, 8), (const, 0x0, 8) | inferred |
| 349 | 0x5a5570 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f4, 8), (const, 0x8, 8) | inferred |
| 350 | 0x5a5578 | *((unique, 0x10000814, 8)) = (stack, 0xffffffffffffff90, 4) |  | (const, 0x1b1, 4), (unique, 0x10000814, 8), (stack, 0xfffffffffffff... | exact |
| 351 | 0x5a5578 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0xb7, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0xb7, 4) | inferred |
| 352 | 0x5a5578 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0xb7, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0xb7, 4) | inferred |
| 353 | 0x5a5578 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0xb7, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0xb7, 4) | inferred |
| 354 | 0x5a5578 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0xb7, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0xb7, 4) | inferred |
| 355 | 0x5a5578 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0xb7, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0xb7, 4) | inferred |
| 356 | 0x5a5578 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xb7, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xb7, 4) | inferred |
| 357 | 0x5a5578 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xb7, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xb7, 4) | inferred |
| 358 | 0x5a5578 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xb7, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xb7, 4) | inferred |
| 359 | 0x5a5578 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb7, 4) | inferred |
| 360 | 0x5a5578 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb7, 4) | inferred |
| 361 | 0x5a5578 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xb7, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xb7, 4) | inferred |
| 362 | 0x5a5578 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0xb7, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0xb7, 4) | inferred |
| 363 | 0x5a5578 | (ram, 0xe2b084, 1) = indirect((ram, 0xe2b084, 1), (const, 0xb7, 4)) | (ram, 0xe2b084, 1) | (ram, 0xe2b084, 1), (const, 0xb7, 4) | inferred |
| 364 | 0x5a5578 | (ram, 0xe2b085, 1) = indirect((ram, 0xe2b085, 1), (const, 0xb7, 4)) | (ram, 0xe2b085, 1) | (ram, 0xe2b085, 1), (const, 0xb7, 4) | inferred |
| 365 | 0x5a5578 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0xb7, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0xb7, 4) | inferred |
| 366 | 0x5a5578 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0xb7, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0xb7, 4) | inferred |
| 367 | 0x5a5578 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | inferred |
| 368 | 0x5a5578 | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 4) | inferred |
| 369 | 0x5a5578 | (unique, 0x10000804, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x10000804, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 370 | 0x5a5578 | (unique, 0x1000080c, 8) = ptrsub((unique, 0x10000804, 8), (const, 0x0, 8)) | (unique, 0x1000080c, 8) | (unique, 0x10000804, 8), (const, 0x0, 8) | inferred |
| 371 | 0x5a5578 | (unique, 0x10000814, 8) = ptrsub((unique, 0x1000080c, 8), (const, 0x0, 8)) | (unique, 0x10000814, 8) | (unique, 0x1000080c, 8), (const, 0x0, 8) | inferred |
| 372 | 0x5a5578 | (unique, 0x1000081c, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000081c, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 373 | 0x5a5578 | (unique, 0x10000824, 8) = ptrsub((unique, 0x1000081c, 8), (const, 0x0, 8)) | (unique, 0x10000824, 8) | (unique, 0x1000081c, 8), (const, 0x0, 8) | inferred |
| 374 | 0x5a5578 | (unique, 0x1000082c, 8) = ptrsub((unique, 0x10000824, 8), (const, 0x4, 8)) | (unique, 0x1000082c, 8) | (unique, 0x10000824, 8), (const, 0x4, 8) | inferred |
| 375 | 0x5a5578 | *((unique, 0x1000082c, 8)) = (stack, 0xffffffffffffff94, 4) |  | (const, 0x1b1, 4), (unique, 0x1000082c, 8), (stack, 0xfffffffffffff... | exact |
| 376 | 0x5a557c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 377 | 0x5a557c | (unique, 0x10000354, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x10000354, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 378 | 0x5a557c | (unique, 0x10000604, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x0, 8)) | (unique, 0x10000604, 8) | (unique, 0x10000354, 8), (const, 0x0, 8) | inferred |
| 379 | 0x5a557c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000604, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000604, 8), (const, 0x8, 8) | inferred |
| 380 | 0x5a5580 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 381 | 0x5a5584 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 382 | 0x5a5584 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0xc4, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0xc4, 4) | inferred |
| 383 | 0x5a5584 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0xc4, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0xc4, 4) | inferred |
| 384 | 0x5a5584 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0xc4, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0xc4, 4) | inferred |
| 385 | 0x5a5584 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0xc4, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0xc4, 4) | inferred |
| 386 | 0x5a5584 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0xc4, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0xc4, 4) | inferred |
| 387 | 0x5a5584 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xc4, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xc4, 4) | inferred |
| 388 | 0x5a5584 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xc4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xc4, 4) | inferred |
| 389 | 0x5a5584 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xc4, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xc4, 4) | inferred |
| 390 | 0x5a5584 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 391 | 0x5a5584 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc4, 4) | inferred |
| 392 | 0x5a5584 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xc4, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xc4, 4) | inferred |
| 393 | 0x5a5584 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0xc4, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0xc4, 4) | inferred |
| 394 | 0x5a5584 | (ram, 0xe2b084, 1) = indirect((ram, 0xe2b084, 1), (const, 0xc4, 4)) | (ram, 0xe2b084, 1) | (ram, 0xe2b084, 1), (const, 0xc4, 4) | inferred |
| 395 | 0x5a5584 | (ram, 0xe2b085, 1) = indirect((ram, 0xe2b085, 1), (const, 0xc4, 4)) | (ram, 0xe2b085, 1) | (ram, 0xe2b085, 1), (const, 0xc4, 4) | inferred |
| 396 | 0x5a5584 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0xc4, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0xc4, 4) | inferred |
| 397 | 0x5a5584 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0xc4, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0xc4, 4) | inferred |
| 398 | 0x5a5584 | (unique, 0x10000364, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x10000364, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 399 | 0x5a5584 | (unique, 0x10000614, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x0, 8)) | (unique, 0x10000614, 8) | (unique, 0x10000364, 8), (const, 0x0, 8) | inferred |
| 400 | 0x5a5584 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000614, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000614, 8), (const, 0x8, 8) | inferred |
| 401 | 0x5a5588 | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 402 | 0x5a5588 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 403 | 0x5a5588 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x0, 4) | inferred |
| 404 | 0x5a558c | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 405 | 0x5a558c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xca, 4) | inferred |
| 406 | 0x5a558c | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0xca, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0xca, 4) | inferred |
| 407 | 0x5a558c | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0xca, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0xca, 4) | inferred |
| 408 | 0x5a558c | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0xca, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0xca, 4) | inferred |
| 409 | 0x5a558c | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0xca, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0xca, 4) | inferred |
| 410 | 0x5a558c | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0xca, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0xca, 4) | inferred |
| 411 | 0x5a558c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xca, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xca, 4) | inferred |
| 412 | 0x5a558c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xca, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xca, 4) | inferred |
| 413 | 0x5a558c | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xca, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xca, 4) | inferred |
| 414 | 0x5a558c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xca, 4) | inferred |
| 415 | 0x5a558c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xca, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xca, 4) | inferred |
| 416 | 0x5a558c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xca, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xca, 4) | inferred |
| 417 | 0x5a558c | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0xca, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0xca, 4) | inferred |
| 418 | 0x5a558c | (ram, 0xe2b084, 1) = indirect((ram, 0xe2b084, 1), (const, 0xca, 4)) | (ram, 0xe2b084, 1) | (ram, 0xe2b084, 1), (const, 0xca, 4) | inferred |
| 419 | 0x5a558c | (ram, 0xe2b085, 1) = indirect((ram, 0xe2b085, 1), (const, 0xca, 4)) | (ram, 0xe2b085, 1) | (ram, 0xe2b085, 1), (const, 0xca, 4) | inferred |
| 420 | 0x5a558c | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0xca, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0xca, 4) | inferred |
| 421 | 0x5a558c | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0xca, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0xca, 4) | inferred |
| 422 | 0x5a5590 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 423 | 0x5a5590 | if ((unique, 0x31500, 1)) goto (ram, 0x5a5674, 1) |  | (ram, 0x5a5674, 1), (unique, 0x31500, 1) | inferred |
| 424 | 0x5a5594 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 425 | 0x5a5594 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xce, 4) | inferred |
| 426 | 0x5a5594 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0xce, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0xce, 4) | inferred |
| 427 | 0x5a5594 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0xce, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0xce, 4) | inferred |
| 428 | 0x5a5594 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0xce, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0xce, 4) | inferred |
| 429 | 0x5a5594 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0xce, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0xce, 4) | inferred |
| 430 | 0x5a5594 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0xce, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0xce, 4) | inferred |
| 431 | 0x5a5594 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xce, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xce, 4) | inferred |
| 432 | 0x5a5594 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xce, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xce, 4) | inferred |
| 433 | 0x5a5594 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xce, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xce, 4) | inferred |
| 434 | 0x5a5594 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xce, 4) | inferred |
| 435 | 0x5a5594 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xce, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xce, 4) | inferred |
| 436 | 0x5a5594 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xce, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xce, 4) | inferred |
| 437 | 0x5a5594 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0xce, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0xce, 4) | inferred |
| 438 | 0x5a5594 | (ram, 0xe2b084, 1) = indirect((ram, 0xe2b084, 1), (const, 0xce, 4)) | (ram, 0xe2b084, 1) | (ram, 0xe2b084, 1), (const, 0xce, 4) | inferred |
| 439 | 0x5a5594 | (ram, 0xe2b085, 1) = indirect((ram, 0xe2b085, 1), (const, 0xce, 4)) | (ram, 0xe2b085, 1) | (ram, 0xe2b085, 1), (const, 0xce, 4) | inferred |
| 440 | 0x5a5594 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0xce, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0xce, 4) | inferred |
| 441 | 0x5a5594 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0xce, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0xce, 4) | inferred |
| 442 | 0x5a5598 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 443 | 0x5a559c | if ((register, 0x108, 1)) goto (ram, 0x5a56f0, 1) |  | (ram, 0x5a56f0, 1), (register, 0x108, 1) | inferred |
| 444 | 0x5a55a4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 445 | 0x5a55ac | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0xaf, 4), (register, 0x4008, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0xaf, 4), (register, 0x4008, 8), (const... | inferred |
| 446 | 0x5a55ac | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xdf, 4) | inferred |
| 447 | 0x5a55ac | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0xdf, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0xdf, 4) | inferred |
| 448 | 0x5a55ac | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0xdf, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0xdf, 4) | inferred |
| 449 | 0x5a55ac | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0xdf, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0xdf, 4) | inferred |
| 450 | 0x5a55ac | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0xdf, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0xdf, 4) | inferred |
| 451 | 0x5a55ac | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0xdf, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0xdf, 4) | inferred |
| 452 | 0x5a55ac | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0xdf, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0xdf, 4) | inferred |
| 453 | 0x5a55ac | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xdf, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xdf, 4) | inferred |
| 454 | 0x5a55ac | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xdf, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xdf, 4) | inferred |
| 455 | 0x5a55ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdf, 4) | inferred |
| 456 | 0x5a55ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdf, 4) | inferred |
| 457 | 0x5a55ac | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xdf, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xdf, 4) | inferred |
| 458 | 0x5a55ac | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0xdf, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0xdf, 4) | inferred |
| 459 | 0x5a55ac | (ram, 0xe2b084, 1) = indirect((ram, 0xe2b084, 1), (const, 0xdf, 4)) | (ram, 0xe2b084, 1) | (ram, 0xe2b084, 1), (const, 0xdf, 4) | inferred |
| 460 | 0x5a55ac | (ram, 0xe2b085, 1) = indirect((ram, 0xe2b085, 1), (const, 0xdf, 4)) | (ram, 0xe2b085, 1) | (ram, 0xe2b085, 1), (const, 0xdf, 4) | inferred |
| 461 | 0x5a55ac | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0xdf, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0xdf, 4) | inferred |
| 462 | 0x5a55ac | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0xdf, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0xdf, 4) | inferred |
| 463 | 0x5a55b0 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 464 | 0x5a55b4 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 465 | 0x5a55b8 | if ((register, 0x4000, 1)) goto (ram, 0x5a55c8, 1) |  | (ram, 0x5a55c8, 1), (register, 0x4000, 1) | inferred |
| 466 | 0x5a55bc | (stack, 0xffffffffffffffc8, 4) = subpiece((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 467 | 0x5a55bc | (stack, 0xffffffffffffffcc, 4) = subpiece((stack, 0xffffffffffffffc8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffc8, 8), (const, 0x4, 8) | inferred |
| 468 | 0x5a55c0 | (register, 0x5120, 4) = float_neg((stack, 0xffffffffffffffc8, 4)) | (register, 0x5120, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 469 | 0x5a55c4 | (register, 0x5100, 4) = float_neg((stack, 0xffffffffffffffcc, 4)) | (register, 0x5100, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 470 | 0x5a55c8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 471 | 0x5a55c8 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 472 | 0x5a55cc | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 473 | 0x5a55d4 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0xa7, 4), (register, 0x4008, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0xa7, 4), (register, 0x4008, 8), (const... | inferred |
| 474 | 0x5a55d4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x10b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x10b, 4) | inferred |
| 475 | 0x5a55d4 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x10b, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x10b, 4) | inferred |
| 476 | 0x5a55d4 | (ram, 0x9bef30, 4) = indirect((ram, 0x9bef30, 4), (const, 0x10b, 4)) | (ram, 0x9bef30, 4) | (ram, 0x9bef30, 4), (const, 0x10b, 4) | inferred |
| 477 | 0x5a55d4 | (ram, 0x9bef58, 4) = indirect((ram, 0x9bef58, 4), (const, 0x10b, 4)) | (ram, 0x9bef58, 4) | (ram, 0x9bef58, 4), (const, 0x10b, 4) | inferred |
| 478 | 0x5a55d4 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x10b, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x10b, 4) | inferred |
| 479 | 0x5a55d4 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x10b, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x10b, 4) | inferred |
| 480 | 0x5a55d4 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x10b, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x10b, 4) | inferred |
| 481 | 0x5a55d4 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x10b, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x10b, 4) | inferred |
| 482 | 0x5a55d4 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x10b, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x10b, 4) | inferred |
| 483 | 0x5a55d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10b, 4) | inferred |
| 484 | 0x5a55d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10b, 4) | inferred |
| 485 | 0x5a55d4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x10b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x10b, 4) | inferred |
| 486 | 0x5a55d4 | (ram, 0xe2b074, 4) = indirect((ram, 0xe2b074, 4), (const, 0x10b, 4)) | (ram, 0xe2b074, 4) | (ram, 0xe2b074, 4), (const, 0x10b, 4) | inferred |
| 487 | 0x5a55d4 | (ram, 0xe2b084, 1) = indirect((ram, 0xe2b084, 1), (const, 0x10b, 4)) | (ram, 0xe2b084, 1) | (ram, 0xe2b084, 1), (const, 0x10b, 4) | inferred |
| 488 | 0x5a55d4 | (ram, 0xe2b085, 1) = indirect((ram, 0xe2b085, 1), (const, 0x10b, 4)) | (ram, 0xe2b085, 1) | (ram, 0xe2b085, 1), (const, 0x10b, 4) | inferred |
| 489 | 0x5a55d4 | (ram, 0xe2b086, 1) = indirect((ram, 0xe2b086, 1), (const, 0x10b, 4)) | (ram, 0xe2b086, 1) | (ram, 0xe2b086, 1), (const, 0x10b, 4) | inferred |
| 490 | 0x5a55d4 | (ram, 0xe2b094, 4) = indirect((ram, 0xe2b094, 4), (const, 0x10b, 4)) | (ram, 0xe2b094, 4) | (ram, 0xe2b094, 4), (const, 0x10b, 4) | inferred |
| 491 | 0x5a55d8 | if ((register, 0x4000, 1)) goto (ram, 0x5a55e8, 1) |  | (ram, 0x5a55e8, 1), (register, 0x4000, 1) | inferred |
| 492 | 0x5a55dc | (stack, 0xffffffffffffffc8, 4) = subpiece((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 493 | 0x5a55dc | (stack, 0xffffffffffffffcc, 4) = subpiece((stack, 0xffffffffffffffc8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffc8, 8), (const, 0x4, 8) | inferred |
| 494 | 0x5a55e0 | (register, 0x5120, 4) = float_neg((stack, 0xffffffffffffffc8, 4)) | (register, 0x5120, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 495 | 0x5a55e4 | (register, 0x5100, 4) = float_neg((stack, 0xffffffffffffffcc, 4)) | (register, 0x5100, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 496 | 0x5a55e8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 497 | 0x5a55e8 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 498 | 0x5a561c | (register, 0x5080, 4) = int2float((ram, 0x9bef30, 4)) | (register, 0x5080, 4) | (ram, 0x9bef30, 4) | inferred |
| 499 | 0x5a5620 | (register, 0x50a0, 4) = int2float((ram, 0x9bef58, 4)) | (register, 0x50a0, 4) | (ram, 0x9bef58, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x5a5484\n0x5a54bc"]
    BB1["Block 1\n0x5a54c0\n0x5a54cc"]
    BB2["Block 2\n0x5a54d0\n0x5a54dc"]
    BB3["Block 3\n0x5a54e0\n0x5a54e4"]
    BB4["Block 4\n0x5a54e8\n0x5a5500"]
    BB5["Block 5\n0x5a5744\n0x5a5748"]
    BB6["Block 6\n0x5a5504\n0x5a5510"]
    BB7["Block 7\n0x5a5514\n0x5a5518"]
    BB8["Block 8\n0x5a551c\n0x5a5528"]
    BB9["Block 9\n0x5a5534\n0x5a5538"]
    BB10["Block 10\n0x5a552c\n0x5a5530"]
    BB11["Block 11\n0x5a553c\n0x5a5590"]
    BB12["Block 12\n0x5a5674\n0x5a568c"]
    BB13["Block 13\n0x5a5690\n0x5a56e0"]
    BB14["Block 14\n0x5a56e0\n0x5a56e0"]
    BB15["Block 15\n0x5a56e4\n0x5a56ec"]
    BB16["Block 16\n0x5a5594\n0x5a559c"]
    BB17["Block 17\n0x5a56f0\n0x5a5700"]
    BB18["Block 18\n0x5a5704\n0x5a5728"]
    BB19["Block 19\n0x5a574c\n0x5a5750"]
    BB20["Block 20\n0x5a572c\n0x5a5740"]
    BB21["Block 21\n0x5a5754\n0x5a57c4"]
    BB22["Block 22\n0x5a57c4\n0x5a57c4"]
    BB23["Block 23\n0x5a57c8\n0x5a57d4"]
    BB24["Block 24\n0x5a55a0\n0x5a55b8"]
    BB25["Block 25\n0x5a55bc\n0x5a55c4"]
    BB26["Block 26\n0x5a55c8\n0x5a55d8"]
    BB27["Block 27\n0x5a55dc\n0x5a55e4"]
    BB28["Block 28\n0x5a55e8\n0x5a5658"]
    BB29["Block 29\n0x5a5658\n0x5a5658"]
    BB30["Block 30\n0x5a565c\n0x5a5670"]
    BB31["Block 31\n0x5a57d8\n0x5a57d8"]
    BB32["Block 32\n0x5a57dc\n0x5a5800"]
    BB33["Block 33\n0x5a5810\n0x5a581c"]
    BB34["Block 34\n0x5a5820\n0x5a5824"]
    BB35["Block 35\n0x5a5804\n0x5a580c"]
    BB36["Block 36\n0x5a5828\n0x5a582c"]
    BB37["Block 37\n0x5a5830\n0x5a583c"]
    BB38["Block 38\n0x5a5840\n0x5a584c"]
    BB39["Block 39\n0x5a5850\n0x5a5854"]
    BB40["Block 40\n0x5a5858\n0x5a58cc"]
    BB41["Block 41\n0x5a58d0\n0x5a58e4"]
    BB42["Block 42\n0x5a58e8\n0x5a58f4"]
    BB43["Block 43\n0x5a58f8\n0x5a592c"]
    BB44["Block 44\n0x5a59f4\n0x5a59f4"]
    BB45["Block 45\n0x5a5930\n0x5a5950"]
    BB46["Block 46\n0x5a59f8\n0x5a59f8"]
    BB47["Block 47\n0x5a5954\n0x5a59b0"]
    BB48["Block 48\n0x5a59b0\n0x5a59b0"]
    BB49["Block 49\n0x5a59b0\n0x5a59bc"]
    BB50["Block 50\n0x5a59bc\n0x5a59bc"]
    BB51["Block 51\n0x5a59bc\n0x5a59f0"]
    BB52["Block 52\n0x5a59fc\n0x5a5a00"]
    BB53["Block 53\n0x5a5a00\n0x5a5a00"]
    BB54["Block 54\n0x5a5a00\n0x5a5a04"]
    BB55["Block 55\n0x5a5a78\n0x5a5a88"]
    BB56["Block 56\n0x5a5a08\n0x5a5a10"]
    BB57["Block 57\n0x5a5a14\n0x5a5a20"]
    BB58["Block 58\n0x5a5a24\n0x5a5a3c"]
    BB59["Block 59\n0x5a5a3c\n0x5a5a3c"]
    BB60["Block 60\n0x5a5a3c\n0x5a5a74"]
    BB61["Block 61\n0x5a5a8c\n0x5a5ab4"]
    BB62["Block 62\n0x5a5ab4\n0x5a5ab4"]
    BB63["Block 63\n0x5a5ab8\n0x5a5ac8"]
    BB64["Block 64\n0x5a5acc\n0x5a5b00"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB64
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB32
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB31
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB24
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB32
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB31
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB64
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB52
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB61
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"fallthrough"| BB64
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a5484 | 0x5a54bc | 0 | 2 |
| 1 | 0x5a54c0 | 0x5a54cc | 1 | 2 |
| 2 | 0x5a54d0 | 0x5a54dc | 1 | 2 |
| 3 | 0x5a54e0 | 0x5a54e4 | 1 | 2 |
| 4 | 0x5a54e8 | 0x5a5500 | 2 | 1 |
| 5 | 0x5a5744 | 0x5a5748 | 1 | 1 |
| 6 | 0x5a5504 | 0x5a5510 | 2 | 1 |
| 7 | 0x5a5514 | 0x5a5518 | 2 | 2 |
| 8 | 0x5a551c | 0x5a5528 | 1 | 2 |
| 9 | 0x5a5534 | 0x5a5538 | 1 | 1 |
| 10 | 0x5a552c | 0x5a5530 | 1 | 1 |
| 11 | 0x5a553c | 0x5a5590 | 3 | 2 |
| 12 | 0x5a5674 | 0x5a568c | 1 | 2 |
| 13 | 0x5a5690 | 0x5a56e0 | 1 | 2 |
| 14 | 0x5a56e0 | 0x5a56e0 | 1 | 1 |
| 15 | 0x5a56e4 | 0x5a56ec | 2 | 1 |
| 16 | 0x5a5594 | 0x5a559c | 1 | 2 |
| 17 | 0x5a56f0 | 0x5a5700 | 1 | 2 |
| 18 | 0x5a5704 | 0x5a5728 | 1 | 2 |
| 19 | 0x5a574c | 0x5a5750 | 1 | 1 |
| 20 | 0x5a572c | 0x5a5740 | 1 | 1 |
| 21 | 0x5a5754 | 0x5a57c4 | 2 | 2 |
| 22 | 0x5a57c4 | 0x5a57c4 | 1 | 1 |
| 23 | 0x5a57c8 | 0x5a57d4 | 2 | 1 |
| 24 | 0x5a55a0 | 0x5a55b8 | 1 | 2 |
| 25 | 0x5a55bc | 0x5a55c4 | 1 | 1 |
| 26 | 0x5a55c8 | 0x5a55d8 | 2 | 2 |
| 27 | 0x5a55dc | 0x5a55e4 | 1 | 1 |
| 28 | 0x5a55e8 | 0x5a5658 | 2 | 2 |
| 29 | 0x5a5658 | 0x5a5658 | 1 | 1 |
| 30 | 0x5a565c | 0x5a5670 | 2 | 1 |
| 31 | 0x5a57d8 | 0x5a57d8 | 3 | 1 |
| 32 | 0x5a57dc | 0x5a5800 | 3 | 2 |
| 33 | 0x5a5810 | 0x5a581c | 1 | 2 |
| 34 | 0x5a5820 | 0x5a5824 | 1 | 1 |
| 35 | 0x5a5804 | 0x5a580c | 1 | 1 |
| 36 | 0x5a5828 | 0x5a582c | 2 | 1 |
| 37 | 0x5a5830 | 0x5a583c | 2 | 2 |
| 38 | 0x5a5840 | 0x5a584c | 1 | 2 |
| 39 | 0x5a5850 | 0x5a5854 | 2 | 1 |
| 40 | 0x5a5858 | 0x5a58cc | 2 | 2 |
| 41 | 0x5a58d0 | 0x5a58e4 | 1 | 2 |
| 42 | 0x5a58e8 | 0x5a58f4 | 1 | 1 |
| 43 | 0x5a58f8 | 0x5a592c | 2 | 2 |
| 44 | 0x5a59f4 | 0x5a59f4 | 1 | 1 |
| 45 | 0x5a5930 | 0x5a5950 | 1 | 2 |
| 46 | 0x5a59f8 | 0x5a59f8 | 2 | 1 |
| 47 | 0x5a5954 | 0x5a59b0 | 1 | 2 |
| 48 | 0x5a59b0 | 0x5a59b0 | 1 | 1 |
| 49 | 0x5a59b0 | 0x5a59bc | 2 | 2 |
| 50 | 0x5a59bc | 0x5a59bc | 1 | 1 |
| 51 | 0x5a59bc | 0x5a59f0 | 2 | 1 |
| 52 | 0x5a59fc | 0x5a5a00 | 2 | 2 |
| 53 | 0x5a5a00 | 0x5a5a00 | 1 | 1 |
| 54 | 0x5a5a00 | 0x5a5a04 | 2 | 2 |
| 55 | 0x5a5a78 | 0x5a5a88 | 1 | 1 |
| 56 | 0x5a5a08 | 0x5a5a10 | 1 | 2 |
| 57 | 0x5a5a14 | 0x5a5a20 | 1 | 1 |
| 58 | 0x5a5a24 | 0x5a5a3c | 2 | 2 |
| 59 | 0x5a5a3c | 0x5a5a3c | 1 | 1 |
| 60 | 0x5a5a3c | 0x5a5a74 | 2 | 1 |
| 61 | 0x5a5a8c | 0x5a5ab4 | 2 | 2 |
| 62 | 0x5a5ab4 | 0x5a5ab4 | 1 | 1 |
| 63 | 0x5a5ab8 | 0x5a5ac8 | 2 | 1 |
| 64 | 0x5a5acc | 0x5a5b00 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 49 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x5a5484\n0x5a54bf"]
    BB1["Block 1\n0x5a54c0\n0x5a54cf"]
    BB2["Block 2\n0x5a54d0\n0x5a54df"]
    BB3["Block 3\n0x5a54e0\n0x5a54e7"]
    BB4["Block 4\n0x5a54e8\n0x5a5503"]
    BB5["Block 5\n0x5a5504\n0x5a5513"]
    BB6["Block 6\n0x5a5514\n0x5a551b"]
    BB7["Block 7\n0x5a551c\n0x5a552b"]
    BB8["Block 8\n0x5a552c\n0x5a5533"]
    BB9["Block 9\n0x5a5534\n0x5a553b"]
    BB10["Block 10\n0x5a553c\n0x5a5593"]
    BB11["Block 11\n0x5a5594\n0x5a559f"]
    BB12["Block 12\n0x5a55a0\n0x5a55bb"]
    BB13["Block 13\n0x5a55bc\n0x5a55c7"]
    BB14["Block 14\n0x5a55c8\n0x5a55db"]
    BB15["Block 15\n0x5a55dc\n0x5a55e7"]
    BB16["Block 16\n0x5a55e8\n0x5a5673"]
    BB17["Block 17\n0x5a5674\n0x5a568f"]
    BB18["Block 18\n0x5a5690\n0x5a56ef"]
    BB19["Block 19\n0x5a56f0\n0x5a5703"]
    BB20["Block 20\n0x5a5704\n0x5a572b"]
    BB21["Block 21\n0x5a572c\n0x5a5743"]
    BB22["Block 22\n0x5a5744\n0x5a574b"]
    BB23["Block 23\n0x5a574c\n0x5a5753"]
    BB24["Block 24\n0x5a5754\n0x5a57d7"]
    BB25["Block 25\n0x5a57d8\n0x5a57db"]
    BB26["Block 26\n0x5a57dc\n0x5a5803"]
    BB27["Block 27\n0x5a5804\n0x5a580f"]
    BB28["Block 28\n0x5a5810\n0x5a581f"]
    BB29["Block 29\n0x5a5820\n0x5a5827"]
    BB30["Block 30\n0x5a5828\n0x5a582f"]
    BB31["Block 31\n0x5a5830\n0x5a583f"]
    BB32["Block 32\n0x5a5840\n0x5a584f"]
    BB33["Block 33\n0x5a5850\n0x5a5857"]
    BB34["Block 34\n0x5a5858\n0x5a58cf"]
    BB35["Block 35\n0x5a58d0\n0x5a58e7"]
    BB36["Block 36\n0x5a58e8\n0x5a58f7"]
    BB37["Block 37\n0x5a58f8\n0x5a592f"]
    BB38["Block 38\n0x5a5930\n0x5a5953"]
    BB39["Block 39\n0x5a5954\n0x5a59f3"]
    BB40["Block 40\n0x5a59f4\n0x5a59f7"]
    BB41["Block 41\n0x5a59f8\n0x5a59fb"]
    BB42["Block 42\n0x5a59fc\n0x5a5a07"]
    BB43["Block 43\n0x5a5a08\n0x5a5a13"]
    BB44["Block 44\n0x5a5a14\n0x5a5a23"]
    BB45["Block 45\n0x5a5a24\n0x5a5a77"]
    BB46["Block 46\n0x5a5a78\n0x5a5a8b"]
    BB47["Block 47\n0x5a5a8c\n0x5a5acb"]
    BB48["Block 48\n0x5a5acc\n0x5a5b03"]
    BB0 -->|"CONDITIONAL JUMP"| BB48
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB25
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB25
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB24
    BB22 -->|"UNCONDITIONAL JUMP"| BB5
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB48
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB47
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5a5484 | 0x5a54bf | 15 |
| 1 | 0x5a54c0 | 0x5a54cf | 4 |
| 2 | 0x5a54d0 | 0x5a54df | 4 |
| 3 | 0x5a54e0 | 0x5a54e7 | 2 |
| 4 | 0x5a54e8 | 0x5a5503 | 7 |
| 5 | 0x5a5504 | 0x5a5513 | 4 |
| 6 | 0x5a5514 | 0x5a551b | 2 |
| 7 | 0x5a551c | 0x5a552b | 4 |
| 8 | 0x5a552c | 0x5a5533 | 2 |
| 9 | 0x5a5534 | 0x5a553b | 2 |
| 10 | 0x5a553c | 0x5a5593 | 22 |
| 11 | 0x5a5594 | 0x5a559f | 3 |
| 12 | 0x5a55a0 | 0x5a55bb | 7 |
| 13 | 0x5a55bc | 0x5a55c7 | 3 |
| 14 | 0x5a55c8 | 0x5a55db | 5 |
| 15 | 0x5a55dc | 0x5a55e7 | 3 |
| 16 | 0x5a55e8 | 0x5a5673 | 35 |
| 17 | 0x5a5674 | 0x5a568f | 7 |
| 18 | 0x5a5690 | 0x5a56ef | 24 |
| 19 | 0x5a56f0 | 0x5a5703 | 5 |
| 20 | 0x5a5704 | 0x5a572b | 10 |
| 21 | 0x5a572c | 0x5a5743 | 6 |
| 22 | 0x5a5744 | 0x5a574b | 2 |
| 23 | 0x5a574c | 0x5a5753 | 2 |
| 24 | 0x5a5754 | 0x5a57d7 | 33 |
| 25 | 0x5a57d8 | 0x5a57db | 1 |
| 26 | 0x5a57dc | 0x5a5803 | 10 |
| 27 | 0x5a5804 | 0x5a580f | 3 |
| 28 | 0x5a5810 | 0x5a581f | 4 |
| 29 | 0x5a5820 | 0x5a5827 | 2 |
| 30 | 0x5a5828 | 0x5a582f | 2 |
| 31 | 0x5a5830 | 0x5a583f | 4 |
| 32 | 0x5a5840 | 0x5a584f | 4 |
| 33 | 0x5a5850 | 0x5a5857 | 2 |
| 34 | 0x5a5858 | 0x5a58cf | 30 |
| 35 | 0x5a58d0 | 0x5a58e7 | 6 |
| 36 | 0x5a58e8 | 0x5a58f7 | 4 |
| 37 | 0x5a58f8 | 0x5a592f | 14 |
| 38 | 0x5a5930 | 0x5a5953 | 9 |
| 39 | 0x5a5954 | 0x5a59f3 | 40 |
| 40 | 0x5a59f4 | 0x5a59f7 | 1 |
| 41 | 0x5a59f8 | 0x5a59fb | 1 |
| 42 | 0x5a59fc | 0x5a5a07 | 3 |
| 43 | 0x5a5a08 | 0x5a5a13 | 3 |
| 44 | 0x5a5a14 | 0x5a5a23 | 4 |
| 45 | 0x5a5a24 | 0x5a5a77 | 21 |
| 46 | 0x5a5a78 | 0x5a5a8b | 5 |
| 47 | 0x5a5a8c | 0x5a5acb | 16 |
| 48 | 0x5a5acc | 0x5a5b03 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 2 | 6 |
| 1 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 11 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 21 | 23 |
| 16 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 11 | 31 |
| 11 | 32 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |
| 32 | 36 |
| 32 | 37 |
| 37 | 38 |
| 37 | 39 |
| 37 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 43 | 46 |
| 45 | 47 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 56 | 58 |
| 61 | 62 |
| 61 | 63 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |
| parameter | TargetOrientation | float |
| parameter | ThisCamsTarget | CVector * |
| parameter | SpeedVarDesired | float |
| parameter | SpeedVar | float |
| parameter | bHeatSeeking | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| call_arg | callee: (ram, 0x329750, 8) |
| call_arg | callee: (ram, 0x31fad0, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000814, 8) |
| global_write | addr: (unique, 0x1000082c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |

## Call Graph

```mermaid
flowchart LR
    Process_Rocket["Process_Rocket"]
    Process_caller["Process"]
    Process_caller --> Process_Rocket
    GetInputType_callee["GetInputType"]
    Process_Rocket -->|"call"| GetInputType_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Process_Rocket -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Process_Rocket -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    Process_Rocket -->|"call"| UpdateRwFrame_callee
    UpdateRpHAnim_callee["UpdateRpHAnim"]
    Process_Rocket -->|"call"| UpdateRpHAnim_callee
    GetBonePosition_callee["GetBonePosition"]
    Process_Rocket -->|"call"| GetBonePosition_callee
    GetInputType_callee["GetInputType"]
    Process_Rocket -->|"call"| GetInputType_callee
    GetInputType_callee["GetInputType"]
    Process_Rocket -->|"call"| GetInputType_callee
    IsTouched_callee["IsTouched"]
    Process_Rocket -->|"call"| IsTouched_callee
    IsTouched_callee["IsTouched"]
    Process_Rocket -->|"call"| IsTouched_callee
    IsTouched_callee["IsTouched"]
    Process_Rocket -->|"call"| IsTouched_callee
    GetInputType_callee["GetInputType"]
    Process_Rocket -->|"call"| GetInputType_callee
    GetPad_callee["GetPad"]
    Process_Rocket -->|"call"| GetPad_callee
    IsTouched_callee["IsTouched"]
    Process_Rocket -->|"call"| IsTouched_callee
    cosf_callee["cosf"]
    Process_Rocket -->|"call"| cosf_callee
    cosf_callee["cosf"]
    Process_Rocket -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Process_Rocket -->|"call"| sinf_callee
    sinf_callee["sinf"]
    Process_Rocket -->|"call"| sinf_callee
    GetVectorsReadyForRW_callee["GetVectorsReadyForRW"]
    Process_Rocket -->|"call"| GetVectorsReadyForRW_callee
    GetATanOfXY_callee["GetATanOfXY"]
    Process_Rocket -->|"call"| GetATanOfXY_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Process_Rocket -->|"call"| FindPlayerPed_callee
    PickTargetForHeatSeekingMissile_callee["PickTargetForHeatSeekingMissile"]
    Process_Rocket -->|"call"| PickTargetForHeatSeekingMissile_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    Process_Rocket -->|"call"| GetIsLineOfSightClear_callee
    MarkTarget_callee["MarkTarget"]
    Process_Rocket -->|"call"| MarkTarget_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    Process_Rocket -->|"call"| RwCameraSetNearClipPlane_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCam` | `0x59eebc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x319b50` | `0x5a54d0` | No | Yes | GetInputType |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x5a552c` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x5a5538` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x5a5540` | No | Yes | UpdateRwFrame |
| `UpdateRpHAnim` | `CEntity` | `0x31fad0` | `0x5a5548` | No | Yes | UpdateRpHAnim |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x5a555c` | No | Yes | GetBonePosition |
| `GetInputType` | `CHID` | `0x319b50` | `0x5a558c` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x5a5594` | No | Yes | GetInputType |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5a55ac` | No | Yes | IsTouched |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5a55d4` | No | Yes | IsTouched |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5a5680` | No | Yes | IsTouched |
| `GetInputType` | `CHID` | `0x319b50` | `0x5a56f0` | No | Yes | GetInputType |
| `GetPad` | `CPad` | `0x32fa20` | `0x5a5708` | No | Yes | GetPad |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5a5724` | No | Yes | IsTouched |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5a585c` | No | Yes | cosf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5a5868` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5a5878` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5a5884` | No | Yes | sinf |
| `GetVectorsReadyForRW` | `CCam` | `0x5b02b4` | `0x5a5898` | No | No |  |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5a58a4` | No | Yes | GetATanOfXY |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5a58d4` | No | Yes | FindPlayerPed |
| `PickTargetForHeatSeekingMissile` | `CWeapon` | `0x31f7f0` | `0x5a5924` | No | Yes | PickTargetForHeatSeekingMissile |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5a59c8` | No | Yes | GetIsLineOfSightClear |
| `MarkTarget` | `CWeaponEffects` | `0x31f180` | `0x5a5a60` | No | Yes | MarkTarget |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x5a5ae0` | No | Yes | RwCameraSetNearClipPlane |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877930` | — | — | INDIRECTION | No | Yes |
| `0x8cc2e8` | — | — | DATA | No | Yes |
| `0x59f824` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f8ec` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |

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

