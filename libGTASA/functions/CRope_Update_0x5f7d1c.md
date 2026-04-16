_Part 1 of 3_ | [Next part](CRope_Update_0x5f7d1c_2.md)

---

# Function: `Update`

> **Qualified Name:** `CRope::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7d1c` |
| **Signature** | `void Update(CRope * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRope` |
| **Class** | `CRope` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1397 |
| **Body Range** | `0x5f7d1c` .. `0x5f92ef` |

## Function Metadata

**Comment:**

Ropes.cpp:493
DWARF DIE: a87b41
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CRope * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f7d1c
 * Qualified namespace: CRope
 * Class / struct (namespace): CRope
 * Signature: void Update(CRope * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetCarGunUpDown @ 0x32be20 | CPad
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ReportMissionAudioEvent @ 0x322510 | CAudioEngine
 * CALLEE: UpdateWeightInRope @ 0x5f9c9c | CRope
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CMatrix @ 0x320cc0 | CMatrix
 * CALLEE: ForceUpVector @ 0x31ccd0 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: CraneReleaseJustDown @ 0x3205b0 | CPad
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: AddToMovingList @ 0x31b310 | CPhysical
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
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: long | long
 * TYPE: StorageType * | StorageType
 * TYPE: CRope * | CRope
 * TYPE: byte | byte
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: RwV3d * | RwV3d
 * TYPE: CPhysical * * | CPhysical
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: int | int
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: CPedPool * | CPedPool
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
 * TYPE: CVector * | CVector
 * TYPE: ulong | ulong
 * TYPE: CVehicle * | CVehicle
 * TYPE: short | short
 * TYPE: uint | uint
 */

/* WARNING: Removing unreachable block (ram,0x005f89d4) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ropes.cpp:493
   DWARF DIE: a87b41
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CRope * this) */

void __thiscall CRope::Update(CRope *this)

{
  CPhysical **ppAddress;
  CPed *this_00;
  int16 iVar1;
  RwV3d *pRVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  byte bVar5;
  CEntityInfo CVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  CPedPool *pCVar10;
  CVehiclePool *pCVar11;
  CObjectPool *pCVar12;
  bool bVar13;
  int16 iVar14;
  uint uVar15;
  CPad *pCVar16;
  CVehicle *pCVar17;
  short sVar18;
  CPhysical *pCVar19;
  ulong uVar20;
  CVector *pCVar21;
  long lVar22;
  CMatrix *pCVar23;
  long lVar24;
  bool bVar25;
  CVector *pCVar26;
  int iVar27;
  CObject *pCVar28;
  StorageType *pauVar29;
  uint8 *puVar30;
  StorageType *pauVar31;
  StorageType *pauVar32;
  long lVar33;
  float fVar34;
  float fVar35;
  RwReal RVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  CVector CVar47;
  CVector NewUp;
  CVector CVar48;
  int local_16c;
  CMatrix local_160;
  CMatrix local_110;
  CVector local_c0;
  CVector local_b0;
  
                    /* Unresolved local var: float RelHookWeightHook@[???]
                       Unresolved local var: float RelHookWeightCar@[???]
                       Unresolved local var: float DampingFactor@[???]
                       Unresolved local var: float DistToCam@[???]
                       Unresolved local var: float fMoveDistance@[???]
                       Unresolved local var: CPhysical * pWeightPhys@[???]
                       Unresolved local var: float RelHookWeight@[???]
                       Unresolved local var: CVector NewWeightCoors@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: float GapZ@[???]
                       Unresolved local var: Int32 Point@[???]
                       Unresolved local var: CVector OldCoors@[???]
                       Unresolved local var: CVector CarriedObjectCoors@[???]
                       Unresolved local var: CVector RoofCoors@[???]
                       Unresolved local var: CVector EndOfRopeCoors@[???]
                       Unresolved local var: CVector EndOfRopeSpeed@[???]
                       Unresolved local var: CVector EndOfRopeCoorsLittleHigher@[???]
                       Unresolved local var: CVector ObjUp@[???] */
  fVar35 = CTimer::ms_fTimeStep;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
  fVar34 = powf(0.8,CTimer::ms_fTimeStep);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar40 = this->aCoors[0].super_RwV3d.x;
  fVar37 = this->aCoors[0].super_RwV3d.y;
  pCVar4 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar4 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  fVar41 = (pCVar4->m_translate).super_RwV3d.y - fVar37;
  fVar38 = (pCVar4->m_translate).super_RwV3d.x - fVar40;
                    /* Begin: inline float Magnitude2D(CVector * this) */
  if (200.0 <= SQRT(fVar41 * fVar41 + fVar38 * fVar38)) {
    return;
  }
  bVar5 = this->field_0x33b;
  uVar15 = (uint)bVar5;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (((bVar5 & 1) == 0) && (this->TimeToBeKeptAliveTill < CTimer::m_snTimeInMilliseconds)) {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar41 = this->aCoors[0].super_RwV3d.z;
    fVar38 = this->aSpeeds[0].super_RwV3d.z + fVar35 * -0.0015;
    fVar40 = fVar40 + this->aSpeeds[0].super_RwV3d.x * fVar35;
    fVar37 = fVar37 + this->aSpeeds[0].super_RwV3d.y * fVar35;
    this->aSpeeds[0].super_RwV3d.z = fVar38;
    this->aCoors[0].super_RwV3d.x = fVar40;
    this->aCoors[0].super_RwV3d.y = fVar37;
    this->aCoors[0].super_RwV3d.z = fVar41 + fVar38 * fVar35;
  }
  if (((bVar5 >> 2 & 1) != 0) && ((CTimer::m_FrameCounter & 7) == 2)) {
    fVar35 = CWorld::FindGroundZFor3DCoord
                       (fVar40,fVar37,this->aCoors[0].super_RwV3d.z,(bool *)0x0,(CEntity **)0x0);
    uVar15 = (uint)(byte)this->field_0x33b;
    this->GroundHeight = fVar35;
  }
  if (((uVar15 >> 2 & 1) != 0) &&
     (pCVar19 = this->m_pWinchCarriedObject, pCVar19 != (CPhysical *)0x0)) {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if (((byte)(pCVar19->super_CEntity).m_info & 7) != 2) {
      sVar18 = (pCVar19->super_CEntity).m_nModelIndex;
      if (((((int)sVar18 != (uint)MI_OBJECTFORMAGNOCRANE1) &&
           ((int)sVar18 != (uint)MI_OBJECTFORMAGNOCRANE2)) &&
          ((int)sVar18 != (uint)MI_OBJECTFORMAGNOCRANE3)) &&
         ((int)sVar18 != (uint)MI_OBJECTFORMAGNOCRANE5)) goto LAB_005f7edc;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar23 = (this->m_pWinchHookObject->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar4 = &(this->m_pWinchHookObject->super_CPhysical).super_CEntity.super_CPlaceable.m_transform
    ;
    if (pCVar23 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar23->tx;
    }
    this->GroundHeight = (pCVar4->m_translate).super_RwV3d.z + -0.5;
  }
LAB_005f7edc:
  uVar20 = (ulong)this->FixedAtNode;
  if (uVar20 < 0x1f) {
    fVar35 = 1.0 - fVar34;
    lVar24 = uVar20 - 1;
    pCVar26 = this->aCoors + uVar20;
    do {
      fVar45 = pCVar26[1].super_RwV3d.x;
      fVar46 = pCVar26[1].super_RwV3d.y;
      fVar44 = pCVar26[1].super_RwV3d.z;
      uVar15 = rand();
      pCVar26[0x21].super_RwV3d.x =
           pCVar26[0x21].super_RwV3d.x + (float)(int)((uVar15 & 0xf) - 8) * 0.001;
      uVar15 = rand();
      fVar37 = pCVar26[0x21].super_RwV3d.y;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar38 = pCVar26[0x21].super_RwV3d.z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar40 = pCVar26[0x20].super_RwV3d.y;
      fVar41 = pCVar26[0x20].super_RwV3d.z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      pCVar26[0x21].super_RwV3d.x =
           fVar34 * pCVar26[0x21].super_RwV3d.x + pCVar26[0x20].super_RwV3d.x * fVar35;
      pCVar26[0x21].super_RwV3d.z = fVar34 * fVar38 + fVar41 * fVar35;
      pCVar26[0x21].super_RwV3d.y =
           fVar34 * (fVar37 + (float)(int)((uVar15 & 0xf) - 8) * 0.001) + fVar40 * fVar35;
      RVar36 = pCVar26[1].super_RwV3d.z + CTimer::ms_fTimeStep * -0.15;
      pCVar26[1].super_RwV3d.z = RVar36;
      if (((byte)this->field_0x33b >> 2 & 1) != 0) {
        fVar37 = this->GroundHeight + 0.3;
        if (RVar36 <= fVar37) {
          RVar36 = fVar37;
        }
        pCVar26[1].super_RwV3d.z = RVar36;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar21 = pCVar26 + 1;
      fVar41 = (pCVar26->super_RwV3d).x;
      fVar42 = (pCVar26->super_RwV3d).y;
      fVar38 = (pCVar26->super_RwV3d).z;
      lVar24 = lVar24 + 1;
      fVar39 = pCVar26[1].super_RwV3d.y - fVar42;
      fVar40 = (pCVar21->super_RwV3d).x - fVar41;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar37 = RVar36 - fVar38;
      fVar43 = this->m_SegmentLength / SQRT(fVar39 * fVar39 + fVar40 * fVar40 + fVar37 * fVar37);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar41 = fVar41 + fVar43 * fVar40;
      fVar42 = fVar42 + fVar43 * fVar39;
      fVar38 = fVar38 + fVar43 * fVar37;
      (pCVar21->super_RwV3d).x = fVar41;
      pCVar26[1].super_RwV3d.y = fVar42;
      pCVar26[1].super_RwV3d.z = fVar38;
                    /* Begin: inline CVector operator/(CVector * v, float f) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar40 = 1.0 / CTimer::ms_fTimeStep;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      pCVar26[0x21].super_RwV3d.x = fVar40 * (fVar41 - fVar45);
      pCVar26[0x21].super_RwV3d.y = fVar40 * (fVar42 - fVar46);
      pCVar26[0x21].super_RwV3d.z = fVar40 * (fVar38 - fVar44);
      pCVar26 = pCVar21;
    } while (lVar24 < 0x1e);
  }
  bVar5 = this->RopeType;
  uVar15 = bVar5 - 1;
  if (6 < uVar15) goto LAB_005f8f18;
                    /* Begin: inline bool DoControlsApply(CRope * this) */
  if ((((bVar5 == 4) && (CRopes::PlayerControlsCrane == 1)) ||
      ((bVar5 == 5 && (CRopes::PlayerControlsCrane == 2)))) ||
     ((bVar5 == 7 && (CRopes::PlayerControlsCrane == 3)))) {
LAB_005f8088:
    if ((uVar15 & 0xff) < 3) {
                    /* Begin: lexical_block_23 - Disjoint
                       Unresolved local var: int16 PadPosition@[???] */
      pCVar16 = CPad::GetPad(0);
      iVar14 = CPad::GetCarGunUpDown(pCVar16,false,(CAutomobile *)0x0,2500.0,false);
      pCVar17 = FindPlayerVehicle(-1,false);
      if ((pCVar17 != (CVehicle *)0x0) &&
         (pCVar17 = FindPlayerVehicle(-1,false), pCVar17->m_vehicleType == 3)) {
        bVar13 = CTouchInterface::IsTouched(WIDGET_HELICOPTER_MAGNET_UP,(CVector2D *)0x0,1);
        iVar1 = -0x80;
        if (!bVar13) {
          iVar1 = iVar14;
        }
        bVar13 = CTouchInterface::IsTouched(WIDGET_HELICOPTER_MAGNET_DOWN,(CVector2D *)0x0,1);
        iVar14 = 0x80;
        if (!bVar13) {
          iVar14 = iVar1;
        }
      }
      iVar27 = (int)iVar14;
      if (((iVar27 < 0) && (CTheScripts::bEnableCraneRaise != '\0')) ||
         ((0 < iVar27 && (CTheScripts::bEnableCraneLower != '\0')))) {
                    /* Begin: inline float GetTimeStep(void) */
        fVar40 = (float)iVar27;
        fVar35 = this->m_fWinchHeight + CTimer::ms_fTimeStep * fVar40 * -1e-05;
        this->m_fWinchHeight = fVar35;
      }
      else {
        fVar35 = this->m_fWinchHeight;
      }
                    /* Begin: inline float Min(float v1, float v2) */
      fVar35 = (float)NEON_fminnm(fVar35,0x3f570a3d);
      this->m_fWinchHeight = fVar35;
    }
    else {
                    /* Begin: lexical_block_24 - Disjoint
                       Unresolved local var: bool bCheckController@[???] */
      if (CTheScripts::bEnableCraneRaise != '\0') {
        bVar13 = CTouchInterface::IsTouched(WIDGET_CRANE_UP,(CVector2D *)0x0,1);
        fVar35 = CTimer::ms_fTimeStep;
        if (bVar13) {
          fVar35 = CTimer::ms_fTimeStep * 0.00255;
        }
        else {
          pCVar16 = CPad::GetPad(0);
          fVar35 = fVar35 * (float)(int)(pCVar16->NewState).ButtonSquare * 1e-05;
        }
        bVar5 = this->RopeType;
        if ((bVar5 < 8) && ((1 << (ulong)(bVar5 & 0x1f) & 0xb0U) != 0)) {
          if (0.0 < fVar35) {
LAB_005f824c:
            if (fVar35 + this->m_fWinchHeight < 0.9) {
              CAudioEngine::ReportMissionAudioEvent(&AudioEngine,0x68,this->pConnectedTo,0.0,1.0);
            }
          }
        }
        else if ((0.0 < fVar35) && (bVar5 == 6)) goto LAB_005f824c;
        this->m_fWinchHeight = fVar35 + this->m_fWinchHeight;
      }
      if (CTheScripts::bEnableCraneLower != '\0') {
        bVar13 = CTouchInterface::IsTouched(WIDGET_CRANE_DOWN,(CVector2D *)0x0,1);
        fVar35 = CTimer::ms_fTimeStep;
        if (bVar13) {
          fVar35 = CTimer::ms_fTimeStep * 0.00255;
        }
        else {
          pCVar16 = CPad::GetPad(0);
          fVar35 = fVar35 * (float)(int)(pCVar16->NewState).ButtonCross * 1e-05;
        }
        bVar5 = this->RopeType;
        if ((bVar5 < 8) && ((1 << (ulong)(bVar5 & 0x1f) & 0xb0U) != 0)) {
          if (0.0 < fVar35) {
LAB_005f8324:
            if (0.01 < this->m_fWinchHeight - fVar35) {
              CAudioEngine::ReportMissionAudioEvent(&AudioEngine,0x68,this->pConnectedTo,0.0,1.0);
            }
          }
        }
        else if ((0.0 < fVar35) && (bVar5 == 6)) goto LAB_005f8324;
        this->m_fWinchHeight = this->m_fWinchHeight - fVar35;
      }
    }
  }
  else if (((uVar15 & 0xff) < 3) || (bVar5 == 6 && CRopes::PlayerControlsCrane == 4))
  goto LAB_005f8088;
                    /* Begin: inline float Max(float v1, float v2) */
                    /* Begin: inline float Min(float v1, float v2) */
  pCVar28 = (CObject *)this->m_pWinchCarriedObject;
  ppAddress = &this->m_pWinchCarriedObject;
  fVar35 = this->m_fWinchHeight;
  if (this->m_fWinchHeight <= 0.01) {
    fVar35 = 0.01;
  }
  fVar35 = (float)NEON_fminnm(fVar35,0x3f666666);
  this->m_fWinchHeight = fVar35;
  if (pCVar28 == (CObject *)0x0) {
    pCVar28 = this->m_pWinchHookObject;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
    (pCVar28->super_CPhysical).super_CEntity.m_nFlags =
         (CFlags)((ulong)(pCVar28->super_CPhysical).super_CEntity.m_nFlags | 1);
    if (pCVar28 != (CObject *)0x0) {
      fVar35 = 0.06;
      goto LAB_005f83e8;
    }
LAB_005f8744:
    pCVar19 = *ppAddress;
  }
  else {
                    /* Begin: lexical_block_27
                       Unresolved local var: float LoadMass@[???] */
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    fVar40 = 0.14125;
                    /* Begin: inline float Min(float v1, float v2) */
    fVar35 = fVar40;
    if ((pCVar28->super_CPhysical).super_CEntity.m_nModelIndex != 0x1ac) {
      fVar35 = (pCVar28->super_CPhysical).m_fMass * 0.000108333326 + 0.06;
    }
    fVar35 = (float)NEON_fminnm(fVar35,0x3f000000);
    (pCVar28->super_CPhysical).m_nNoOfStaticFrames = '\0';
LAB_005f83e8:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar23 = (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar4 = &(pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pRVar2 = (RwV3d *)pCVar4;
    if (pCVar23 != (CMatrix *)0x0) {
      pRVar2 = (RwV3d *)&pCVar23->tx;
    }
    bVar13 = UpdateWeightInRope(this,(CVector)*pRVar2,fVar40,&local_b0);
    if (bVar13) {
                    /* Begin: lexical_block_30
                       Unresolved local var: CVector OffsetOfRope@[???]
                       Unresolved local var: CVector Diff@[???]
                       Unresolved local var: float DotPr@[???]
                       Unresolved local var: CVector WeightSpeed@[???]
                       Unresolved local var: CVector RopeBaseSpeed@[???]
                       Unresolved local var: CVector SpeedChange@[???]
                       Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
      pCVar23 = (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar23 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
        (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
        super_RwV3d.x = local_b0.super_RwV3d.x;
        (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
        super_RwV3d.y = local_b0.super_RwV3d.y;
        (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
        super_RwV3d.z = local_b0.super_RwV3d.z;
      }
      else {
        pCVar23->tx = local_b0.super_RwV3d.x;
        ((pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty =
             local_b0.super_RwV3d.y;
        ((pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz =
             local_b0.super_RwV3d.z;
      }
      pCVar19 = this->pConnectedTo;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar34 = (pCVar28->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar40 = (pCVar28->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar23 = (pCVar19->super_CEntity).super_CPlaceable.m_pMat;
      fVar37 = (pCVar28->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
      pCVar3 = &(pCVar19->super_CEntity).super_CPlaceable.m_transform;
      if (pCVar23 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar23->tx;
      }
      CVar47.super_RwV3d.x = this->aCoors[0].super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
      CVar47.super_RwV3d.y = this->aCoors[0].super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y;
      CVar47.super_RwV3d.z = this->aCoors[0].super_RwV3d.z - (pCVar3->m_translate).super_RwV3d.z;
      CVar47 = CPhysical::GetSpeed(pCVar19,CVar47);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar23 = (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      bVar13 = (this->RopeType & 0xfc) != 4;
      fVar38 = 0.0;
      if (bVar13) {
        fVar38 = CVar47.super_RwV3d.x;
      }
      fVar41 = 0.0;
      if (bVar13) {
        fVar41 = CVar47.super_RwV3d.y;
      }
      fVar44 = 0.0;
      if (bVar13) {
        fVar44 = CVar47.super_RwV3d.z;
      }
      if (pCVar23 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar23->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
      fVar34 = fVar34 - fVar38;
      fVar40 = fVar40 - fVar41;
      fVar37 = fVar37 - fVar44;
      local_c0.super_RwV3d.x = (pCVar4->m_translate).super_RwV3d.x - this->aCoors[0].super_RwV3d.x;
      local_c0.super_RwV3d.y = (pCVar4->m_translate).super_RwV3d.y - this->aCoors[0].super_RwV3d.y;
      local_c0.super_RwV3d.z = (pCVar4->m_translate).super_RwV3d.z - this->aCoors[0].super_RwV3d.z;
      CVector::Normalise(&local_c0);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar45 = fVar40 * local_c0.super_RwV3d.y + local_c0.super_RwV3d.x * fVar34 +
               local_c0.super_RwV3d.z * fVar37;
      if (0.0 < fVar45) {
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        fVar34 = fVar34 - fVar45 * local_c0.super_RwV3d.x;
        fVar40 = fVar40 - fVar45 * local_c0.super_RwV3d.y;
        fVar37 = fVar37 - fVar45 * local_c0.super_RwV3d.z;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar45 = (pCVar28->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar46 = (pCVar28->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      fVar39 = (pCVar28->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar42 = 1.0 - fVar35;
      fVar34 = (fVar38 + fVar34) - fVar45;
      fVar40 = (fVar41 + fVar40) - fVar46;
      fVar37 = (fVar44 + fVar37) - fVar39;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
      (pCVar28->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar45 + fVar34 * fVar42;
      (pCVar28->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar46 + fVar40 * fVar42;
      (pCVar28->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar39 + fVar37 * fVar42;
      pCVar19 = this->pConnectedTo;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar38 = (pCVar19->m_vecMoveSpeed).super_RwV3d.y;
      fVar41 = (pCVar19->m_vecMoveSpeed).super_RwV3d.z;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
      (pCVar19->m_vecMoveSpeed).super_RwV3d.x =
           (pCVar19->m_vecMoveSpeed).super_RwV3d.x - fVar34 * fVar35;
      (pCVar19->m_vecMoveSpeed).super_RwV3d.y = fVar38 - fVar40 * fVar35;
      (pCVar19->m_vecMoveSpeed).super_RwV3d.z = fVar41 - fVar37 * fVar35;
      if (this->m_pWinchCarriedObject == (CPhysical *)0x0) {
                    /* Begin: inline CVector operator-(CVector * v) */
        CVar48.super_RwV3d.x = -local_c0.super_RwV3d.x;
        CVar48.super_RwV3d.y = -local_c0.super_RwV3d.y;
        CVar48.super_RwV3d.z = -local_c0.super_RwV3d.z;
        CMatrix::ForceUpVector
                  ((pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,CVar48);
      }
      else {
                    /* Begin: lexical_block_30_14 - Disjoint
                       Unresolved local var: CMatrix OriginalMatrix@[???]
                       Unresolved local var: CMatrix NewMatrix@[???] */
        CMatrix::CMatrix(&local_110,(pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat
                        );
                    /* Begin: inline CVector operator-(CVector * v) */
        NewUp.super_RwV3d.x = -local_c0.super_RwV3d.x;
        NewUp.super_RwV3d.y = -local_c0.super_RwV3d.y;
        NewUp.super_RwV3d.z = -local_c0.super_RwV3d.z;
        CMatrix::ForceUpVector
                  ((pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,NewUp);
        CMatrix::CMatrix(&local_160,(pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat
                        );
        ((pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->xx =
             local_110.xx * 0.9 + local_160.xx * 0.1;
        ((pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->yx =
             local_110.yx * 0.9 + local_160.yx * 0.1;
        ((pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zx =
             local_110.zx * 0.9 + local_160.zx * 0.1;
        ((pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->xy =
             local_110.xy * 0.9 + local_160.xy * 0.1;
        ((pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->yy =
             local_110.yy * 0.9 + local_160.yy * 0.1;
        ((pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zy =
             local_110.zy * 0.9 + local_160.zy * 0.1;
        ((pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->xz =
             local_110.xz * 0.9 + local_160.xz * 0.1;
        ((pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->yz =
             local_110.yz * 0.9 + local_160.yz * 0.1;
        ((pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz =
             local_110.zz * 0.9 + local_160.zz * 0.1;
        CMatrix::~CMatrix(&local_160);
        CMatrix::~CMatrix(&local_110);
      }
    }
    pCVar19 = (CPhysical *)0x0;
    if (*ppAddress != (CPhysical *)0x0) {
      CMatrix::operator=((this->m_pWinchHookObject->super_CPhysical).super_CEntity.super_CPlaceable.
                         m_pMat,((*ppAddress)->super_CEntity).super_CPlaceable.m_pMat);
      pCVar19 = this->m_pWinchCarriedObject;
      pCVar28 = this->m_pWinchHookObject;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
      (pCVar28->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z =
           (pCVar19->m_vecMoveSpeed).super_RwV3d.z;
      RVar36 = (pCVar19->m_vecMoveSpeed).super_RwV3d.y;
                    /* Begin: inline float FindPickUpHeight(CEntity * pCarried)
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      (pCVar28->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x =
           (pCVar19->m_vecMoveSpeed).super_RwV3d.x;
      (pCVar28->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = RVar36;
      pCVar28 = this->m_pWinchHookObject;
      local_110.zx = (CModelInfo::ms_modelInfoPtrs
                      [(this->m_pWinchCarriedObject->super_CEntity).m_nModelIndex]->m_pColModel->
                     super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_110.xx = 0.0;
      local_110.yx = 0.0;
      CVar47 = operator*((this->m_pWinchCarriedObject->super_CEntity).super_CPlaceable.m_pMat,
                         (CVector *)&local_110);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
      pCVar23 = (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar23 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
        (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
        super_RwV3d.x = CVar47.super_RwV3d.x;
        (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
        super_RwV3d.y = CVar47.super_RwV3d.y;
        (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
        super_RwV3d.z = CVar47.super_RwV3d.z;
      }
      else {
        pCVar23->tx = CVar47.super_RwV3d.x;
        ((pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty =
             CVar47.super_RwV3d.y;
        ((pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz =
             CVar47.super_RwV3d.z;
      }
      goto LAB_005f8744;
    }
  }
  pCVar11 = CPools::ms_pVehiclePool;
  pCVar10 = CPools::ms_pPedPool;
  if (pCVar19 != (CPhysical *)0x0) {
                    /* Begin: inline bool DoControlsApply(CRope * this) */
    bVar5 = this->RopeType;
    if ((((bVar5 == 4) && (CRopes::PlayerControlsCrane == 1)) ||
        (((bVar5 == 5 && (CRopes::PlayerControlsCrane == 2)) ||
         (((uVar15 = (uint)bVar5, uVar15 == 7 && (CRopes::PlayerControlsCrane == 3)) ||
          (uVar15 - 1 < 3 || uVar15 == 6 && CRopes::PlayerControlsCrane == 4)))))) &&
       (CTheScripts::bEnableCraneRelease != '\0')) {
      pCVar16 = CPad::GetPad(0);
      iVar14 = CPad::CraneReleaseJustDown(pCVar16);
      if (iVar14 != 0) {
                    /* Begin: inline void ReleasePickedUpObject(CRope * this) */
        pCVar19 = *ppAddress;
        if (pCVar19 != (CPhysical *)0x0) {
                    /* Begin: inline void SetNeverGoStatic(CPhysical * this, bool bArg) */
          pCVar19->m_nPhysicalFlags = (CPhysicalFlags)((uint)pCVar19->m_nPhysicalFlags & 0xfdffffff)
          ;
          (*ppAddress)->m_nPhysicalFlags =
               (CPhysicalFlags)((uint)(*ppAddress)->m_nPhysicalFlags & 0x7fffffff);
          *ppAddress = (CPhysical *)0x0;
        }
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
        (this->m_pWinchHookObject->super_CPhysical).super_CEntity.m_nFlags =
             (CFlags)((ulong)(this->m_pWinchHookObject->super_CPhysical).super_CEntity.m_nFlags | 1)
        ;
        this->m_WinchDisabled = '<';
      }
    }
    pCVar19 = *ppAddress;
    if (pCVar19 != (CPhysical *)0x0) {
      if (((uint)pCVar19->m_nPhysicalFlags >> 0x1d & 1) != 0) {
                    /* Begin: inline void ReleasePickedUpObject(CRope * this)
                       Begin: inline void SetNeverGoStatic(CPhysical * this, bool bArg) */
        pCVar19->m_nPhysicalFlags = (CPhysicalFlags)((uint)pCVar19->m_nPhysicalFlags & 0xfdffffff);
        this->m_pWinchCarriedObject->m_nPhysicalFlags =
             (CPhysicalFlags)((uint)this->m_pWinchCarriedObject->m_nPhysicalFlags & 0x7fffffff);
        this->m_pWinchCarriedObject = (CPhysical *)0x0;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
        (this->m_pWinchHookObject->super_CPhysical).super_CEntity.m_nFlags =
             (CFlags)((ulong)(this->m_pWinchHookObject->super_CPhysical).super_CEntity.m_nFlags | 1)
        ;
        pCVar19 = this->m_pWinchCarriedObject;
        this->m_WinchDisabled = '<';
        if (pCVar19 == (CPhysical *)0x0) goto LAB_005f8f18;
      }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                    /* Begin: lexical_block_42
                       Unresolved local var: CVehicle * pCarriedVehicle@[???] */
      if (((((byte)(pCVar19->super_CEntity).m_info & 7) == 2) &&
          (*(int *)&pCVar19[4].m_listEntryInfo.m_pHead == 9)) &&
         (pCVar19[3].m_listEntryInfo.m_pHead != (CEntryInfoNode *)0x0)) {
                    /* Begin: inline void ReleasePickedUpObject(CRope * this)
                       Begin: inline void SetNeverGoStatic(CPhysical * this, bool bArg) */
        pCVar19->m_nPhysicalFlags = (CPhysicalFlags)((uint)pCVar19->m_nPhysicalFlags & 0xfdffffff);
        this->m_pWinchCarriedObject->m_nPhysicalFlags =
             (CPhysicalFlags)((uint)this->m_pWinchCarriedObject->m_nPhysicalFlags & 0x7fffffff);
        this->m_pWinchCarriedObject = (CPhysical *)0x0;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
        (this->m_pWinchHookObject->super_CPhysical).super_CEntity.m_nFlags =
             (CFlags)((ulong)(this->m_pWinchHookObject->super_CPhysical).super_CEntity.m_nFlags | 1)
        ;
        this->m_WinchDisabled = '<';
        bVar5 = this->field_0x33b;
        goto joined_r0x005f88b8;
      }
    }
    goto LAB_005f8f18;
  }
  if (this->m_WinchDisabled != '\0') {
    this->m_WinchDisabled = this->m_WinchDisabled + 0xff;
    bVar5 = this->field_0x33b;
    goto joined_r0x005f88b8;
  }
  fVar34 = this->aCoors[0x1f].super_RwV3d.x;
  fVar37 = this->aCoors[0x1f].super_RwV3d.y;
  fVar35 = this->aCoors[0x1f].super_RwV3d.z;
                    /* Begin: lexical_block_43 - Disjoint
                       Unresolved local var: bool bPickUpObjects7@[???]
                       Unresolved local var: bool bPickUpObjects6@[???]
                       Unresolved local var: bool bPickUpObjects5@[???]
                       Unresolved local var: bool bPickUpObjects4@[???]
                       Unresolved local var: bool bPickUpObjects3@[???]
                       Unresolved local var: bool bPickUpObjects2@[???]
                       Unresolved local var: bool bPickUpObjects1@[???]
                       Unresolved local var: bool bPickUpPeds@[???]
                       Unresolved local var: bool bPickUpRCTiger@[???]
                       Unresolved local var: bool bPickUpCars@[???] */
  bVar25 = false;
  bVar8 = true;
  bVar7 = false;
  bVar13 = false;
  bVar9 = false;
  switch(this->RopeType) {
  case '\x01':
    break;
  case '\x02':
                    /* Begin: lexical_block_43_0 - Disjoint
                       Unresolved local var: CPedPool * PedPool@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
    if ((*ppAddress == (CPhysical *)0x0) && (iVar27 = CPools::ms_pPedPool->m_nSize, iVar27 != 0)) {
      lVar22 = (long)iVar27;
      lVar24 = lVar22 * 0x9c8;
      do {
        lVar22 = lVar22 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
        if (-1 < (char)pCVar10->m_aFlags[lVar22]) {
          pauVar31 = pCVar10->m_aStorage;
          this_00 = (CPed *)(pauVar31[-1] + lVar24);
          if ((((this_00 != (CPed *)0x0) && (this_00->m_nPedState != PED_DEAD)) &&
              (bVar13 = CPed::IsPlayer(this_00), !bVar13)) &&
             ((pauVar31[-1][lVar24 + 0x585] & 1) == 0)) {
                    /* Begin: lexical_block_43_0_4 - Disjoint
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: CVector PickUpCoors@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
            puVar30 = pauVar31[-1] + lVar24 + 8;
            if (*(long *)(pauVar31[-1] + lVar24 + 0x18) != 0) {
              puVar30 = (uint8 *)(*(long *)(pauVar31[-1] + lVar24 + 0x18) + 0x30);
            }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            if (SQRT((*(float *)(puVar30 + 4) - fVar37) * (*(float *)(puVar30 + 4) - fVar37) +
                     (*(float *)puVar30 - fVar34) * (*(float *)puVar30 - fVar34) +
                     (*(float *)(puVar30 + 8) - fVar35) * (*(float *)(puVar30 + 8) - fVar35)) < 2.5)
            {
              pCVar19 = (CPhysical *)(pauVar31[-1] + lVar24);
              this->m_pWinchCarriedObject = pCVar19;
              CEntity::RegisterReference((CEntity *)pCVar19,(CEntity **)ppAddress);
              this->m_pWinchCarriedObject->m_nPhysicalFlags =
                   (CPhysicalFlags)
                   ((uint)this->m_pWinchCarriedObject->m_nPhysicalFlags | 0x80000000);
                    /* Begin: inline float FindPickUpHeight(CEntity * pCarried)
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
              pCVar28 = this->m_pWinchHookObject;
              local_110.zx = (CModelInfo::ms_modelInfoPtrs[(pCVar19->super_CEntity).m_nModelIndex]->
                              m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
              local_110.xx = 0.0;
              local_110.yx = 0.0;
              CVar47 = operator*((this->m_pWinchCarriedObject->super_CEntity).super_CPlaceable.
                                 m_pMat,(CVector *)&local_110);
              fVar40 = CVar47.super_RwV3d.x;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
              pCVar23 = (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              if (pCVar23 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
                (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
                super_RwV3d.x = fVar40;
                (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
                super_RwV3d.y = CVar47.super_RwV3d.y;
                (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
                super_RwV3d.z = CVar47.super_RwV3d.z;
              }
              else {
                pCVar23->tx = fVar40;
                ((pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty =
                     CVar47.super_RwV3d.y;
                ((pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz =
                     CVar47.super_RwV3d.z;
              }
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
              (this->m_pWinchHookObject->super_CPhysical).super_CEntity.m_nFlags =
                   (CFlags)((ulong)(this->m_pWinchHookObject->super_CPhysical).super_CEntity.
                                   m_nFlags & 0xfffffffffffffffe);
              if (0.0 < fVar35 - fVar40) {
                bVar13 = false;
                fVar40 = (this->m_fWinchHeight - (fVar35 - fVar40) / this->m_RopeLength) -
                         this->m_SegmentLength / this->m_RopeLength;
                bVar7 = false;
                bVar25 = false;
                goto LAB_005f9214;
              }
              break;
            }
          }
        }
        iVar27 = iVar27 + -1;
        lVar24 = lVar24 + -0x9c8;
      } while (iVar27 != 0);
    }
    bVar25 = false;
    bVar7 = false;
    bVar9 = false;
    goto LAB_005f8b84;
  case '\x03':
    bVar25 = false;
    bVar7 = false;
    bVar13 = true;
    break;
  case '\x04':
    bVar7 = false;
    bVar13 = false;
    bVar25 = true;
    break;
  default:
    bVar9 = false;
    bVar7 = false;
    goto LAB_005f8b84;
  case '\x06':
    bVar25 = false;
    bVar13 = false;
    bVar7 = true;
    break;
  case '\a':
    goto switchD_005f8900_caseD_7;
  }
                    /* Begin: lexical_block_43_2 - Disjoint
                       Unresolved local var: CVehiclePool * VehPool@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  iVar27 = CPools::ms_pVehiclePool->m_nSize;
  bVar9 = bVar25;
  if (iVar27 != 0) {
    lVar22 = (long)iVar27;
    lVar24 = lVar22 * 0xc68;
    do {
      lVar22 = lVar22 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (-1 < (char)pCVar11->m_aFlags[lVar22]) {
        pauVar32 = pCVar11->m_aStorage;
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
        if (((pauVar32[-1] + lVar24 != (uint8 *)0x0) &&
            ((((uVar15 = *(uint *)(pauVar32[-1] + lVar24 + 0x738), uVar15 < 2 ||
               ((uVar15 == 9 && (*(long *)(pauVar32[-1] + lVar24 + 0x5a0) == 0)))) ||
              ((*(short *)(pauVar32[-1] + lVar24 + 0x32) == 0x21b ||
               (*(short *)(pauVar32[-1] + lVar24 + 0x32) == 0x1d9)))) &&
             ((((pauVar32[-1][lVar24 + 0x67] >> 5 & 1) == 0 &&
               ((pauVar32[-1][lVar24 + 0x56d] >> 4 & 1) != 0)) &&
              ((!bVar13 || (*(short *)(pauVar32[-1] + lVar24 + 0x32) == 0x234)))))))) &&
           ((pauVar32[-1][lVar24 + 0x61a] & 0x60) == 0)) {
                    /* Begin: lexical_block_43_2_6 - Disjoint
                       Unresolved local var: float Dist@[???]
                       Begin: inline float FindPickUpHeight(CEntity * pCarried)
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
          local_110.zx = (CModelInfo::ms_modelInfoPtrs[*(short *)(pauVar32[-1] + lVar24 + 0x32)]->
                          m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
          local_110.xx = 0.0;
          local_110.yx = 0.0;
          CVar47 = operator*(*(CMatrix **)(pauVar32[-1] + lVar24 + 0x18),(CVector *)&local_110);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar38 = CVar47.super_RwV3d.y - fVar37;
          fVar40 = CVar47.super_RwV3d.x - fVar34;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar41 = CVar47.super_RwV3d.z - fVar35;
                    /* Begin: inline float Sqrt(float f) */
          if (SQRT(fVar38 * fVar38 + fVar40 * fVar40 + fVar41 * fVar41) < 2.5) {
            pCVar19 = (CPhysical *)(pauVar32[-1] + lVar24);
            *ppAddress = pCVar19;
            CEntity::RegisterReference((CEntity *)pCVar19,(CEntity **)ppAddress);
            (*ppAddress)->m_nPhysicalFlags =
                 (CPhysicalFlags)((uint)(*ppAddress)->m_nPhysicalFlags | 0x80000000);
            CVar6 = (pCVar19->super_CEntity).m_info;
            if (((byte)CVar6 & 0xf8) == 0x10) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
              (pCVar19->super_CEntity).m_info = (CEntityInfo)((byte)CVar6 & 7 | 0x18);
            }
                    /* Begin: inline float FindPickUpHeight(CEntity * pCarried)
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
            pCVar28 = this->m_pWinchHookObject;
            local_110.zx = (CModelInfo::ms_modelInfoPtrs[(pCVar19->super_CEntity).m_nModelIndex]->
                            m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
            local_110.xx = 0.0;
            local_110.yx = 0.0;
            CVar48 = operator*((this->m_pWinchCarriedObject->super_CEntity).super_CPlaceable.m_pMat,
                               (CVector *)&local_110);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
            pCVar23 = (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            if (pCVar23 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
              (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
              super_RwV3d.x = CVar48.super_RwV3d.x;
              (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
              super_RwV3d.y = CVar48.super_RwV3d.y;
              (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
              super_RwV3d.z = CVar48.super_RwV3d.z;
            }
            else {
              pCVar23->tx = CVar48.super_RwV3d.x;
              ((pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty =
                   CVar48.super_RwV3d.y;
              ((pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz =
                   CVar48.super_RwV3d.z;
            }
            fVar40 = fVar35 - CVar47.super_RwV3d.z;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
            (this->m_pWinchHookObject->super_CPhysical).super_CEntity.m_nFlags =
                 (CFlags)((ulong)(this->m_pWinchHookObject->super_CPhysical).super_CEntity.m_nFlags
                         & 0xfffffffffffffffe);
            if (0.0 < fVar40) {
              fVar40 = (this->m_fWinchHeight - fVar40 / this->m_RopeLength) -
                       this->m_SegmentLength / this->m_RopeLength;
LAB_005f9214:
                    /* Begin: inline float Max(float v1, float v2) */
              if (fVar40 <= 0.01) {
                fVar40 = 0.01;
              }
              this->m_fWinchHeight = fVar40;
              bVar9 = bVar25;
            }
            break;
          }
        }
      }
      iVar27 = iVar27 + -1;
      lVar24 = lVar24 + -0xc68;
    } while (iVar27 != 0);
  }
  bVar25 = bVar13;
  bVar8 = false;
  if (bVar25) {
switchD_005f8900_caseD_7:
    pCVar12 = CPools::ms_pObjectPool;
                    /* Begin: lexical_block_43_1 - Disjoint
                       Unresolved local var: CObjectPool * ObjectPool@[???]
                       Unresolved local var: CObject * pObject@[???]
                       Begin: inline CObjectPool * GetObjectPool(void) */
    if ((*ppAddress == (CPhysical *)0x0) &&
       (lVar24 = (long)CPools::ms_pObjectPool->m_nSize, CPools::ms_pObjectPool->m_nSize != 0)) {
      lVar22 = lVar24 * 0x220;
      lVar33 = lVar24;
      do {
        lVar33 = lVar33 + -1;
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
        lVar24 = lVar24 + -1;
        if (-1 < (char)pCVar12->m_aFlags[lVar33]) {
          pauVar29 = pCVar12->m_aStorage;
          if ((pauVar29[-1] + lVar22 != (uint8 *)0x0) &&
             (((pauVar29[-1] + lVar22)[0x1a6] >> 2 & 1) != 0)) {
            if (bVar9) {
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
              sVar18 = *(short *)(pauVar29[-1] + lVar22 + 0x32);
              puVar30 = pauVar29[lVar24] + 0x32;
              if (((((int)sVar18 != (uint)MI_OBJECTFORMAGNOCRANE1) &&
                   (uVar15 = (uint)sVar18, uVar15 != MI_OBJECTFORMAGNOCRANE2)) &&
                  (uVar15 != MI_OBJECTFORMAGNOCRANE3)) &&
                 ((uVar15 != MI_OBJECTFORMAGNOCRANE4 && (uVar15 != MI_OBJECTFORMAGNOCRANE5))))
              goto LAB_005f8c74;
            }
            else {
LAB_005f8c74:
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
              if ((!bVar8) ||
                 (sVar18 = *(short *)(pauVar29[-1] + lVar22 + 0x32),
                 (int)sVar18 != (uint)MI_OBJECTFORBUILDINGSITECRANE1)) {
                if (bVar7) {
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
                  sVar18 = *(short *)(pauVar29[-1] + lVar22 + 0x32);
                  if (((((int)sVar18 == (uint)MI_QUARY_ROCK1) ||
                       ((int)sVar18 == (uint)MI_QUARY_ROCK2)) ||
                      (((int)sVar18 == (uint)MI_QUARY_ROCK3 ||
                       ((int)sVar18 == (uint)MI_DEAD_TIED_COP)))) &&
                     (*(long *)(pauVar29[-1] + lVar22 + 0x150) == 0)) goto LAB_005f8d5c;
                }
                if (bVar25) {
                  puVar30 = pauVar29[-1] + lVar22 + 0x32;
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
                  sVar18 = *(short *)puVar30;
                  if (((((int)sVar18 == (uint)MI_WONG_DISH) ||
                       (uVar15 = (uint)sVar18, uVar15 == MI_KMB_ROCK)) || (uVar15 == MI_KMB_PLANK))
                     || (uVar15 == MI_KMB_BOMB)) goto LAB_005f8d6c;
                }
                goto LAB_005f8f0c;
              }
LAB_005f8d5c:
              puVar30 = pauVar29[lVar24] + 0x32;
            }
LAB_005f8d6c:
                    /* Begin: lexical_block_43_1_7 - Disjoint
                       Unresolved local var: Int32 Orientation@[???]
                       Unresolved local var: float Dist@[???]
                       Begin: inline float FindPickUpHeight(CEntity * pCarried)
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
            local_110.zx = (CModelInfo::ms_modelInfoPtrs[sVar18]->m_pColModel->super_CBoundingBox).
                           m_boxBound.m_vecMax.super_RwV3d.z;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
            local_110.xx = 0.0;
            local_110.yx = 0.0;
            CVar47 = operator*(*(CMatrix **)(pauVar29[-1] + lVar22 + 0x18),(CVector *)&local_110);
            fVar41 = CVar47.super_RwV3d.z;
            fVar38 = CVar47.super_RwV3d.y;
            fVar40 = CVar47.super_RwV3d.x;
            sVar18 = *(short *)puVar30;
            uVar15 = (uint)sVar18;
            if ((((int)sVar18 == (uint)MI_OBJECTFORMAGNOCRANE1) ||
                ((int)sVar18 == (uint)MI_OBJECTFORMAGNOCRANE2)) ||
               ((uVar15 == MI_OBJECTFORMAGNOCRANE3 || (uVar15 == MI_OBJECTFORMAGNOCRANE5)))) {
                    /* Begin: lexical_block_43_1_7_4
                       Unresolved local var: CVector RoofCoors2@[???]
                       Begin: inline float FindPickUpHeight(CEntity * pCarried)
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
              local_110.xx = 0.0;
              local_110.yx = 0.0;
              local_110.zx = -(CModelInfo::ms_modelInfoPtrs[(int)uVar15]->m_pColModel->
                              super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
              CVar47 = operator*(*(CMatrix **)(pauVar29[-1] + lVar22 + 0x18),(CVector *)&local_110);
              if (CVar47.super_RwV3d.z <= fVar41) {
                local_16c = 0;
              }
              else {
                local_16c = 2;
                fVar40 = CVar47.super_RwV3d.x;
                fVar38 = CVar47.super_RwV3d.y;
                fVar41 = CVar47.super_RwV3d.z;
              }
                    /* Begin: inline float FindPickUpHeight(CEntity * pCarried)
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
              local_110.xx = (CModelInfo::ms_modelInfoPtrs[*(short *)puVar30]->m_pColModel->
                             super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
              local_110.yx = 0.0;
              local_110.zx = 0.0;
              CVar47 = operator*(*(CMatrix **)(pauVar29[-1] + lVar22 + 0x18),(CVector *)&local_110);
              if (fVar41 < CVar47.super_RwV3d.z) {
                local_16c = 3;
                fVar40 = CVar47.super_RwV3d.x;
                fVar38 = CVar47.super_RwV3d.y;
                fVar41 = CVar47.super_RwV3d.z;
              }
                    /* Begin: inline float FindPickUpHeight(CEntity * pCarried)
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
              local_110.yx = 0.0;
              local_110.zx = 0.0;
              local_110.xx = -(CModelInfo::ms_modelInfoPtrs[*(short *)puVar30]->m_pColModel->
                              super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
              CVar47 = operator*(*(CMatrix **)(pauVar29[-1] + lVar22 + 0x18),(CVector *)&local_110);
              if (fVar41 < CVar47.super_RwV3d.z) {
                local_16c = 1;
                fVar40 = CVar47.super_RwV3d.x;
                fVar38 = CVar47.super_RwV3d.y;
                fVar41 = CVar47.super_RwV3d.z;
              }
            }
            else {
              local_16c = 0;
            }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            if (SQRT((fVar38 - fVar37) * (fVar38 - fVar37) + (fVar40 - fVar34) * (fVar40 - fVar34) +
                     (fVar41 - fVar35) * (fVar41 - fVar35)) < 2.5) {
              this->m_pWinchCarriedObject = (CPhysical *)(pauVar29[-1] + lVar22);
              CEntity::RegisterReference((CEntity *)(pauVar29[-1] + lVar22),(CEntity **)ppAddress);
              this->m_pWinchCarriedObject->m_nPhysicalFlags =
                   (CPhysicalFlags)
                   ((uint)this->m_pWinchCarriedObject->m_nPhysicalFlags | 0x80000000);
                    /* Begin: inline float FindPickUpHeight(CEntity * pCarried)
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
              pCVar28 = this->m_pWinchHookObject;
              local_110.zx = (CModelInfo::ms_modelInfoPtrs[*(short *)puVar30]->m_pColModel->
                             super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
              local_110.xx = 0.0;
              local_110.yx = 0.0;
              CVar47 = operator*((this->m_pWinchCarriedObject->super_CEntity).super_CPlaceable.
                                 m_pMat,(CVector *)&local_110);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
              pCVar23 = (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              if (pCVar23 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
                (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
                super_RwV3d.x = CVar47.super_RwV3d.x;
                (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
                super_RwV3d.y = CVar47.super_RwV3d.y;
                (pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
                super_RwV3d.z = CVar47.super_RwV3d.z;
              }
              else {
                pCVar23->tx = CVar47.super_RwV3d.x;
                ((pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty =
                     CVar47.super_RwV3d.y;
                ((pCVar28->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz =
                     CVar47.super_RwV3d.z;
              }
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
              (this->m_pWinchHookObject->super_CPhysical).super_CEntity.m_nFlags =
                   (CFlags)((ulong)(this->m_pWinchHookObject->super_CPhysical).super_CEntity.
                                   m_nFlags & 0xfffffffffffffffe);
              pCVar19 = this->m_pWinchCarriedObject;
              if (((ulong)(pCVar19->super_CEntity).m_nFlags & 0x40004) != 0) {
                (*(pCVar19->super_CEntity).super_CPlaceable._vptr_CPlaceable[5])(pCVar19,0);
                CPhysical::AddToMovingList(*ppAddress);
                pCVar19 = *ppAddress;
              }
                    /* Begin: inline void SetNeverGoStatic(CPhysical * this, bool bArg) */
              pCVar19->m_nPhysicalFlags =
                   (CPhysicalFlags)((uint)pCVar19->m_nPhysicalFlags | 0x2000000);
              if (0.0 < fVar35 - fVar41) {
                fVar35 = (this->m_fWinchHeight - (fVar35 - fVar41) / this->m_RopeLength) -
                         this->m_SegmentLength / this->m_RopeLength;
                if (fVar35 <= 0.01) {
                  fVar35 = 0.01;
                }
                this->m_fWinchHeight = fVar35;
              }
              if (local_16c != 0) {
                    /* Begin: lexical_block_43_1_7_14 - Disjoint
                       Unresolved local var: CVector Temp@[???] */
                local_16c = local_16c + 1;
                do {
                  local_16c = local_16c + -1;
                  pCVar23 = ((*ppAddress)->super_CEntity).super_CPlaceable.m_pMat;
                  fVar37 = pCVar23->yx;
                  fVar35 = pCVar23->zx;
                  fVar34 = pCVar23->xx;
                  pCVar23->zx = pCVar23->zz;
                  pCVar23->xx = pCVar23->xz;
                  pCVar23->yx = pCVar23->yz;
                    /* Begin: inline CVector operator-(CVector * v) */
                  pCVar23 = ((*ppAddress)->super_CEntity).super_CPlaceable.m_pMat;
                  pCVar23->xz = -fVar34;
                  pCVar23->yz = -fVar37;
                  pCVar23->zz = -fVar35;
                } while (1 < local_16c);
              }
              break;
            }
          }
        }
LAB_005f8f0c:
        lVar22 = lVar22 + -0x220;
      } while ((int)lVar24 != 0);
    }
  }
  else {
LAB_005f8b84:
    bVar8 = false;
    if ((bVar7) || (bVar9)) goto switchD_005f8900_caseD_7;
  }
LAB_005f8f18:
  bVar5 = this->field_0x33b;
joined_r0x005f88b8:
  if (((bVar5 & 1) == 0) && (this->aCoors[0].super_RwV3d.z < -50.0)) {
                    /* Begin: inline void Remove(CRope * this) */
    pCVar19 = this->m_pWinchCarriedObject;
    this->RopeType = '\0';
    if (pCVar19 == (CPhysical *)0x0) {
      pCVar28 = this->m_pWinchHookObject;
    }
    else {
                    /* Begin: inline void ReleasePickedUpObject(CRope * this)
                       Begin: inline void SetNeverGoStatic(CPhysical * this, bool bArg) */
      pCVar19->m_nPhysicalFlags = (CPhysicalFlags)((uint)pCVar19->m_nPhysicalFlags & 0xfdffffff);
      this->m_pWinchCarriedObject->m_nPhysicalFlags =
           (CPhysicalFlags)((uint)this->m_pWinchCarriedObject->m_nPhysicalFlags & 0x7fffffff);
      this->m_pWinchCarriedObject = (CPhysical *)0x0;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
      (this->m_pWinchHookObject->super_CPhysical).super_CEntity.m_nFlags =
           (CFlags)((ulong)(this->m_pWinchHookObject->super_CPhysical).super_CEntity.m_nFlags | 1);
      this->m_WinchDisabled = '<';
      pCVar28 = this->m_pWinchHookObject;
    }
    if (pCVar28 != (CObject *)0x0) {
      CWorld::Remove((CEntity *)pCVar28);
      pCVar28 = this->m_pWinchHookObject;
      if (pCVar28 != (CObject *)0x0) {
        (*(pCVar28->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])();
      }
      this->m_pWinchHookObject = (CObject *)0x0;
    }
  }
  this->field_0x33b = this->field_0x33b & 0xfe;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f7d1c` | **COPY** | `(unique, 0x1000346e, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1 | `0x5f7d68` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f4ccccd, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 2 | `0x5f7d68` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5f7d68` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5f7d68` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5f7d68` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5f7d68` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5f7d68` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5f7d68` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5f7d68` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5f7d68` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5f7d68` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5f7d68` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5f7d68` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5f7d68` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5f7d68` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5f7d68` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5f7d68` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5f7d68` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5f7d68` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5f7d68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5f7d68` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5f7d68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5f7d68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5f7d68` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5f7d68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5f7d68` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5f7d68` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5f7d68` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5f7d68` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5f7d68` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5f7d68` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5f7d68` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5f7d68` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5f7d68` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5f7d68` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5f7d68` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5f7d68` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5f7d68` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5f7d68` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5f7d68` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5f7d68` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5f7d68` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5f7d68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5f7d68` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5f7d68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5f7d68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5f7d68` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5f7d68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5f7d68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5f7d68` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5f7d74` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10003253, 8)` | Load value from memory address |
| 52 | `0x5f7d74` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 53 | `0x5f7d74` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5f7d74` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5f7d74` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(unique, 0x100006e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5f7d74` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5f7d74` | **PTRSUB** | `(unique, 0x100027ae, 8)` | `(unique, 0x100006d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5f7d74` | **PTRSUB** | `(unique, 0x10003253, 8)` | `(unique, 0x100027ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5f7d80` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5f7d80` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(unique, 0x100006d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5f7d80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000709, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5f7d84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5f7d88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x5f7d8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5f7d8c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100034ca, 8), (unique, 0x100034d2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5f7d8c` | **COPY** | `(unique, 0x100034ca, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 67 | `0x5f7d8c` | **COPY** | `(unique, 0x100034d2, 8)` | `(unique, 0x100035b3, 8)` | Direct copy/assignment of a value |
| 68 | `0x5f7d8c` | **CAST** | `(unique, 0x100035b3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x5f7d90` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000337c, 8)` | Load value from memory address |
| 70 | `0x5f7d90` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 71 | `0x5f7d90` | **PTRSUB** | `(unique, 0x100027b6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5f7d90` | **PTRSUB** | `(unique, 0x100027be, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5f7d90` | **PTRSUB** | `(unique, 0x100027ce, 8)` | `(unique, 0x100027be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5f7d90` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100027ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5f7d90` | **PTRSUB** | `(unique, 0x1000325b, 8)` | `(unique, 0x100027b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5f7d90` | **PTRSUB** | `(unique, 0x1000337c, 8)` | `(unique, 0x1000325b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5f7d9c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 78 | `0x5f7da0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 79 | `0x5f7da4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 80 | `0x5f7da8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 81 | `0x5f7da8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 82 | `0x5f7dac` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 83 | `0x5f7db0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43480000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 84 | `0x5f7db4` | **CBRANCH** | `` | `(ram, 0x5f8fbc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5f7db8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x5f7db8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x5f7db8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x33b, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5f7dbc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000508, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 89 | `0x5f7dbc` | **CBRANCH** | `` | `(ram, 0x5f7e0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x5f7dbc` | **INT_AND** | `(unique, 0x10000508, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 91 | `0x5f7dc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x5f7dc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x334, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5f7dd4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 94 | `0x5f7dd4` | **CBRANCH** | `` | `(ram, 0x5f7e0c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 95 | `0x5f7ddc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x5f7ddc` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5f7ddc` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(unique, 0x10000741, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5f7ddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000751, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5f7de4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100027e6, 8)` | Load value from memory address |
| 100 | `0x5f7de4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5f7de4` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5f7de4` | **PTRSUB** | `(unique, 0x100027e6, 8)` | `(unique, 0x10000771, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5f7de8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x5f7de8` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5f7de8` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(unique, 0x10000779, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5f7de8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000789, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5f7dec` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x5f7dec` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5f7dec` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(unique, 0x100007a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5f7dec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5f7df0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000346e, 4), (const, 0xbac49ba6, 4)` | Floating-point multiplication |
| 112 | `0x5f7df0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 113 | `0x5f7df4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (unique, 0x1000346e, 4)` | Floating-point multiplication |
| 114 | `0x5f7df4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 115 | `0x5f7df8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (unique, 0x1000346e, 4)` | Floating-point multiplication |
| 116 | `0x5f7df8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 117 | `0x5f7dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 118 | `0x5f7dfc` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5f7dfc` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5f7dfc` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5f7dfc` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5f7dfc` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5f7dfc` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5f7dfc` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5f7dfc` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5f7dfc` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5f7dfc` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5f7dfc` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5f7dfc` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5f7dfc` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5f7dfc` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5f7dfc` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5f7dfc` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5f7dfc` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5f7dfc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5f7dfc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5f7dfc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5f7dfc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5f7dfc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5f7dfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5f7dfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5f7dfc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5f7dfc` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5f7dfc` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(unique, 0x100007c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5f7dfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5f7e00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000346e, 4)` | Floating-point multiplication |
| 147 | `0x5f7e00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 148 | `0x5f7e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003263, 8), (register, 0x5060, 4)` | Store value to memory address |
| 149 | `0x5f7e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 150 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5f7e04` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5f7e04` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5f7e04` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5f7e04` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5f7e04` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5f7e04` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5f7e04` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5f7e04` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5f7e04` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5f7e04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5f7e04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5f7e04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5f7e04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5f7e04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5f7e04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5f7e04` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5f7e04` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5f7e04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5f7e04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5f7e04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5f7e04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5f7e04` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5f7e04` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5f7e04` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5f7e04` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5f7e04` | **PTRSUB** | `(unique, 0x10000809, 8)` | `(unique, 0x100007f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5f7e04` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000809, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5f7e04` | **PTRSUB** | `(unique, 0x100027ee, 8)` | `(unique, 0x100007f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5f7e04` | **PTRSUB** | `(unique, 0x10003263, 8)` | `(unique, 0x100027ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5f7e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 207 | `0x5f7e08` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5f7e08` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5f7e08` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5f7e08` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5f7e08` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5f7e08` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5f7e08` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5f7e08` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5f7e08` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5f7e08` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5f7e08` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5f7e08` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5f7e08` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5f7e08` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5f7e08` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5f7e08` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5f7e08` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5f7e08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5f7e08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5f7e08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5f7e08` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5f7e08` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5f7e08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5f7e08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5f7e08` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5f7e08` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x5f7e08` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(unique, 0x10000821, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5f7e08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000831, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5f7e0c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000275, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 236 | `0x5f7e0c` | **CBRANCH** | `` | `(ram, 0x5f7e44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 237 | `0x5f7e0c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5f7e0c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x5f7e0c` | **INT_RIGHT** | `(unique, 0x10000274, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 240 | `0x5f7e0c` | **INT_AND** | `(unique, 0x10000275, 1)` | `(unique, 0x10000274, 1), (const, 0x1, 1)` | Bitwise AND |
| 241 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (ram, 0x9862c0, 2), (ram, 0x9862c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (ram, 0x9862c2, 2), (ram, 0x9862c2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (ram, 0x9862c4, 2), (ram, 0x9862c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (ram, 0x9862da, 2), (ram, 0x9862da, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (ram, 0x9862dc, 2), (ram, 0x9862dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (ram, 0x9862de, 2), (ram, 0x9862de, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (ram, 0x9862e2, 2), (ram, 0x9862e2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (ram, 0x9862ea, 2), (ram, 0x9862ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (ram, 0x9862f2, 2), (ram, 0x9862f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (ram, 0x9862f4, 2), (ram, 0x9862f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (ram, 0x9862f6, 2), (ram, 0x9862f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x5f7e0c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x5f7e1c` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0x7, 4)` | Bitwise AND |
| 267 | `0x5f7e20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 268 | `0x5f7e24` | **CBRANCH** | `` | `(ram, 0x5f7e44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x5f7e28` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 270 | `0x5f7e28` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5f7e28` | **PTRSUB** | `(unique, 0x10000859, 8)` | `(unique, 0x10000849, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x5f7e28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000859, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5f7e38` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x5060, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 274 | `0x5f7e38` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5f7e38` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5f7e38` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5f7e38` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5f7e38` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5f7e38` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5f7e38` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5f7e38` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5f7e38` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5f7e38` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5f7e38` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5f7e38` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5f7e38` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5f7e38` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5f7e38` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5f7e38` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5f7e38` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5f7e38` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5f7e38` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5f7e38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5f7e38` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5f7e38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5f7e38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5f7e38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5f7e38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5f7e38` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5f7e38` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5f7e38` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5f7e38` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5f7e38` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5f7e38` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5f7e38` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5f7e38` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5f7e38` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5f7e38` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5f7e38` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5f7e38` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5f7e38` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5f7e38` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5f7e38` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5f7e38` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5f7e38` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5f7e38` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5f7e38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5f7e38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5f7e38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5f7e38` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5f7e38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5f7e38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5f7e38` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5f7e3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 325 | `0x5f7e3c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100035bb, 1)` | Zero-extend integer to a larger bit-width |
| 326 | `0x5f7e3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x33b, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5f7e3c` | **CAST** | `(unique, 0x100035bb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 328 | `0x5f7e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 329 | `0x5f7e40` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5f7e40` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5f7e40` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5f7e40` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5f7e40` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5f7e40` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5f7e40` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5f7e40` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5f7e40` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5f7e40` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5f7e40` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5f7e40` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5f7e40` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5f7e40` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5f7e40` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5f7e40` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5f7e40` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5f7e40` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5f7e40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5f7e40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5f7e40` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5f7e40` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5f7e40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5f7e40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5f7e40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5f7e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x5f7e44` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 356 | `0x5f7e44` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 357 | `0x5f7e44` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 358 | `0x5f7e44` | **CBRANCH** | `` | `(ram, 0x5f7edc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 359 | `0x5f7e44` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x5f7e44` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x5f7e44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x5f7e44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x5f7e44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x5f7e44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x5f7e44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x5f7e44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x5f7e44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x5f7e44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x5f7e44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x5f7e44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x5f7e44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x5f7e44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x5f7e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x5f7e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5f7e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x5f7e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x5f7e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x5f7e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x5f7e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5f7e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5f7e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5f7e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5f7e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5f7e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (ram, 0x9862c0, 2), (ram, 0x9862c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (ram, 0x9862c2, 2), (ram, 0x9862c2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (ram, 0x9862c4, 2), (ram, 0x9862c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (ram, 0x9862da, 2), (ram, 0x9862da, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (ram, 0x9862dc, 2), (ram, 0x9862dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (ram, 0x9862de, 2), (ram, 0x9862de, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (ram, 0x9862e2, 2), (ram, 0x9862e2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (ram, 0x9862ea, 2), (ram, 0x9862ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (ram, 0x9862f2, 2), (ram, 0x9862f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (ram, 0x9862f4, 2), (ram, 0x9862f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (ram, 0x9862f6, 2), (ram, 0x9862f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x5f7e44` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x5f7e48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 411 | `0x5f7e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x5f7e4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 413 | `0x5f7e4c` | **CBRANCH** | `` | `(ram, 0x5f7edc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 414 | `0x5f7e50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 415 | `0x5f7e50` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x5f7e50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000889, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x5f7e54` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100035bc, 1), (const, 0x7, 1)` | Bitwise AND |
| 418 | `0x5f7e54` | **CAST** | `(unique, 0x100035bc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 419 | `0x5f7e58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 420 | `0x5f7e5c` | **CBRANCH** | `` | `(ram, 0x5f7eb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 421 | `0x5f7e64` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 422 | `0x5f7e64` | **PTRSUB** | `(unique, 0x100008a1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x5f7e64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008a1, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x5f7e70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 425 | `0x5f7e70` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 426 | `0x5f7e70` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862ba, 2)` | Zero-extend integer to a larger bit-width |
| 427 | `0x5f7e74` | **CBRANCH** | `` | `(ram, 0x5f7eb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 428 | `0x5f7e84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 429 | `0x5f7e84` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862bc, 2)` | Zero-extend integer to a larger bit-width |
| 430 | `0x5f7e88` | **CBRANCH** | `` | `(ram, 0x5f7eb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 431 | `0x5f7e98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 432 | `0x5f7e98` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 433 | `0x5f7e98` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862be, 2)` | Zero-extend integer to a larger bit-width |
| 434 | `0x5f7e9c` | **CBRANCH** | `` | `(ram, 0x5f7eb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 435 | `0x5f7eac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 436 | `0x5f7eac` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862c2, 2)` | Zero-extend integer to a larger bit-width |
| 437 | `0x5f7eb0` | **CBRANCH** | `` | `(ram, 0x5f7edc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 438 | `0x5f7eb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 439 | `0x5f7eb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x5f7ebc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 441 | `0x5f7ebc` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x5f7ebc` | **PTRSUB** | `(unique, 0x100008d1, 8)` | `(unique, 0x100008c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x5f7ebc` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(unique, 0x100008d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x5f7ebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5f7ec0` | **PTRSUB** | `(unique, 0x100008f9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x5f7ec0` | **PTRSUB** | `(unique, 0x10000909, 8)` | `(unique, 0x100008f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x5f7ec0` | **PTRSUB** | `(unique, 0x10000919, 8)` | `(unique, 0x10000909, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x5f7ec0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000919, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x5f7ec4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x5f7ec8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 451 | `0x5f7ecc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 452 | `0x5f7ecc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100034ba, 8), (unique, 0x100034c2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x5f7ecc` | **COPY** | `(unique, 0x100034ba, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 454 | `0x5f7ecc` | **COPY** | `(unique, 0x100034c2, 8)` | `(unique, 0x100035bd, 8)` | Direct copy/assignment of a value |
| 455 | `0x5f7ecc` | **CAST** | `(unique, 0x100035bd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 456 | `0x5f7ed0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 457 | `0x5f7ed0` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x5f7ed0` | **PTRSUB** | `(unique, 0x10000949, 8)` | `(unique, 0x10000939, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x5f7ed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000949, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x5f7ed4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 461 | `0x5f7ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 462 | `0x5f7ed8` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5f7ed8` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5f7ed8` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5f7ed8` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5f7ed8` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5f7ed8` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5f7ed8` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5f7ed8` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5f7ed8` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5f7ed8` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5f7ed8` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5f7ed8` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5f7ed8` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5f7ed8` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5f7ed8` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5f7ed8` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5f7ed8` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5f7ed8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5f7ed8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5f7ed8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5f7ed8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5f7ed8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5f7ed8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5f7ed8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5f7ed8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5f7ed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x5f7edc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 489 | `0x5f7edc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 490 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (ram, 0x9862c0, 2), (ram, 0x9862c0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (ram, 0x9862c2, 2), (ram, 0x9862c2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (ram, 0x9862c4, 2), (ram, 0x9862c4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (ram, 0x9862da, 2), (ram, 0x9862da, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (ram, 0x9862dc, 2), (ram, 0x9862dc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (ram, 0x9862de, 2), (ram, 0x9862de, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (ram, 0x9862e2, 2), (ram, 0x9862e2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (ram, 0x9862ea, 2), (ram, 0x9862ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (ram, 0x9862f2, 2), (ram, 0x9862f2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (ram, 0x9862f4, 2), (ram, 0x9862f4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (ram, 0x9862f6, 2), (ram, 0x9862f6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x5f7edc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x5f7edc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x338, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x5f7ee4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Unsigned integer less-than (<) |
| 517 | `0x5f7ee4` | **CBRANCH** | `` | `(ram, 0x5f803c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 518 | `0x5f7f08` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 519 | `0x5f7f0c` | **INT_SUB** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 520 | `0x5f7f10` | **PTRSUB** | `(unique, 0x10000971, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x5f7f10` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000971, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x5f7f10` | **COPY** | `(unique, 0x100034da, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 523 | `0x5f7f14` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000326b, 8)` | Load value from memory address |
| 524 | `0x5f7f14` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 525 | `0x5f7f14` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x5f7f14` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100034da, 8), (unique, 0x100034e2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x5f7f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x5f7f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x5f7f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x5f7f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x5f7f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x5f7f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x5f7f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x5f7f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x5f7f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x5f7f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x5f7f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x5f7f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x5f7f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x5f7f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x5f7f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x5f7f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x5f7f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x5f7f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x5f7f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x5f7f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x5f7f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x5f7f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x5f7f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x5f7f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (ram, 0x9862c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (ram, 0x9862c2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (ram, 0x9862c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (ram, 0x9862da, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (ram, 0x9862dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (ram, 0x9862de, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (ram, 0x9862e2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (ram, 0x9862ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (ram, 0x9862f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (ram, 0x9862f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (ram, 0x9862f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x5f7f14` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x5f7f14` | **PTRSUB** | `(unique, 0x100027f6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x5f7f14` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x5f7f14` | **PTRADD** | `(unique, 0x10002806, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x5f7f14` | **PTRSUB** | `(unique, 0x1000280e, 8)` | `(unique, 0x10002806, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x5f7f14` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000280e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x5f7f14` | **PTRSUB** | `(unique, 0x1000326b, 8)` | `(unique, 0x100027f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x5f7f18` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 583 | `0x5f7f18` | **PTRADD** | `(unique, 0x10002826, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x5f7f18` | **PTRSUB** | `(unique, 0x1000282e, 8)` | `(unique, 0x10002826, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x5f7f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000282e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x5f7f1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 587 | `0x5f7f1c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5f7f1c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5f7f1c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5f7f1c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5f7f1c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5f7f1c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5f7f1c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5f7f1c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5f7f1c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5f7f1c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5f7f1c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5f7f1c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5f7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5f7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5f7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5f7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5f7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5f7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5f7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5f7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5f7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5f7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5f7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5f7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5f7f1c` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5f7f1c` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5f7f1c` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5f7f1c` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5f7f1c` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5f7f1c` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5f7f1c` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5f7f1c` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5f7f1c` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5f7f1c` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5f7f1c` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5f7f1c` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5f7f1c` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5f7f1c` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5f7f1c` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5f7f1c` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5f7f1c` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5f7f1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5f7f1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5f7f1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5f7f1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5f7f1c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5f7f1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5f7f1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5f7f1c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5f7f20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10003273, 8)` | Load value from memory address |
| 637 | `0x5f7f20` | **PTRSUB** | `(unique, 0x10002846, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x5f7f20` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x21, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 639 | `0x5f7f20` | **PTRSUB** | `(unique, 0x10003273, 8)` | `(unique, 0x10002846, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x5f7f24` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 641 | `0x5f7f28` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Integer subtraction |
| 642 | `0x5f7f2c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100035c5, 4)` | P-code operation |
| 643 | `0x5f7f2c` | **CAST** | `(unique, 0x100035c5, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 644 | `0x5f7f30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 645 | `0x5f7f30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 646 | `0x5f7f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000327b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 647 | `0x5f7f34` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5f7f34` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5f7f34` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5f7f34` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5f7f34` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5f7f34` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5f7f34` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5f7f34` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5f7f34` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5f7f34` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5f7f34` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5f7f34` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5f7f34` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5f7f34` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5f7f34` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5f7f34` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5f7f34` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5f7f34` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5f7f34` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5f7f34` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5f7f34` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5f7f34` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5f7f34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5f7f34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5f7f34` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5f7f34` | **PTRSUB** | `(unique, 0x10002856, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x5f7f34` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x21, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x5f7f34` | **PTRSUB** | `(unique, 0x1000327b, 8)` | `(unique, 0x10002856, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x5f7f38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 676 | `0x5f7f38` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5f7f38` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5f7f38` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5f7f38` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5f7f38` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5f7f38` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5f7f38` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5f7f38` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5f7f38` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5f7f38` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5f7f38` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5f7f38` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5f7f38` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5f7f38` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5f7f38` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x5f7f38` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5f7f38` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5f7f38` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5f7f38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5f7f38` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5f7f38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5f7f38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5f7f38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5f7f38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5f7f38` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5f7f38` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5f7f38` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5f7f38` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5f7f38` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5f7f38` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5f7f38` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5f7f38` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5f7f38` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5f7f38` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5f7f38` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5f7f38` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5f7f38` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5f7f38` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5f7f38` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5f7f38` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5f7f38` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5f7f38` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5f7f38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5f7f38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5f7f38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5f7f38` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5f7f38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5f7f38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5f7f38` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5f7f3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 726 | `0x5f7f3c` | **PTRADD** | `(unique, 0x10002866, 8)` | `(register, 0x40a8, 8), (const, 0x21, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 727 | `0x5f7f3c` | **PTRSUB** | `(unique, 0x1000286e, 8)` | `(unique, 0x10002866, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x5f7f3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000286e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x5f7f40` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 730 | `0x5f7f44` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Integer subtraction |
| 731 | `0x5f7f48` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10003283, 8)` | Load value from memory address |
| 732 | `0x5f7f48` | **PTRSUB** | `(unique, 0x10002886, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x5f7f48` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x21, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 734 | `0x5f7f48` | **PTRSUB** | `(unique, 0x10003283, 8)` | `(unique, 0x10002886, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x5f7f4c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 736 | `0x5f7f4c` | **PTRADD** | `(unique, 0x10002896, 8)` | `(register, 0x40a8, 8), (const, 0x21, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 737 | `0x5f7f4c` | **PTRSUB** | `(unique, 0x1000289e, 8)` | `(unique, 0x10002896, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x5f7f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000289e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x5f7f50` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x100035c9, 4)` | P-code operation |
| 740 | `0x5f7f50` | **CAST** | `(unique, 0x100035c9, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 741 | `0x5f7f54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000328b, 8)` | Load value from memory address |
| 742 | `0x5f7f54` | **PTRSUB** | `(unique, 0x100028b6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x5f7f54` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 744 | `0x5f7f54` | **PTRSUB** | `(unique, 0x1000328b, 8)` | `(unique, 0x100028b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x5f7f58` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 746 | `0x5f7f58` | **PTRADD** | `(unique, 0x100028c6, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 747 | `0x5f7f58` | **PTRSUB** | `(unique, 0x100028ce, 8)` | `(unique, 0x100028c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x5f7f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100028ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x5f7f5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 750 | `0x5f7f5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 751 | `0x5f7f60` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 752 | `0x5f7f60` | **PTRADD** | `(unique, 0x100028e6, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 753 | `0x5f7f60` | **PTRSUB** | `(unique, 0x100028ee, 8)` | `(unique, 0x100028e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x5f7f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100028ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x5f7f64` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 756 | `0x5f7f68` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 757 | `0x5f7f6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 758 | `0x5f7f70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 759 | `0x5f7f70` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 760 | `0x5f7f74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 761 | `0x5f7f74` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 762 | `0x5f7f78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 763 | `0x5f7f78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 764 | `0x5f7f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003293, 8), (register, 0x5020, 4)` | Store value to memory address |
| 765 | `0x5f7f7c` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5f7f7c` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5f7f7c` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5f7f7c` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5f7f7c` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5f7f7c` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5f7f7c` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5f7f7c` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5f7f7c` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5f7f7c` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5f7f7c` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5f7f7c` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5f7f7c` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5f7f7c` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5f7f7c` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x5f7f7c` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5f7f7c` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5f7f7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5f7f7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5f7f7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5f7f7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5f7f7c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5f7f7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5f7f7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5f7f7c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5f7f7c` | **PTRSUB** | `(unique, 0x10002906, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x5f7f7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x21, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 792 | `0x5f7f7c` | **PTRSUB** | `(unique, 0x10003293, 8)` | `(unique, 0x10002906, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x5f7f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 794 | `0x5f7f80` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5f7f80` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5f7f80` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5f7f80` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5f7f80` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5f7f80` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5f7f80` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5f7f80` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x5f7f80` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5f7f80` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5f7f80` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5f7f80` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x5f7f80` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5f7f80` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x5f7f80` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5f7f80` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x5f7f80` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x5f7f80` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x5f7f80` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x5f7f80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x5f7f80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x5f7f80` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x5f7f80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5f7f80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x5f7f80` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5f7f80` | **PTRADD** | `(unique, 0x10002916, 8)` | `(register, 0x40a8, 8), (const, 0x21, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 820 | `0x5f7f80` | **PTRSUB** | `(unique, 0x1000291e, 8)` | `(unique, 0x10002916, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x5f7f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000291e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x5f7f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 823 | `0x5f7f84` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x5f7f84` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5f7f84` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5f7f84` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5f7f84` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5f7f84` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5f7f84` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5f7f84` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5f7f84` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5f7f84` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5f7f84` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5f7f84` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5f7f84` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5f7f84` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5f7f84` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5f7f84` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5f7f84` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5f7f84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5f7f84` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5f7f84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5f7f84` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5f7f84` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5f7f84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5f7f84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5f7f84` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5f7f84` | **PTRADD** | `(unique, 0x10002936, 8)` | `(register, 0x40a8, 8), (const, 0x21, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 849 | `0x5f7f84` | **PTRSUB** | `(unique, 0x1000293e, 8)` | `(unique, 0x10002936, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x5f7f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000293e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x5f7f8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 852 | `0x5f7f8c` | **PTRADD** | `(unique, 0x10002956, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 853 | `0x5f7f8c` | **PTRSUB** | `(unique, 0x1000295e, 8)` | `(unique, 0x10002956, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x5f7f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000295e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x5f7f90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0xbe19999a, 4)` | Floating-point multiplication |
| 856 | `0x5f7f90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 857 | `0x5f7f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 858 | `0x5f7f94` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5f7f94` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5f7f94` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5f7f94` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5f7f94` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5f7f94` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5f7f94` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5f7f94` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5f7f94` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5f7f94` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5f7f94` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5f7f94` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5f7f94` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5f7f94` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5f7f94` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5f7f94` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5f7f94` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5f7f94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5f7f94` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5f7f94` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5f7f94` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5f7f94` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5f7f94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5f7f94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5f7f94` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5f7f94` | **PTRADD** | `(unique, 0x10002976, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 884 | `0x5f7f94` | **PTRSUB** | `(unique, 0x1000297e, 8)` | `(unique, 0x10002976, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x5f7f94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000297e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x5f7f98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 887 | `0x5f7f98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x33b, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x5f7f9c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000050a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 889 | `0x5f7f9c` | **CBRANCH** | `` | `(ram, 0x5f7fb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 890 | `0x5f7f9c` | **INT_RIGHT** | `(unique, 0x10000509, 1)` | `(unique, 0x100035cd, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 891 | `0x5f7f9c` | **INT_AND** | `(unique, 0x1000050a, 1)` | `(unique, 0x10000509, 1), (const, 0x1, 1)` | Bitwise AND |
| 892 | `0x5f7f9c` | **CAST** | `(unique, 0x100035cd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 893 | `0x5f7fa0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 894 | `0x5f7fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x5f7fa4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 896 | `0x5f7fa8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 897 | `0x5f7fa8` | **CBRANCH** | `` | `(ram, 0x5f7fac, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 898 | `0x5f7fa8` | **COPY** | `(unique, 0x100034ea, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 899 | `0x5f7fa8` | **COPY** | `(unique, 0x100034ee, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 900 | `0x5f7fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002ae, 4)` | Store value to memory address |
| 901 | `0x5f7fac` | **MULTIEQUAL** | `(unique, 0x100002ae, 4)` | `(unique, 0x100034ea, 4), (unique, 0x100034ee, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x5f7fac` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5f7fac` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5f7fac` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5f7fac` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5f7fac` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5f7fac` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5f7fac` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x5f7fac` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5f7fac` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5f7fac` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5f7fac` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5f7fac` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5f7fac` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5f7fac` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5f7fac` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5f7fac` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5f7fac` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5f7fac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5f7fac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5f7fac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5f7fac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5f7fac` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5f7fac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5f7fac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5f7fac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5f7fac` | **PTRADD** | `(unique, 0x10002996, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 928 | `0x5f7fac` | **PTRSUB** | `(unique, 0x1000299e, 8)` | `(unique, 0x10002996, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x5f7fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000299e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x5f7fb0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100002ae, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (ram, 0x9862c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (ram, 0x9862c2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (ram, 0x9862c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (ram, 0x9862da, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (ram, 0x9862dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (ram, 0x9862de, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (ram, 0x9862e2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (ram, 0x9862ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (ram, 0x9862f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (ram, 0x9862f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (ram, 0x9862f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x5f7fb0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x5f7fb4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000329b, 8)` | Load value from memory address |
| 957 | `0x5f7fb4` | **PTRSUB** | `(unique, 0x100029b6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x5f7fb4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 959 | `0x5f7fb4` | **PTRSUB** | `(unique, 0x1000329b, 8)` | `(unique, 0x100029b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x5f7fb8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 961 | `0x5f7fb8` | **PTRADD** | `(unique, 0x100029c6, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 962 | `0x5f7fb8` | **PTRSUB** | `(unique, 0x100029ce, 8)` | `(unique, 0x100029c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x5f7fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100029ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x5f7fbc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100032a3, 8)` | Load value from memory address |
| 965 | `0x5f7fbc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 966 | `0x5f7fbc` | **PTRSUB** | `(unique, 0x100029e6, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x5f7fbc` | **PTRSUB** | `(unique, 0x100029ee, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x5f7fbc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100029ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x5f7fbc` | **PTRSUB** | `(unique, 0x100032a3, 8)` | `(unique, 0x100029e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x5f7fc0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 971 | `0x5f7fc0` | **PTRSUB** | `(unique, 0x10002a06, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x5f7fc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002a06, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x5f7fc4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 974 | `0x5f7fc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x5f7fc8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 976 | `0x5f7fcc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 977 | `0x5f7fd0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 978 | `0x5f7fd4` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 979 | `0x5f7fd8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 980 | `0x5f7fdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 981 | `0x5f7fdc` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 982 | `0x5f7fe0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 983 | `0x5f7fe0` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 984 | `0x5f7fe4` | **FLOAT_SQRT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Floating-point square root |
| 985 | `0x5f7fe8` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point division |
| 986 | `0x5f7fec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 987 | `0x5f7fec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 988 | `0x5f7ff0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 989 | `0x5f7ff0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 990 | `0x5f7ff4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 991 | `0x5f7ff4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 992 | `0x5f7ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100032ab, 8), (register, 0x5020, 4)` | Store value to memory address |
| 993 | `0x5f7ff8` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5f7ff8` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5f7ff8` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5f7ff8` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5f7ff8` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5f7ff8` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5f7ff8` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5f7ff8` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5f7ff8` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5f7ff8` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5f7ff8` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5f7ff8` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5f7ff8` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5f7ff8` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5f7ff8` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5f7ff8` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5f7ff8` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5f7ff8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5f7ff8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5f7ff8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5f7ff8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5f7ff8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5f7ff8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5f7ff8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5f7ff8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5f7ff8` | **PTRSUB** | `(unique, 0x10002a1e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x5f7ff8` | **PTRSUB** | `(unique, 0x100032ab, 8)` | `(unique, 0x10002a1e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x5f7ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1021 | `0x5f7ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1022 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5f7ffc` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5f7ffc` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5f7ffc` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5f7ffc` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5f7ffc` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5f7ffc` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5f7ffc` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5f7ffc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5f7ffc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5f7ffc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5f7ffc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5f7ffc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5f7ffc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5f7ffc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5f7ffc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5f7ffc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5f7ffc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5f7ffc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5f7ffc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5f7ffc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5f7ffc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5f7ffc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5f7ffc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5f7ffc` | **PTRADD** | `(unique, 0x10002a26, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1073 | `0x5f7ffc` | **PTRSUB** | `(unique, 0x10002a2e, 8)` | `(unique, 0x10002a26, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x5f7ffc` | **PTRADD** | `(unique, 0x10002a3e, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1075 | `0x5f7ffc` | **PTRSUB** | `(unique, 0x10002a46, 8)` | `(unique, 0x10002a3e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x5f7ffc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002a2e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x5f7ffc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10002a46, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x5f8008` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 1079 | `0x5f800c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 1080 | `0x5f8010` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 1081 | `0x5f8014` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (ram, 0xcdc580, 4)` | Floating-point division |
| 1082 | `0x5f8018` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1083 | `0x5f801c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1084 | `0x5f8020` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1085 | `0x5f8028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100032b3, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1086 | `0x5f8028` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5f8028` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5f8028` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5f8028` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5f8028` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5f8028` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5f8028` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5f8028` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5f8028` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5f8028` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5f8028` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5f8028` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5f8028` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5f8028` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5f8028` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5f8028` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5f8028` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5f8028` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5f8028` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5f8028` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5f8028` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5f8028` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5f8028` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5f8028` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5f8028` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5f8028` | **PTRSUB** | `(unique, 0x10002a66, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x5f8028` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x21, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1113 | `0x5f8028` | **PTRSUB** | `(unique, 0x100032b3, 8)` | `(unique, 0x10002a66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x5f802c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1115 | `0x5f802c` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5f802c` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5f802c` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5f802c` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5f802c` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5f802c` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5f802c` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5f802c` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5f802c` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5f802c` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5f802c` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5f802c` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5f802c` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5f802c` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5f802c` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5f802c` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5f802c` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5f802c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x5f802c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x5f802c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x5f802c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x5f802c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x5f802c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x5f802c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x5f802c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x5f802c` | **PTRADD** | `(unique, 0x10002a76, 8)` | `(register, 0x40a8, 8), (const, 0x21, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1141 | `0x5f802c` | **PTRSUB** | `(unique, 0x10002a7e, 8)` | `(unique, 0x10002a76, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x5f802c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002a7e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x5f8030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1144 | `0x5f8030` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x5f8030` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x5f8030` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x5f8030` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x5f8030` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x5f8030` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x5f8030` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x5f8030` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x5f8030` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x5f8030` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5f8030` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5f8030` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x5f8030` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5f8030` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5f8030` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5f8030` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x5f8030` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x5f8030` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x5f8030` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x5f8030` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x5f8030` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x5f8030` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x5f8030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5f8030` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5f8030` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5f8030` | **PTRADD** | `(unique, 0x10002a96, 8)` | `(register, 0x40a8, 8), (const, 0x21, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1170 | `0x5f8030` | **PTRSUB** | `(unique, 0x10002a9e, 8)` | `(unique, 0x10002a96, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x5f8030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002a9e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x5f8038` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x1e, 8)` | Signed integer less-than (<) |
| 1173 | `0x5f8038` | **CBRANCH** | `` | `(ram, 0x5f7f14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1174 | `0x5f8038` | **COPY** | `(unique, 0x100034e2, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1175 | `0x5f803c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1176 | `0x5f803c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x5f803c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x5f803c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x5f803c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x5f803c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x5f803c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x5f803c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x5f803c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x5f803c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x5f803c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x5f803c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x5f803c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x5f803c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x5f803c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x5f803c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x5f803c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x5f803c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x5f803c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x5f803c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x5f803c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x5f803c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x5f803c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x5f803c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x5f803c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x5f803c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (ram, 0x9862c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (ram, 0x9862c2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (ram, 0x9862c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (ram, 0x9862da, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (ram, 0x9862dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (ram, 0x9862de, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (ram, 0x9862e2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (ram, 0x9862ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (ram, 0x9862f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (ram, 0x9862f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (ram, 0x9862f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x5f803c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x5f803c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x339, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x5f8040` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 1228 | `0x5f8040` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1229 | `0x5f8048` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 1230 | `0x5f8048` | **CBRANCH** | `` | `(ram, 0x5f8f18, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1231 | `0x5f8054` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 1232 | `0x5f805c` | **CBRANCH** | `` | `(ram, 0x5f8068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1233 | `0x5f8060` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd5850, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1234 | `0x5f8064` | **CBRANCH** | `` | `(ram, 0x5f8088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1235 | `0x5f8068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 1236 | `0x5f806c` | **CBRANCH** | `` | `(ram, 0x5f8078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1237 | `0x5f8070` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd5850, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1238 | `0x5f8074` | **CBRANCH** | `` | `(ram, 0x5f8088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1239 | `0x5f8078` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 1240 | `0x5f807c` | **CBRANCH** | `` | `(ram, 0x5f81f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1241 | `0x5f8080` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd5850, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1242 | `0x5f8084` | **CBRANCH** | `` | `(ram, 0x5f81f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1243 | `0x5f8088` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 1244 | `0x5f8090` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 1245 | `0x5f8090` | **CBRANCH** | `` | `(ram, 0x5f8170, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1246 | `0x5f8098` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1247 | `0x5f8098` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x5f8098` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5f8098` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x5f8098` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5f8098` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x5f8098` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x5f8098` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x5f8098` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x5f8098` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x5f8098` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x5f8098` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x5f8098` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5f8098` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5f8098` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x5f8098` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x5f8098` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x5f8098` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x5f8098` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x5f8098` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x5f8098` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5f8098` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5f8098` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5f8098` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5f8098` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5f8098` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5f8098` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5f8098` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5f8098` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5f8098` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x5f8098` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5f8098` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5f8098` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5f8098` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5f8098` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5f8098` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5f8098` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5f8098` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5f8098` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5f8098` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5f8098` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5f8098` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5f8098` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5f8098` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x5f8098` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5f8098` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5f8098` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5f8098` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x5f8098` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x5f8098` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x5f8098` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x5f80b0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32be20, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 1298 | `0x5f80b0` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x5f80b0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x5f80b0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5f80b0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x5f80b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5f80b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5f80b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5f80b0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5f80b0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5f80b0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5f80b0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5f80b0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5f80b0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5f80b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5f80b0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5f80b0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5f80b0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x5f80b0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x5f80b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x5f80b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x5f80b0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x5f80b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5f80b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x5f80b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x5f80b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5f80b0` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5f80b0` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5f80b0` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5f80b0` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5f80b0` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5f80b0` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5f80b0` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5f80b0` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5f80b0` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5f80b0` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5f80b0` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x5f80b0` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x5f80b0` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x5f80b0` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x5f80b0` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x5f80b0` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5f80b0` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5f80b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5f80b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x5f80b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x5f80b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x5f80b0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x5f80b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x5f80b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x5f80b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x5f80c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1349 | `0x5f80c0` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x5f80c0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x5f80c0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x5f80c0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x5f80c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x5f80c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x5f80c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x5f80c0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x5f80c0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x5f80c0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x5f80c0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x5f80c0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x5f80c0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x5f80c0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x5f80c0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x5f80c0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x5f80c0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x5f80c0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x5f80c0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x5f80c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x5f80c0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x5f80c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x5f80c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x5f80c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x5f80c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x5f80c0` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x5f80c0` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x5f80c0` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5f80c0` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5f80c0` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x5f80c0` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5f80c0` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5f80c0` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x5f80c0` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5f80c0` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5f80c0` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5f80c0` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5f80c0` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5f80c0` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5f80c0` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5f80c0` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5f80c0` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x5f80c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5f80c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5f80c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5f80c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5f80c0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5f80c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5f80c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5f80c0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x5f80c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1400 | `0x5f80c4` | **CBRANCH** | `` | `(ram, 0x5f8118, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1401 | `0x5f80c4` | **COPY** | `(unique, 0x100034f2, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 1402 | `0x5f80d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1403 | `0x5f80d0` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x5f80d0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x5f80d0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x5f80d0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x5f80d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x5f80d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x5f80d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x5f80d0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x5f80d0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x5f80d0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x5f80d0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x5f80d0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x5f80d0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x5f80d0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x5f80d0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x5f80d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x5f80d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x5f80d0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x5f80d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x5f80d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x5f80d0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5f80d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5f80d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5f80d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5f80d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5f80d0` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5f80d0` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5f80d0` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x5f80d0` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5f80d0` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5f80d0` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5f80d0` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5f80d0` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x5f80d0` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x5f80d0` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x5f80d0` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x5f80d0` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x5f80d0` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x5f80d0` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x5f80d0` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x5f80d0` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x5f80d0` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x5f80d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x5f80d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x5f80d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x5f80d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x5f80d0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x5f80d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x5f80d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x5f80d0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5f80d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1454 | `0x5f80d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x5f80d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1456 | `0x5f80dc` | **CBRANCH** | `` | `(ram, 0x5f8118, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1457 | `0x5f80dc` | **COPY** | `(unique, 0x100034f4, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 1458 | `0x5f80ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x2e, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 1459 | `0x5f80ec` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5f80ec` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x5f80ec` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x5f80ec` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x5f80ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x5f80ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5f80ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5f80ec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5f80ec` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5f80ec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5f80ec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5f80ec` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5f80ec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x5f80ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x5f80ec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x5f80ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x5f80ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x5f80ec` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x5f80ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x5f80ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x5f80ec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x5f80ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x5f80ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x5f80ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x5f80ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x5f80ec` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x5f80ec` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x5f80ec` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x5f80ec` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x5f80ec` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x5f80ec` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x5f80ec` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x5f80ec` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x5f80ec` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x5f80ec` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x5f80ec` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x5f80ec` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x5f80ec` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x5f80ec` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x5f80ec` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x5f80ec` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x5f80ec` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x5f80ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x5f80ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x5f80ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x5f80ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x5f80ec` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x5f80ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x5f80ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x5f80ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x5f80f4` | **COPY** | `(unique, 0x59b00, 2)` | `(const, 0xff80, 2)` | Direct copy/assignment of a value |
| 1510 | `0x5f8104` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100005e0, 1)` | Conditional branch based on boolean condition |
| 1511 | `0x5f8104` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100034fa, 2), (unique, 0x100034fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x5f8104` | **BOOL_NEGATE** | `(unique, 0x100005e0, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1513 | `0x5f8104` | **COPY** | `(unique, 0x100034fa, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 1514 | `0x5f8104` | **COPY** | `(unique, 0x100034fc, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 1515 | `0x5f8108` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x2f, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 1516 | `0x5f8108` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x5f8108` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x5f8108` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x5f8108` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x5f8108` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x5f8108` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x5f8108` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x5f8108` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x5f8108` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x5f8108` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x5f8108` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x5f8108` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x5f8108` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x5f8108` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x5f8108` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x5f8108` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x5f8108` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x5f8108` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x5f8108` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x5f8108` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x5f8108` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x5f8108` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x5f8108` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x5f8108` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x5f8108` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x5f8108` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x5f8108` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x5f8108` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x5f8108` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x5f8108` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x5f8108` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x5f8108` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x5f8108` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x5f8108` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x5f8108` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x5f8108` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x5f8108` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x5f8108` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x5f8108` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x5f8108` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x5f8108` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x5f8108` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x5f8108` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x5f8108` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x5f8108` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x5f8108` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x5f8108` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x5f8108` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x5f8108` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x5f8108` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x5f8114` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100005e1, 1)` | Conditional branch based on boolean condition |
| 1567 | `0x5f8114` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| 1568 | `0x5f8114` | **BOOL_NEGATE** | `(unique, 0x100005e1, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1569 | `0x5f8114` | **COPY** | `(unique, 0x100034f6, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 1570 | `0x5f8114` | **COPY** | `(unique, 0x100034f8, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 1571 | `0x5f8118` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x40a0, 2)` | Sign-extend integer to a larger bit-width |
| 1572 | `0x5f8118` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x5f8118` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(unique, 0x100034f2, 2), (unique, 0x100034f4, 2), (unique, 0x100034f6...` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x5f8118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x5f8118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x5f8118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x5f8118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x5f8118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x5f8118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x5f8118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x5f8118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x5f8118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x5f8118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x5f8118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x5f8118` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x5f8118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x5f8118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x5f8118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x5f8118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x5f8118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x5f8118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x5f8118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x5f8118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x5f8118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x5f8118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x5f8118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x5f8118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (ram, 0x9862c0, 2), (ram, 0x9862c0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (ram, 0x9862c2, 2), (ram, 0x9862c2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (ram, 0x9862c4, 2), (ram, 0x9862c4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (ram, 0x9862da, 2), (ram, 0x9862da, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (ram, 0x9862dc, 2), (ram, 0x9862dc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (ram, 0x9862de, 2), (ram, 0x9862de, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (ram, 0x9862e2, 2), (ram, 0x9862e2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (ram, 0x9862ea, 2), (ram, 0x9862ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (ram, 0x9862f2, 2), (ram, 0x9862f2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (ram, 0x9862f4, 2), (ram, 0x9862f4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (ram, 0x9862f6, 2), (ram, 0x9862f6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x5f8118` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x5f811c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x7cb00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1624 | `0x5f811c` | **CBRANCH** | `` | `(ram, 0x5f8130, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1625 | `0x5f812c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xaff3b4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1626 | `0x5f812c` | **CBRANCH** | `` | `(ram, 0x5f8148, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1627 | `0x5f8134` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 1628 | `0x5f8134` | **CBRANCH** | `` | `(ram, 0x5f8220, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1629 | `0x5f8144` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xaff3b5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1630 | `0x5f8144` | **CBRANCH** | `` | `(ram, 0x5f8220, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1631 | `0x5f8150` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1632 | `0x5f8150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x5f8158` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 1634 | `0x5f815c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1635 | `0x5f8160` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 1636 | `0x5f8164` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xb727c5ac, 4)` | Floating-point multiplication |
| 1637 | `0x5f8164` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1638 | `0x5f8168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1639 | `0x5f8168` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x5f8168` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x5f8168` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x5f8168` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x5f8168` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x5f8168` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x5f8168` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x5f8168` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x5f8168` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x5f8168` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x5f8168` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x5f8168` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x5f8168` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x5f8168` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x5f8168` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x5f8168` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x5f8168` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x5f8168` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x5f8168` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x5f8168` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x5f8168` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x5f8168` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x5f8168` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x5f8168` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x5f8168` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x5f8168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 1665 | `0x5f816c` | **BRANCH** | `` | `(ram, 0x5f8228, 1)` | Unconditional jump to target address |
| 1666 | `0x5f817c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xaff3b4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1667 | `0x5f817c` | **CBRANCH** | `` | `(ram, 0x5f828c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1668 | `0x5f818c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x2c, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 1669 | `0x5f818c` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x5f818c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x5f818c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x5f818c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x5f818c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x5f818c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x5f818c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x5f818c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x5f818c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x5f818c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x5f818c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x5f818c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x5f818c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x5f818c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x5f818c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x5f818c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5f818c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x5f818c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5f818c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5f818c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5f818c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5f818c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5f818c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x5f818c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5f818c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x5f818c` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5f818c` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x5f818c` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x5f818c` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x5f818c` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x5f818c` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x5f818c` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x5f818c` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x5f818c` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x5f818c` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x5f818c` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x5f818c` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x5f818c` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x5f818c` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x5f818c` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5f818c` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x5f818c` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5f818c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x5f818c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5f818c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x5f818c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5f818c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5f818c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5f818c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x5f818c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x5f818c` | **COPY** | `(unique, 0x10003472, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1720 | `0x5f8194` | **CBRANCH** | `` | `(ram, 0x5f81a8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1721 | `0x5f81a0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b271de7, 4)` | Floating-point multiplication |
| 1722 | `0x5f81a4` | **BRANCH** | `` | `(ram, 0x5f81cc, 1)` | Unconditional jump to target address |
| 1723 | `0x5f81ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1724 | `0x5f81ac` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x5f81ac` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x5f81ac` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x5f81ac` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x5f81ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x5f81ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x5f81ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x5f81ac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x5f81ac` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x5f81ac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x5f81ac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x5f81ac` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x5f81ac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x5f81ac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x5f81ac` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x5f81ac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5f81ac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x5f81ac` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5f81ac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5f81ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5f81ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5f81ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5f81ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5f81ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5f81ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x5f81ac` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5f81ac` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5f81ac` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x5f81ac` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5f81ac` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x5f81ac` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x5f81ac` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x5f81ac` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x5f81ac` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x5f81ac` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x5f81ac` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x5f81ac` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x5f81ac` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x5f81ac` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x5f81ac` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x5f81ac` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x5f81ac` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x5f81ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x5f81ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x5f81ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x5f81ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x5f81ac` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x5f81ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5f81ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x5f81ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x5f81b0` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1775 | `0x5f81b0` | **PTRSUB** | `(unique, 0x10000a99, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x5f81b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a99, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1777 | `0x5f81bc` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1778 | `0x5f81c0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1779 | `0x5f81c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10003472, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1780 | `0x5f81c8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3727c5ac, 4)` | Floating-point multiplication |
| 1781 | `0x5f81cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1782 | `0x5f81cc` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x5f81cc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x5f81cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x5f81cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x5f81cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x5f81cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x5f81cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x5f81cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x5f81cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x5f81cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x5f81cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x5f81cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x5f81cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x5f81cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x5f81cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x5f81cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x5f81cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x5f81cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x5f81cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x5f81cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x5f81cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x5f81cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x5f81cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x5f81cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x5f81cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x5f81cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (ram, 0x9862c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (ram, 0x9862c2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (ram, 0x9862c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (ram, 0x9862da, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (ram, 0x9862dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (ram, 0x9862de, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (ram, 0x9862e2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (ram, 0x9862ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (ram, 0x9862f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (ram, 0x9862f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (ram, 0x9862f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x5f81cc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x5f81cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x339, 8)` | Pointer subtraction or struct field offset access |
| 1834 | `0x5f81d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 1835 | `0x5f81d4` | **CBRANCH** | `` | `(ram, 0x5f823c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1836 | `0x5f81d4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1837 | `0x5f81dc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1838 | `0x5f81dc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 1839 | `0x5f81dc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1840 | `0x5f81e4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xb0, 4)` | Bitwise AND |
| 1841 | `0x5f81e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1842 | `0x5f81e8` | **CBRANCH** | `` | `(ram, 0x5f823c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1843 | `0x5f81f0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 1844 | `0x5f81f0` | **CBRANCH** | `` | `(ram, 0x5f824c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1845 | `0x5f81f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 1846 | `0x5f81fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 1847 | `0x5f8204` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd5850, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 1848 | `0x5f820c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 1849 | `0x5f8210` | **CBRANCH** | `` | `(ram, 0x5f8088, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1850 | `0x5f8218` | **CBRANCH** | `` | `(ram, 0x5f8364, 1), (unique, 0x100005e7, 1)` | Conditional branch based on boolean condition |
| 1851 | `0x5f8218` | **BOOL_AND** | `(unique, 0x100005e7, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 1852 | `0x5f8220` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1853 | `0x5f8220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 1854 | `0x5f8228` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x5f8228` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (ram, 0x9862c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (ram, 0x9862c2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (ram, 0x9862c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (ram, 0x9862da, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (ram, 0x9862dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (ram, 0x9862de, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (ram, 0x9862e2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (ram, 0x9862ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (ram, 0x9862f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (ram, 0x9862f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (ram, 0x9862f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x5f8228` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x5f8230` | **CALLOTHER** | `(unique, 0x100035ce, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f570a3d, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1882 | `0x5f8230` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100035ce, 4)` | Type cast without changing bit representation |
| 1883 | `0x5f8234` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1884 | `0x5f8234` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x5f8234` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x5f8234` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x5f8234` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x5f8234` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x5f8234` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x5f8234` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x5f8234` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x5f8234` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x5f8234` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x5f8234` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x5f8234` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x5f8234` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x5f8234` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x5f8234` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x5f8234` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x5f8234` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x5f8234` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x5f8234` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x5f8234` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x5f8234` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x5f8234` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x5f8234` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x5f8234` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x5f8234` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x5f8238` | **BRANCH** | `` | `(ram, 0x5f8364, 1)` | Unconditional jump to target address |
| 1910 | `0x5f8240` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 1911 | `0x5f8240` | **CBRANCH** | `` | `(ram, 0x5f8280, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1912 | `0x5f8244` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 1913 | `0x5f8248` | **CBRANCH** | `` | `(ram, 0x5f8280, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1914 | `0x5f824c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1915 | `0x5f824c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 1916 | `0x5f8258` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1917 | `0x5f825c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point less-than |
| 1918 | `0x5f8260` | **CBRANCH** | `` | `(ram, 0x5f8280, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1919 | `0x5f8268` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1920 | `0x5f8268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 1921 | `0x5f827c` | **CALL** | `` | `(ram, 0x322510, 8), (unique, 0x100006c1, 8), (const, 0x68, 2), (regis...` | Direct function call |
| 1922 | `0x5f827c` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x5f827c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x5f827c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x5f827c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x5f827c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x5f827c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x5f827c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x5f827c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x5f827c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x5f827c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x5f827c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x5f827c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x5f827c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x5f827c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x5f827c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x5f827c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x5f827c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x5f827c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x5f827c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x5f827c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x5f827c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x5f827c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x5f827c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x5f827c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x5f827c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x5f827c` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x5f827c` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x5f827c` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x5f827c` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x5f827c` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x5f827c` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x5f827c` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x5f827c` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x5f827c` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x5f827c` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x5f827c` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x5f827c` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x5f827c` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x5f827c` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x5f827c` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x5f827c` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x5f827c` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x5f827c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x5f827c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x5f827c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x5f827c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x5f827c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x5f827c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x5f827c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x5f827c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x102b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x5f827c` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1973 | `0x5f8280` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1974 | `0x5f8280` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x5f8280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x5f8280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x5f8280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x5f8280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x5f8280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x5f8280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x5f8280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x5f8280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x5f8280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x5f8280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x5f8280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x5f8280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x5f8280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x5f8280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x5f8280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x5f8280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x5f8280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x5f8280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1993 | `0x5f8280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x5f8280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1995 | `0x5f8280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x5f8280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x5f8280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x5f8280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1999 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2000 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2001 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2002 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (ram, 0x9862c0, 2), (ram, 0x9862c0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2003 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (ram, 0x9862c2, 2), (ram, 0x9862c2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2004 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (ram, 0x9862c4, 2), (ram, 0x9862c4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2005 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (ram, 0x9862da, 2), (ram, 0x9862da, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (ram, 0x9862dc, 2), (ram, 0x9862dc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2007 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (ram, 0x9862de, 2), (ram, 0x9862de, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (ram, 0x9862e2, 2), (ram, 0x9862e2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2009 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (ram, 0x9862ea, 2), (ram, 0x9862ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (ram, 0x9862f2, 2), (ram, 0x9862f2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2011 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (ram, 0x9862f4, 2), (ram, 0x9862f4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2012 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (ram, 0x9862f6, 2), (ram, 0x9862f6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2013 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2014 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2015 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2016 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2017 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2019 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2020 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2021 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2023 | `0x5f8280` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x5f8280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 2025 | `0x5f8284` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2026 | `0x5f8288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2027 | `0x5f8288` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x5f8288` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x5f8288` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x5f8288` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x5f8288` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x5f8288` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x5f8288` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x5f8288` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x5f8288` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x5f8288` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x5f8288` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x5f8288` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x5f8288` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x5f8288` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x5f8288` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x5f8288` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x5f8288` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x5f8288` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x5f8288` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x5f8288` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x5f8288` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x5f8288` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x5f8288` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x5f8288` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x5f8288` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x5f8288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 2053 | `0x5f828c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x5f828c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x5f828c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x5f828c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x5f828c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x5f828c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x5f828c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x5f828c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x5f828c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x5f828c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x5f828c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x5f828c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x5f828c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x5f828c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x5f828c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x5f828c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x5f828c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x5f828c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x5f828c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x5f828c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x5f828c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x5f828c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x5f828c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2076 | `0x5f828c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x5f828c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (ram, 0x9862c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2082 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (ram, 0x9862c2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (ram, 0x9862c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2084 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (ram, 0x9862da, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (ram, 0x9862dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2086 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (ram, 0x9862de, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2087 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (ram, 0x9862e2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2088 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (ram, 0x9862ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2089 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (ram, 0x9862f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2090 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (ram, 0x9862f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (ram, 0x9862f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2092 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2093 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2094 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2096 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x5f828c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x5f8298` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xaff3b5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2104 | `0x5f8298` | **CBRANCH** | `` | `(ram, 0x5f8364, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2105 | `0x5f82a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x2d, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 2106 | `0x5f82a8` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x5f82a8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x5f82a8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x5f82a8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5f82a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x5f82a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5f82a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x5f82a8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x5f82a8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x5f82a8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x5f82a8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x5f82a8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x5f82a8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x5f82a8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x5f82a8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x5f82a8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x5f82a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x5f82a8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x5f82a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x5f82a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x5f82a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x5f82a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x5f82a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x5f82a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x5f82a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x5f82a8` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x5f82a8` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x5f82a8` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x5f82a8` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x5f82a8` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x5f82a8` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x5f82a8` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x5f82a8` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x5f82a8` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x5f82a8` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x5f82a8` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x5f82a8` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x5f82a8` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x5f82a8` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x5f82a8` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x5f82a8` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x5f82a8` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x5f82a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x5f82a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x5f82a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x5f82a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x5f82a8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x5f82a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x5f82a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x5f82a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x5f82a8` | **COPY** | `(unique, 0x10003476, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2157 | `0x5f82b0` | **CBRANCH** | `` | `(ram, 0x5f82c4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2158 | `0x5f82bc` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b271de7, 4)` | Floating-point multiplication |
| 2159 | `0x5f82c0` | **BRANCH** | `` | `(ram, 0x5f82e8, 1)` | Unconditional jump to target address |
| 2160 | `0x5f82c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2161 | `0x5f82c8` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x5f82c8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x5f82c8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x5f82c8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x5f82c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x5f82c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x5f82c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x5f82c8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x5f82c8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x5f82c8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x5f82c8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x5f82c8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x5f82c8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x5f82c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x5f82c8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x5f82c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x5f82c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x5f82c8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x5f82c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x5f82c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x5f82c8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x5f82c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x5f82c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x5f82c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5f82c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5f82c8` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5f82c8` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5f82c8` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5f82c8` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5f82c8` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5f82c8` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5f82c8` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5f82c8` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x5f82c8` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x5f82c8` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x5f82c8` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x5f82c8` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x5f82c8` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x5f82c8` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x5f82c8` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x5f82c8` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x5f82c8` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x5f82c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x5f82c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x5f82c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x5f82c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x5f82c8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x5f82c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x5f82c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x5f82c8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x5f82cc` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2212 | `0x5f82cc` | **PTRSUB** | `(unique, 0x10000ae1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2213 | `0x5f82cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ae1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2214 | `0x5f82d8` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 2215 | `0x5f82dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2216 | `0x5f82e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10003476, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2217 | `0x5f82e4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3727c5ac, 4)` | Floating-point multiplication |
| 2218 | `0x5f82e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2219 | `0x5f82e8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x5f82e8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x5f82e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x5f82e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x5f82e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x5f82e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2225 | `0x5f82e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2226 | `0x5f82e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2227 | `0x5f82e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x5f82e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x5f82e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x5f82e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x5f82e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x5f82e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x5f82e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x5f82e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x5f82e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2236 | `0x5f82e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2237 | `0x5f82e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2238 | `0x5f82e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2239 | `0x5f82e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2240 | `0x5f82e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2241 | `0x5f82e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2242 | `0x5f82e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2243 | `0x5f82e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2244 | `0x5f82e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2245 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2246 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2247 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2248 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (ram, 0x9862c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2249 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (ram, 0x9862c2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2250 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (ram, 0x9862c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2251 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (ram, 0x9862da, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2252 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (ram, 0x9862dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2253 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (ram, 0x9862de, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (ram, 0x9862e2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (ram, 0x9862ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2256 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (ram, 0x9862f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (ram, 0x9862f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2258 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (ram, 0x9862f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2264 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x5f82e8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x5f82e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x339, 8)` | Pointer subtraction or struct field offset access |
| 2271 | `0x5f82f0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 2272 | `0x5f82f0` | **CBRANCH** | `` | `(ram, 0x5f8314, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2273 | `0x5f82f0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2274 | `0x5f82f8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 2275 | `0x5f82f8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 2276 | `0x5f82f8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 2277 | `0x5f8300` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xb0, 4)` | Bitwise AND |
| 2278 | `0x5f8304` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2279 | `0x5f8304` | **CBRANCH** | `` | `(ram, 0x5f8314, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2280 | `0x5f830c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 2281 | `0x5f830c` | **CBRANCH** | `` | `(ram, 0x5f8324, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2282 | `0x5f8318` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 2283 | `0x5f8318` | **CBRANCH** | `` | `(ram, 0x5f8358, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2284 | `0x5f831c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 2285 | `0x5f8320` | **CBRANCH** | `` | `(ram, 0x5f8358, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2286 | `0x5f8324` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2287 | `0x5f8324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 2288 | `0x5f8330` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 2289 | `0x5f8338` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2290 | `0x5f8338` | **CBRANCH** | `` | `(ram, 0x5f8358, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2291 | `0x5f8340` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2292 | `0x5f8340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 2293 | `0x5f8354` | **CALL** | `` | `(ram, 0x322510, 8), (unique, 0x100006c9, 8), (const, 0x68, 2), (regis...` | Direct function call |
| 2294 | `0x5f8354` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x5f8354` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x5f8354` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x5f8354` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x5f8354` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x5f8354` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x5f8354` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x5f8354` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x5f8354` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x5f8354` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x5f8354` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x5f8354` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x5f8354` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x5f8354` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x5f8354` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x5f8354` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x5f8354` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x5f8354` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x5f8354` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x5f8354` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x5f8354` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x5f8354` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x5f8354` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x5f8354` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x5f8354` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x5f8354` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x5f8354` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x5f8354` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x5f8354` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x5f8354` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x5f8354` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x5f8354` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x5f8354` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x5f8354` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x5f8354` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x5f8354` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x5f8354` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x5f8354` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x5f8354` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x5f8354` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x5f8354` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x5f8354` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x5f8354` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x5f8354` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x5f8354` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x5f8354` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x5f8354` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x5f8354` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x5f8354` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x5f8354` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x5f8354` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 2345 | `0x5f8358` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2346 | `0x5f8358` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2347 | `0x5f8358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2348 | `0x5f8358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2349 | `0x5f8358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2350 | `0x5f8358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2351 | `0x5f8358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2352 | `0x5f8358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2353 | `0x5f8358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2354 | `0x5f8358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2355 | `0x5f8358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2356 | `0x5f8358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2357 | `0x5f8358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2358 | `0x5f8358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2359 | `0x5f8358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2360 | `0x5f8358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2361 | `0x5f8358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2362 | `0x5f8358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2363 | `0x5f8358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2364 | `0x5f8358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2365 | `0x5f8358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2366 | `0x5f8358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2367 | `0x5f8358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2368 | `0x5f8358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2369 | `0x5f8358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2370 | `0x5f8358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2371 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2372 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2373 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2374 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (ram, 0x9862c0, 2), (ram, 0x9862c0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2375 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (ram, 0x9862c2, 2), (ram, 0x9862c2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (ram, 0x9862c4, 2), (ram, 0x9862c4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2377 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (ram, 0x9862da, 2), (ram, 0x9862da, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2378 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (ram, 0x9862dc, 2), (ram, 0x9862dc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2379 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (ram, 0x9862de, 2), (ram, 0x9862de, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (ram, 0x9862e2, 2), (ram, 0x9862e2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (ram, 0x9862ea, 2), (ram, 0x9862ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2382 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (ram, 0x9862f2, 2), (ram, 0x9862f2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (ram, 0x9862f4, 2), (ram, 0x9862f4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (ram, 0x9862f6, 2), (ram, 0x9862f6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2389 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2393 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2394 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2395 | `0x5f8358` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2396 | `0x5f8358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 2397 | `0x5f835c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 2398 | `0x5f8360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2399 | `0x5f8360` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x5f8360` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x5f8360` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x5f8360` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x5f8360` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x5f8360` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x5f8360` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x5f8360` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x5f8360` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x5f8360` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x5f8360` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x5f8360` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x5f8360` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x5f8360` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x5f8360` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x5f8360` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x5f8360` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x5f8360` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x5f8360` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x5f8360` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x5f8360` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x5f8360` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x5f8360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x5f8360` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x5f8360` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x5f8360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 2425 | `0x5f8364` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x5f8364` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x5f8364` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x5f8364` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x5f8364` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x5f8364` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x5f8364` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x5f8364` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x5f8364` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x5f8364` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x5f8364` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2436 | `0x5f8364` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x5f8364` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x5f8364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x5f8364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x5f8364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x5f8364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x5f8364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x5f8364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x5f8364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x5f8364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x5f8364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x5f8364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x5f8364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x5f8364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (ram, 0x9862c0, 2), (ram, 0x9862c0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (ram, 0x9862c2, 2), (ram, 0x9862c2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (ram, 0x9862c4, 2), (ram, 0x9862c4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (ram, 0x9862da, 2), (ram, 0x9862da, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2457 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (ram, 0x9862dc, 2), (ram, 0x9862dc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2458 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (ram, 0x9862de, 2), (ram, 0x9862de, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2459 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (ram, 0x9862e2, 2), (ram, 0x9862e2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (ram, 0x9862ea, 2), (ram, 0x9862ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2461 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (ram, 0x9862f2, 2), (ram, 0x9862f2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2462 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (ram, 0x9862f4, 2), (ram, 0x9862f4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2463 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (ram, 0x9862f6, 2), (ram, 0x9862f6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2464 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2465 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2466 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2467 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2468 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2469 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2470 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2471 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2472 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2473 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2474 | `0x5f8364` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2475 | `0x5f8368` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2476 | `0x5f8368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 2477 | `0x5f8370` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| 2478 | `0x5f8378` | **LOAD** | `(unique, 0x100035d2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2479 | `0x5f8378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 2480 | `0x5f8378` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100035d2, 8)` | Type cast without changing bit representation |
| 2481 | `0x5f837c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 2482 | `0x5f8380` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| 2483 | `0x5f8380` | **CBRANCH** | `` | `(ram, 0x5f8384, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2484 | `0x5f8380` | **COPY** | `(unique, 0x100034fe, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2485 | `0x5f8380` | **COPY** | `(unique, 0x10003502, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 2486 | `0x5f8384` | **CALLOTHER** | `(unique, 0x100035da, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f666666, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2487 | `0x5f8384` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100034fe, 4), (unique, 0x10003502, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2488 | `0x5f8384` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100035da, 4)` | Type cast without changing bit representation |
| 2489 | `0x5f8388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2490 | `0x5f8388` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x5f8388` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x5f8388` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x5f8388` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x5f8388` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x5f8388` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x5f8388` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x5f8388` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x5f8388` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x5f8388` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x5f8388` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x5f8388` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x5f8388` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x5f8388` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x5f8388` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x5f8388` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x5f8388` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x5f8388` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x5f8388` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x5f8388` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x5f8388` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x5f8388` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x5f8388` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x5f8388` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x5f8388` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x5f8388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 2516 | `0x5f838c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2517 | `0x5f838c` | **CBRANCH** | `` | `(ram, 0x5f83cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2518 | `0x5f8398` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2519 | `0x5f8398` | **PTRSUB** | `(unique, 0x10000b41, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2520 | `0x5f8398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b41, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2521 | `0x5f839c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2522 | `0x5f839c` | **PTRSUB** | `(unique, 0x10000b59, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2523 | `0x5f839c` | **PTRSUB** | `(unique, 0x10000b69, 8)` | `(unique, 0x10000b59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2524 | `0x5f839c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b69, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2525 | `0x5f83ac` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3e10a3d7, 4)` | Direct copy/assignment of a value |
| 2526 | `0x5f83b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1ac, 2)` | Integer inequality comparison (!=) |
| 2527 | `0x5f83b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x38e33103, 4)` | Floating-point multiplication |
| 2528 | `0x5f83b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3d75c28f, 4)` | Floating-point addition |
| 2529 | `0x5f83bc` | **CBRANCH** | `` | `(ram, 0x5f83c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2530 | `0x5f83bc` | **COPY** | `(unique, 0x10003506, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 2531 | `0x5f83bc` | **COPY** | `(unique, 0x1000350a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2532 | `0x5f83c0` | **CALLOTHER** | `(unique, 0x100035ee, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2533 | `0x5f83c0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10003506, 4), (unique, 0x1000350a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2534 | `0x5f83c0` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x100035ee, 4)` | Type cast without changing bit representation |
| 2535 | `0x5f83c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2536 | `0x5f83c4` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x5f83c4` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x5f83c4` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x5f83c4` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x5f83c4` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x5f83c4` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x5f83c4` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x5f83c4` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x5f83c4` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x5f83c4` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x5f83c4` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x5f83c4` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x5f83c4` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x5f83c4` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x5f83c4` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x5f83c4` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x5f83c4` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x5f83c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x5f83c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x5f83c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x5f83c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x5f83c4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x5f83c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x5f83c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x5f83c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x5f83c4` | **PTRSUB** | `(unique, 0x10000b81, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2562 | `0x5f83c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b81, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 2563 | `0x5f83c8` | **BRANCH** | `` | `(ram, 0x5f83e8, 1)` | Unconditional jump to target address |
| 2564 | `0x5f83cc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2565 | `0x5f83cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 2566 | `0x5f83d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2567 | `0x5f83d0` | **PTRSUB** | `(unique, 0x10000ba1, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2568 | `0x5f83d0` | **PTRSUB** | `(unique, 0x10000bb1, 8)` | `(unique, 0x10000ba1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2569 | `0x5f83d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bb1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2570 | `0x5f83d4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100035de, 8), (const, 0x1, 8)` | Bitwise OR |
| 2571 | `0x5f83d4` | **CAST** | `(unique, 0x100035de, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2572 | `0x5f83d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100035e6, 8)` | Store value to memory address |
| 2573 | `0x5f83d8` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x5f83d8` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x5f83d8` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x5f83d8` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x5f83d8` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x5f83d8` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x5f83d8` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x5f83d8` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x5f83d8` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x5f83d8` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x5f83d8` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x5f83d8` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x5f83d8` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x5f83d8` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x5f83d8` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x5f83d8` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x5f83d8` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x5f83d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x5f83d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x5f83d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x5f83d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x5f83d8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x5f83d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x5f83d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x5f83d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x5f83d8` | **PTRSUB** | `(unique, 0x10000bc9, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2599 | `0x5f83d8` | **PTRSUB** | `(unique, 0x10000bd9, 8)` | `(unique, 0x10000bc9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2600 | `0x5f83d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bd9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2601 | `0x5f83d8` | **CAST** | `(unique, 0x100035e6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2602 | `0x5f83dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2603 | `0x5f83dc` | **CBRANCH** | `` | `(ram, 0x5f8744, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2604 | `0x5f83e4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3d75c28f, 4)` | Direct copy/assignment of a value |
| 2605 | `0x5f83e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2606 | `0x5f83e8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2607 | `0x5f83e8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2608 | `0x5f83e8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2609 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2610 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2611 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2612 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (ram, 0x9862c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2613 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (ram, 0x9862c2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2614 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (ram, 0x9862c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2615 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (ram, 0x9862da, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2616 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (ram, 0x9862dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2617 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (ram, 0x9862de, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2618 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (ram, 0x9862e2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2619 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (ram, 0x9862ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2620 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (ram, 0x9862f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2621 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (ram, 0x9862f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2622 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (ram, 0x9862f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2623 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2624 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2625 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2626 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2627 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2628 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2629 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2630 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2631 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2632 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2633 | `0x5f83e8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2634 | `0x5f83e8` | **PTRSUB** | `(unique, 0x10000bf1, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2635 | `0x5f83e8` | **PTRSUB** | `(unique, 0x10000c01, 8)` | `(unique, 0x10000bf1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2636 | `0x5f83e8` | **PTRSUB** | `(unique, 0x10000c11, 8)` | `(unique, 0x10000c01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2637 | `0x5f83e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c11, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2638 | `0x5f83ec` | **PTRSUB** | `(unique, 0x10000c29, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2639 | `0x5f83ec` | **PTRSUB** | `(unique, 0x10000c39, 8)` | `(unique, 0x10000c29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2640 | `0x5f83ec` | **PTRSUB** | `(unique, 0x10000c49, 8)` | `(unique, 0x10000c39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2641 | `0x5f83ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c49, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2642 | `0x5f83f0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2643 | `0x5f83f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2644 | `0x5f83fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2645 | `0x5f8400` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2646 | `0x5f8400` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100034aa, 8), (unique, 0x100034b2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2647 | `0x5f8400` | **COPY** | `(unique, 0x100034aa, 8)` | `(unique, 0x100035f2, 8)` | Direct copy/assignment of a value |
| 2648 | `0x5f8400` | **COPY** | `(unique, 0x100034b2, 8)` | `(unique, 0x100035fa, 8)` | Direct copy/assignment of a value |
| 2649 | `0x5f8400` | **CAST** | `(unique, 0x100035f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2650 | `0x5f8400` | **CAST** | `(unique, 0x100035fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2651 | `0x5f8408` | **LOAD** | `(unique, 0x10000571, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 2652 | `0x5f840c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5f9c9c, 8), (register, 0x4000, 8), (unique, 0x10003602, 12), ...` | Direct function call |
| 2653 | `0x5f840c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x5f840c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x5f840c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x5f840c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x5f840c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x5f840c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x5f840c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x5f840c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x5f840c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x5f840c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x5f840c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x5f840c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x5f840c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x5f840c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x5f840c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x5f840c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x5f840c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x5f840c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x5f840c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x5f840c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x5f840c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x5f840c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x5f840c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x5f840c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x5f840c` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x5f840c` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x5f840c` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x5f840c` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x5f840c` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x5f840c` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x5f840c` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x5f840c` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x5f840c` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x5f840c` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x5f840c` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x5f840c` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x5f840c` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x5f840c` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x5f840c` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x5f840c` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x5f840c` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x5f840c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x5f840c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x5f840c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x5f840c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x5f840c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x5f840c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x5f840c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x5f840c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x5f840c` | **CAST** | `(unique, 0x10003602, 12)` | `(unique, 0x10000571, 12)` | Type cast without changing bit representation |
| 2703 | `0x5f8410` | **CBRANCH** | `` | `(ram, 0x5f86b8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2704 | `0x5f8418` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2705 | `0x5f8418` | **PTRSUB** | `(unique, 0x10000c71, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2706 | `0x5f8418` | **PTRSUB** | `(unique, 0x10000c81, 8)` | `(unique, 0x10000c71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2707 | `0x5f8418` | **PTRSUB** | `(unique, 0x10000c91, 8)` | `(unique, 0x10000c81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2708 | `0x5f8418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c91, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2709 | `0x5f8424` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2710 | `0x5f8424` | **CBRANCH** | `` | `(ram, 0x5f8440, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2711 | `0x5f8428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff50, 4)` | Store value to memory address |
| 2712 | `0x5f8428` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x5f8428` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x5f8428` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x5f8428` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x5f8428` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x5f8428` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x5f8428` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x5f8428` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x5f8428` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x5f8428` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x5f8428` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x5f8428` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x5f8428` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x5f8428` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x5f8428` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x5f8428` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x5f8428` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x5f8428` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x5f8428` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x5f8428` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x5f8428` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x5f8428` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x5f8428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x5f8428` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x5f8428` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x5f8428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2738 | `0x5f842c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2739 | `0x5f842c` | **PTRSUB** | `(unique, 0x10000cb1, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2740 | `0x5f842c` | **PTRSUB** | `(unique, 0x10000cc1, 8)` | `(unique, 0x10000cb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2741 | `0x5f842c` | **PTRSUB** | `(unique, 0x10000cd1, 8)` | `(unique, 0x10000cc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2742 | `0x5f842c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cd1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2743 | `0x5f8430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff54, 4)` | Store value to memory address |
| 2744 | `0x5f8430` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x5f8430` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x5f8430` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x5f8430` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x5f8430` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x5f8430` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x5f8430` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x5f8430` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x5f8430` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x5f8430` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x5f8430` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x5f8430` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x5f8430` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x5f8430` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x5f8430` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x5f8430` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x5f8430` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x5f8430` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x5f8430` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x5f8430` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x5f8430` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x5f8430` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x5f8430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x5f8430` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x5f8430` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x5f8430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2770 | `0x5f8434` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2771 | `0x5f8434` | **PTRSUB** | `(unique, 0x10000cf1, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2772 | `0x5f8434` | **PTRSUB** | `(unique, 0x10000d01, 8)` | `(unique, 0x10000cf1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2773 | `0x5f8434` | **PTRSUB** | `(unique, 0x10000d11, 8)` | `(unique, 0x10000d01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2774 | `0x5f8434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d11, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2775 | `0x5f8438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 2776 | `0x5f8438` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x5f8438` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x5f8438` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x5f8438` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x5f8438` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x5f8438` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x5f8438` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x5f8438` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x5f8438` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x5f8438` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x5f8438` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x5f8438` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x5f8438` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x5f8438` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x5f8438` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x5f8438` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x5f8438` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x5f8438` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x5f8438` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x5f8438` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x5f8438` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x5f8438` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x5f8438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x5f8438` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x5f8438` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x5f8438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2802 | `0x5f843c` | **BRANCH** | `` | `(ram, 0x5f8448, 1)` | Unconditional jump to target address |
| 2803 | `0x5f8440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100032bb, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 2804 | `0x5f8440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff54, 4)` | Store value to memory address |
| 2805 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x5f8440` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x5f8440` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x5f8440` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x5f8440` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x5f8440` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x5f8440` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x5f8440` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x5f8440` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x5f8440` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x5f8440` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x5f8440` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x5f8440` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x5f8440` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x5f8440` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x5f8440` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x5f8440` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x5f8440` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x5f8440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x5f8440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x5f8440` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x5f8440` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x5f8440` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x5f8440` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xea6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x5f8440` | **PTRSUB** | `(unique, 0x10000d31, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2856 | `0x5f8440` | **PTRSUB** | `(unique, 0x10000d41, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2857 | `0x5f8440` | **PTRSUB** | `(unique, 0x10000d49, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2858 | `0x5f8440` | **PTRSUB** | `(unique, 0x10000d59, 8)` | `(unique, 0x10000d31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2859 | `0x5f8440` | **PTRSUB** | `(unique, 0x10000d69, 8)` | `(unique, 0x10000d49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2860 | `0x5f8440` | **PTRSUB** | `(unique, 0x10000d79, 8)` | `(unique, 0x10000d59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2861 | `0x5f8440` | **PTRSUB** | `(unique, 0x10000d89, 8)` | `(unique, 0x10000d69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2862 | `0x5f8440` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000d79, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2863 | `0x5f8440` | **PTRSUB** | `(unique, 0x10000da1, 8)` | `(unique, 0x10000d89, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2864 | `0x5f8440` | **PTRSUB** | `(unique, 0x10000db1, 8)` | `(unique, 0x10000da1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2865 | `0x5f8440` | **PTRSUB** | `(unique, 0x10000dc1, 8)` | `(unique, 0x10000db1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2866 | `0x5f8440` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000dc1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2867 | `0x5f8440` | **PTRSUB** | `(unique, 0x10002ab6, 8)` | `(unique, 0x10000d41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2868 | `0x5f8440` | **PTRSUB** | `(unique, 0x100032bb, 8)` | `(unique, 0x10002ab6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2869 | `0x5f8444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 2870 | `0x5f8444` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x5f8444` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x5f8444` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x5f8444` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x5f8444` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x5f8444` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x5f8444` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x5f8444` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x5f8444` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x5f8444` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x5f8444` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x5f8444` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x5f8444` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x5f8444` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x5f8444` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x5f8444` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x5f8444` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x5f8444` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x5f8444` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x5f8444` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x5f8444` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x5f8444` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x5f8444` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x5f8444` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x5f8444` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xea8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x5f8444` | **PTRSUB** | `(unique, 0x10000dd9, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2896 | `0x5f8444` | **PTRSUB** | `(unique, 0x10000de9, 8)` | `(unique, 0x10000dd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2897 | `0x5f8444` | **PTRSUB** | `(unique, 0x10000df9, 8)` | `(unique, 0x10000de9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2898 | `0x5f8444` | **PTRSUB** | `(unique, 0x10000e09, 8)` | `(unique, 0x10000df9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2899 | `0x5f8444` | **PTRSUB** | `(unique, 0x10000e19, 8)` | `(unique, 0x10000e09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2900 | `0x5f8444` | **PTRSUB** | `(unique, 0x10000e29, 8)` | `(unique, 0x10000e19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2901 | `0x5f8444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e29, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2902 | `0x5f8448` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2903 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2904 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2905 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2906 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (ram, 0x9862c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2907 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (ram, 0x9862c2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2908 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (ram, 0x9862c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2909 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (ram, 0x9862da, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2910 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (ram, 0x9862dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2911 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (ram, 0x9862de, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2912 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (ram, 0x9862e2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2913 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (ram, 0x9862ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2914 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (ram, 0x9862f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2915 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (ram, 0x9862f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2916 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (ram, 0x9862f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2917 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2918 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2919 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2920 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2921 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2922 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2923 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2924 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2925 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2926 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2927 | `0x5f8448` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2928 | `0x5f8448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 2929 | `0x5f844c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100032c3, 8)` | Load value from memory address |
| 2930 | `0x5f844c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2931 | `0x5f844c` | **PTRSUB** | `(unique, 0x10000e49, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2932 | `0x5f844c` | **PTRSUB** | `(unique, 0x10000e51, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2933 | `0x5f844c` | **PTRSUB** | `(unique, 0x10000e61, 8)` | `(unique, 0x10000e51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2934 | `0x5f844c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e61, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2935 | `0x5f844c` | **PTRSUB** | `(unique, 0x10002abe, 8)` | `(unique, 0x10000e49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2936 | `0x5f844c` | **PTRSUB** | `(unique, 0x100032c3, 8)` | `(unique, 0x10002abe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2937 | `0x5f8450` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2938 | `0x5f8450` | **PTRSUB** | `(unique, 0x10000e79, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2939 | `0x5f8450` | **PTRSUB** | `(unique, 0x10000e89, 8)` | `(unique, 0x10000e79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2940 | `0x5f8450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e89, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2941 | `0x5f8454` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10002ac6, 8)` | Load value from memory address |
| 2942 | `0x5f8454` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2943 | `0x5f8454` | **PTRSUB** | `(unique, 0x10000ea1, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2944 | `0x5f8454` | **PTRSUB** | `(unique, 0x10000eb1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2945 | `0x5f8454` | **PTRSUB** | `(unique, 0x10000eb9, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2946 | `0x5f8454` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ea1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2947 | `0x5f8454` | **PTRSUB** | `(unique, 0x10000ed1, 8)` | `(unique, 0x10000eb9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2948 | `0x5f8454` | **PTRSUB** | `(unique, 0x10000ee1, 8)` | `(unique, 0x10000ed1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2949 | `0x5f8454` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ee1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2950 | `0x5f8454` | **PTRSUB** | `(unique, 0x10002ac6, 8)` | `(unique, 0x10000eb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2951 | `0x5f8458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2952 | `0x5f8458` | **PTRSUB** | `(unique, 0x10000ef9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2953 | `0x5f8458` | **PTRSUB** | `(unique, 0x10000f09, 8)` | `(unique, 0x10000ef9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2954 | `0x5f8458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f09, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2955 | `0x5f845c` | **PTRSUB** | `(unique, 0x10000f21, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2956 | `0x5f845c` | **PTRSUB** | `(unique, 0x10000f31, 8)` | `(unique, 0x10000f21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2957 | `0x5f845c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f31, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2958 | `0x5f8460` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2959 | `0x5f8460` | **PTRSUB** | `(unique, 0x10000f49, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2960 | `0x5f8460` | **PTRSUB** | `(unique, 0x10000f59, 8)` | `(unique, 0x10000f49, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2961 | `0x5f8460` | **PTRSUB** | `(unique, 0x10000f69, 8)` | `(unique, 0x10000f59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2962 | `0x5f8460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f69, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2963 | `0x5f8464` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2964 | `0x5f8468` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2965 | `0x5f846c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2966 | `0x5f846c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000349a, 8), (unique, 0x100034a2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2967 | `0x5f846c` | **COPY** | `(unique, 0x1000349a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2968 | `0x5f846c` | **COPY** | `(unique, 0x100034a2, 8)` | `(unique, 0x1000360e, 8)` | Direct copy/assignment of a value |
| 2969 | `0x5f846c` | **CAST** | `(unique, 0x1000360e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2970 | `0x5f8470` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100032cb, 8)` | Load value from memory address |
| 2971 | `0x5f8470` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2972 | `0x5f8470` | **PTRSUB** | `(unique, 0x10000f89, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2973 | `0x5f8470` | **PTRSUB** | `(unique, 0x10000f91, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2974 | `0x5f8470` | **PTRSUB** | `(unique, 0x10000fa1, 8)` | `(unique, 0x10000f91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2975 | `0x5f8470` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000fa1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2976 | `0x5f8470` | **PTRSUB** | `(unique, 0x10002ace, 8)` | `(unique, 0x10000f89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2977 | `0x5f8470` | **PTRSUB** | `(unique, 0x100032cb, 8)` | `(unique, 0x10002ace, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2978 | `0x5f8474` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2979 | `0x5f8474` | **PTRSUB** | `(unique, 0x10000fb9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2980 | `0x5f8474` | **PTRSUB** | `(unique, 0x10000fc9, 8)` | `(unique, 0x10000fb9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2981 | `0x5f8474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fc9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2982 | `0x5f8478` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2983 | `0x5f847c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 2984 | `0x5f8480` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 2985 | `0x5f8484` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 2986 | `0x5f8484` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2987 | `0x5f8484` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2988 | `0x5f8484` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2989 | `0x5f8484` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 2990 | `0x5f8484` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2991 | `0x5f8484` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x5f8484` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x5f8484` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x5f8484` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x5f8484` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x5f8484` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x5f8484` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x5f8484` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x5f8484` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x5f8484` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x5f8484` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x5f8484` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x5f8484` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x5f8484` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x5f8484` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x5f8484` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x5f8484` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x5f8484` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x5f8484` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x5f8484` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x5f8484` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x5f8484` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x5f8484` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x5f8484` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x5f8484` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x5f8484` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x5f8484` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x5f8484` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x5f8484` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x5f8484` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x5f8484` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x5f8484` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x5f8484` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x5f8484` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x5f8484` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x5f8484` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x5f8484` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x5f8484` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x5f8484` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x5f8484` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x5f8484` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x5f8484` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x5f8484` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x5f8488` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3035 | `0x5f8488` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x339, 8)` | Pointer subtraction or struct field offset access |
| 3036 | `0x5f848c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3037 | `0x5f848c` | **PTRSUB** | `(unique, 0x10000fe9, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3038 | `0x5f848c` | **PTRSUB** | `(unique, 0x10000ff9, 8)` | `(unique, 0x10000fe9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3039 | `0x5f848c` | **PTRSUB** | `(unique, 0x10001009, 8)` | `(unique, 0x10000ff9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3040 | `0x5f848c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001009, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3041 | `0x5f8494` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3042 | `0x5f8498` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 3043 | `0x5f849c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 3044 | `0x5f84a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3045 | `0x5f84a4` | **CBRANCH** | `` | `(ram, 0x5f84a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3046 | `0x5f84a4` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3047 | `0x5f84a4` | **COPY** | `(unique, 0x1000350e, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 3048 | `0x5f84a4` | **COPY** | `(unique, 0x10003512, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3049 | `0x5f84a8` | **CBRANCH** | `` | `(ram, 0x5f84ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3050 | `0x5f84a8` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3051 | `0x5f84a8` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x1000350e, 4), (unique, 0x10003512, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3052 | `0x5f84a8` | **COPY** | `(unique, 0x10003516, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 3053 | `0x5f84a8` | **COPY** | `(unique, 0x1000351a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3054 | `0x5f84ac` | **CBRANCH** | `` | `(ram, 0x5f84b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3055 | `0x5f84ac` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3056 | `0x5f84ac` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10003516, 4), (unique, 0x1000351a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3057 | `0x5f84ac` | **COPY** | `(unique, 0x1000351e, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 3058 | `0x5f84ac` | **COPY** | `(unique, 0x10003522, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 3059 | `0x5f84b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3060 | `0x5f84b0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x1000351e, 4), (unique, 0x10003522, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3061 | `0x5f84b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3062 | `0x5f84b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000348a, 8), (unique, 0x10003492, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3063 | `0x5f84b4` | **COPY** | `(unique, 0x1000348a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3064 | `0x5f84b4` | **COPY** | `(unique, 0x10003492, 8)` | `(unique, 0x10003616, 8)` | Direct copy/assignment of a value |
| 3065 | `0x5f84b4` | **CAST** | `(unique, 0x10003616, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3066 | `0x5f84b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100032d3, 8)` | Load value from memory address |
| 3067 | `0x5f84b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3068 | `0x5f84b8` | **PTRSUB** | `(unique, 0x10001031, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3069 | `0x5f84b8` | **PTRSUB** | `(unique, 0x10002ad6, 8)` | `(unique, 0x10001031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3070 | `0x5f84b8` | **PTRSUB** | `(unique, 0x10002ade, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3071 | `0x5f84b8` | **PTRSUB** | `(unique, 0x10002aee, 8)` | `(unique, 0x10002ade, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3072 | `0x5f84b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002aee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3073 | `0x5f84b8` | **PTRSUB** | `(unique, 0x100032d3, 8)` | `(unique, 0x10002ad6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3074 | `0x5f84bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100032db, 8)` | Load value from memory address |
| 3075 | `0x5f84bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3076 | `0x5f84bc` | **PTRSUB** | `(unique, 0x10001041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3077 | `0x5f84bc` | **PTRSUB** | `(unique, 0x10001049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3078 | `0x5f84bc` | **PTRSUB** | `(unique, 0x10001059, 8)` | `(unique, 0x10001049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3079 | `0x5f84bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001059, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3080 | `0x5f84bc` | **PTRSUB** | `(unique, 0x10002b06, 8)` | `(unique, 0x10001041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3081 | `0x5f84bc` | **PTRSUB** | `(unique, 0x100032db, 8)` | `(unique, 0x10002b06, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3082 | `0x5f84c0` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 3083 | `0x5f84c4` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 3084 | `0x5f84c8` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 3085 | `0x5f84cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3086 | `0x5f84d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3087 | `0x5f84d0` | **PTRSUB** | `(unique, 0x10001071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3088 | `0x5f84d0` | **PTRSUB** | `(unique, 0x10001081, 8)` | `(unique, 0x10001071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3089 | `0x5f84d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001081, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3090 | `0x5f84d4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3091 | `0x5f84d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3092 | `0x5f84d8` | **PTRSUB** | `(unique, 0x10002b0e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3093 | `0x5f84d8` | **PTRSUB** | `(unique, 0x10002b1e, 8)` | `(unique, 0x10002b0e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3094 | `0x5f84d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002b1e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3095 | `0x5f84e0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3096 | `0x5f84e8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x4000, 8)` | Direct function call |
| 3097 | `0x5f84e8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x5f84e8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x5f84e8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x5f84e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x5f84e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x5f84e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x5f84e8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x5f84e8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x5f84e8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x5f84e8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x5f84e8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x5f84e8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x5f84e8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x5f84e8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x5f84e8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x5f84e8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x5f84e8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x5f84e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x5f84e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x5f84e8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5040, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x5f84e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5020, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x5f84e8` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x5f84e8` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x5f84e8` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x5f84e8` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x5f84e8` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x5f84e8` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x5f84e8` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x5f84e8` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x5f84e8` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x5f84e8` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x5f84e8` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x5f84e8` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x5f84e8` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x5f84e8` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x5f84e8` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x5f84e8` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x5f84e8` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x5f84e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x5f84e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x5f84e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x5f84e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x5f84e8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x5f84e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x5f84e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x5f84e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x5f84f4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 3144 | `0x5f84f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 3145 | `0x5f84f8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3146 | `0x5f84fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 3147 | `0x5f84fc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3148 | `0x5f8504` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 3149 | `0x5f8504` | **CBRANCH** | `` | `(ram, 0x5f8514, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3150 | `0x5f8508` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 3151 | `0x5f8508` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3152 | `0x5f850c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 3153 | `0x5f850c` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3154 | `0x5f8510` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 3155 | `0x5f8510` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3156 | `0x5f8514` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10002b36, 8)` | Load value from memory address |
| 3157 | `0x5f8514` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3158 | `0x5f8514` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3159 | `0x5f8514` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3160 | `0x5f8514` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3161 | `0x5f8514` | **PTRSUB** | `(unique, 0x100010a1, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3162 | `0x5f8514` | **PTRSUB** | `(unique, 0x100010b1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3163 | `0x5f8514` | **PTRSUB** | `(unique, 0x100010b9, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3164 | `0x5f8514` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100010a1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3165 | `0x5f8514` | **PTRSUB** | `(unique, 0x100010d1, 8)` | `(unique, 0x100010b9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3166 | `0x5f8514` | **PTRSUB** | `(unique, 0x100010e1, 8)` | `(unique, 0x100010d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3167 | `0x5f8514` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100010e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3168 | `0x5f8514` | **PTRSUB** | `(unique, 0x10002b36, 8)` | `(unique, 0x100010b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3169 | `0x5f8518` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3170 | `0x5f8518` | **PTRSUB** | `(unique, 0x100010f9, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3171 | `0x5f8518` | **PTRSUB** | `(unique, 0x10001109, 8)` | `(unique, 0x100010f9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3172 | `0x5f8518` | **PTRSUB** | `(unique, 0x10001119, 8)` | `(unique, 0x10001109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3173 | `0x5f8518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001119, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3174 | `0x5f851c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x51a0, 4), (register, 0x5160, 4)` | Floating-point addition |
| 3175 | `0x5f8520` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5180, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 3176 | `0x5f8524` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5140, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 3177 | `0x5f852c` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(const, 0x3f800000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 3178 | `0x5f8530` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 3179 | `0x5f8534` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 3180 | `0x5f8538` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 3181 | `0x5f853c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 3182 | `0x5f853c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3183 | `0x5f8540` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 3184 | `0x5f8540` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3185 | `0x5f8544` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 3186 | `0x5f8544` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3187 | `0x5f8548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b3e, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 3188 | `0x5f8548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 3189 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x5f8548` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x5f8548` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x5f8548` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x5f8548` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x5f8548` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x5f8548` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x5f8548` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x5f8548` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x5f8548` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x5f8548` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x5f8548` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x5f8548` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x5f8548` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x5f8548` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x5f8548` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x5f8548` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x5f8548` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x5f8548` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x5f8548` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x5f8548` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x5f8548` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x5f8548` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x5f8548` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x5f8548` | **PTRSUB** | `(unique, 0x10001131, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3240 | `0x5f8548` | **PTRSUB** | `(unique, 0x10001141, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3241 | `0x5f8548` | **PTRSUB** | `(unique, 0x10001149, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3242 | `0x5f8548` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001131, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3243 | `0x5f8548` | **PTRSUB** | `(unique, 0x10001161, 8)` | `(unique, 0x10001149, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3244 | `0x5f8548` | **PTRSUB** | `(unique, 0x10001171, 8)` | `(unique, 0x10001161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3245 | `0x5f8548` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001171, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3246 | `0x5f8548` | **PTRSUB** | `(unique, 0x10002b3e, 8)` | `(unique, 0x10001141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3247 | `0x5f854c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4)` | Store value to memory address |
| 3248 | `0x5f854c` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x5f854c` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x5f854c` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x5f854c` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x5f854c` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x5f854c` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x5f854c` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x5f854c` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x5f854c` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x5f854c` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x5f854c` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x5f854c` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x5f854c` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x5f854c` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x5f854c` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x5f854c` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x5f854c` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x5f854c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x5f854c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x5f854c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x5f854c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x5f854c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x5f854c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x5f854c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x5f854c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x5f854c` | **PTRSUB** | `(unique, 0x10001189, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3274 | `0x5f854c` | **PTRSUB** | `(unique, 0x10001199, 8)` | `(unique, 0x10001189, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3275 | `0x5f854c` | **PTRSUB** | `(unique, 0x100011a9, 8)` | `(unique, 0x10001199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3276 | `0x5f854c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3277 | `0x5f8550` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3278 | `0x5f8550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 3279 | `0x5f8554` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10002b46, 8)` | Load value from memory address |
| 3280 | `0x5f8554` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3281 | `0x5f8554` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3282 | `0x5f8554` | **PTRSUB** | `(unique, 0x100011d1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3283 | `0x5f8554` | **PTRSUB** | `(unique, 0x100011d9, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3284 | `0x5f8554` | **PTRSUB** | `(unique, 0x100011e9, 8)` | `(unique, 0x100011d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3285 | `0x5f8554` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100011e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3286 | `0x5f8554` | **PTRSUB** | `(unique, 0x10002b46, 8)` | `(unique, 0x100011d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3287 | `0x5f8558` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3288 | `0x5f8558` | **PTRSUB** | `(unique, 0x10001201, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3289 | `0x5f8558` | **PTRSUB** | `(unique, 0x10001211, 8)` | `(unique, 0x10001201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3290 | `0x5f8558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001211, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3291 | `0x5f855c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 3292 | `0x5f855c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3293 | `0x5f8560` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 3294 | `0x5f8560` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3295 | `0x5f8564` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 3296 | `0x5f8564` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3297 | `0x5f8568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b4e, 8), (register, 0x5060, 4)` | Store value to memory address |
| 3298 | `0x5f8568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 3299 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x5f8568` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x5f8568` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x5f8568` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x5f8568` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x5f8568` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x5f8568` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x5f8568` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x5f8568` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x5f8568` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x5f8568` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x5f8568` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x5f8568` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x5f8568` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x5f8568` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x5f8568` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x5f8568` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x5f8568` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x5f8568` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x5f8568` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x5f8568` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x5f8568` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x5f8568` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x5f8568` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x5f8568` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3350 | `0x5f8568` | **PTRSUB** | `(unique, 0x10001231, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3351 | `0x5f8568` | **PTRSUB** | `(unique, 0x10001239, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3352 | `0x5f8568` | **PTRSUB** | `(unique, 0x10001249, 8)` | `(unique, 0x10001239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3353 | `0x5f8568` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001249, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3354 | `0x5f8568` | **PTRSUB** | `(unique, 0x10002b4e, 8)` | `(unique, 0x10001231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3355 | `0x5f856c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 3356 | `0x5f856c` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x5f856c` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x5f856c` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x5f856c` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x5f856c` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x5f856c` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x5f856c` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x5f856c` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x5f856c` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x5f856c` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x5f856c` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x5f856c` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x5f856c` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x5f856c` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x5f856c` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x5f856c` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x5f856c` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x5f856c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x5f856c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x5f856c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x5f856c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x5f856c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x5f856c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x5f856c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x5f856c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x5f856c` | **PTRSUB** | `(unique, 0x10001261, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3382 | `0x5f856c` | **PTRSUB** | `(unique, 0x10001271, 8)` | `(unique, 0x10001261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3383 | `0x5f856c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001271, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3384 | `0x5f8570` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3385 | `0x5f8570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 3386 | `0x5f8574` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3387 | `0x5f8574` | **CBRANCH** | `` | `(ram, 0x5f86a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3388 | `0x5f8578` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3389 | `0x5f8578` | **PTRSUB** | `(unique, 0x10001291, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3390 | `0x5f8578` | **PTRSUB** | `(unique, 0x100012a1, 8)` | `(unique, 0x10001291, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3391 | `0x5f8578` | **PTRSUB** | `(unique, 0x100012b1, 8)` | `(unique, 0x100012a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3392 | `0x5f8578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012b1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3393 | `0x5f857c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 3394 | `0x5f8580` | **CALL** | `` | `(ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 3395 | `0x5f8580` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x5f8580` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x5f8580` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x5f8580` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x5f8580` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x5f8580` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x5f8580` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x5f8580` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x5f8580` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x5f8580` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x5f8580` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x5f8580` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x5f8580` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x5f8580` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x5f8580` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x5f8580` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x5f8580` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x5f8580` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x5f8580` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x5f8580` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x5f8580` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x5f8580` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x5f8580` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x5f8580` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x5f8580` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x5f8580` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x5f8580` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x5f8580` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x5f8580` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x5f8580` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x5f8580` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x5f8580` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x5f8580` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x5f8580` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x5f8580` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x5f8580` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x5f8580` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x5f8580` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x5f8580` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x5f8580` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x5f8580` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x5f8580` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x5f8580` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x5f8580` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x5f8580` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x5f8580` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x5f858c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3442 | `0x5f858c` | **PTRSUB** | `(unique, 0x100012d1, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3443 | `0x5f858c` | **PTRSUB** | `(unique, 0x100012e1, 8)` | `(unique, 0x100012d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3444 | `0x5f858c` | **PTRSUB** | `(unique, 0x100012f1, 8)` | `(unique, 0x100012e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3445 | `0x5f858c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3446 | `0x5f8590` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4)` | Floating-point negation (unary minus) |
| 3447 | `0x5f8594` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4)` | Floating-point negation (unary minus) |
| 3448 | `0x5f8598` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4)` | Floating-point negation (unary minus) |
| 3449 | `0x5f859c` | **CALL** | `` | `(ram, 0x31ccd0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 3450 | `0x5f859c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 3451 | `0x5f859c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3452 | `0x5f859c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x5f859c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x5f859c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x5f859c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x5f859c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x5f859c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x5f859c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x5f859c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x5f859c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x5f859c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x5f859c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x5f859c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x5f859c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x5f859c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x5f859c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x5f859c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x5f859c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x5f859c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x5f859c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x5f859c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x5f859c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x5f859c` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x5f859c` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x5f859c` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x5f859c` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x5f859c` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x5f859c` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x5f859c` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x5f859c` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x5f859c` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x5f859c` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x5f859c` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x5f859c` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x5f859c` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x5f859c` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x5f859c` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x5f859c` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x5f859c` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x5f859c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x5f859c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x5f859c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x5f859c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x5f859c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x5f859c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x5f859c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x5f859c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x5f85a0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3499 | `0x5f85a0` | **PTRSUB** | `(unique, 0x10001309, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3500 | `0x5f85a0` | **PTRSUB** | `(unique, 0x10001319, 8)` | `(unique, 0x10001309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3501 | `0x5f85a0` | **PTRSUB** | `(unique, 0x10001329, 8)` | `(unique, 0x10001319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3502 | `0x5f85a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001329, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3503 | `0x5f85a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 3504 | `0x5f85a8` | **CALL** | `` | `(ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 3505 | `0x5f85a8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x5f85a8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x5f85a8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x5f85a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x5f85a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x5f85a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x5f85a8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x5f85a8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x5f85a8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x5f85a8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x5f85a8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x5f85a8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x5f85a8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x5f85a8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x5f85a8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x5f85a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x5f85a8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x5f85a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x5f85a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x5f85a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x5f85a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x5f85a8` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x5f85a8` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x5f85a8` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x5f85a8` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x5f85a8` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x5f85a8` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x5f85a8` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x5f85a8` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x5f85a8` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x5f85a8` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x5f85a8` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x5f85a8` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x5f85a8` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x5f85a8` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x5f85a8` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x5f85a8` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x5f85a8` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x5f85a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x5f85a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x5f85a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x5f85a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x5f85a8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x5f85a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x5f85a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x5f85a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x5f85bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3552 | `0x5f85bc` | **PTRSUB** | `(unique, 0x10001349, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3553 | `0x5f85bc` | **PTRSUB** | `(unique, 0x10001359, 8)` | `(unique, 0x10001349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3554 | `0x5f85bc` | **PTRSUB** | `(unique, 0x10001369, 8)` | `(unique, 0x10001359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3555 | `0x5f85bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001369, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3556 | `0x5f85c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 3557 | `0x5f85c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 3558 | `0x5f85c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 3559 | `0x5f85c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3560 | `0x5f85cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001389, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3561 | `0x5f85cc` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x5f85cc` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x5f85cc` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x5f85cc` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x5f85cc` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x5f85cc` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x5f85cc` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x5f85cc` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x5f85cc` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x5f85cc` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x5f85cc` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x5f85cc` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x5f85cc` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x5f85cc` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x5f85cc` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x5f85cc` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x5f85cc` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x5f85cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x5f85cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x5f85cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x5f85cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x5f85cc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x5f85cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x5f85cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x5f85cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x5f85cc` | **PTRSUB** | `(unique, 0x10001389, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3587 | `0x5f85d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3588 | `0x5f85d8` | **PTRSUB** | `(unique, 0x10001391, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3589 | `0x5f85d8` | **PTRSUB** | `(unique, 0x100013a1, 8)` | `(unique, 0x10001391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3590 | `0x5f85d8` | **PTRSUB** | `(unique, 0x100013b1, 8)` | `(unique, 0x100013a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3591 | `0x5f85d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013b1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3592 | `0x5f85dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 3593 | `0x5f85e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 3594 | `0x5f85e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3595 | `0x5f85e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3596 | `0x5f85e4` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x5f85e4` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x5f85e4` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x5f85e4` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x5f85e4` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x5f85e4` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x5f85e4` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x5f85e4` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x5f85e4` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x5f85e4` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x5f85e4` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x5f85e4` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x5f85e4` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x5f85e4` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x5f85e4` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x5f85e4` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x5f85e4` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x5f85e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x5f85e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x5f85e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x5f85e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x5f85e4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x5f85e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x5f85e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x5f85e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x5f85e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3622 | `0x5f85f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3623 | `0x5f85f0` | **PTRSUB** | `(unique, 0x100013d1, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3624 | `0x5f85f0` | **PTRSUB** | `(unique, 0x100013e1, 8)` | `(unique, 0x100013d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3625 | `0x5f85f0` | **PTRSUB** | `(unique, 0x100013f1, 8)` | `(unique, 0x100013e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3626 | `0x5f85f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3627 | `0x5f85f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 3628 | `0x5f85f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 3629 | `0x5f85f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3630 | `0x5f85fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3631 | `0x5f85fc` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x5f85fc` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x5f85fc` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x5f85fc` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x5f85fc` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x5f85fc` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x5f85fc` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x5f85fc` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x5f85fc` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x5f85fc` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x5f85fc` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x5f85fc` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x5f85fc` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x5f85fc` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x5f85fc` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x5f85fc` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x5f85fc` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x5f85fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x5f85fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x5f85fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x5f85fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x5f85fc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x5f85fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x5f85fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x5f85fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x5f85fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3657 | `0x5f8608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3658 | `0x5f8608` | **PTRSUB** | `(unique, 0x10001411, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3659 | `0x5f8608` | **PTRSUB** | `(unique, 0x10001421, 8)` | `(unique, 0x10001411, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3660 | `0x5f8608` | **PTRSUB** | `(unique, 0x10001431, 8)` | `(unique, 0x10001421, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3661 | `0x5f8608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001431, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3662 | `0x5f860c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 3663 | `0x5f8610` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 3664 | `0x5f8610` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3665 | `0x5f8614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3666 | `0x5f8614` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x5f8614` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x5f8614` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x5f8614` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x5f8614` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x5f8614` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x5f8614` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x5f8614` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x5f8614` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x5f8614` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x5f8614` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x5f8614` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x5f8614` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x5f8614` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x5f8614` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x5f8614` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x5f8614` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x5f8614` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x5f8614` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x5f8614` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x5f8614` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x5f8614` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x5f8614` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x5f8614` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x5f8614` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x5f8614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3692 | `0x5f8620` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3693 | `0x5f8620` | **PTRSUB** | `(unique, 0x10001451, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3694 | `0x5f8620` | **PTRSUB** | `(unique, 0x10001461, 8)` | `(unique, 0x10001451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3695 | `0x5f8620` | **PTRSUB** | `(unique, 0x10001471, 8)` | `(unique, 0x10001461, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3696 | `0x5f8620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001471, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3697 | `0x5f8624` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 3698 | `0x5f8628` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 3699 | `0x5f8628` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3700 | `0x5f862c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3701 | `0x5f862c` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x5f862c` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x5f862c` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x5f862c` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x5f862c` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x5f862c` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x5f862c` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x5f862c` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x5f862c` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x5f862c` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x5f862c` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x5f862c` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x5f862c` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x5f862c` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x5f862c` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x5f862c` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x5f862c` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x5f862c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x5f862c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x5f862c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x5f862c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x5f862c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x5f862c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x5f862c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x5f862c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x5f862c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3727 | `0x5f8638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3728 | `0x5f8638` | **PTRSUB** | `(unique, 0x10001491, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3729 | `0x5f8638` | **PTRSUB** | `(unique, 0x100014a1, 8)` | `(unique, 0x10001491, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3730 | `0x5f8638` | **PTRSUB** | `(unique, 0x100014b1, 8)` | `(unique, 0x100014a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3731 | `0x5f8638` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014b1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3732 | `0x5f863c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 3733 | `0x5f8640` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 3734 | `0x5f8640` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3735 | `0x5f8644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3736 | `0x5f8644` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x5f8644` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x5f8644` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x5f8644` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x5f8644` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x5f8644` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x5f8644` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x5f8644` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x5f8644` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x5f8644` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x5f8644` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x5f8644` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x5f8644` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x5f8644` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x5f8644` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x5f8644` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x5f8644` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x5f8644` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x5f8644` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x5f8644` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x5f8644` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x5f8644` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x5f8644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x5f8644` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x5f8644` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x5f8644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3762 | `0x5f8650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3763 | `0x5f8650` | **PTRSUB** | `(unique, 0x100014d1, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3764 | `0x5f8650` | **PTRSUB** | `(unique, 0x100014e1, 8)` | `(unique, 0x100014d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3765 | `0x5f8650` | **PTRSUB** | `(unique, 0x100014f1, 8)` | `(unique, 0x100014e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3766 | `0x5f8650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3767 | `0x5f8654` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 3768 | `0x5f8658` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 3769 | `0x5f8658` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3770 | `0x5f865c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3771 | `0x5f865c` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x5f865c` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x5f865c` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x5f865c` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x5f865c` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x5f865c` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x5f865c` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x5f865c` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x5f865c` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x5f865c` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x5f865c` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x5f865c` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x5f865c` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x5f865c` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x5f865c` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x5f865c` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x5f865c` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x5f865c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x5f865c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x5f865c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x5f865c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x5f865c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x5f865c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x5f865c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x5f865c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x5f865c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3797 | `0x5f8668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3798 | `0x5f8668` | **PTRSUB** | `(unique, 0x10001511, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3799 | `0x5f8668` | **PTRSUB** | `(unique, 0x10001521, 8)` | `(unique, 0x10001511, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3800 | `0x5f8668` | **PTRSUB** | `(unique, 0x10001531, 8)` | `(unique, 0x10001521, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3801 | `0x5f8668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001531, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3802 | `0x5f866c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 3803 | `0x5f8670` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 3804 | `0x5f8670` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3805 | `0x5f8674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3806 | `0x5f8674` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x5f8674` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x5f8674` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x5f8674` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x5f8674` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x5f8674` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x5f8674` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x5f8674` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x5f8674` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x5f8674` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x5f8674` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x5f8674` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x5f8674` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x5f8674` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x5f8674` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x5f8674` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x5f8674` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x5f8674` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x5f8674` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x5f8674` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x5f8674` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x5f8674` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x5f8674` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x5f8674` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x5f8674` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x5f8674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 3832 | `0x5f8680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3833 | `0x5f8680` | **PTRSUB** | `(unique, 0x10001551, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3834 | `0x5f8680` | **PTRSUB** | `(unique, 0x10001561, 8)` | `(unique, 0x10001551, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3835 | `0x5f8680` | **PTRSUB** | `(unique, 0x10001571, 8)` | `(unique, 0x10001561, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3836 | `0x5f8680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001571, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3837 | `0x5f8684` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 3838 | `0x5f8688` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 3839 | `0x5f8688` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3840 | `0x5f868c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3841 | `0x5f868c` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x5f868c` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x5f868c` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x5f868c` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x5f868c` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x5f868c` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x5f868c` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x5f868c` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x5f868c` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x5f868c` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x5f868c` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x5f868c` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x5f868c` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x5f868c` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x5f868c` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x5f868c` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x5f868c` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x5f868c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x5f868c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x5f868c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x5f868c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x5f868c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x5f868c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x5f868c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x5f868c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x5f868c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3867 | `0x5f8690` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 3868 | `0x5f8690` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x5f8690` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x5f8690` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x5f8690` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x5f8690` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x5f8690` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x5f8690` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x5f8690` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x5f8690` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x5f8690` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x5f8690` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x5f8690` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x5f8690` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x5f8690` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x5f8690` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x5f8690` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x5f8690` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x5f8690` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x5f8690` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x5f8690` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x5f8690` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x5f8690` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x5f8690` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x5f8690` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x5f8690` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x5f8690` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x5f8690` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x5f8690` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x5f8690` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x5f8690` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x5f8690` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x5f8694` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 3900 | `0x5f8698` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 3901 | `0x5f8698` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x5f8698` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x5f8698` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x5f8698` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x5f8698` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x5f8698` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x5f8698` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x5f8698` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x5f8698` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x5f8698` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x5f8698` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x5f8698` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x5f8698` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x5f8698` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x5f8698` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x5f8698` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x5f8698` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x5f8698` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x5f8698` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x5f8698` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x5f8698` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x5f8698` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x5f8698` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x5f8698` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x5f8698` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x5f8698` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x5f8698` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x5f8698` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x5f8698` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x5f8698` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x5f8698` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x5f869c` | **BRANCH** | `` | `(ram, 0x5f86b4, 1)` | Unconditional jump to target address |
| 3933 | `0x5f86a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3934 | `0x5f86a0` | **PTRSUB** | `(unique, 0x10001599, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3935 | `0x5f86a0` | **PTRSUB** | `(unique, 0x100015a9, 8)` | `(unique, 0x10001599, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3936 | `0x5f86a0` | **PTRSUB** | `(unique, 0x100015b9, 8)` | `(unique, 0x100015a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3937 | `0x5f86a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3938 | `0x5f86a4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4)` | Floating-point negation (unary minus) |
| 3939 | `0x5f86a8` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4)` | Floating-point negation (unary minus) |
| 3940 | `0x5f86ac` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4)` | Floating-point negation (unary minus) |
| 3941 | `0x5f86b0` | **CALL** | `` | `(ram, 0x31ccd0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 3942 | `0x5f86b0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 3943 | `0x5f86b0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3944 | `0x5f86b0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x5f86b0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x5f86b0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x5f86b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x5f86b0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x5f86b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x5f86b0` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x5f86b0` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x5f86b0` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x5f86b0` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x5f86b0` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x5f86b0` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x5f86b0` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x5f86b0` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x5f86b0` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x5f86b0` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x5f86b0` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x5f86b0` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x5f86b0` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x5f86b0` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x5f86b0` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x5f86b0` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x5f86b0` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x5f86b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x5f86b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x5f86b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x5f86b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x5f86b0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x5f86b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x5f86b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x5f86b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xea0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x5f86b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 3976 | `0x5f86b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3977 | `0x5f86b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3978 | `0x5f86b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3979 | `0x5f86b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3980 | `0x5f86b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3981 | `0x5f86b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3982 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3983 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3984 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3985 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (ram, 0x9862c0, 2), (ram, 0x9862c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3986 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (ram, 0x9862c2, 2), (ram, 0x9862c2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3987 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (ram, 0x9862c4, 2), (ram, 0x9862c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3988 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (ram, 0x9862da, 2), (ram, 0x9862da, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3989 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (ram, 0x9862dc, 2), (ram, 0x9862dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3990 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (ram, 0x9862de, 2), (ram, 0x9862de, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3991 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (ram, 0x9862e2, 2), (ram, 0x9862e2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3992 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (ram, 0x9862ea, 2), (ram, 0x9862ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3993 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (ram, 0x9862f2, 2), (ram, 0x9862f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3994 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (ram, 0x9862f4, 2), (ram, 0x9862f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3995 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (ram, 0x9862f6, 2), (ram, 0x9862f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3996 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3997 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3998 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3999 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4000 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4001 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4002 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4003 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4004 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4005 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4006 | `0x5f86b8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4007 | `0x5f86bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4008 | `0x5f86bc` | **CBRANCH** | `` | `(ram, 0x5f8748, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4009 | `0x5f86bc` | **COPY** | `(unique, 0x10000661, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4010 | `0x5f86c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4011 | `0x5f86c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 4012 | `0x5f86c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4013 | `0x5f86c4` | **PTRSUB** | `(unique, 0x100015d9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4014 | `0x5f86c4` | **PTRSUB** | `(unique, 0x100015e9, 8)` | `(unique, 0x100015d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4015 | `0x5f86c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015e9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4016 | `0x5f86c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4017 | `0x5f86c8` | **PTRSUB** | `(unique, 0x10001601, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4018 | `0x5f86c8` | **PTRSUB** | `(unique, 0x10001611, 8)` | `(unique, 0x10001601, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4019 | `0x5f86c8` | **PTRSUB** | `(unique, 0x10001621, 8)` | `(unique, 0x10001611, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4020 | `0x5f86c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001621, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4021 | `0x5f86cc` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 4022 | `0x5f86cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x5f86cc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x5f86cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x5f86cc` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x5f86cc` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x5f86cc` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x5f86cc` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x5f86cc` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x5f86cc` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x5f86cc` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x5f86cc` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x5f86cc` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x5f86cc` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x5f86cc` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x5f86cc` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x5f86cc` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x5f86cc` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x5f86cc` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x5f86cc` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x5f86cc` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x5f86cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x5f86cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x5f86cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x5f86cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x5f86cc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x5f86cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x5f86cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x5f86cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x5f86d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4051 | `0x5f86d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 4052 | `0x5f86d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4053 | `0x5f86d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 4054 | `0x5f86d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 4055 | `0x5f86dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4056 | `0x5f86dc` | **PTRSUB** | `(unique, 0x10001651, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4057 | `0x5f86dc` | **PTRSUB** | `(unique, 0x10001661, 8)` | `(unique, 0x10001651, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4058 | `0x5f86dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001661, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4059 | `0x5f86e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 4060 | `0x5f86e0` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x5f86e0` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x5f86e0` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x5f86e0` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x5f86e0` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x5f86e0` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x5f86e0` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x5f86e0` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x5f86e0` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x5f86e0` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x5f86e0` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x5f86e0` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x5f86e0` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x5f86e0` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x5f86e0` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x5f86e0` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x5f86e0` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x5f86e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x5f86e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x5f86e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x5f86e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x5f86e0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x5f86e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x5f86e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x5f86e0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x5f86e0` | **PTRSUB** | `(unique, 0x10001679, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4086 | `0x5f86e0` | **PTRSUB** | `(unique, 0x10001689, 8)` | `(unique, 0x10001679, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4087 | `0x5f86e0` | **PTRSUB** | `(unique, 0x10001699, 8)` | `(unique, 0x10001689, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4088 | `0x5f86e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001699, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4089 | `0x5f86e4` | **PTRSUB** | `(unique, 0x100033ae, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4090 | `0x5f86e4` | **PTRSUB** | `(unique, 0x100033b6, 8)` | `(unique, 0x100033ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4091 | `0x5f86e4` | **PTRSUB** | `(unique, 0x100033be, 8)` | `(unique, 0x100033b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4092 | `0x5f86e4` | **PTRSUB** | `(unique, 0x100033c6, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4093 | `0x5f86e4` | **PTRSUB** | `(unique, 0x100033ce, 8)` | `(unique, 0x100033c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4094 | `0x5f86e4` | **PTRSUB** | `(unique, 0x100033d6, 8)` | `(unique, 0x100033ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4095 | `0x5f86e4` | **LOAD** | `(unique, 0x100033de, 4)` | `(const, 0x1b1, 4), (unique, 0x100033be, 8)` | Load value from memory address |
| 4096 | `0x5f86e4` | **LOAD** | `(unique, 0x100033e2, 4)` | `(const, 0x1b1, 4), (unique, 0x100033d6, 8)` | Load value from memory address |
| 4097 | `0x5f86ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100033fe, 8), (unique, 0x100033de, 4)` | Store value to memory address |
| 4098 | `0x5f86ec` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x5f86ec` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x5f86ec` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x5f86ec` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x5f86ec` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x5f86ec` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x5f86ec` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x5f86ec` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x5f86ec` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x5f86ec` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x5f86ec` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x5f86ec` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x5f86ec` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x5f86ec` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x5f86ec` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x5f86ec` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x5f86ec` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x5f86ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x5f86ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x5f86ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x5f86ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x5f86ec` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x5f86ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x5f86ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x5f86ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x5f86ec` | **PTRSUB** | `(unique, 0x100033e6, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4124 | `0x5f86ec` | **PTRSUB** | `(unique, 0x100033ee, 8)` | `(unique, 0x100033e6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4125 | `0x5f86ec` | **PTRSUB** | `(unique, 0x100033f6, 8)` | `(unique, 0x100033ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4126 | `0x5f86ec` | **PTRSUB** | `(unique, 0x100033fe, 8)` | `(unique, 0x100033f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4127 | `0x5f86ec` | **PTRSUB** | `(unique, 0x10003406, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4128 | `0x5f86ec` | **PTRSUB** | `(unique, 0x1000340e, 8)` | `(unique, 0x10003406, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4129 | `0x5f86ec` | **PTRSUB** | `(unique, 0x10003416, 8)` | `(unique, 0x1000340e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4130 | `0x5f86ec` | **PTRSUB** | `(unique, 0x1000341e, 8)` | `(unique, 0x10003416, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4131 | `0x5f86ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000341e, 8), (unique, 0x100033e2, 4)` | Store value to memory address |
| 4132 | `0x5f86f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4133 | `0x5f86f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 4134 | `0x5f86f4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4135 | `0x5f86f4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 4136 | `0x5f86f4` | **PTRSUB** | `(unique, 0x100016e9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4137 | `0x5f86f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100016e9, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4138 | `0x5f86fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4139 | `0x5f86fc` | **PTRSUB** | `(unique, 0x10001701, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4140 | `0x5f86fc` | **PTRSUB** | `(unique, 0x10001711, 8)` | `(unique, 0x10001701, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4141 | `0x5f86fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001711, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4142 | `0x5f8700` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4143 | `0x5f8700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 4144 | `0x5f8704` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4145 | `0x5f8704` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 4146 | `0x5f8704` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000679, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4147 | `0x5f8708` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4148 | `0x5f8708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4149 | `0x5f870c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4150 | `0x5f870c` | **PTRSUB** | `(unique, 0x10002b5e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4151 | `0x5f870c` | **PTRSUB** | `(unique, 0x10002b6e, 8)` | `(unique, 0x10002b5e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4152 | `0x5f870c` | **PTRSUB** | `(unique, 0x10002b7e, 8)` | `(unique, 0x10002b6e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4153 | `0x5f870c` | **PTRSUB** | `(unique, 0x10002b8e, 8)` | `(unique, 0x10002b7e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4154 | `0x5f870c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002b8e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4155 | `0x5f8710` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4156 | `0x5f8710` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4157 | `0x5f8718` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x1000361e, 8)` | Direct function call |
| 4158 | `0x5f8718` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4159 | `0x5f8718` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4160 | `0x5f8718` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4161 | `0x5f8718` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x5f8718` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x5f8718` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x48f00, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x5f8718` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x5f8718` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x5f8718` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x5f8718` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x5f8718` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x5f8718` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x5f8718` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x5f8718` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x5f8718` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x5f8718` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x5f8718` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x5f8718` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x5f8718` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x5f8718` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x5f8718` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x5f8718` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x5f8718` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x5f8718` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x5f8718` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x5f8718` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x5f8718` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x5f8718` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x5f8718` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x5f8718` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x5f8718` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x5f8718` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x5f8718` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x5f8718` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x5f8718` | **CAST** | `(unique, 0x1000361e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4193 | `0x5f871c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4194 | `0x5f871c` | **PTRSUB** | `(unique, 0x10001739, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4195 | `0x5f871c` | **PTRSUB** | `(unique, 0x10001749, 8)` | `(unique, 0x10001739, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4196 | `0x5f871c` | **PTRSUB** | `(unique, 0x10001759, 8)` | `(unique, 0x10001749, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4197 | `0x5f871c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001759, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4198 | `0x5f8720` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4199 | `0x5f8720` | **CBRANCH** | `` | `(ram, 0x5f873c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4200 | `0x5f8724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4201 | `0x5f8724` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x5f8724` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x5f8724` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x5f8724` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x5f8724` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x5f8724` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x5f8724` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x5f8724` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x5f8724` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x5f8724` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x5f8724` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x5f8724` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x5f8724` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x5f8724` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x5f8724` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x5f8724` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x5f8724` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x5f8724` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x5f8724` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x5f8724` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x5f8724` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x5f8724` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x5f8724` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x5f8724` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x5f8724` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x5f8724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4227 | `0x5f8728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4228 | `0x5f8728` | **PTRSUB** | `(unique, 0x10001779, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4229 | `0x5f8728` | **PTRSUB** | `(unique, 0x10001789, 8)` | `(unique, 0x10001779, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4230 | `0x5f8728` | **PTRSUB** | `(unique, 0x10001799, 8)` | `(unique, 0x10001789, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4231 | `0x5f8728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001799, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4232 | `0x5f872c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 4233 | `0x5f872c` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x5f872c` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x5f872c` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x5f872c` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x5f872c` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x5f872c` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x5f872c` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x5f872c` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x5f872c` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x5f872c` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x5f872c` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x5f872c` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x5f872c` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x5f872c` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x5f872c` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x5f872c` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x5f872c` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x5f872c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x5f872c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x5f872c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x5f872c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x5f872c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x5f872c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x5f872c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x5f872c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x5f872c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4259 | `0x5f8730` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4260 | `0x5f8730` | **PTRSUB** | `(unique, 0x100017b9, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4261 | `0x5f8730` | **PTRSUB** | `(unique, 0x100017c9, 8)` | `(unique, 0x100017b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4262 | `0x5f8730` | **PTRSUB** | `(unique, 0x100017d9, 8)` | `(unique, 0x100017c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4263 | `0x5f8730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100017d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4264 | `0x5f8734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4265 | `0x5f8734` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x5f8734` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x5f8734` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x5f8734` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x5f8734` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x5f8734` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x5f8734` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x5f8734` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x5f8734` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x5f8734` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x5f8734` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x5f8734` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x5f8734` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x5f8734` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x5f8734` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x5f8734` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x5f8734` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x5f8734` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x5f8734` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x5f8734` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x5f8734` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x5f8734` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x5f8734` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x5f8734` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x5f8734` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x5f8734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4291 | `0x5f8738` | **BRANCH** | `` | `(ram, 0x5f8744, 1)` | Unconditional jump to target address |
| 4292 | `0x5f873c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100032e3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4293 | `0x5f873c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 4294 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x5f873c` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x5f873c` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x5f873c` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x5f873c` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x5f873c` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x5f873c` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x5f873c` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x5f873c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x5f873c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x5f873c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x5f873c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x5f873c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x5f873c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x5f873c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x5f873c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x5f873c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x5f873c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x5f873c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x5f873c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x5f873c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x5f873c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x5f873c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x5f873c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x5f873c` | **PTRSUB** | `(unique, 0x100017f9, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4345 | `0x5f873c` | **PTRSUB** | `(unique, 0x10001809, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4346 | `0x5f873c` | **PTRSUB** | `(unique, 0x10001811, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4347 | `0x5f873c` | **PTRSUB** | `(unique, 0x10001821, 8)` | `(unique, 0x100017f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4348 | `0x5f873c` | **PTRSUB** | `(unique, 0x10001831, 8)` | `(unique, 0x10001811, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4349 | `0x5f873c` | **PTRSUB** | `(unique, 0x10001841, 8)` | `(unique, 0x10001821, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4350 | `0x5f873c` | **PTRSUB** | `(unique, 0x10001851, 8)` | `(unique, 0x10001831, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4351 | `0x5f873c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001841, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4352 | `0x5f873c` | **PTRSUB** | `(unique, 0x10001869, 8)` | `(unique, 0x10001851, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4353 | `0x5f873c` | **PTRSUB** | `(unique, 0x10001879, 8)` | `(unique, 0x10001869, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4354 | `0x5f873c` | **PTRSUB** | `(unique, 0x10001889, 8)` | `(unique, 0x10001879, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4355 | `0x5f873c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001889, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4356 | `0x5f873c` | **PTRSUB** | `(unique, 0x10002ba6, 8)` | `(unique, 0x10001809, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4357 | `0x5f873c` | **PTRSUB** | `(unique, 0x100032e3, 8)` | `(unique, 0x10002ba6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4358 | `0x5f8740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4359 | `0x5f8740` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x5f8740` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x5f8740` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x5f8740` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x5f8740` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x5f8740` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x5f8740` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x5f8740` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x5f8740` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x5f8740` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x5f8740` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x5f8740` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x5f8740` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x5f8740` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x5f8740` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x5f8740` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x5f8740` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x5f8740` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x5f8740` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x5f8740` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x5f8740` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x5f8740` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x5f8740` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x5f8740` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x5f8740` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x5f8740` | **PTRSUB** | `(unique, 0x100018a1, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4385 | `0x5f8740` | **PTRSUB** | `(unique, 0x100018b1, 8)` | `(unique, 0x100018a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4386 | `0x5f8740` | **PTRSUB** | `(unique, 0x100018c1, 8)` | `(unique, 0x100018b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4387 | `0x5f8740` | **PTRSUB** | `(unique, 0x100018d1, 8)` | `(unique, 0x100018c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4388 | `0x5f8740` | **PTRSUB** | `(unique, 0x100018e1, 8)` | `(unique, 0x100018d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4389 | `0x5f8740` | **PTRSUB** | `(unique, 0x100018f1, 8)` | `(unique, 0x100018e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4390 | `0x5f8740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4391 | `0x5f8744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 4392 | `0x5f8744` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4393 | `0x5f8744` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4394 | `0x5f8744` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4395 | `0x5f8744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4396 | `0x5f8744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4397 | `0x5f8744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4398 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2), (ram, 0x9862ba, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4399 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2), (ram, 0x9862bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4400 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2), (ram, 0x9862be, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4401 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (ram, 0x9862c0, 2), (ram, 0x9862c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4402 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (ram, 0x9862c2, 2), (ram, 0x9862c2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4403 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (ram, 0x9862c4, 2), (ram, 0x9862c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4404 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (ram, 0x9862da, 2), (ram, 0x9862da, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4405 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (ram, 0x9862dc, 2), (ram, 0x9862dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4406 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (ram, 0x9862de, 2), (ram, 0x9862de, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4407 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (ram, 0x9862e2, 2), (ram, 0x9862e2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4408 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (ram, 0x9862ea, 2), (ram, 0x9862ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4409 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (ram, 0x9862f2, 2), (ram, 0x9862f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4410 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (ram, 0x9862f4, 2), (ram, 0x9862f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4411 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (ram, 0x9862f6, 2), (ram, 0x9862f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4412 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4413 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4414 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4415 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4416 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4417 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4418 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4419 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4420 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4421 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4422 | `0x5f8744` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4423 | `0x5f8748` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4424 | `0x5f8748` | **CBRANCH** | `` | `(ram, 0x5f88a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4425 | `0x5f8748` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000661, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4426 | `0x5f8748` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| 4427 | `0x5f8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4428 | `0x5f8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4429 | `0x5f8748` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4430 | `0x5f8748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4431 | `0x5f8748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4432 | `0x5f8748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4433 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4434 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4435 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4436 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (ram, 0x9862c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4437 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (ram, 0x9862c2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4438 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (ram, 0x9862c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4439 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (ram, 0x9862da, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4440 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (ram, 0x9862dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4441 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (ram, 0x9862de, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4442 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (ram, 0x9862e2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4443 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (ram, 0x9862ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4444 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (ram, 0x9862f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4445 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (ram, 0x9862f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4446 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (ram, 0x9862f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4447 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4448 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4449 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4450 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4451 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4452 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4453 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4454 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4455 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4456 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4457 | `0x5f8748` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4458 | `0x5f8748` | **COPY** | `(unique, 0x10003456, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 4459 | `0x5f8748` | **COPY** | `(unique, 0x1000345e, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4460 | `0x5f874c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4461 | `0x5f874c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x339, 8)` | Pointer subtraction or struct field offset access |
| 4462 | `0x5f8754` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 4463 | `0x5f8758` | **CBRANCH** | `` | `(ram, 0x5f8764, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4464 | `0x5f875c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd5850, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 4465 | `0x5f8760` | **CBRANCH** | `` | `(ram, 0x5f8784, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4466 | `0x5f8764` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 4467 | `0x5f8768` | **CBRANCH** | `` | `(ram, 0x5f8774, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4468 | `0x5f876c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd5850, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 4469 | `0x5f8770` | **CBRANCH** | `` | `(ram, 0x5f8784, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4470 | `0x5f8774` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 4471 | `0x5f8774` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4472 | `0x5f8778` | **CBRANCH** | `` | `(ram, 0x5f89d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4473 | `0x5f877c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd5850, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 4474 | `0x5f8780` | **CBRANCH** | `` | `(ram, 0x5f89d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4475 | `0x5f8798` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xaff3b6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4476 | `0x5f8798` | **CBRANCH** | `` | `(ram, 0x5f87f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4477 | `0x5f87a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 4478 | `0x5f87a0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x5f87a0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x5f87a0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x5f87a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x5f87a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x5f87a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x5f87a0` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x5f87a0` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x5f87a0` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x5f87a0` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x5f87a0` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x5f87a0` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x5f87a0` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x5f87a0` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x5f87a0` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x5f87a0` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x5f87a0` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x5f87a0` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x5f87a0` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x5f87a0` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x5f87a0` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x5f87a0` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x5f87a0` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x5f87a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x5f87a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x5f87a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x5f87a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x5f87a0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x5f87a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x5f87a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x5f87a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x5f87a4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3205b0, 8), (register, 0x4000, 8)` | Direct function call |
| 4510 | `0x5f87a4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x5f87a4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x5f87a4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x5f87a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x5f87a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x5f87a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x5f87a4` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x5f87a4` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x5f87a4` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4519 | `0x5f87a4` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4520 | `0x5f87a4` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4521 | `0x5f87a4` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4522 | `0x5f87a4` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x5f87a4` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x5f87a4` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4525 | `0x5f87a4` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4526 | `0x5f87a4` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x5f87a4` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x5f87a4` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x5f87a4` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x5f87a4` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x5f87a4` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x5f87a4` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x5f87a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x5f87a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x5f87a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x5f87a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x5f87a4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x5f87a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x5f87a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x5f87a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x5f87ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 4542 | `0x5f87ac` | **CBRANCH** | `` | `(ram, 0x5f87f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4543 | `0x5f87b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 4544 | `0x5f87b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4545 | `0x5f87b4` | **CBRANCH** | `` | `(ram, 0x5f87d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4546 | `0x5f87b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4547 | `0x5f87b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 4548 | `0x5f87bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10003626, 4), (const, 0xfdffffff, 4)` | Bitwise AND |
| 4549 | `0x5f87bc` | **CAST** | `(unique, 0x10003626, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4550 | `0x5f87c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000362a, 4)` | Store value to memory address |
| 4551 | `0x5f87c0` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x5f87c0` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x5f87c0` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4554 | `0x5f87c0` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4555 | `0x5f87c0` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4556 | `0x5f87c0` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4557 | `0x5f87c0` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4558 | `0x5f87c0` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x5f87c0` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x5f87c0` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x5f87c0` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x5f87c0` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4563 | `0x5f87c0` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x5f87c0` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x5f87c0` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x5f87c0` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4567 | `0x5f87c0` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4568 | `0x5f87c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4569 | `0x5f87c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4570 | `0x5f87c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4571 | `0x5f87c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4572 | `0x5f87c0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4573 | `0x5f87c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4574 | `0x5f87c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4575 | `0x5f87c0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4576 | `0x5f87c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 4577 | `0x5f87c0` | **CAST** | `(unique, 0x1000362a, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 4578 | `0x5f87c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 4579 | `0x5f87c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4580 | `0x5f87c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 4581 | `0x5f87cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000362e, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 4582 | `0x5f87cc` | **CAST** | `(unique, 0x1000362e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4583 | `0x5f87d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10003632, 4)` | Store value to memory address |
| 4584 | `0x5f87d0` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x5f87d0` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x5f87d0` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x5f87d0` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x5f87d0` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x5f87d0` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x5f87d0` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x5f87d0` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x5f87d0` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x5f87d0` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x5f87d0` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x5f87d0` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x5f87d0` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x5f87d0` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x5f87d0` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x5f87d0` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x5f87d0` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x5f87d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x5f87d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4603 | `0x5f87d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x5f87d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4605 | `0x5f87d0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4606 | `0x5f87d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4607 | `0x5f87d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4608 | `0x5f87d0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4609 | `0x5f87d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 4610 | `0x5f87d0` | **CAST** | `(unique, 0x10003632, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 4611 | `0x5f87d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 4612 | `0x5f87d4` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4613 | `0x5f87d4` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4614 | `0x5f87d4` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4615 | `0x5f87d4` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4616 | `0x5f87d4` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4617 | `0x5f87d4` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4618 | `0x5f87d4` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4619 | `0x5f87d4` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x5f87d4` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x5f87d4` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x5f87d4` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4623 | `0x5f87d4` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4624 | `0x5f87d4` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4625 | `0x5f87d4` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4626 | `0x5f87d4` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4627 | `0x5f87d4` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4628 | `0x5f87d4` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4629 | `0x5f87d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x5f87d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x5f87d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x5f87d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x5f87d4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x5f87d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x5f87d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x5f87d4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x5f87d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4638 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (ram, 0x9862ba, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4639 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (ram, 0x9862bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4640 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (ram, 0x9862be, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4641 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (ram, 0x9862c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4642 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (ram, 0x9862c2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4643 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (ram, 0x9862c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4644 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (ram, 0x9862da, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4645 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (ram, 0x9862dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4646 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (ram, 0x9862de, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4647 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (ram, 0x9862e2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4648 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (ram, 0x9862ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4649 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (ram, 0x9862f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4650 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (ram, 0x9862f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4651 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (ram, 0x9862f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4652 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4653 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4654 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (ram, 0xaff3b6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4655 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4656 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4657 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4658 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4659 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4660 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4661 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4662 | `0x5f87d8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4663 | `0x5f87d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 4664 | `0x5f87e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4665 | `0x5f87e0` | **PTRSUB** | `(unique, 0x10001939, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4666 | `0x5f87e0` | **PTRSUB** | `(unique, 0x10001949, 8)` | `(unique, 0x10001939, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4667 | `0x5f87e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001949, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4668 | `0x5f87e4` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10003636, 8), (const, 0x1, 8)` | Bitwise OR |
| 4669 | `0x5f87e4` | **CAST** | `(unique, 0x10003636, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 4670 | `0x5f87e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000363e, 8)` | Store value to memory address |
| 4671 | `0x5f87e8` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4672 | `0x5f87e8` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4673 | `0x5f87e8` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4674 | `0x5f87e8` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4675 | `0x5f87e8` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4676 | `0x5f87e8` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4677 | `0x5f87e8` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4678 | `0x5f87e8` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4679 | `0x5f87e8` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4680 | `0x5f87e8` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4681 | `0x5f87e8` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4682 | `0x5f87e8` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4683 | `0x5f87e8` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4684 | `0x5f87e8` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4685 | `0x5f87e8` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4686 | `0x5f87e8` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4687 | `0x5f87e8` | **INDIRECT** | `(ram, 0xaff3b6, 1)` | `(ram, 0xaff3b6, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4688 | `0x5f87e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4689 | `0x5f87e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4690 | `0x5f87e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4691 | `0x5f87e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4692 | `0x5f87e8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4693 | `0x5f87e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4694 | `0x5f87e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4695 | `0x5f87e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4696 | `0x5f87e8` | **PTRSUB** | `(unique, 0x10001961, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4697 | `0x5f87e8` | **PTRSUB** | `(unique, 0x10001971, 8)` | `(unique, 0x10001961, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4698 | `0x5f87e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001971, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4699 | `0x5f87e8` | **CAST** | `(unique, 0x1000363e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 4700 | `0x5f87ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3c, 1)` | Store value to memory address |
| 4701 | `0x5f87ec` | **INDIRECT** | `(ram, 0x9862ba, 2)` | `(ram, 0x9862ba, 2), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4702 | `0x5f87ec` | **INDIRECT** | `(ram, 0x9862bc, 2)` | `(ram, 0x9862bc, 2), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4703 | `0x5f87ec` | **INDIRECT** | `(ram, 0x9862be, 2)` | `(ram, 0x9862be, 2), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4704 | `0x5f87ec` | **INDIRECT** | `(ram, 0x9862c0, 2)` | `(ram, 0x9862c0, 2), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4705 | `0x5f87ec` | **INDIRECT** | `(ram, 0x9862c2, 2)` | `(ram, 0x9862c2, 2), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4706 | `0x5f87ec` | **INDIRECT** | `(ram, 0x9862c4, 2)` | `(ram, 0x9862c4, 2), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4707 | `0x5f87ec` | **INDIRECT** | `(ram, 0x9862da, 2)` | `(ram, 0x9862da, 2), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4708 | `0x5f87ec` | **INDIRECT** | `(ram, 0x9862dc, 2)` | `(ram, 0x9862dc, 2), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4709 | `0x5f87ec` | **INDIRECT** | `(ram, 0x9862de, 2)` | `(ram, 0x9862de, 2), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4710 | `0x5f87ec` | **INDIRECT** | `(ram, 0x9862e2, 2)` | `(ram, 0x9862e2, 2), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4711 | `0x5f87ec` | **INDIRECT** | `(ram, 0x9862ea, 2)` | `(ram, 0x9862ea, 2), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x5f87ec` | **INDIRECT** | `(ram, 0x9862f2, 2)` | `(ram, 0x9862f2, 2), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4713 | `0x5f87ec` | **INDIRECT** | `(ram, 0x9862f4, 2)` | `(ram, 0x9862f4, 2), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x5f87ec` | **INDIRECT** | `(ram, 0x9862f6, 2)` | `(ram, 0x9862f6, 2), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4715 | `0x5f87ec` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x5f87ec` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CRope_Update_0x5f7d1c_2.md)